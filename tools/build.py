"""Compile the recovered C and compare it with the original ROM.

    python3 tools/build.py "Sonic Spinball (USA).md"

Builds the compiler (compiler/, with make) if needed, then compiles every unit in
recovered/units.json with it: front end, back end, assembler and linker, at the
unit's original address. Each function's linked bytes must equal the ROM's at
that address. Work files go to build/genesis/.
"""
import argparse
import concurrent.futures
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parents[1]
RECOVERED = ROOT / 'recovered'
COMPILER = ROOT / 'build/compiler'
OUT = ROOT / 'build/genesis'
ROM_SHA256 = 'd64c3c6c8439e5e5fb899122025321bb3f33c7d343facfc21b93f0c62ca2dc16'
REMAINDER = 'PUBLIC __lrem=$FF9A2'   # the ROM's long remainder routine


def read_rom(path):
    if path.suffix.lower() == '.zip':
        with zipfile.ZipFile(path) as archive:
            names = [n for n in archive.namelist() if n.lower().endswith(('.md', '.bin', '.gen'))]
            data = archive.read(names[0]) if len(names) == 1 else b''
    else:
        data = path.read_bytes()
    if hashlib.sha256(data).hexdigest() != ROM_SHA256:
        raise SystemExit(f'{path} is not Sonic Spinball (USA) (SHA-256 {ROM_SHA256})')
    return data


def srecords(path):
    memory = {}
    for line in path.read_text().splitlines():
        if not line.startswith(('S1', 'S2', 'S3')):
            continue
        record = bytes.fromhex(line[2:])
        width = {'1': 2, '2': 3, '3': 4}[line[1]]
        if len(record) != record[0] + 1 or sum(record) & 255 != 255:
            raise ValueError(f'Invalid S-record in {path}: {line}')
        address = int.from_bytes(record[1:1 + width], 'big')
        for offset, value in enumerate(record[1 + width:-1]):
            if memory.get(address + offset, value) != value:
                raise ValueError(f'Conflicting S-record at {address + offset:x}')
            memory[address + offset] = value
    return memory


def inline_ranges(source, link_map, c_names):
    """Function extents of a unit with inline assembly, whose sizes the compiler
    reports only as 'N + asm() bytes': the linked module's code, split at the
    function entries in unit order."""
    module = re.search(r'^\s*NAME\s+(\w+)\s*$', source, re.M)
    extents = re.findall(rf'^{re.escape(module[1])}\s+(\w+):([0-9A-F]+)\s+(\w+):([0-9A-F]+)\s+\S+',
                         link_map, re.M)
    if len(extents) != 1 or extents[0][0] != 'code' or extents[0][2] != 'code':
        raise ValueError('Expected one linked code extent')
    start, end = int(extents[0][1], 16), int(extents[0][3], 16) + 1
    if re.findall(r'^\s*XDEF\s+(\S+)\s*$', source, re.M) != ['_' + name for name in c_names]:
        raise ValueError('Unit exports differ from its functions')
    entries = []
    for name in c_names:
        found = re.findall(rf'^_{re.escape(name)}\s+code\s+([0-9A-F]+)\s+{re.escape(module[1])}\s*$',
                           link_map, re.M)
        if len(found) != 1:
            raise ValueError('Missing function entry: ' + name)
        entries.append(int(found[0], 16))
    if entries[0] != start or any(a >= b for a, b in zip(entries, entries[1:] + [end])):
        raise ValueError('Function entries do not partition the module')
    return {name: (a, b - a) for name, a, b in zip(c_names, entries, entries[1:] + [end])}


def run(tool, args, directory, log, append=False):
    process = subprocess.run([str(COMPILER / tool), '--image', str(COMPILER / (tool + '.image')),
                              '--root', str(directory), '--'] + args, capture_output=True, timeout=300)
    with (directory / log).open('ab' if append else 'wb') as out:
        out.write(process.stdout)
    (directory / (tool + '.stderr')).write_bytes(process.stderr)
    if process.returncode:
        raise RuntimeError(f'{tool} failed ({process.returncode}); see {directory / log}')


