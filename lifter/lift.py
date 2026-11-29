"""Translate reachable 32-bit x86 LE instructions to standalone C99/POSIX.

No run-time instruction decoder or x86 host execution. Unsupported instructions
and undiscovered targets fail explicitly.
"""
import argparse,json,hashlib,collections,shutil
from pathlib import Path
import capstone
from capstone.x86 import X86_OP_REG,X86_OP_IMM,X86_OP_MEM
from le_image import load
from bw_image import load_bw
from x32_image import load_x32
REG={}
for i,group in enumerate([('eax','ax','al','ah'),('ecx','cx','cl','ch'),('edx','dx','dl','dh'),('ebx','bx','bl','bh'),('esp','sp'),('ebp','bp'),('esi','si'),('edi','di')]):
 for j,name in enumerate(group):REG[name]=(i,32 if j==0 else 16 if j==1 else 8,8 if j==3 else 0)
SEG={n:i for i,n in enumerate(['es','cs','ss','ds','fs','gs'])}
def cn(v):return f'UINT32_C(0x{v&0xffffffff:x})'
def regread(name):
 if name in SEG:return f's->seg[{SEG[name]}]'
 i,w,sh=REG[name];v=f's->r[{i}]'
 return v if w==32 else f'(({v} >> {sh}) & {cn((1<<w)-1)})'
def regwrite(name,v):
 if name in SEG:return f's->seg[{SEG[name]}]=(uint16_t)({v});'
 i,w,sh=REG[name]
 return f's->r[{i}]=({v});' if w==32 else f's->r[{i}]=(s->r[{i}] & {cn(~(((1<<w)-1)<<sh))}) | ((({v}) & {cn((1<<w)-1)}) << {sh});'
def addr(ins,o,segment=True):
 m=o.mem;terms=[cn(m.disp)]
 if m.base:terms.append(regread(ins.reg_name(m.base)))
 if m.index:terms.append(f'({regread(ins.reg_name(m.index))} * {m.scale}u)')
 expr='('+' + '.join(terms)+')'
 if ins.addr_size==2:expr=f'({expr}&65535u)'
 if segment:
  seg=ins.reg_name(m.segment) if m.segment else ('ss' if ins.reg_name(m.base) in ['ebp','esp','bp','sp'] else 'ds')
  expr=f'(sb(s,{SEG[seg]})+{expr})'
 return expr
def read(ins,o):
 if o.type==X86_OP_IMM:return cn(o.imm)
 if o.type==X86_OP_REG:return regread(ins.reg_name(o.reg))
 return f'rd(s,{addr(ins,o)},{o.size*8})'
def write(ins,o,v):
 if o.type==X86_OP_REG:return regwrite(ins.reg_name(o.reg),v)
 return f'wr(s,{addr(ins,o)},{v},{o.size*8});'
def condition(n):
 n={'z':'e','nz':'ne','c':'b','nae':'b','nc':'ae','nb':'ae','na':'be','nbe':'a','nge':'l','nl':'ge','ng':'le','nle':'g','pe':'p','po':'np'}.get(n,n)
 b={'e':'(s->flags&ZF)','ne':'!(s->flags&ZF)','b':'(s->flags&CF)','ae':'!(s->flags&CF)','be':'(s->flags&(CF|ZF))','a':'!(s->flags&(CF|ZF))','s':'(s->flags&SF)','ns':'!(s->flags&SF)','o':'(s->flags&OF)','no':'!(s->flags&OF)','p':'(s->flags&PF)','np':'!(s->flags&PF)','l':'(!!(s->flags&SF)!=!!(s->flags&OF))','ge':'(!!(s->flags&SF)==!!(s->flags&OF))','le':'((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))','g':'(!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))','ecxz':'!s->r[ECX]','cxz':'!(s->r[ECX]&65535)'}
 return b[n]
