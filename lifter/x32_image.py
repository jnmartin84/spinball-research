"""Load the X-32 flat image used by the preserved PsyQ ASM68K.

This is a deliberately narrow adapter for its B23X bootstrap layout, not a
general DOS extender loader. Offsets below refer to that bootstrap's metadata.
The protected image is copied unchanged; extender services are modeled in C.
"""
import struct
from pathlib import Path


def load_x32(path):
    raw = Path(path).read_bytes()
    if raw[:2] != b'MZ' or raw[0x28:0x2c] != b'B23X':
        raise ValueError('Expected PsyQ B23X wrapper')
    u16 = lambda at: struct.unpack_from('<H', raw, at)[0]
    u32 = lambda at: struct.unpack_from('<I', raw, at)[0]
    header = u16(8) * 16
    extender, extender_size = u16(header), u16(header + 2)
    size = u32(header + 4)
    start = extender + extender_size
    if header != 0x30 or extender_size != 0x4330 or start + size != len(raw) or size > 0x60000:
        raise ValueError('Unrecognized X-32 bootstrap layout')
    entry = u32(extender + 0x200)
    memory = bytearray(raw[start:])
    if entry >= size or memory[entry:entry+4] != b'\x66\xb8\x0d\x35':
        raise ValueError('Unrecognized X-32 protected entry')
    # Flat code/data share a segment. Conservative pointer seeds may decode
    # data too; all executed instructions retain byte checks and explicit traps.
    seeds = {struct.unpack_from('<I', memory, i)[0]
             for i in range(0, size - 3, 4)}
    seeds = {v for v in seeds if 0 <= v < size}
    objects = [dict(base=0, size=size, flags=4, file_offset=start)]
    return memory, objects, entry, 0x80000, seeds, dict(
        format='X32', extender=extender, extender_size=extender_size,
        image_offset=start, entry_metadata=extender + 0x200,
        physical_bias=0x10000000)