def compile_unit(index, unit, functions, c_name, symbols, rom):
    """Compile one unit as U0 in its own directory; return {function: (exact, detail)}."""
    work = OUT / f'unit{index:02d}'
    if work.exists():
        shutil.rmtree(work)
    work.mkdir(parents=True)
    for header in RECOVERED.rglob('*.h'):
        shutil.copyfile(header, work / header.name)
    members = unit['functions']
    first = functions[members[0]]
    parts = []
    for i, name in enumerate(members):
        if i and unit['layout'] == 'reserved':
            gap = int(functions[name]['address'], 16) - int(first['address'], 16)
            parts.append(f'\n#pragma asm\n    DS.B ${gap:X}-(*-_{c_name(members[0])})\n#pragma endasm\n')
        parts.append((ROOT / functions[name]['source']).read_text(encoding='latin1'))
    (work / 'U0.C').write_text('\n'.join(parts), encoding='latin1')
    entries = {'_' + c_name(name) for name in members}
    commands = ['CHIP 68000', 'FORMAT S', 'LIST T,S,X', f"SECT code=${int(first['address'], 16):X}"]
    if unit.get('runtime_remainder'):
        commands.append(REMAINDER)
    commands += [f'PUBLIC {symbol}=${value:X}' for symbol, value in symbols if symbol not in entries]
    commands += ['LOAD U0.OBJ', 'END']
    (work / 'U0.CMD').write_text('\n'.join(commands) + '\n')

    flags = ['-Ogrilc' if flag == '-O' else flag for flag in unit['flags'].split()]
    run('cfe', ['-Feo', '-S', '-RiD:\\U0.1', '-o', 'U0.SRC'] + flags + ['U0.C'], work, 'U0.LOG')
    run('cbe', ['D:\\U0', '-ON2000'] + unit.get('backend_flags', '').split(), work, 'U0.LOG', append=True)
    assembler = ['-f', unit['assembler_flags']] if unit.get('assembler_flags') else []
    run('asm', assembler + ['U0.SRC'], work, 'U0.ALG')
    run('lnk', ['-m', '-c', 'U0.CMD', '-o', 'U0.ABS'], work, 'U0.LLG')

    link_map = (work / 'U0.LLG').read_text(encoding='latin1')
    if not re.search(r'Errors:\s*0, Warnings:\s*0', link_map):
        raise RuntimeError(f'Link reported problems; see {work / "U0.LLG"}')
    source = (work / 'U0.SRC').read_text(encoding='latin1')
    memory = srecords(work / 'U0.ABS')
    sizes = [int(s) for s in re.findall(r';\s*code:\s*(\d+) bytes', source)]
    inline = None
    if re.search(r';\s*code:\s*\d+\s*\+\s*asm\(\) bytes', source):
        inline = inline_ranges(source, link_map, [c_name(name) for name in members])
    results = {}
    for position, name in enumerate(members):
        entry = re.search(rf'^_{re.escape(c_name(name))}\s+code\s+([0-9A-F]+)\s+', link_map, re.M)
        if not entry:
            raise RuntimeError(f'{name}: no linked address in {work / "U0.LLG"}')
        linked = int(entry[1], 16)
        if inline:
            linked_entry, size = inline[c_name(name)]
            assert linked_entry == linked
        elif len(members) > 1:
            if len(sizes) != len(members) + 1:
                raise RuntimeError(f'Missing per-function sizes in {work / "U0.SRC"}')
            size = sizes[position]
        else:
            size = sizes[-1]
        address, original_size = int(functions[name]['address'], 16), functions[name]['size']
        compiled = bytes(memory[linked + i] for i in range(size))
        original = rom[address:address + original_size]
        exact = linked == address and compiled == original
        same = sum(a == b for a, b in zip(compiled, original))
        results[name] = (exact, '' if exact else
                         f'linked at {linked:X}, {size} bytes ({original_size} in the ROM), {same} equal')
    return results


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('rom', type=Path, help='Sonic Spinball (USA) ROM (.md, or a .zip holding it)')
    parser.add_argument('--only', nargs='+', metavar='FUNCTION', help='compile only the units holding these')
    parser.add_argument('--jobs', type=int, default=8)
    args = parser.parse_args()
    rom = read_rom(args.rom)
    subprocess.run(['make', '-s', '-C', str(ROOT / 'compiler')], check=True)

    functions = {row['name']: row for row in json.loads((RECOVERED / 'functions.json').read_text())['functions']}
    names = json.loads((RECOVERED / 'names.json').read_text())['names']

    def c_name(label):
        return names.get(label, label)

    symbols = []
    for line in (RECOVERED / 'symbols.ld').read_text().splitlines():
        match = re.match(r'\s*(\S+)\s*=\s*(0x[0-9A-Fa-f]+|\d+)\s*;', line)
        if match:
            symbols.append((match[1], int(match[2], 0)))
    units = json.loads((RECOVERED / 'units.json').read_text())['units']
    if args.only:
        units = [unit for unit in units if set(args.only) & set(unit['functions'])]
    OUT.mkdir(parents=True, exist_ok=True)
    with concurrent.futures.ThreadPoolExecutor(args.jobs) as pool:
        jobs = {pool.submit(compile_unit, i, unit, functions, c_name, symbols, rom): unit
                for i, unit in enumerate(units)}
        results = {}
        for job in concurrent.futures.as_completed(jobs):
            try:
                results.update(job.result())
            except Exception as error:   # report the unit, keep going
                for name in jobs[job]['functions']:
                    results[name] = (False, str(error))
    exact = [name for name, (ok, _) in results.items() if ok]
    print(f'{len(exact)} of {len(results)} functions compile to the ROM\'s bytes '
          f'({sum(functions[n]["size"] for n in exact)} bytes)')
    for name, (ok, detail) in sorted(results.items()):
        if not ok:
            print(f'  {name} ({c_name(name)}): {detail}')
    return 0 if len(exact) == len(results) else 1


if __name__ == '__main__':
    sys.exit(main())