def emit(i,bits=32):
 ops=i.operands;m=i.mnemonic.split()[-1];n=i.address+i.size
 operand_bits=(48-bits) if 0x66 in i.prefix else bits
 r=lambda k:read(i,ops[k]);w=lambda k,v:write(i,ops[k],v)
 width=ops[0].size*8 if ops else 32
 if m in ['nop','wait','fwait']:return '',False
 if m in ['mov','movzx']:return w(0,r(1)),False
 if m=='movsx':return w(0,f'(uint32_t)sx({r(1)},{ops[1].size*8})'),False
 if m in ['lds','les','lfs','lgs','lss']:
  return f'uint32_t a={addr(i,ops[1])},v=rd(s,a,{width});uint16_t sel=(uint16_t)rd(s,a+{width//8},16);'+w(0,'v')+f's->seg[{SEG[m[1:]]}]=sel;',False
 if m=='lea':return w(0,addr(i,ops[1],False)),False
 if m=='xchg':return f'uint32_t a={r(0)},b={r(1)};'+w(0,'b')+w(1,'a'),False
 if m in ['add','adc','sub','sbb','and','or','xor','cmp','test']:
  op={'add':0,'adc':1,'sub':2,'sbb':3,'and':4,'or':5,'xor':6,'cmp':2,'test':4}[m]
  code=f'uint32_t a={r(0)},b={r(1)},v=alu(s,{op},a,b,{width});'
  return code+('' if m in ['cmp','test'] else w(0,'v')),False
 if m in ['inc','dec']:
  return f'uint32_t c=s->flags&CF,v=alu(s,{0 if m=="inc" else 2},{r(0)},1,{width});s->flags=(s->flags&~CF)|c;'+w(0,'v'),False
 if m=='neg':return f'uint32_t v=alu(s,2,0,{r(0)},{width});'+w(0,'v'),False
 if m=='not':return w(0,f'~({r(0)})'),False
 if m in ['shl','sal','shr','sar','rol','ror','rcl','rcr']:
  op={'shl':0,'sal':0,'shr':1,'sar':2,'rol':3,'ror':4,'rcl':5,'rcr':6}[m]
  return f'uint32_t v=shift(s,{op},{r(0)},{r(1)},{width});'+w(0,'v'),False
 if m in ['shld','shrd']:
  # Count zero leaves flags/destination untouched; 16-bit counts >16 undefined.
  expr='((a<<c)|(b>>(W-c)))' if m=='shld' else '((a>>c)|(b<<(W-c)))'
  cf='((a>>(W-c))&1)' if m=='shld' else '((a>>(c-1))&1)'
  return f'unsigned W={width},c=({r(2)})&31;uint32_t a={r(0)},b={r(1)};if(c){{if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:{expr})&maskw(W);s->flags=(s->flags&~CF)|{cf};zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);'+w(0,'v')+'}',False
 if m in ['mul','imul']:
  if len(ops)==1:return f'multiply(s,s->r[EAX],{r(0)},{width},{int(m=="imul")},1);',False
  a=r(0) if len(ops)==2 else r(1);b=r(1) if len(ops)==2 else r(2)
  return f'uint32_t a={a},b={b};multiply(s,a,b,{width},1,0);uint32_t v=(uint32_t)(sx(a,{width})*sx(b,{width}));'+w(0,'v'),False
 if m in ['div','idiv']:return f'divide_guest(s,{r(0)},{width},{int(m=="idiv")});',False
 if m in ['cwde','cbw','cdq','cwd']:
  m=('cbw' if operand_bits==16 else 'cwde') if i.bytes[-1]==0x98 else ('cwd' if operand_bits==16 else 'cdq')
  return {'cwde':'s->r[EAX]=(uint32_t)sx(s->r[EAX],16);','cbw':regwrite('ax','(uint32_t)sx(s->r[EAX],8)'),'cdq':'s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0;','cwd':regwrite('dx','(s->r[EAX]&0x8000u)?65535:0')}[m],False
 if m=='push':return f'push(s,{r(0)},{operand_bits});',False
 if m=='pop':return f'uint32_t v=pop(s,{operand_bits});'+w(0,'v'),False
 if m in ['pushal','pushaw']:
  W=16 if m=='pushaw' else 32
  return f'uint32_t old=s->r[ESP];'+''.join(f'push(s,{"old" if k==4 else f"s->r[{k}]"},{W});' for k in range(8)),False
 if m in ['popal','popaw']:
  W=16 if m=='popaw' else 32
  return ''.join(f'{{uint32_t v=pop(s,{W});'+('' if k==4 else regwrite(list(REG)[0], 'v') if False else f's->r[{k}]=(s->r[{k}]&~maskw({W}))|v;')+'}' for k in range(7,-1,-1)),False
 if m in ['pushfd','pushf']:return f'push(s,s->flags|2,{32 if m=="pushfd" else 16});',False
 if m in ['popfd','popf']:return f's->flags=pop(s,{32 if m=="popfd" else 16})|2;',False
 if m=='leave':
  if bits==16:return regwrite('sp',regread('bp'))+'uint32_t v=pop(s,16);'+regwrite('bp','v'),False
  return 's->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32);',False
 def near(k):return f'(sb(s,CS)+(({r(k)})&65535u))' if bits==16 else r(k)
 if m=='call':return f'uint32_t target={near(0)};push(s,{cn(n & 65535 if bits==16 else n)},{operand_bits});s->ip=target;return;',True
 if m=='jmp':return f's->ip={near(0)};return;',True
 if m in ['lcall','ljmp']:
  if len(ops)==2:pre=f'uint32_t selector={r(0)},offset={r(1)};'
  else:pre=f'uint32_t a={addr(i,ops[0])},offset=rd(s,a,{operand_bits}),selector=rd(s,a+{operand_bits//8},16);'
  call=f'push(s,s->seg[CS],{operand_bits});push(s,{cn(n & 65535 if bits==16 else n)},{operand_bits});' if m=='lcall' else ''
  return pre+call+'far_transfer(s,selector,offset);return;',True
 if m in ['ret','retf']:
  extra=(ops[0].imm&65535) if ops else 0
  dest='sb(s,CS)+offset' if bits==16 else 'offset'
  return f'uint32_t offset=pop(s,{operand_bits});'+(f's->seg[CS]=(uint16_t)pop(s,{operand_bits});' if m=='retf' else '')+f's->ip={dest};stack_add(s,{extra});return;',True
 if m.startswith('j'):return f'if({condition(m[1:])}){{s->ip={near(0)};return;}}',False
 if m.startswith('set'):return w(0,f'({condition(m[3:])})?1:0'),False
 if m.startswith('cmov'):return f'if({condition(m[4:])}){{'+w(0,r(1))+'}',False
 if m.startswith('loop'):
  cond={'loop':'1','loope':'(s->flags&ZF)','loopne':'!(s->flags&ZF)'}[m]
  count='cx' if i.addr_size==2 else 'ecx'
  return regwrite(count,f'{regread(count)}-1')+f'if({regread(count)}&&({cond})){{s->ip={near(0)};return;}}',False
 if m in ['cld','std','clc','stc','cmc','cli','sti']:
  return {'cld':'s->flags&=~DF;','std':'s->flags|=DF;','clc':'s->flags&=~CF;','stc':'s->flags|=CF;','cmc':'s->flags^=CF;','cli':'','sti':''}[m],False
 if m=='sidt':return f'uint32_t a={addr(i,ops[0])};wr(s,a,2047,16);wr(s,a+2,0x92000,32);',False
 if m=='lar':return f'unsigned sel=({r(1)}>>3)&8191;if(s->rights[sel]){{s->flags|=ZF;'+w(0,'s->rights[sel]<<8')+'}else s->flags&=~ZF;',False
 if m=='lsl':return f'unsigned sel=({r(1)}>>3)&8191;if(s->limits[sel]){{s->flags|=ZF;'+w(0,'s->limits[sel]')+'}else s->flags&=~ZF;',False
 if m=='smsw':return w(0,'0x11u'),False  # Protected mode, numeric extension enabled.
 if m=='lahf':return regwrite('ah','s->flags|2'),False
 if m=='sahf':return 's->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u);',False
 if m=='int':return f'interrupt_guest(s,rd(s,{cn(i.address+i.size-1)},8));if(s->halted)return;',False
 if m=='int3':return 'fail(s,"guest INT3");',True
 if m=='bswap':return f'uint32_t v={r(0)};'+w(0,'(v>>24)|((v>>8)&0xff00)|((v<<8)&0xff0000)|(v<<24)'),False
 if m in ['bt','bts','btr','btc']:
  # Memory bit indices can address beyond the operand; signed register index.
  if ops[0].type==X86_OP_MEM:
   index=r(1);pre=f'int64_t bit=sx({index},32);uint32_t address={addr(i,ops[0])}+(uint32_t)((bit>=0?bit/{width}:-((-bit+{width-1})/{width}))*{width//8});uint32_t v=rd(s,address,{width});unsigned bitno=(uint32_t)bit&{width-1};'
   dest=lambda v:f'wr(s,address,{v},{width});'
  else:pre=f'uint32_t v={r(0)};unsigned bitno={r(1)}&{width-1};';dest=lambda v:w(0,v)
  return pre+'s->flags=(s->flags&~CF)|((v>>bitno)&1);'+('' if m=='bt' else dest({'bts':'v|(1u<<bitno)','btr':'v&~(1u<<bitno)','btc':'v^(1u<<bitno)'}[m])),False
 if m in ['bsf','bsr']:
  return f'uint32_t v={r(1)};if(!v)s->flags|=ZF;else{{s->flags&=~ZF;unsigned b={0 if m=="bsf" else width-1};while(!(v&(1u<<b)))'+('b++;' if m=='bsf' else 'b--;')+w(0,'b')+'}',False
 if m in ['movsb','movsw','movsd','stosb','stosw','stosd','lodsb','lodsw','lodsd','cmpsb','cmpsw','cmpsd','scasb','scasw','scasd']:
  if m=='movsd' and ops and ops[0].type==X86_OP_REG:raise KeyError('SSE')
  op={'movs':0,'stos':1,'lods':2,'cmps':3,'scas':4}[m[:4]];W={'b':8,'w':16,'d':32}[m[-1]]
  seg=DS=3
  for o in ops:
   if o.type==X86_OP_MEM and i.reg_name(o.mem.base) in ['esi','si'] and o.mem.segment:seg=SEG[i.reg_name(o.mem.segment)]
  # Capstone 5 drops F2 on MOVSD from prefix metadata; read raw prefixes.
  prefixes=[]
  for byte in i.bytes:
   if byte not in [0xf0,0xf2,0xf3,0x26,0x2e,0x36,0x3e,0x64,0x65,0x66,0x67]:break
   prefixes.append(byte)
  return f'stringop(s,{op},{W},{1 if 0xf3 in prefixes else 2 if 0xf2 in prefixes else 0},{seg},{i.addr_size*8});',False
 if m=='xlatb':return regwrite('al',f'rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&{65535 if i.addr_size==2 else 0xffffffff}u),8)'),False
 if m=='enter':
  if ops[1].imm:raise KeyError('nested enter')
  bp='bp' if operand_bits==16 else 'ebp'
  return f'push(s,{regread(bp)},{operand_bits});'+regwrite(bp,regread('sp' if bits==16 else 'esp'))+f'stack_add(s,-{ops[0].imm&65535});',False
 def fpreg(o):
  name=i.reg_name(o.reg);idx=0 if name=='st(0)' else int(name.replace('st(','').replace(')',''))
  return f's->fp[(s->top+{idx})&7]'
 def fpread(o):return fpreg(o) if o.type==X86_OP_REG else f'fp_load(s,{addr(i,o)},{o.size})'
 if m=='fld':return f'fp_push(s,{fpread(ops[0])});',False
 if m in ['fld1','fldz']:return f'fp_push(s,{1 if m=="fld1" else 0});',False
 if m=='fild' and width>32:raise KeyError('64-bit integer floating load')
 if m=='fild':return f'fp_push(s,(long double)sx({r(0)},{width}));',False
 if m in ['fst','fstp']:
  dest=fpreg(ops[0])+'=s->fp[s->top];' if ops[0].type==X86_OP_REG else f'fp_store(s,{addr(i,ops[0])},{ops[0].size},s->fp[s->top]);'
  return dest+('fp_pop(s);' if m=='fstp' else ''),False
 if m=='fxch':return f'long double v={fpreg(ops[0])};{fpreg(ops[0])}=s->fp[s->top];s->fp[s->top]=v;',False
 if m in ['fadd','fsub','fsubr','fmul','fdiv','fdivr','faddp','fsubp','fsubrp','fmulp','fdivp','fdivrp']:
  dest=fpreg(ops[0]) if len(ops)==2 or (m.endswith('p') and ops) else 's->fp[(s->top+1)&7]' if m.endswith('p') else 's->fp[s->top]'
  src='s->fp[s->top]' if m.endswith('p') and len(ops)<2 else fpread(ops[-1]);stem=m.rstrip('p');op='+' if stem=='fadd' else '*' if stem=='fmul' else '-' if stem.startswith('fsub') else '/'
  expr=f'{src} {op} {dest}' if stem.endswith('r') else f'{dest} {op} {src}'
  return f'{dest}={expr};'+('fp_pop(s);' if m.endswith('p') else ''),False
 if m in ['fcom','fcomp','fcompp','ftst']:
  rhs='0' if m=='ftst' else fpread(ops[0]) if ops else 's->fp[(s->top+1)&7]'
  return f'fp_compare(s,s->fp[s->top],{rhs});'+('fp_pop(s);fp_pop(s);' if m=='fcompp' else 'fp_pop(s);' if m=='fcomp' else ''),False
 if m=='fchs':return 's->fp[s->top]=-s->fp[s->top];',False
 if m=='fabs':return 's->fp[s->top]=fabsl(s->fp[s->top]);',False
 if m=='fincstp':return 's->top=(s->top+1)&7;',False
 if m=='fdecstp':return 's->top=(s->top-1)&7;',False
 if m in ['fnstenv','fstenv']:
  return f'uint32_t a={addr(i,ops[0])};bounds(s,a,28);memset(s->mem+a,0,28);wr(s,a,s->fp_control,16);wr(s,a+4,s->fp_status|(s->top<<11),16);wr(s,a+8,65535,16);',False
 if m in ['fninit','finit']:return 's->top=0;s->fp_status=0;s->fp_control=0x37f;',False
 if m in ['fnstcw','fstcw']:return w(0,'s->fp_control'),False
 if m=='fldcw':return f's->fp_control=(uint16_t){r(0)};',False
 if m in ['fnstsw','fstsw']:return w(0,'s->fp_status|(s->top<<11)'),False
 if m in ['fnclex','fclex']:return 's->fp_status=0;',False
 raise KeyError(m)

