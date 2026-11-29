"""Convert a cooked Mode 1 ISO to a raw Mode 1 BIN/CUE with EDC and P/Q ECC."""
import argparse
import hashlib
import json
from pathlib import Path
import struct


def tables():
    edc, forward, backward = [], [0] * 256, [0] * 256
    for i in range(256):
        x = i
        for _ in range(8):
            x = (x >> 1) ^ (0xD8018001 if x & 1 else 0)
        edc.append(x)
        y = ((i << 1) ^ (0x11D if i & 128 else 0)) & 255
        forward[i] = y
        backward[i ^ y] = i
    return edc, forward, backward


EDC, FORWARD, BACKWARD = tables()


def ecc(data, major_count, minor_count, major_mult, minor_inc):
    result = bytearray(major_count * 2)
    size = major_count * minor_count
    for major in range(major_count):
        index = (major >> 1) * major_mult + (major & 1)
        a = b = 0
        for _ in range(minor_count):
            value = data[index]
            index = (index + minor_inc) % size
            a = FORWARD[a ^ value]
            b ^= value
        a = BACKWARD[FORWARD[a] ^ b]
        result[major] = a
        result[major + major_count] = a ^ b
    return result


def sector(payload, lba):
    fad = lba + 150
    def bcd(n):
        return (n // 10) * 16 + n % 10
    raw = bytearray(2352)
    raw[:12] = b'\0' + b'\xff' * 10 + b'\0'
    raw[12:16] = bytes((bcd(fad // 4500), bcd(fad // 75 % 60), bcd(fad % 75), 1))
    raw[16:2064] = payload
    checksum = 0
    for value in raw[:2064]:
        checksum = (checksum >> 8) ^ EDC[(checksum ^ value) & 255]
    struct.pack_into('<I', raw, 2064, checksum)
    raw[2076:2248] = ecc(raw[12:2076], 86, 24, 2, 86)
    raw[2248:2352] = ecc(raw[12:2248], 52, 43, 86, 88)
    return raw


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('iso', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--name', default='spinball-saturn')
    args = parser.parse_args()
    source = args.iso.read_bytes()
    if len(source) % 2048 or source[:16] != b'SEGA SEGASATURN ':
        raise SystemExit('Expected a Saturn Mode 1 ISO')
    args.output.mkdir(parents=True, exist_ok=True)
    binary = args.output / (args.name + '.bin')
    cue = args.output / (args.name + '.cue')
    if binary.exists() or cue.exists():
        raise SystemExit('Refusing to overwrite an existing ODE candidate')
    digest = hashlib.sha256()
    with binary.open('xb') as stream:
        for offset in range(0, len(source), 2048):
            raw = sector(source[offset:offset + 2048], offset // 2048)
            stream.write(raw)
            digest.update(raw)
    cue.write_text(f'FILE "{binary.name}" BINARY\n  TRACK 01 MODE1/2352\n    INDEX 01 00:00:00\n')
    # Verify the entire payload after writing the raw image, not a sample.
    packed = binary.read_bytes()
    cooked = b''.join(packed[i + 16:i + 2064] for i in range(0, len(packed), 2352))
    if cooked != source:
        raise SystemExit('Raw-sector payload verification failed')
    manifest = {'iso_sha256': hashlib.sha256(source).hexdigest(), 'bin_sha256': digest.hexdigest(),
                'cue_sha256': hashlib.sha256(cue.read_bytes()).hexdigest(), 'sectors': len(source) // 2048,
                'payload_roundtrip_exact': True, 'hardware_review': 'pending'}
    (args.output / 'disc-manifest.json').write_text(json.dumps(manifest, indent=2) + '\n')
    print(cue)


if __name__ == '__main__':
    main()
