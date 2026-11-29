"""Load the final DOS/16M BW application, retaining its original selectors.

Format: Open Watcom bld/watcom/h/exe16m.h and bld/wl/c/load16m.c.
Each selector gets a separate 64 KiB modeled slot. RSI-1 relocation selectors
need no rebasing with this mapping; their sites provide code-pointer seeds.
"""
import struct
from pathlib import Path


def load_bw(path):
    raw = Path(path).read_bytes()
    if raw[:2] != b'MZ':
        raise ValueError('Expected DOS MZ wrapper')
    last, pages = struct.unpack_from('<HH', raw, 2)
    pos = (pages - bool(last)) * 512 + last
    headers = []
    while pos < len(raw):
        if raw[pos:pos + 2] != b'BW':
            raise ValueError(f'Expected BW header at {pos:x}')
        headers.append(pos)
        end = struct.unpack_from('<I', raw, pos + 28)[0]
        if end <= pos:
            raise ValueError('Invalid BW module chain')
        pos = end
    h = headers[-1]
    u = lambda offset: struct.unpack_from('<H', raw, h + offset)[0]
    if u(18) or u(52) & ~1:
        raise ValueError('Only RSI-1 application relocations currently supported')
    count = (u(56) + 1 - 128) // 8
    first = u(58) or 0x80
    # Older MAKEPM images can leave the paragraph header size unset.
    # The GDT still determines the paragraph-aligned start of segment data.
    header_size = u(8) * 16 or ((176 + count * 8 + 15) & ~15)
    data = h + header_size
    objects = []
    for j in range(count):
        size, _, _, access, reserved = struct.unpack_from('<HHBBH', raw, h + 176 + j * 8)
        if not access:
            continue
        # DOS/16M marks an entirely uninitialized segment with bit 0x2000;
        # its descriptor limit does not consume a byte in the file.
        size = 0 if reserved & 0x2000 else size + 1
        selector = first + 8 * j
        base = selector << 13
        allocated = max(size, (reserved & 0x1fff) * 16)
        if allocated > 65536 or data + size > len(raw):
            raise ValueError('Invalid BW segment')
        objects.append(dict(base=base, size=allocated, file_size=size, file_offset=data,
                            selector=selector, flags=4 if access & 8 else 0, access=access))
        data += size
    memory = bytearray(max(o['base'] + 65536 for o in objects))
    for o in objects:
        memory[o['base']:o['base'] + o['file_size']] = raw[o['file_offset']:o['file_offset'] + o['file_size']]
    seeds = set()
    by_sel = {o['selector']: o for o in objects}
    reloc_count = 0
    if u(48) & 0x1000:
        selectors, offsets = objects[-2:]
        if selectors['file_size'] != offsets['file_size']:
            raise ValueError('Mismatched RSI-1 tables')
        for j in range(0, selectors['file_size'], 2):
            sel = struct.unpack_from('<H', memory, selectors['base'] + j)[0]
            off = struct.unpack_from('<H', memory, offsets['base'] + j)[0]
            if not sel and not off:
                continue
            if sel not in by_sel or off + 2 > by_sel[sel]['file_size']:
                raise ValueError(f'Invalid relocation {sel:x}:{off:x}')
            site = by_sel[sel]['base'] + off
            target_sel = struct.unpack_from('<H', memory, site)[0]
            if target_sel in by_sel and by_sel[target_sel]['flags'] & 4 and off >= 2:
                target_off = struct.unpack_from('<H', memory, site - 2)[0]
                if target_off < by_sel[target_sel]['file_size']:
                    seeds.add(by_sel[target_sel]['base'] + target_off)
            reloc_count += 1
    cs, ss = u(22), u(14)
    entry = by_sel[cs]['base'] + u(20)
    return memory, objects, entry, u(16), seeds, dict(format='BW', header=h,
        modules=headers, relocations=reloc_count, cs=cs, ss=ss)