def main():
 p=argparse.ArgumentParser(description=__doc__);p.add_argument('exe',type=Path);p.add_argument('out',type=Path);p.add_argument('--seed',action='append',default=[]);p.add_argument('--format',choices=['le','bw','x32'],default='le');a=p.parse_args();a.out.mkdir(parents=True,exist_ok=True)
 bits=16 if a.format=='bw' else 32
 mem,objects,entry,stack,seeds,fixups=dict(le=load,bw=load_bw,x32=load_x32)[a.format](a.exe)
 code=[(o['base'],o['base']+o['size']) for o in objects if o['flags']&4]
 if a.format=='le' and (len(code)>16 or any(o['base']<0x10000 or o['base']+o['size']>0x90000 for o in objects)):
  raise ValueError('Image objects overlap reserved runtime memory layout')
 valid=lambda pc:any(lo<=pc<hi for lo,hi in code)
 md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_16 if bits==16 else capstone.CS_MODE_32);md.detail=True
 if a.format in ['bw','x32']:
  for lo,hi in code:
   for pc in range(lo,hi-3):
    if (mem[pc]==0xc8 and mem[pc+3]==0) or mem[pc:pc+3]==b'\x55\x8b\xec':seeds.add(pc)
 pending=list(seeds|{entry}|{int(x,0) for x in a.seed});decoded={};unsupported={}
 while pending:
  pc=pending.pop()
  while valid(pc) and pc not in decoded:
   ins=next(md.disasm(bytes(mem[pc:pc+15]),pc,count=1),None)
   if ins is None:break
   decoded[pc]=ins
   m=ins.mnemonic.split()[-1]
   if bits==16 and m in ['mov','push'] and ins.operands[-1].type==X86_OP_IMM:
    candidate=(pc&~65535)+(ins.operands[-1].imm&65535)
    if valid(candidate):pending.append(candidate)
   if (m.startswith('j') or m=='call' or m.startswith('loop')) and ins.operands[0].type==X86_OP_IMM:pending.append(ins.operands[0].imm)
   if bits==16 and m in ['jmp','call'] and ins.operands[0].type==X86_OP_MEM:
    operand=ins.operands[0]
    if ins.reg_name(operand.mem.segment)=='cs':
     table=(pc&~65535)+(operand.mem.disp&65535)
     for at in range(table,min(table+1024,len(mem)-1),2):
      target=(pc&~65535)+int.from_bytes(mem[at:at+2],'little')
      if not valid(target):break
      pending.append(target)
   if m in ['lcall','ljmp'] and len(ins.operands)==2:
    target=(ins.operands[0].imm<<13)+ins.operands[1].imm
    if valid(target):pending.append(target)
   if m in ['jmp','ljmp','ret','retf','iret','iretd','int3','hlt']:
    if a.format in ['bw','x32'] and valid(pc+ins.size):pending.append(pc+ins.size)
    break
   pc+=ins.size
 groups=collections.defaultdict(list)
 for pc,i in sorted(decoded.items()):groups[pc>>12].append(i)
 filenames=[]
 for page,items in sorted(groups.items()):
  name=f'page_{page:05x}.inc';filenames.append(name)
  lines=[f'static void page_{page:x}(CPU *s) {{ switch(s->ip) {{']
  for idx,i in enumerate(items):
   try:codegen,terminal=emit(i,bits)
   except (KeyError,ValueError) as e:
    unsupported[hex(i.address)]=i.mnemonic+' '+i.op_str;codegen='fail(s,"unsupported '+i.mnemonic.replace('"','')+'");';terminal=True
   variant=''
   if bits==16 and i.bytes[0]==0xeb and i.size==2:
    variant=f'if(rd(s,{cn(i.address)},16)==0x9090){{record_tick(s,{cn(i.address)});record_tick(s,{cn(i.address+1)});s->ip={cn(i.address+2)};return;}}'
   lines.append(f'case {cn(i.address)}: {{ /* {i.mnemonic} {i.op_str} */ {variant}tick(s,{cn(i.address)},{i.size}); {codegen} }}')
   if not terminal and (idx+1==len(items) or items[idx+1].address!=i.address+i.size):lines.append(f's->ip={cn(i.address+i.size)};return;')
  lines+=['default: fail(s,"untranslated instruction address"); }}']
  (a.out/name).write_text('\n'.join(lines)+'\n')
 (a.out/'image.bin').write_bytes(mem)
 image_hash=2166136261
 for b in mem:image_hash=((image_hash^b)*16777619)&0xffffffff
 main=[f'#define IMAGE_SIZE {len(mem)}u',f'#define IMAGE_HASH {cn(image_hash)}','#include "runtime.h"','#include "unix_runtime.c"']
 setup=''
 if a.format=='x32':
  setup='s.x32=1;s.seg[ES]=s.seg[DS];s.seg[FS]=0x24;s.seg[GS]=0x30;s.limits[0x10>>3]=MEM_SIZE-1;s.rights[0x10>>3]=0x92;'
 if bits==16:
  setup='s.mode16=1;s.heap=0x1000000;'+''.join(f's.bases[{o["selector"]>>3}]={cn(o["base"])};s.limits[{o["selector"]>>3}]=65535;s.rights[{o["selector"]>>3}]={o["access"]};' for o in objects)+f's.seg[CS]={fixups["cs"]};s.seg[SS]={fixups["ss"]};s.seg[DS]=s.seg[ES]=0x24;s.limits[0x24>>3]=65535;s.rights[0x24>>3]=0x92;s.limits[0x30>>3]=65535;s.rights[0x30>>3]=0x92;'
 main += [f'#include "{n}"' for n in filenames]
 main+=['static void dispatch(CPU*s){switch(s->ip>>12){']+[f'case {page}:page_{page:x}(s);return;' for page in sorted(groups)]+['default:fail(s,"untranslated code page");}}',f'int main(int argc,char**argv){{CPU s;init_cpu(&s,argc,argv,{cn(entry)},{cn(stack)},{json.dumps(a.exe.name.upper())});{setup}while(!s.halted)dispatch(&s);return finish_cpu(&s);}}']
 for name in ['runtime.h','unix_runtime.c']:shutil.copyfile(Path(__file__).with_name(name),a.out/name)
 (a.out/'program.c').write_text('\n'.join(main)+'\n')
 report=dict(input=str(a.exe),sha256=hashlib.sha256(a.exe.read_bytes()).hexdigest(),entry=hex(entry),stack=hex(stack),objects=objects,fixups=fixups,instructions=len(decoded),pages=len(groups),unsupported=unsupported,capstone_version=capstone.__version__,image_sha256=hashlib.sha256(mem).hexdigest(),source_hashes={p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in [Path(__file__),Path(__file__).with_name('le_image.py'),Path(__file__).with_name('bw_image.py'),Path(__file__).with_name('x32_image.py'),Path(__file__).with_name('runtime.h'),Path(__file__).with_name('unix_runtime.c')]},method='Static instruction-to-C translation; no runtime decoder. Unsupported paths trap.')
 (a.out/'report.json').write_text(json.dumps(report,indent=2)+'\n')
 print(f'{len(decoded)} instructions, {len(groups)} pages, {len(unsupported)} explicit unsupported traps')
 print(collections.Counter(v.split()[0] for v in unsupported.values()).most_common(25))
if __name__=='__main__':main()
