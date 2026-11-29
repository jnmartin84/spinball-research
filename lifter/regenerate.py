"""Regenerate compiler/ from the Microtec MCC68K 4.3K distribution.

    python3 lifter/regenerate.py MRI_MCC68K_V4_3K.zip      (or the unpacked folder)

Lifts CFE68K, CBE68K, ASM68K and LNK68K to C (lift.py) into compiler/, the
back end from CBE68K.EXE with the two bytes described in compiler/README.md
changed. The result should equal the committed files: check with
`git status compiler/`. Needs Python 3 and Capstone (pip install capstone).
"""
import argparse
import hashlib
from pathlib import Path
import subprocess
import sys
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[1]
HERE = Path(__file__).resolve().parent

# The distribution's executables, as archived.
EXECUTABLES = {
    'cfe': ('CFE68K.EXE', 'le', 'a84c2dd2f05f9b930e01c904f1e03a694d612c4948eff70a5f17795803dfb767'),
    'cbe': ('CBE68K.EXE', 'le', '83309f57403166e9474b223cb2bc89394de695ca3fd56deffe91b36972e8b97a'),
    'asm': ('ASM68K.EXE', 'bw', 'ce9a41f82d2c39b882e31d9304ff27a30aaa2827f020f7214de8bb1d9f161179'),
    'lnk': ('LNK68K.EXE', 'bw', '03fa87c6e97da59867d9cb19c9e6ab3b473ad7fa7f0c102aae516e5218af3896'),
}

# The back end's two changed bytes: file offset, old value, new value.
BACK_END_BYTES = [(0x9882D, 0x66, 0x00), (0x6F1B6, 0x75, 0xEB)]


def find_executables(source):
    """The four executables' bytes, from a zip or a folder, by file name."""
    wanted = {name: key for key, (name, _, _) in EXECUTABLES.items()}
    found = {}
    if source.is_dir():
        for path in source.rglob('*'):
            key = wanted.get(path.name.upper())
            if key and path.is_file():
                found.setdefault(key, path.read_bytes())
    else:
        with zipfile.ZipFile(source) as archive:
            for member in archive.namelist():
                key = wanted.get(Path(member).name.upper())
                if key:
                    found.setdefault(key, archive.read(member))
    missing = sorted(set(EXECUTABLES) - set(found))
    if missing:
        raise SystemExit('Not found in ' + str(source) + ': ' + ', '.join(EXECUTABLES[k][0] for k in missing))
    for key, data in found.items():
        if hashlib.sha256(data).hexdigest() != EXECUTABLES[key][2]:
            raise SystemExit(EXECUTABLES[key][0] + ' is not the MCC68K 4.3K file this was made from')
    return found


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('distribution', type=Path, help='MRI_MCC68K_V4_3K.zip or the folder it unpacks to')
    args = parser.parse_args()
    executables = find_executables(args.distribution)
    back_end = bytearray(executables['cbe'])
    for offset, old, new in BACK_END_BYTES:
        assert back_end[offset] == old, hex(offset)
        back_end[offset] = new
    executables['cbe'] = bytes(back_end)
    with tempfile.TemporaryDirectory() as work:
        for key, (name, image_format, _) in EXECUTABLES.items():
            executable = Path(work) / name
            executable.write_bytes(executables[key])
            out = ROOT / 'compiler' / key
            for old in out.glob('page_*.inc'):
                old.unlink()
            subprocess.run([sys.executable, str(HERE / 'lift.py'), str(executable), str(out),
                            '--format', image_format], check=True)
            (out / 'report.json').unlink()
            print('compiler/' + key)


if __name__ == '__main__':
    main()
