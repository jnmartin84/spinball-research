"""Strict loader for ordinary 32-bit LE objects and internal relocations.

Format reference: Open Watcom bld/watcom/h/exeflat.h. No executable is changed.
"""
import struct
from pathlib import Path
from collections import Counter

def load(path):
    raw = Path(path).read_bytes()
    headers=[]
    for base in range(len(raw)-64):
        if raw[base:base+2] == b'MZ':
            h=base+struct.unpack_from('<I',raw,base+0x3c)[0]
            if raw[h:h+4]==b'LE\0\0': headers.append((base,h))
    if len(headers)!=1: raise ValueError(f'Expected one MZ/LE image: {headers}')
    base,h=headers[0]
    u=lambda off:struct.unpack_from('<I',raw,h+off)[0]
    page_size=u(0x28); npages=u(0x14)
    if page_size!=4096 or u(0x74): raise ValueError('Unsupported LE pages/imports')
    objects=[]; memory=bytearray(0x100000); pages={}
    for index in range(u(0x44)):
        size,addr,flags,first,count,_=struct.unpack_from('<6I',raw,h+u(0x40)+24*index)
        if addr+size>len(memory): memory.extend(bytes(addr+size-len(memory)))
        objects.append(dict(size=size,base=addr,flags=flags))
        for p in range(count):
            pi=first-1+p; entry=h+u(0x48)+pi*4
            physical=int.from_bytes(raw[entry:entry+3],'big'); kind=raw[entry+3]
            dest=addr+p*page_size; pages[pi]=dest
            if kind==3:continue
            if kind or physical<1:raise ValueError('Unsupported LE page kind')
            n=min(page_size if physical!=npages else u(0x2c),size-p*page_size)
            source=base+u(0x80)+(physical-1)*page_size
            chunk=raw[source:source+n]
            if len(chunk)!=n:raise ValueError('Truncated page')
            memory[dest:dest+n]=chunk
    seeds=set(); counts=Counter()
    for pi,page_addr in pages.items():
        start,end=struct.unpack_from('<II',raw,h+u(0x68)+pi*4)
        pos=h+u(0x6c)+start; finish=h+u(0x6c)+end
        def take(fmt):
            nonlocal pos
            value=struct.unpack_from(fmt,raw,pos)[0];pos+=struct.calcsize(fmt);return value
        while pos<finish:
            src=take('<B'); flags=take('<B'); kind=src&15
            if flags&15:raise ValueError(f'Unsupported fixup target {flags:x}')
            if src&0x20: n=take('<B'); offsets=None
            else: n=1; offsets=[take('<h')]
            obj=take('<H' if flags&0x40 else '<B')
            if not 1<=obj<=len(objects):raise ValueError('Invalid fixup object')
            offset=0 if kind==2 else take('<I' if flags&0x10 else '<H')
            if offsets is None:offsets=[take('<h') for _ in range(n)]
            target=objects[obj-1]['base']+offset
            if objects[obj-1]['flags']&4:seeds.add(target)
            counts[f'{src:02x}/{flags:02x}']+=1
            for off in offsets:
                addr=page_addr+off
                if kind==7:struct.pack_into('<I',memory,addr,target)
                elif kind==8:struct.pack_into('<I',memory,addr,(target-addr-4)&0xffffffff)
                elif kind==2:struct.pack_into('<H',memory,addr,0x10)
                elif kind==6:struct.pack_into('<IH',memory,addr,target,0x10)
                elif kind==5:struct.pack_into('<H',memory,addr,target&0xffff)
                else:raise ValueError(f'Unsupported fixup source {kind}')
        if pos!=finish:raise ValueError('Fixup record boundary mismatch')
    entry=objects[u(0x18)-1]['base']+u(0x1c)
    stack=objects[u(0x20)-1]['base']+u(0x24)
    return memory,objects,entry,stack,seeds,dict(counts)

if __name__=='__main__':
    import sys,json
    m,o,e,s,seeds,c=load(sys.argv[1]);print(json.dumps(dict(objects=o,entry=hex(e),stack=hex(s),seeds=len(seeds),fixups=c),indent=2))
