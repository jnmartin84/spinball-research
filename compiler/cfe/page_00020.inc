static void page_20(CPU *s) { switch(s->ip) {
case UINT32_C(0x20000): { /* add esp, 4 */ tick(s,UINT32_C(0x20000),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20003): { /* cmp byte ptr [0x66c9c], 0x37 */ tick(s,UINT32_C(0x20003),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x2000a): { /* jne 0x2004a */ tick(s,UINT32_C(0x2000a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2004a);return;} }
case UINT32_C(0x2000c): { /* push 0x61af0 */ tick(s,UINT32_C(0x2000c),5); push(s,UINT32_C(0x61af0),32); }
case UINT32_C(0x20011): { /* call 0x39434 */ tick(s,UINT32_C(0x20011),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x20016),32);s->ip=target;return; }
case UINT32_C(0x20016): { /* add esp, 4 */ tick(s,UINT32_C(0x20016),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20019): { /* push 0x61afc */ tick(s,UINT32_C(0x20019),5); push(s,UINT32_C(0x61afc),32); }
case UINT32_C(0x2001e): { /* push 0x61b00 */ tick(s,UINT32_C(0x2001e),5); push(s,UINT32_C(0x61b00),32); }
case UINT32_C(0x20023): { /* call 0x393d0 */ tick(s,UINT32_C(0x20023),5); uint32_t target=UINT32_C(0x393d0);push(s,UINT32_C(0x20028),32);s->ip=target;return; }
case UINT32_C(0x20028): { /* add esp, 8 */ tick(s,UINT32_C(0x20028),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2002b): { /* push 0x61b08 */ tick(s,UINT32_C(0x2002b),5); push(s,UINT32_C(0x61b08),32); }
case UINT32_C(0x20030): { /* push 0x61b14 */ tick(s,UINT32_C(0x20030),5); push(s,UINT32_C(0x61b14),32); }
case UINT32_C(0x20035): { /* call 0x393d0 */ tick(s,UINT32_C(0x20035),5); uint32_t target=UINT32_C(0x393d0);push(s,UINT32_C(0x2003a),32);s->ip=target;return; }
case UINT32_C(0x2003a): { /* add esp, 8 */ tick(s,UINT32_C(0x2003a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2003d): { /* push 0x61b20 */ tick(s,UINT32_C(0x2003d),5); push(s,UINT32_C(0x61b20),32); }
case UINT32_C(0x20042): { /* call 0x39434 */ tick(s,UINT32_C(0x20042),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x20047),32);s->ip=target;return; }
case UINT32_C(0x20047): { /* add esp, 4 */ tick(s,UINT32_C(0x20047),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2004a): { /* add esp, 0x64 */ tick(s,UINT32_C(0x2004a),3); uint32_t a=s->r[4],b=UINT32_C(0x64),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2004d): { /* pop esi */ tick(s,UINT32_C(0x2004d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2004e): { /* pop ebx */ tick(s,UINT32_C(0x2004e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2004f): { /* ret  */ tick(s,UINT32_C(0x2004f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20050): { /* push ebx */ tick(s,UINT32_C(0x20050),1); push(s,s->r[3],32); }
case UINT32_C(0x20051): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x20051),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x20055): { /* call 0x4a49e */ tick(s,UINT32_C(0x20055),5); uint32_t target=UINT32_C(0x4a49e);push(s,UINT32_C(0x2005a),32);s->ip=target;return; }
case UINT32_C(0x2005a): { /* add esp, 4 */ tick(s,UINT32_C(0x2005a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2005d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2005d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2005f): { /* test eax, eax */ tick(s,UINT32_C(0x2005f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20061): { /* jne 0x20068 */ tick(s,UINT32_C(0x20061),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20068);return;} }
case UINT32_C(0x20063): { /* call 0x3c5e8 */ tick(s,UINT32_C(0x20063),5); uint32_t target=UINT32_C(0x3c5e8);push(s,UINT32_C(0x20068),32);s->ip=target;return; }
case UINT32_C(0x20068): { /* mov eax, ebx */ tick(s,UINT32_C(0x20068),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2006a): { /* pop ebx */ tick(s,UINT32_C(0x2006a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2006b): { /* ret  */ tick(s,UINT32_C(0x2006b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2006c): { /* push ebx */ tick(s,UINT32_C(0x2006c),1); push(s,s->r[3],32); }
case UINT32_C(0x2006d): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2006d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x20071): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x20071),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x20075): { /* call 0x4a520 */ tick(s,UINT32_C(0x20075),5); uint32_t target=UINT32_C(0x4a520);push(s,UINT32_C(0x2007a),32);s->ip=target;return; }
case UINT32_C(0x2007a): { /* add esp, 8 */ tick(s,UINT32_C(0x2007a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2007d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2007d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2007f): { /* test eax, eax */ tick(s,UINT32_C(0x2007f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20081): { /* jne 0x20088 */ tick(s,UINT32_C(0x20081),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20088);return;} }
case UINT32_C(0x20083): { /* call 0x3c5e8 */ tick(s,UINT32_C(0x20083),5); uint32_t target=UINT32_C(0x3c5e8);push(s,UINT32_C(0x20088),32);s->ip=target;return; }
case UINT32_C(0x20088): { /* mov eax, ebx */ tick(s,UINT32_C(0x20088),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2008a): { /* pop ebx */ tick(s,UINT32_C(0x2008a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2008b): { /* ret  */ tick(s,UINT32_C(0x2008b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2008c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2008c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x20090): { /* call 0x4a2a5 */ tick(s,UINT32_C(0x20090),5); uint32_t target=UINT32_C(0x4a2a5);push(s,UINT32_C(0x20095),32);s->ip=target;return; }
case UINT32_C(0x20095): { /* add esp, 4 */ tick(s,UINT32_C(0x20095),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20098): { /* ret  */ tick(s,UINT32_C(0x20098),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x200d0): { /* sub esp, 8 */ tick(s,UINT32_C(0x200d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x200d3): { /* push 0x21414 */ tick(s,UINT32_C(0x200d3),5); push(s,UINT32_C(0x21414),32); }
case UINT32_C(0x200d8): { /* push 4 */ tick(s,UINT32_C(0x200d8),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x200da): { /* call 0x4a602 */ tick(s,UINT32_C(0x200da),5); uint32_t target=UINT32_C(0x4a602);push(s,UINT32_C(0x200df),32);s->ip=target;return; }
case UINT32_C(0x200df): { /* add esp, 8 */ tick(s,UINT32_C(0x200df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x200e2): { /* push 0x21414 */ tick(s,UINT32_C(0x200e2),5); push(s,UINT32_C(0x21414),32); }
case UINT32_C(0x200e7): { /* push 6 */ tick(s,UINT32_C(0x200e7),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x200e9): { /* call 0x4a602 */ tick(s,UINT32_C(0x200e9),5); uint32_t target=UINT32_C(0x4a602);push(s,UINT32_C(0x200ee),32);s->ip=target;return; }
case UINT32_C(0x200ee): { /* add esp, 8 */ tick(s,UINT32_C(0x200ee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x200f1): { /* call 0x49d60 */ tick(s,UINT32_C(0x200f1),5); uint32_t target=UINT32_C(0x49d60);push(s,UINT32_C(0x200f6),32);s->ip=target;return; }
case UINT32_C(0x200f6): { /* push 0x4000 */ tick(s,UINT32_C(0x200f6),5); push(s,UINT32_C(0x4000),32); }
case UINT32_C(0x200fb): { /* call 0x20050 */ tick(s,UINT32_C(0x200fb),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x20100),32);s->ip=target;return; }
case UINT32_C(0x20100): { /* add esp, 4 */ tick(s,UINT32_C(0x20100),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20103): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x20103),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x20107): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x20107),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2010b): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2010b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2010f): { /* call 0x1dcd0 */ tick(s,UINT32_C(0x2010f),5); uint32_t target=UINT32_C(0x1dcd0);push(s,UINT32_C(0x20114),32);s->ip=target;return; }
case UINT32_C(0x20114): { /* add esp, 8 */ tick(s,UINT32_C(0x20114),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20117): { /* call dword ptr [0x66c80] */ tick(s,UINT32_C(0x20117),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x66c80))),32);push(s,UINT32_C(0x2011d),32);s->ip=target;return; }
case UINT32_C(0x2011d): { /* call 0x412e4 */ tick(s,UINT32_C(0x2011d),5); uint32_t target=UINT32_C(0x412e4);push(s,UINT32_C(0x20122),32);s->ip=target;return; }
case UINT32_C(0x20122): { /* call 0x1e38c */ tick(s,UINT32_C(0x20122),5); uint32_t target=UINT32_C(0x1e38c);push(s,UINT32_C(0x20127),32);s->ip=target;return; }
case UINT32_C(0x20127): { /* cmp dword ptr [0x66e79], 0 */ tick(s,UINT32_C(0x20127),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e79))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2012e): { /* je 0x20135 */ tick(s,UINT32_C(0x2012e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20135);return;} }
case UINT32_C(0x20130): { /* call 0x34a50 */ tick(s,UINT32_C(0x20130),5); uint32_t target=UINT32_C(0x34a50);push(s,UINT32_C(0x20135),32);s->ip=target;return; }
case UINT32_C(0x20135): { /* cmp byte ptr [0x66e90], 0 */ tick(s,UINT32_C(0x20135),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2013c): { /* je 0x20143 */ tick(s,UINT32_C(0x2013c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20143);return;} }
case UINT32_C(0x2013e): { /* call 0x20280 */ tick(s,UINT32_C(0x2013e),5); uint32_t target=UINT32_C(0x20280);push(s,UINT32_C(0x20143),32);s->ip=target;return; }
case UINT32_C(0x20143): { /* cmp byte ptr [0x66e91], 0 */ tick(s,UINT32_C(0x20143),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e91))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2014a): { /* je 0x2015a */ tick(s,UINT32_C(0x2014a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2015a);return;} }
case UINT32_C(0x2014c): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x2014c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20153): { /* jne 0x2015a */ tick(s,UINT32_C(0x20153),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2015a);return;} }
case UINT32_C(0x20155): { /* call 0x208f4 */ tick(s,UINT32_C(0x20155),5); uint32_t target=UINT32_C(0x208f4);push(s,UINT32_C(0x2015a),32);s->ip=target;return; }
case UINT32_C(0x2015a): { /* push 0 */ tick(s,UINT32_C(0x2015a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2015c): { /* push dword ptr [0x66c8c] */ tick(s,UINT32_C(0x2015c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c8c))),32),32); }
case UINT32_C(0x20162): { /* push dword ptr [0x66c88] */ tick(s,UINT32_C(0x20162),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c88))),32),32); }
case UINT32_C(0x20168): { /* call 0x49d90 */ tick(s,UINT32_C(0x20168),5); uint32_t target=UINT32_C(0x49d90);push(s,UINT32_C(0x2016d),32);s->ip=target;return; }
case UINT32_C(0x2016d): { /* add esp, 0xc */ tick(s,UINT32_C(0x2016d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20170): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x20170),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x20173): { /* cmp eax, 1 */ tick(s,UINT32_C(0x20173),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20176): { /* jge 0x2017f */ tick(s,UINT32_C(0x20176),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2017f);return;} }
case UINT32_C(0x20178): { /* push 1 */ tick(s,UINT32_C(0x20178),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2017a): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x2017a),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x2017f): { /* cmp dword ptr [esp], 1 */ tick(s,UINT32_C(0x2017f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20183): { /* jge 0x2018c */ tick(s,UINT32_C(0x20183),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2018c);return;} }
case UINT32_C(0x20185): { /* push 1 */ tick(s,UINT32_C(0x20185),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x20187): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x20187),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x2018c): { /* cmp byte ptr [0x66d84], 0 */ tick(s,UINT32_C(0x2018c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d84))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20193): { /* jne 0x2019e */ tick(s,UINT32_C(0x20193),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2019e);return;} }
case UINT32_C(0x20195): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x20195),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2019c): { /* je 0x201a5 */ tick(s,UINT32_C(0x2019c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201a5);return;} }
case UINT32_C(0x2019e): { /* mov byte ptr [0x6c32c], 1 */ tick(s,UINT32_C(0x2019e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c32c))),UINT32_C(0x1),8); }
case UINT32_C(0x201a5): { /* call 0x20320 */ tick(s,UINT32_C(0x201a5),5); uint32_t target=UINT32_C(0x20320);push(s,UINT32_C(0x201aa),32);s->ip=target;return; }
case UINT32_C(0x201aa): { /* call 0x20988 */ tick(s,UINT32_C(0x201aa),5); uint32_t target=UINT32_C(0x20988);push(s,UINT32_C(0x201af),32);s->ip=target;return; }
case UINT32_C(0x201af): { /* call 0x163a4 */ tick(s,UINT32_C(0x201af),5); uint32_t target=UINT32_C(0x163a4);push(s,UINT32_C(0x201b4),32);s->ip=target;return; }
case UINT32_C(0x201b4): { /* call 0x20790 */ tick(s,UINT32_C(0x201b4),5); uint32_t target=UINT32_C(0x20790);push(s,UINT32_C(0x201b9),32);s->ip=target;return; }
case UINT32_C(0x201b9): { /* call 0x3195c */ tick(s,UINT32_C(0x201b9),5); uint32_t target=UINT32_C(0x3195c);push(s,UINT32_C(0x201be),32);s->ip=target;return; }
case UINT32_C(0x201be): { /* call 0x248d0 */ tick(s,UINT32_C(0x201be),5); uint32_t target=UINT32_C(0x248d0);push(s,UINT32_C(0x201c3),32);s->ip=target;return; }
case UINT32_C(0x201c3): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x201c3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x201c7): { /* call 0x2008c */ tick(s,UINT32_C(0x201c7),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x201cc),32);s->ip=target;return; }
case UINT32_C(0x201cc): { /* add esp, 4 */ tick(s,UINT32_C(0x201cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x201cf): { /* call 0x1dae4 */ tick(s,UINT32_C(0x201cf),5); uint32_t target=UINT32_C(0x1dae4);push(s,UINT32_C(0x201d4),32);s->ip=target;return; }
case UINT32_C(0x201d4): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x201d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x201d9): { /* mov edx, dword ptr [0x66c16] */ tick(s,UINT32_C(0x201d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32)); }
case UINT32_C(0x201df): { /* mov dword ptr [eax + 0x16], edx */ tick(s,UINT32_C(0x201df),3); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),s->r[2],32); }
case UINT32_C(0x201e2): { /* mov word ptr [0x6c000], 1 */ tick(s,UINT32_C(0x201e2),9); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),UINT32_C(0x1),16); }
case UINT32_C(0x201eb): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x201eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x201f2): { /* jne 0x20207 */ tick(s,UINT32_C(0x201f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20207);return;} }
case UINT32_C(0x201f4): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x201f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x201fb): { /* jne 0x20207 */ tick(s,UINT32_C(0x201fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20207);return;} }
case UINT32_C(0x201fd): { /* call 0x43e94 */ tick(s,UINT32_C(0x201fd),5); uint32_t target=UINT32_C(0x43e94);push(s,UINT32_C(0x20202),32);s->ip=target;return; }
case UINT32_C(0x20202): { /* call 0x2ee8c */ tick(s,UINT32_C(0x20202),5); uint32_t target=UINT32_C(0x2ee8c);push(s,UINT32_C(0x20207),32);s->ip=target;return; }
case UINT32_C(0x20207): { /* call 0x163cc */ tick(s,UINT32_C(0x20207),5); uint32_t target=UINT32_C(0x163cc);push(s,UINT32_C(0x2020c),32);s->ip=target;return; }
case UINT32_C(0x2020c): { /* call 0x20704 */ tick(s,UINT32_C(0x2020c),5); uint32_t target=UINT32_C(0x20704);push(s,UINT32_C(0x20211),32);s->ip=target;return; }
case UINT32_C(0x20211): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x20211),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20218): { /* je 0x2021f */ tick(s,UINT32_C(0x20218),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2021f);return;} }
case UINT32_C(0x2021a): { /* call 0x2400c */ tick(s,UINT32_C(0x2021a),5); uint32_t target=UINT32_C(0x2400c);push(s,UINT32_C(0x2021f),32);s->ip=target;return; }
case UINT32_C(0x2021f): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x2021f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20226): { /* je 0x20241 */ tick(s,UINT32_C(0x20226),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20241);return;} }
case UINT32_C(0x20228): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x20228),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x2022e): { /* push 0x61bc0 */ tick(s,UINT32_C(0x2022e),5); push(s,UINT32_C(0x61bc0),32); }
case UINT32_C(0x20233): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x20233),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x20239): { /* call 0x49dc3 */ tick(s,UINT32_C(0x20239),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2023e),32);s->ip=target;return; }
case UINT32_C(0x2023e): { /* add esp, 0xc */ tick(s,UINT32_C(0x2023e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20241): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x20241),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20248): { /* je 0x2024f */ tick(s,UINT32_C(0x20248),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2024f);return;} }
case UINT32_C(0x2024a): { /* call 0x48d1c */ tick(s,UINT32_C(0x2024a),5); uint32_t target=UINT32_C(0x48d1c);push(s,UINT32_C(0x2024f),32);s->ip=target;return; }
case UINT32_C(0x2024f): { /* call 0x205b4 */ tick(s,UINT32_C(0x2024f),5); uint32_t target=UINT32_C(0x205b4);push(s,UINT32_C(0x20254),32);s->ip=target;return; }
case UINT32_C(0x20254): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x20254),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2025b): { /* jne 0x20264 */ tick(s,UINT32_C(0x2025b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20264);return;} }
case UINT32_C(0x2025d): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x2025d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20264): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x20264),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2026b): { /* je 0x20276 */ tick(s,UINT32_C(0x2026b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20276);return;} }
case UINT32_C(0x2026d): { /* call 0x202d8 */ tick(s,UINT32_C(0x2026d),5); uint32_t target=UINT32_C(0x202d8);push(s,UINT32_C(0x20272),32);s->ip=target;return; }
case UINT32_C(0x20272): { /* add esp, 8 */ tick(s,UINT32_C(0x20272),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20275): { /* ret  */ tick(s,UINT32_C(0x20275),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20276): { /* call 0x208f4 */ tick(s,UINT32_C(0x20276),5); uint32_t target=UINT32_C(0x208f4);push(s,UINT32_C(0x2027b),32);s->ip=target;return; }
case UINT32_C(0x2027b): { /* add esp, 8 */ tick(s,UINT32_C(0x2027b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2027e): { /* ret  */ tick(s,UINT32_C(0x2027e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20280): { /* push ebx */ tick(s,UINT32_C(0x20280),1); push(s,s->r[3],32); }
case UINT32_C(0x20281): { /* mov ebx, 0x67754 */ tick(s,UINT32_C(0x20281),5); s->r[3]=(UINT32_C(0x67754)); }
case UINT32_C(0x20286): { /* push dword ptr [0x66c8c] */ tick(s,UINT32_C(0x20286),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c8c))),32),32); }
case UINT32_C(0x2028c): { /* push dword ptr [0x66c94] */ tick(s,UINT32_C(0x2028c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c94))),32),32); }
case UINT32_C(0x20292): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x20292),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20299): { /* je 0x202a2 */ tick(s,UINT32_C(0x20299),2); if((s->flags&ZF)){s->ip=UINT32_C(0x202a2);return;} }
case UINT32_C(0x2029b): { /* mov eax, 0x61bc8 */ tick(s,UINT32_C(0x2029b),5); s->r[0]=(UINT32_C(0x61bc8)); }
case UINT32_C(0x202a0): { /* jmp 0x202a7 */ tick(s,UINT32_C(0x202a0),2); s->ip=UINT32_C(0x202a7);return; }
case UINT32_C(0x202a2): { /* mov eax, dword ptr [0x66c7c] */ tick(s,UINT32_C(0x202a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32)); }
case UINT32_C(0x202a7): { /* push eax */ tick(s,UINT32_C(0x202a7),1); push(s,s->r[0],32); }
case UINT32_C(0x202a8): { /* push dword ptr [0x66c90] */ tick(s,UINT32_C(0x202a8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c90))),32),32); }
case UINT32_C(0x202ae): { /* push 0x61bcc */ tick(s,UINT32_C(0x202ae),5); push(s,UINT32_C(0x61bcc),32); }
case UINT32_C(0x202b3): { /* call 0x4a708 */ tick(s,UINT32_C(0x202b3),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x202b8),32);s->ip=target;return; }
case UINT32_C(0x202b8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x202b8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x202bb): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x202bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x202be): { /* je 0x202d4 */ tick(s,UINT32_C(0x202be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x202d4);return;} }
case UINT32_C(0x202c0): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x202c0),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x202c2): { /* push 0x61bd8 */ tick(s,UINT32_C(0x202c2),5); push(s,UINT32_C(0x61bd8),32); }
case UINT32_C(0x202c7): { /* add ebx, 4 */ tick(s,UINT32_C(0x202c7),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x202ca): { /* call 0x4a708 */ tick(s,UINT32_C(0x202ca),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x202cf),32);s->ip=target;return; }
case UINT32_C(0x202cf): { /* add esp, 8 */ tick(s,UINT32_C(0x202cf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x202d2): { /* jmp 0x202bb */ tick(s,UINT32_C(0x202d2),2); s->ip=UINT32_C(0x202bb);return; }
case UINT32_C(0x202d4): { /* pop ebx */ tick(s,UINT32_C(0x202d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x202d5): { /* ret  */ tick(s,UINT32_C(0x202d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x202d8): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x202d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x202df): { /* je 0x20301 */ tick(s,UINT32_C(0x202df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20301);return;} }
case UINT32_C(0x202e1): { /* cmp dword ptr [0x66d61], 0 */ tick(s,UINT32_C(0x202e1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x202e8): { /* je 0x20301 */ tick(s,UINT32_C(0x202e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20301);return;} }
case UINT32_C(0x202ea): { /* cmp dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x202ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x202f1): { /* je 0x20301 */ tick(s,UINT32_C(0x202f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20301);return;} }
case UINT32_C(0x202f3): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x202f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x202fa): { /* je 0x20301 */ tick(s,UINT32_C(0x202fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20301);return;} }
case UINT32_C(0x202fc): { /* call 0x2400c */ tick(s,UINT32_C(0x202fc),5); uint32_t target=UINT32_C(0x2400c);push(s,UINT32_C(0x20301),32);s->ip=target;return; }
case UINT32_C(0x20301): { /* push 0 */ tick(s,UINT32_C(0x20301),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x20303): { /* call 0x20678 */ tick(s,UINT32_C(0x20303),5); uint32_t target=UINT32_C(0x20678);push(s,UINT32_C(0x20308),32);s->ip=target;return; }
case UINT32_C(0x20308): { /* add esp, 4 */ tick(s,UINT32_C(0x20308),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2030b): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x2030b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x20311): { /* call 0x2ecc0 */ tick(s,UINT32_C(0x20311),5); uint32_t target=UINT32_C(0x2ecc0);push(s,UINT32_C(0x20316),32);s->ip=target;return; }
case UINT32_C(0x20316): { /* add esp, 4 */ tick(s,UINT32_C(0x20316),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20319): { /* push 1 */ tick(s,UINT32_C(0x20319),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2031b): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x2031b),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x20320): { /* sub esp, 4 */ tick(s,UINT32_C(0x20320),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20323): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x20323),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2032a): { /* je 0x20363 */ tick(s,UINT32_C(0x2032a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20363);return;} }
case UINT32_C(0x2032c): { /* push 0x61be0 */ tick(s,UINT32_C(0x2032c),5); push(s,UINT32_C(0x61be0),32); }
case UINT32_C(0x20331): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x20331),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x20337): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20337),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x2033c),32);s->ip=target;return; }
case UINT32_C(0x2033c): { /* add esp, 8 */ tick(s,UINT32_C(0x2033c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2033f): { /* mov dword ptr [0x66cc9], eax */ tick(s,UINT32_C(0x2033f),5); wr(s,(sb(s,3)+(UINT32_C(0x66cc9))),s->r[0],32); }
case UINT32_C(0x20344): { /* test eax, eax */ tick(s,UINT32_C(0x20344),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20346): { /* jne 0x20358 */ tick(s,UINT32_C(0x20346),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20358);return;} }
case UINT32_C(0x20348): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x20348),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x2034e): { /* call 0x2efe4 */ tick(s,UINT32_C(0x2034e),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x20353),32);s->ip=target;return; }
case UINT32_C(0x20353): { /* add esp, 4 */ tick(s,UINT32_C(0x20353),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20356): { /* jmp 0x2036d */ tick(s,UINT32_C(0x20356),2); s->ip=UINT32_C(0x2036d);return; }
case UINT32_C(0x20358): { /* push eax */ tick(s,UINT32_C(0x20358),1); push(s,s->r[0],32); }
case UINT32_C(0x20359): { /* call 0x4a98f */ tick(s,UINT32_C(0x20359),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x2035e),32);s->ip=target;return; }
case UINT32_C(0x2035e): { /* add esp, 4 */ tick(s,UINT32_C(0x2035e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20361): { /* jmp 0x2036d */ tick(s,UINT32_C(0x20361),2); s->ip=UINT32_C(0x2036d);return; }
case UINT32_C(0x20363): { /* mov dword ptr [0x66cc9], 0x6c418 */ tick(s,UINT32_C(0x20363),10); wr(s,(sb(s,3)+(UINT32_C(0x66cc9))),UINT32_C(0x6c418),32); }
case UINT32_C(0x2036d): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x2036d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20374): { /* je 0x203b1 */ tick(s,UINT32_C(0x20374),2); if((s->flags&ZF)){s->ip=UINT32_C(0x203b1);return;} }
case UINT32_C(0x20376): { /* mov eax, dword ptr [0x66e7e] */ tick(s,UINT32_C(0x20376),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32)); }
case UINT32_C(0x2037b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x2037b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2037e): { /* je 0x203a7 */ tick(s,UINT32_C(0x2037e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x203a7);return;} }
case UINT32_C(0x20380): { /* push 0x61be4 */ tick(s,UINT32_C(0x20380),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x20385): { /* push eax */ tick(s,UINT32_C(0x20385),1); push(s,s->r[0],32); }
case UINT32_C(0x20386): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20386),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x2038b),32);s->ip=target;return; }
case UINT32_C(0x2038b): { /* add esp, 8 */ tick(s,UINT32_C(0x2038b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2038e): { /* mov dword ptr [0x66e82], eax */ tick(s,UINT32_C(0x2038e),5); wr(s,(sb(s,3)+(UINT32_C(0x66e82))),s->r[0],32); }
case UINT32_C(0x20393): { /* test eax, eax */ tick(s,UINT32_C(0x20393),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20395): { /* jne 0x203b1 */ tick(s,UINT32_C(0x20395),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x203b1);return;} }
case UINT32_C(0x20397): { /* push dword ptr [0x66e7e] */ tick(s,UINT32_C(0x20397),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),32); }
case UINT32_C(0x2039d): { /* call 0x2efe4 */ tick(s,UINT32_C(0x2039d),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x203a2),32);s->ip=target;return; }
case UINT32_C(0x203a2): { /* add esp, 4 */ tick(s,UINT32_C(0x203a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x203a5): { /* jmp 0x203b1 */ tick(s,UINT32_C(0x203a5),2); s->ip=UINT32_C(0x203b1);return; }
case UINT32_C(0x203a7): { /* mov dword ptr [0x66e82], 0x6c432 */ tick(s,UINT32_C(0x203a7),10); wr(s,(sb(s,3)+(UINT32_C(0x66e82))),UINT32_C(0x6c432),32); }
case UINT32_C(0x203b1): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x203b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x203b8): { /* je 0x2041f */ tick(s,UINT32_C(0x203b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2041f);return;} }
case UINT32_C(0x203ba): { /* mov eax, dword ptr [0x66d5d] */ tick(s,UINT32_C(0x203ba),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32)); }
case UINT32_C(0x203bf): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x203bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x203c2): { /* je 0x203eb */ tick(s,UINT32_C(0x203c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x203eb);return;} }
case UINT32_C(0x203c4): { /* push 0x61be4 */ tick(s,UINT32_C(0x203c4),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x203c9): { /* push eax */ tick(s,UINT32_C(0x203c9),1); push(s,s->r[0],32); }
case UINT32_C(0x203ca): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x203ca),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x203cf),32);s->ip=target;return; }
case UINT32_C(0x203cf): { /* add esp, 8 */ tick(s,UINT32_C(0x203cf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x203d2): { /* mov dword ptr [0x66d61], eax */ tick(s,UINT32_C(0x203d2),5); wr(s,(sb(s,3)+(UINT32_C(0x66d61))),s->r[0],32); }
case UINT32_C(0x203d7): { /* test eax, eax */ tick(s,UINT32_C(0x203d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x203d9): { /* jne 0x203f5 */ tick(s,UINT32_C(0x203d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x203f5);return;} }
case UINT32_C(0x203db): { /* push dword ptr [0x66d5d] */ tick(s,UINT32_C(0x203db),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),32); }
case UINT32_C(0x203e1): { /* call 0x2efe4 */ tick(s,UINT32_C(0x203e1),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x203e6),32);s->ip=target;return; }
case UINT32_C(0x203e6): { /* add esp, 4 */ tick(s,UINT32_C(0x203e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x203e9): { /* jmp 0x203f5 */ tick(s,UINT32_C(0x203e9),2); s->ip=UINT32_C(0x203f5);return; }
case UINT32_C(0x203eb): { /* mov dword ptr [0x66d61], 0x6c432 */ tick(s,UINT32_C(0x203eb),10); wr(s,(sb(s,3)+(UINT32_C(0x66d61))),UINT32_C(0x6c432),32); }
case UINT32_C(0x203f5): { /* push 0x61be4 */ tick(s,UINT32_C(0x203f5),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x203fa): { /* push dword ptr [0x66e71] */ tick(s,UINT32_C(0x203fa),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),32); }
case UINT32_C(0x20400): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20400),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x20405),32);s->ip=target;return; }
case UINT32_C(0x20405): { /* add esp, 8 */ tick(s,UINT32_C(0x20405),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20408): { /* mov dword ptr [0x66e75], eax */ tick(s,UINT32_C(0x20408),5); wr(s,(sb(s,3)+(UINT32_C(0x66e75))),s->r[0],32); }
case UINT32_C(0x2040d): { /* test eax, eax */ tick(s,UINT32_C(0x2040d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2040f): { /* jne 0x2041f */ tick(s,UINT32_C(0x2040f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2041f);return;} }
case UINT32_C(0x20411): { /* push dword ptr [0x66e71] */ tick(s,UINT32_C(0x20411),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),32); }
case UINT32_C(0x20417): { /* call 0x2efe4 */ tick(s,UINT32_C(0x20417),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x2041c),32);s->ip=target;return; }
case UINT32_C(0x2041c): { /* add esp, 4 */ tick(s,UINT32_C(0x2041c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2041f): { /* cmp dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x2041f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20426): { /* je 0x20471 */ tick(s,UINT32_C(0x20426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20471);return;} }
case UINT32_C(0x20428): { /* cmp byte ptr [0x66e70], 0 */ tick(s,UINT32_C(0x20428),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e70))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2042f): { /* je 0x20471 */ tick(s,UINT32_C(0x2042f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20471);return;} }
case UINT32_C(0x20431): { /* mov eax, dword ptr [0x66e71] */ tick(s,UINT32_C(0x20431),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32)); }
case UINT32_C(0x20436): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x20436),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20439): { /* je 0x20450 */ tick(s,UINT32_C(0x20439),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20450);return;} }
case UINT32_C(0x2043b): { /* push 0x61be4 */ tick(s,UINT32_C(0x2043b),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x20440): { /* push eax */ tick(s,UINT32_C(0x20440),1); push(s,s->r[0],32); }
case UINT32_C(0x20441): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20441),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x20446),32);s->ip=target;return; }
case UINT32_C(0x20446): { /* add esp, 8 */ tick(s,UINT32_C(0x20446),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20449): { /* mov dword ptr [0x66e75], eax */ tick(s,UINT32_C(0x20449),5); wr(s,(sb(s,3)+(UINT32_C(0x66e75))),s->r[0],32); }
case UINT32_C(0x2044e): { /* jmp 0x2045a */ tick(s,UINT32_C(0x2044e),2); s->ip=UINT32_C(0x2045a);return; }
case UINT32_C(0x20450): { /* mov dword ptr [0x66e75], 0x6c432 */ tick(s,UINT32_C(0x20450),10); wr(s,(sb(s,3)+(UINT32_C(0x66e75))),UINT32_C(0x6c432),32); }
case UINT32_C(0x2045a): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x2045a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20461): { /* jne 0x20471 */ tick(s,UINT32_C(0x20461),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20471);return;} }
case UINT32_C(0x20463): { /* push dword ptr [0x66e71] */ tick(s,UINT32_C(0x20463),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),32); }
case UINT32_C(0x20469): { /* call 0x2efe4 */ tick(s,UINT32_C(0x20469),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x2046e),32);s->ip=target;return; }
case UINT32_C(0x2046e): { /* add esp, 4 */ tick(s,UINT32_C(0x2046e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20471): { /* cmp dword ptr [0x66da3], 0 */ tick(s,UINT32_C(0x20471),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da3))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20478): { /* je 0x204d2 */ tick(s,UINT32_C(0x20478),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204d2);return;} }
case UINT32_C(0x2047a): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x2047a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20481): { /* je 0x204d2 */ tick(s,UINT32_C(0x20481),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204d2);return;} }
case UINT32_C(0x20483): { /* mov eax, dword ptr [0x66da3] */ tick(s,UINT32_C(0x20483),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66da3))),32)); }
case UINT32_C(0x20488): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x20488),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2048b): { /* je 0x204a7 */ tick(s,UINT32_C(0x2048b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204a7);return;} }
case UINT32_C(0x2048d): { /* push 0x61be4 */ tick(s,UINT32_C(0x2048d),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x20492): { /* push eax */ tick(s,UINT32_C(0x20492),1); push(s,s->r[0],32); }
case UINT32_C(0x20493): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20493),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x20498),32);s->ip=target;return; }
case UINT32_C(0x20498): { /* add esp, 8 */ tick(s,UINT32_C(0x20498),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2049b): { /* mov dword ptr [0x6ff44], eax */ tick(s,UINT32_C(0x2049b),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff44))),s->r[0],32); }
case UINT32_C(0x204a0): { /* mov dword ptr [0x66da7], eax */ tick(s,UINT32_C(0x204a0),5); wr(s,(sb(s,3)+(UINT32_C(0x66da7))),s->r[0],32); }
case UINT32_C(0x204a5): { /* jmp 0x204bb */ tick(s,UINT32_C(0x204a5),2); s->ip=UINT32_C(0x204bb);return; }
case UINT32_C(0x204a7): { /* mov dword ptr [0x6ff44], 0x6c432 */ tick(s,UINT32_C(0x204a7),10); wr(s,(sb(s,3)+(UINT32_C(0x6ff44))),UINT32_C(0x6c432),32); }
case UINT32_C(0x204b1): { /* mov dword ptr [0x66da7], 0x6c432 */ tick(s,UINT32_C(0x204b1),10); wr(s,(sb(s,3)+(UINT32_C(0x66da7))),UINT32_C(0x6c432),32); }
case UINT32_C(0x204bb): { /* cmp dword ptr [0x66da7], 0 */ tick(s,UINT32_C(0x204bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x204c2): { /* jne 0x204d2 */ tick(s,UINT32_C(0x204c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x204d2);return;} }
case UINT32_C(0x204c4): { /* push dword ptr [0x66da3] */ tick(s,UINT32_C(0x204c4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da3))),32),32); }
case UINT32_C(0x204ca): { /* call 0x2efe4 */ tick(s,UINT32_C(0x204ca),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x204cf),32);s->ip=target;return; }
case UINT32_C(0x204cf): { /* add esp, 4 */ tick(s,UINT32_C(0x204cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x204d2): { /* cmp dword ptr [0x66dab], 0 */ tick(s,UINT32_C(0x204d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dab))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x204d9): { /* je 0x20524 */ tick(s,UINT32_C(0x204d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20524);return;} }
case UINT32_C(0x204db): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x204db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x204e2): { /* je 0x20524 */ tick(s,UINT32_C(0x204e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20524);return;} }
case UINT32_C(0x204e4): { /* mov eax, dword ptr [0x66dab] */ tick(s,UINT32_C(0x204e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66dab))),32)); }
case UINT32_C(0x204e9): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x204e9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x204ec): { /* je 0x20503 */ tick(s,UINT32_C(0x204ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20503);return;} }
case UINT32_C(0x204ee): { /* push 0x61be4 */ tick(s,UINT32_C(0x204ee),5); push(s,UINT32_C(0x61be4),32); }
case UINT32_C(0x204f3): { /* push eax */ tick(s,UINT32_C(0x204f3),1); push(s,s->r[0],32); }
case UINT32_C(0x204f4): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x204f4),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x204f9),32);s->ip=target;return; }
case UINT32_C(0x204f9): { /* add esp, 8 */ tick(s,UINT32_C(0x204f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x204fc): { /* mov dword ptr [0x66daf], eax */ tick(s,UINT32_C(0x204fc),5); wr(s,(sb(s,3)+(UINT32_C(0x66daf))),s->r[0],32); }
case UINT32_C(0x20501): { /* jmp 0x2050d */ tick(s,UINT32_C(0x20501),2); s->ip=UINT32_C(0x2050d);return; }
case UINT32_C(0x20503): { /* mov dword ptr [0x66daf], 0x6c432 */ tick(s,UINT32_C(0x20503),10); wr(s,(sb(s,3)+(UINT32_C(0x66daf))),UINT32_C(0x6c432),32); }
case UINT32_C(0x2050d): { /* cmp dword ptr [0x66daf], 0 */ tick(s,UINT32_C(0x2050d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20514): { /* jne 0x20524 */ tick(s,UINT32_C(0x20514),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20524);return;} }
case UINT32_C(0x20516): { /* push dword ptr [0x66dab] */ tick(s,UINT32_C(0x20516),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66dab))),32),32); }
case UINT32_C(0x2051c): { /* call 0x2efe4 */ tick(s,UINT32_C(0x2051c),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x20521),32);s->ip=target;return; }
case UINT32_C(0x20521): { /* add esp, 4 */ tick(s,UINT32_C(0x20521),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20524): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x20524),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2052b): { /* jne 0x205af */ tick(s,UINT32_C(0x2052b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205af);return;} }
case UINT32_C(0x20531): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x20531),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20538): { /* jne 0x205af */ tick(s,UINT32_C(0x20538),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205af);return;} }
case UINT32_C(0x2053a): { /* mov dword ptr [esp], 0x61be8 */ tick(s,UINT32_C(0x2053a),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x61be8),32); }
case UINT32_C(0x20541): { /* push 0x61be8 */ tick(s,UINT32_C(0x20541),5); push(s,UINT32_C(0x61be8),32); }
case UINT32_C(0x20546): { /* push dword ptr [0x66e5e] */ tick(s,UINT32_C(0x20546),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),32); }
case UINT32_C(0x2054c): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x2054c),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x20551),32);s->ip=target;return; }
case UINT32_C(0x20551): { /* add esp, 8 */ tick(s,UINT32_C(0x20551),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20554): { /* mov dword ptr [0x66e62], eax */ tick(s,UINT32_C(0x20554),5); wr(s,(sb(s,3)+(UINT32_C(0x66e62))),s->r[0],32); }
case UINT32_C(0x20559): { /* test eax, eax */ tick(s,UINT32_C(0x20559),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2055b): { /* jne 0x2056b */ tick(s,UINT32_C(0x2055b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2056b);return;} }
case UINT32_C(0x2055d): { /* push dword ptr [0x66e5e] */ tick(s,UINT32_C(0x2055d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),32); }
case UINT32_C(0x20563): { /* call 0x2efe4 */ tick(s,UINT32_C(0x20563),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x20568),32);s->ip=target;return; }
case UINT32_C(0x20568): { /* add esp, 4 */ tick(s,UINT32_C(0x20568),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2056b): { /* push dword ptr [0x66e62] */ tick(s,UINT32_C(0x2056b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),32); }
case UINT32_C(0x20571): { /* call 0x13400 */ tick(s,UINT32_C(0x20571),5); uint32_t target=UINT32_C(0x13400);push(s,UINT32_C(0x20576),32);s->ip=target;return; }
case UINT32_C(0x20576): { /* add esp, 4 */ tick(s,UINT32_C(0x20576),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20579): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x20579),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2057c): { /* push dword ptr [0x66e66] */ tick(s,UINT32_C(0x2057c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e66))),32),32); }
case UINT32_C(0x20582): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x20582),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x20587),32);s->ip=target;return; }
case UINT32_C(0x20587): { /* add esp, 8 */ tick(s,UINT32_C(0x20587),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2058a): { /* mov dword ptr [0x66e6a], eax */ tick(s,UINT32_C(0x2058a),5); wr(s,(sb(s,3)+(UINT32_C(0x66e6a))),s->r[0],32); }
case UINT32_C(0x2058f): { /* test eax, eax */ tick(s,UINT32_C(0x2058f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20591): { /* jne 0x205a1 */ tick(s,UINT32_C(0x20591),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205a1);return;} }
case UINT32_C(0x20593): { /* push dword ptr [0x66e66] */ tick(s,UINT32_C(0x20593),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e66))),32),32); }
case UINT32_C(0x20599): { /* call 0x2efe4 */ tick(s,UINT32_C(0x20599),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x2059e),32);s->ip=target;return; }
case UINT32_C(0x2059e): { /* add esp, 4 */ tick(s,UINT32_C(0x2059e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x205a1): { /* push dword ptr [0x66e6a] */ tick(s,UINT32_C(0x205a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32),32); }
case UINT32_C(0x205a7): { /* call 0x33410 */ tick(s,UINT32_C(0x205a7),5); uint32_t target=UINT32_C(0x33410);push(s,UINT32_C(0x205ac),32);s->ip=target;return; }
case UINT32_C(0x205ac): { /* add esp, 4 */ tick(s,UINT32_C(0x205ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x205af): { /* add esp, 4 */ tick(s,UINT32_C(0x205af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x205b2): { /* ret  */ tick(s,UINT32_C(0x205b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x205b4): { /* cmp dword ptr [0x66e82], 0 */ tick(s,UINT32_C(0x205b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e82))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x205bb): { /* je 0x205d7 */ tick(s,UINT32_C(0x205bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205d7);return;} }
case UINT32_C(0x205bd): { /* cmp dword ptr [0x66e82], 0x6c432 */ tick(s,UINT32_C(0x205bd),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e82))),32),b=UINT32_C(0x6c432),v=alu(s,2,a,b,32); }
case UINT32_C(0x205c7): { /* je 0x205d7 */ tick(s,UINT32_C(0x205c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205d7);return;} }
case UINT32_C(0x205c9): { /* push dword ptr [0x66e82] */ tick(s,UINT32_C(0x205c9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e82))),32),32); }
case UINT32_C(0x205cf): { /* call 0x4a98f */ tick(s,UINT32_C(0x205cf),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x205d4),32);s->ip=target;return; }
case UINT32_C(0x205d4): { /* add esp, 4 */ tick(s,UINT32_C(0x205d4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x205d7): { /* cmp dword ptr [0x66d61], 0 */ tick(s,UINT32_C(0x205d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x205de): { /* je 0x205fa */ tick(s,UINT32_C(0x205de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205fa);return;} }
case UINT32_C(0x205e0): { /* cmp dword ptr [0x66d61], 0x6c432 */ tick(s,UINT32_C(0x205e0),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),b=UINT32_C(0x6c432),v=alu(s,2,a,b,32); }
case UINT32_C(0x205ea): { /* je 0x205fa */ tick(s,UINT32_C(0x205ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205fa);return;} }
case UINT32_C(0x205ec): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x205ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x205f2): { /* call 0x4a98f */ tick(s,UINT32_C(0x205f2),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x205f7),32);s->ip=target;return; }
case UINT32_C(0x205f7): { /* add esp, 4 */ tick(s,UINT32_C(0x205f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x205fa): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x205fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20601): { /* je 0x20626 */ tick(s,UINT32_C(0x20601),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20626);return;} }
case UINT32_C(0x20603): { /* cmp dword ptr [0x66e75], 0x6c432 */ tick(s,UINT32_C(0x20603),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x6c432),v=alu(s,2,a,b,32); }
case UINT32_C(0x2060d): { /* je 0x20626 */ tick(s,UINT32_C(0x2060d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20626);return;} }
case UINT32_C(0x2060f): { /* cmp byte ptr [0x66e70], 0 */ tick(s,UINT32_C(0x2060f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e70))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20616): { /* je 0x20626 */ tick(s,UINT32_C(0x20616),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20626);return;} }
case UINT32_C(0x20618): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x20618),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x2061e): { /* call 0x4a98f */ tick(s,UINT32_C(0x2061e),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x20623),32);s->ip=target;return; }
case UINT32_C(0x20623): { /* add esp, 4 */ tick(s,UINT32_C(0x20623),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20626): { /* cmp dword ptr [0x66da7], 0 */ tick(s,UINT32_C(0x20626),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2062d): { /* je 0x20649 */ tick(s,UINT32_C(0x2062d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20649);return;} }
case UINT32_C(0x2062f): { /* cmp dword ptr [0x66da7], 0x6c432 */ tick(s,UINT32_C(0x2062f),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),b=UINT32_C(0x6c432),v=alu(s,2,a,b,32); }
case UINT32_C(0x20639): { /* je 0x20649 */ tick(s,UINT32_C(0x20639),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20649);return;} }
case UINT32_C(0x2063b): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x2063b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x20641): { /* call 0x4a98f */ tick(s,UINT32_C(0x20641),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x20646),32);s->ip=target;return; }
case UINT32_C(0x20646): { /* add esp, 4 */ tick(s,UINT32_C(0x20646),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20649): { /* cmp dword ptr [0x66e62], 0 */ tick(s,UINT32_C(0x20649),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20650): { /* je 0x20660 */ tick(s,UINT32_C(0x20650),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20660);return;} }
case UINT32_C(0x20652): { /* push dword ptr [0x66e62] */ tick(s,UINT32_C(0x20652),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),32); }
case UINT32_C(0x20658): { /* call 0x4a98f */ tick(s,UINT32_C(0x20658),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x2065d),32);s->ip=target;return; }
case UINT32_C(0x2065d): { /* add esp, 4 */ tick(s,UINT32_C(0x2065d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20660): { /* cmp dword ptr [0x66e6a], 0 */ tick(s,UINT32_C(0x20660),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20667): { /* je 0x20677 */ tick(s,UINT32_C(0x20667),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20677);return;} }
case UINT32_C(0x20669): { /* push dword ptr [0x66e6a] */ tick(s,UINT32_C(0x20669),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32),32); }
case UINT32_C(0x2066f): { /* call 0x4a98f */ tick(s,UINT32_C(0x2066f),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x20674),32);s->ip=target;return; }
case UINT32_C(0x20674): { /* add esp, 4 */ tick(s,UINT32_C(0x20674),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20677): { /* ret  */ tick(s,UINT32_C(0x20677),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20678): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x20678),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2067f): { /* je 0x206af */ tick(s,UINT32_C(0x2067f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x206af);return;} }
case UINT32_C(0x20681): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x20681),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x20687): { /* call 0x4a98f */ tick(s,UINT32_C(0x20687),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x2068c),32);s->ip=target;return; }
case UINT32_C(0x2068c): { /* add esp, 4 */ tick(s,UINT32_C(0x2068c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2068f): { /* cmp byte ptr [0x66e70], 0 */ tick(s,UINT32_C(0x2068f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e70))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20696): { /* jne 0x206af */ tick(s,UINT32_C(0x20696),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x206af);return;} }
case UINT32_C(0x20698): { /* cmp byte ptr [0x66e6e], 0 */ tick(s,UINT32_C(0x20698),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e6e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2069f): { /* jne 0x206af */ tick(s,UINT32_C(0x2069f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x206af);return;} }
case UINT32_C(0x206a1): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x206a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x206a7): { /* call 0x4ab0f */ tick(s,UINT32_C(0x206a7),5); uint32_t target=UINT32_C(0x4ab0f);push(s,UINT32_C(0x206ac),32);s->ip=target;return; }
case UINT32_C(0x206ac): { /* add esp, 4 */ tick(s,UINT32_C(0x206ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x206af): { /* cmp dword ptr [0x66e62], 0 */ tick(s,UINT32_C(0x206af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x206b6): { /* je 0x20700 */ tick(s,UINT32_C(0x206b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20700);return;} }
case UINT32_C(0x206b8): { /* push dword ptr [0x66e62] */ tick(s,UINT32_C(0x206b8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),32); }
case UINT32_C(0x206be): { /* call 0x4a98f */ tick(s,UINT32_C(0x206be),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x206c3),32);s->ip=target;return; }
case UINT32_C(0x206c3): { /* add esp, 4 */ tick(s,UINT32_C(0x206c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x206c6): { /* push dword ptr [0x66e6a] */ tick(s,UINT32_C(0x206c6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32),32); }
case UINT32_C(0x206cc): { /* call 0x4a98f */ tick(s,UINT32_C(0x206cc),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x206d1),32);s->ip=target;return; }
case UINT32_C(0x206d1): { /* add esp, 4 */ tick(s,UINT32_C(0x206d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x206d4): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x206d4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x206d9): { /* jne 0x20700 */ tick(s,UINT32_C(0x206d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20700);return;} }
case UINT32_C(0x206db): { /* cmp byte ptr [0x66e6e], 0 */ tick(s,UINT32_C(0x206db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e6e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x206e2): { /* jne 0x20700 */ tick(s,UINT32_C(0x206e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20700);return;} }
case UINT32_C(0x206e4): { /* push dword ptr [0x66e5e] */ tick(s,UINT32_C(0x206e4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),32); }
case UINT32_C(0x206ea): { /* call 0x4ab0f */ tick(s,UINT32_C(0x206ea),5); uint32_t target=UINT32_C(0x4ab0f);push(s,UINT32_C(0x206ef),32);s->ip=target;return; }
case UINT32_C(0x206ef): { /* add esp, 4 */ tick(s,UINT32_C(0x206ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x206f2): { /* push dword ptr [0x66e66] */ tick(s,UINT32_C(0x206f2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e66))),32),32); }
case UINT32_C(0x206f8): { /* call 0x4ab0f */ tick(s,UINT32_C(0x206f8),5); uint32_t target=UINT32_C(0x4ab0f);push(s,UINT32_C(0x206fd),32);s->ip=target;return; }
case UINT32_C(0x206fd): { /* add esp, 4 */ tick(s,UINT32_C(0x206fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20700): { /* ret  */ tick(s,UINT32_C(0x20700),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20704): { /* cmp dword ptr [0x66e62], 0 */ tick(s,UINT32_C(0x20704),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2070b): { /* je 0x20726 */ tick(s,UINT32_C(0x2070b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20726);return;} }
case UINT32_C(0x2070d): { /* mov eax, dword ptr [0x66e62] */ tick(s,UINT32_C(0x2070d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e62))),32)); }
case UINT32_C(0x20712): { /* test byte ptr [eax + 0xc], 0x20 */ tick(s,UINT32_C(0x20712),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x20716): { /* je 0x20726 */ tick(s,UINT32_C(0x20716),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20726);return;} }
case UINT32_C(0x20718): { /* push dword ptr [0x66e5e] */ tick(s,UINT32_C(0x20718),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),32); }
case UINT32_C(0x2071e): { /* call 0x2f000 */ tick(s,UINT32_C(0x2071e),5); uint32_t target=UINT32_C(0x2f000);push(s,UINT32_C(0x20723),32);s->ip=target;return; }
case UINT32_C(0x20723): { /* add esp, 4 */ tick(s,UINT32_C(0x20723),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20726): { /* cmp dword ptr [0x66e6a], 0 */ tick(s,UINT32_C(0x20726),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2072d): { /* je 0x20748 */ tick(s,UINT32_C(0x2072d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20748);return;} }
case UINT32_C(0x2072f): { /* mov eax, dword ptr [0x66e6a] */ tick(s,UINT32_C(0x2072f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e6a))),32)); }
case UINT32_C(0x20734): { /* test byte ptr [eax + 0xc], 0x20 */ tick(s,UINT32_C(0x20734),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x20738): { /* je 0x20748 */ tick(s,UINT32_C(0x20738),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20748);return;} }
case UINT32_C(0x2073a): { /* push dword ptr [0x66e66] */ tick(s,UINT32_C(0x2073a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e66))),32),32); }
case UINT32_C(0x20740): { /* call 0x2f000 */ tick(s,UINT32_C(0x20740),5); uint32_t target=UINT32_C(0x2f000);push(s,UINT32_C(0x20745),32);s->ip=target;return; }
case UINT32_C(0x20745): { /* add esp, 4 */ tick(s,UINT32_C(0x20745),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20748): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x20748),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2074f): { /* je 0x2076a */ tick(s,UINT32_C(0x2074f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2076a);return;} }
case UINT32_C(0x20751): { /* mov eax, dword ptr [0x66e75] */ tick(s,UINT32_C(0x20751),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32)); }
case UINT32_C(0x20756): { /* test byte ptr [eax + 0xc], 0x20 */ tick(s,UINT32_C(0x20756),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x2075a): { /* je 0x2076a */ tick(s,UINT32_C(0x2075a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2076a);return;} }
case UINT32_C(0x2075c): { /* push dword ptr [0x66e71] */ tick(s,UINT32_C(0x2075c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),32); }
case UINT32_C(0x20762): { /* call 0x2f000 */ tick(s,UINT32_C(0x20762),5); uint32_t target=UINT32_C(0x2f000);push(s,UINT32_C(0x20767),32);s->ip=target;return; }
case UINT32_C(0x20767): { /* add esp, 4 */ tick(s,UINT32_C(0x20767),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2076a): { /* ret  */ tick(s,UINT32_C(0x2076a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2076c): { /* push 0x61bec */ tick(s,UINT32_C(0x2076c),5); push(s,UINT32_C(0x61bec),32); }
case UINT32_C(0x20771): { /* call 0x4a449 */ tick(s,UINT32_C(0x20771),5); uint32_t target=UINT32_C(0x4a449);push(s,UINT32_C(0x20776),32);s->ip=target;return; }
case UINT32_C(0x20776): { /* add esp, 4 */ tick(s,UINT32_C(0x20776),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20779): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x20779),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20780): { /* jne 0x2078b */ tick(s,UINT32_C(0x20780),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2078b);return;} }
case UINT32_C(0x20782): { /* test eax, eax */ tick(s,UINT32_C(0x20782),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20784): { /* je 0x2078b */ tick(s,UINT32_C(0x20784),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2078b);return;} }
case UINT32_C(0x20786): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x20786),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20789): { /* jne 0x2078d */ tick(s,UINT32_C(0x20789),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2078d);return;} }
case UINT32_C(0x2078b): { /* xor eax, eax */ tick(s,UINT32_C(0x2078b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2078d): { /* ret  */ tick(s,UINT32_C(0x2078d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20790): { /* cmp dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x20790),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20797): { /* je 0x207aa */ tick(s,UINT32_C(0x20797),2); if((s->flags&ZF)){s->ip=UINT32_C(0x207aa);return;} }
case UINT32_C(0x20799): { /* mov byte ptr [0x6ff48], 1 */ tick(s,UINT32_C(0x20799),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff48))),UINT32_C(0x1),8); }
case UINT32_C(0x207a0): { /* mov eax, dword ptr [0x66e75] */ tick(s,UINT32_C(0x207a0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32)); }
case UINT32_C(0x207a5): { /* mov dword ptr [0x6ff40], eax */ tick(s,UINT32_C(0x207a5),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff40))),s->r[0],32); }
case UINT32_C(0x207aa): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x207aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207b1): { /* je 0x207f9 */ tick(s,UINT32_C(0x207b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x207f9);return;} }
case UINT32_C(0x207b3): { /* mov byte ptr [0x6ff49], 1 */ tick(s,UINT32_C(0x207b3),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff49))),UINT32_C(0x1),8); }
case UINT32_C(0x207ba): { /* mov eax, dword ptr [0x66e82] */ tick(s,UINT32_C(0x207ba),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e82))),32)); }
case UINT32_C(0x207bf): { /* mov dword ptr [0x6ff40], eax */ tick(s,UINT32_C(0x207bf),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff40))),s->r[0],32); }
case UINT32_C(0x207c4): { /* mov al, byte ptr [0x66d86] */ tick(s,UINT32_C(0x207c4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d86))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x207c9): { /* mov byte ptr [0x6ff4c], al */ tick(s,UINT32_C(0x207c9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff4c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x207ce): { /* mov al, byte ptr [0x66d87] */ tick(s,UINT32_C(0x207ce),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d87))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x207d3): { /* mov byte ptr [0x6ff56], al */ tick(s,UINT32_C(0x207d3),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff56))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x207d8): { /* mov eax, dword ptr [0x66e7e] */ tick(s,UINT32_C(0x207d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32)); }
case UINT32_C(0x207dd): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x207dd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x207e0): { /* jne 0x207eb */ tick(s,UINT32_C(0x207e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207eb);return;} }
case UINT32_C(0x207e2): { /* mov byte ptr [0x6ff4a], 1 */ tick(s,UINT32_C(0x207e2),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff4a))),UINT32_C(0x1),8); }
case UINT32_C(0x207e9): { /* jmp 0x207f2 */ tick(s,UINT32_C(0x207e9),2); s->ip=UINT32_C(0x207f2);return; }
case UINT32_C(0x207eb): { /* mov byte ptr [0x6ff4a], 0 */ tick(s,UINT32_C(0x207eb),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff4a))),UINT32_C(0x0),8); }
case UINT32_C(0x207f2): { /* mov byte ptr [0x6ff4b], 1 */ tick(s,UINT32_C(0x207f2),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff4b))),UINT32_C(0x1),8); }
case UINT32_C(0x207f9): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x207f9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x207ff): { /* call 0x39230 */ tick(s,UINT32_C(0x207ff),5); uint32_t target=UINT32_C(0x39230);push(s,UINT32_C(0x20804),32);s->ip=target;return; }
case UINT32_C(0x20804): { /* add esp, 4 */ tick(s,UINT32_C(0x20804),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20807): { /* cmp dword ptr [0x66ccd], 0 */ tick(s,UINT32_C(0x20807),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ccd))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2080e): { /* je 0x2083d */ tick(s,UINT32_C(0x2080e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2083d);return;} }
case UINT32_C(0x20810): { /* push dword ptr [0x66ccd] */ tick(s,UINT32_C(0x20810),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66ccd))),32),32); }
case UINT32_C(0x20816): { /* call 0x4a449 */ tick(s,UINT32_C(0x20816),5); uint32_t target=UINT32_C(0x4a449);push(s,UINT32_C(0x2081b),32);s->ip=target;return; }
case UINT32_C(0x2081b): { /* add esp, 4 */ tick(s,UINT32_C(0x2081b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2081e): { /* mov edx, eax */ tick(s,UINT32_C(0x2081e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20820): { /* test eax, eax */ tick(s,UINT32_C(0x20820),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20822): { /* je 0x20829 */ tick(s,UINT32_C(0x20822),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20829);return;} }
case UINT32_C(0x20824): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x20824),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20827): { /* jne 0x20834 */ tick(s,UINT32_C(0x20827),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20834);return;} }
case UINT32_C(0x20829): { /* call 0x2076c */ tick(s,UINT32_C(0x20829),5); uint32_t target=UINT32_C(0x2076c);push(s,UINT32_C(0x2082e),32);s->ip=target;return; }
case UINT32_C(0x2082e): { /* mov edx, eax */ tick(s,UINT32_C(0x2082e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20830): { /* test eax, eax */ tick(s,UINT32_C(0x20830),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20832): { /* je 0x2083d */ tick(s,UINT32_C(0x20832),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2083d);return;} }
case UINT32_C(0x20834): { /* push edx */ tick(s,UINT32_C(0x20834),1); push(s,s->r[2],32); }
case UINT32_C(0x20835): { /* call 0x20928 */ tick(s,UINT32_C(0x20835),5); uint32_t target=UINT32_C(0x20928);push(s,UINT32_C(0x2083a),32);s->ip=target;return; }
case UINT32_C(0x2083a): { /* add esp, 4 */ tick(s,UINT32_C(0x2083a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2083d): { /* cmp dword ptr [0x66cd1], 0 */ tick(s,UINT32_C(0x2083d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cd1))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20844): { /* je 0x20856 */ tick(s,UINT32_C(0x20844),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20856);return;} }
case UINT32_C(0x20846): { /* push 2 */ tick(s,UINT32_C(0x20846),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x20848): { /* push dword ptr [0x66cd1] */ tick(s,UINT32_C(0x20848),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cd1))),32),32); }
case UINT32_C(0x2084e): { /* call 0x392b8 */ tick(s,UINT32_C(0x2084e),5); uint32_t target=UINT32_C(0x392b8);push(s,UINT32_C(0x20853),32);s->ip=target;return; }
case UINT32_C(0x20853): { /* add esp, 8 */ tick(s,UINT32_C(0x20853),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20856): { /* push dword ptr [0x66c74] */ tick(s,UINT32_C(0x20856),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32),32); }
case UINT32_C(0x2085c): { /* push dword ptr [0x66c70] */ tick(s,UINT32_C(0x2085c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),32); }
case UINT32_C(0x20862): { /* call 0x414fc */ tick(s,UINT32_C(0x20862),5); uint32_t target=UINT32_C(0x414fc);push(s,UINT32_C(0x20867),32);s->ip=target;return; }
case UINT32_C(0x20867): { /* add esp, 8 */ tick(s,UINT32_C(0x20867),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2086a): { /* call 0x1fc58 */ tick(s,UINT32_C(0x2086a),5); uint32_t target=UINT32_C(0x1fc58);push(s,UINT32_C(0x2086f),32);s->ip=target;return; }
case UINT32_C(0x2086f): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x2086f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20876): { /* je 0x208be */ tick(s,UINT32_C(0x20876),2); if((s->flags&ZF)){s->ip=UINT32_C(0x208be);return;} }
case UINT32_C(0x20878): { /* call 0x394a8 */ tick(s,UINT32_C(0x20878),5); uint32_t target=UINT32_C(0x394a8);push(s,UINT32_C(0x2087d),32);s->ip=target;return; }
case UINT32_C(0x2087d): { /* call 0x20704 */ tick(s,UINT32_C(0x2087d),5); uint32_t target=UINT32_C(0x20704);push(s,UINT32_C(0x20882),32);s->ip=target;return; }
case UINT32_C(0x20882): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x20882),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20889): { /* je 0x208a4 */ tick(s,UINT32_C(0x20889),2); if((s->flags&ZF)){s->ip=UINT32_C(0x208a4);return;} }
case UINT32_C(0x2088b): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x2088b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x20891): { /* push 0x61bc0 */ tick(s,UINT32_C(0x20891),5); push(s,UINT32_C(0x61bc0),32); }
case UINT32_C(0x20896): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x20896),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x2089c): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2089c),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x208a1),32);s->ip=target;return; }
case UINT32_C(0x208a1): { /* add esp, 0xc */ tick(s,UINT32_C(0x208a1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x208a4): { /* call 0x205b4 */ tick(s,UINT32_C(0x208a4),5); uint32_t target=UINT32_C(0x205b4);push(s,UINT32_C(0x208a9),32);s->ip=target;return; }
case UINT32_C(0x208a9): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x208a9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x208b0): { /* je 0x208b9 */ tick(s,UINT32_C(0x208b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x208b9);return;} }
case UINT32_C(0x208b2): { /* call 0x202d8 */ tick(s,UINT32_C(0x208b2),5); uint32_t target=UINT32_C(0x202d8);push(s,UINT32_C(0x208b7),32);s->ip=target;return; }
case UINT32_C(0x208b7): { /* jmp 0x208be */ tick(s,UINT32_C(0x208b7),2); s->ip=UINT32_C(0x208be);return; }
case UINT32_C(0x208b9): { /* call 0x208f4 */ tick(s,UINT32_C(0x208b9),5); uint32_t target=UINT32_C(0x208f4);push(s,UINT32_C(0x208be),32);s->ip=target;return; }
case UINT32_C(0x208be): { /* cmp byte ptr [0x66e70], 0 */ tick(s,UINT32_C(0x208be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e70))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x208c5): { /* je 0x2078d */ tick(s,UINT32_C(0x208c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2078d);return;} }
case UINT32_C(0x208cb): { /* cmp dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x208cb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x208d2): { /* je 0x2078d */ tick(s,UINT32_C(0x208d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2078d);return;} }
case UINT32_C(0x208d8): { /* call 0x3954c */ tick(s,UINT32_C(0x208d8),5); uint32_t target=UINT32_C(0x3954c);push(s,UINT32_C(0x208dd),32);s->ip=target;return; }
case UINT32_C(0x208dd): { /* call 0x20704 */ tick(s,UINT32_C(0x208dd),5); uint32_t target=UINT32_C(0x20704);push(s,UINT32_C(0x208e2),32);s->ip=target;return; }
case UINT32_C(0x208e2): { /* call 0x205b4 */ tick(s,UINT32_C(0x208e2),5); uint32_t target=UINT32_C(0x205b4);push(s,UINT32_C(0x208e7),32);s->ip=target;return; }
case UINT32_C(0x208e7): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x208e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x208ee): { /* jne 0x202d8 */ tick(s,UINT32_C(0x208ee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x202d8);return;} }
case UINT32_C(0x208f4): { /* push 1 */ tick(s,UINT32_C(0x208f4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x208f6): { /* call 0x20678 */ tick(s,UINT32_C(0x208f6),5); uint32_t target=UINT32_C(0x20678);push(s,UINT32_C(0x208fb),32);s->ip=target;return; }
case UINT32_C(0x208fb): { /* add esp, 4 */ tick(s,UINT32_C(0x208fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x208fe): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x208fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20905): { /* jne 0x20910 */ tick(s,UINT32_C(0x20905),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20910);return;} }
case UINT32_C(0x20907): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x20907),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2090e): { /* je 0x2091e */ tick(s,UINT32_C(0x2090e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2091e);return;} }
case UINT32_C(0x20910): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x20910),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x20916): { /* call 0x2ecc0 */ tick(s,UINT32_C(0x20916),5); uint32_t target=UINT32_C(0x2ecc0);push(s,UINT32_C(0x2091b),32);s->ip=target;return; }
case UINT32_C(0x2091b): { /* add esp, 4 */ tick(s,UINT32_C(0x2091b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2091e): { /* push 0 */ tick(s,UINT32_C(0x2091e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x20920): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x20920),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x20928): { /* push ebx */ tick(s,UINT32_C(0x20928),1); push(s,s->r[3],32); }
case UINT32_C(0x20929): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x20929),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2092d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2092d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2092f): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x2092f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20932): { /* je 0x20941 */ tick(s,UINT32_C(0x20932),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20941);return;} }
case UINT32_C(0x20934): { /* cmp byte ptr [ebx], 0x20 */ tick(s,UINT32_C(0x20934),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x20937): { /* je 0x2093e */ tick(s,UINT32_C(0x20937),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2093e);return;} }
case UINT32_C(0x20939): { /* cmp byte ptr [ebx], 9 */ tick(s,UINT32_C(0x20939),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2093c): { /* jne 0x20941 */ tick(s,UINT32_C(0x2093c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20941);return;} }
case UINT32_C(0x2093e): { /* inc ebx */ tick(s,UINT32_C(0x2093e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2093f): { /* jmp 0x2092f */ tick(s,UINT32_C(0x2093f),2); s->ip=UINT32_C(0x2092f);return; }
case UINT32_C(0x20941): { /* mov eax, ebx */ tick(s,UINT32_C(0x20941),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x20943): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x20943),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20946): { /* je 0x202d4 */ tick(s,UINT32_C(0x20946),6); if((s->flags&ZF)){s->ip=UINT32_C(0x202d4);return;} }
case UINT32_C(0x2094c): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x2094c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2094f): { /* je 0x20963 */ tick(s,UINT32_C(0x2094f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20963);return;} }
case UINT32_C(0x20951): { /* cmp byte ptr [ebx], 0x20 */ tick(s,UINT32_C(0x20951),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x20954): { /* je 0x20963 */ tick(s,UINT32_C(0x20954),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20963);return;} }
case UINT32_C(0x20956): { /* cmp byte ptr [ebx], 9 */ tick(s,UINT32_C(0x20956),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x20959): { /* je 0x20963 */ tick(s,UINT32_C(0x20959),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20963);return;} }
case UINT32_C(0x2095b): { /* cmp byte ptr [ebx], 0x3b */ tick(s,UINT32_C(0x2095b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2095e): { /* je 0x20963 */ tick(s,UINT32_C(0x2095e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20963);return;} }
case UINT32_C(0x20960): { /* inc ebx */ tick(s,UINT32_C(0x20960),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x20961): { /* jmp 0x2094c */ tick(s,UINT32_C(0x20961),2); s->ip=UINT32_C(0x2094c);return; }
case UINT32_C(0x20963): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x20963),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20966): { /* je 0x2096d */ tick(s,UINT32_C(0x20966),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2096d);return;} }
case UINT32_C(0x20968): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x20968),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x2096b): { /* jmp 0x2096f */ tick(s,UINT32_C(0x2096b),2); s->ip=UINT32_C(0x2096f);return; }
case UINT32_C(0x2096d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2096d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2096f): { /* push 2 */ tick(s,UINT32_C(0x2096f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x20971): { /* push eax */ tick(s,UINT32_C(0x20971),1); push(s,s->r[0],32); }
case UINT32_C(0x20972): { /* call 0x392b8 */ tick(s,UINT32_C(0x20972),5); uint32_t target=UINT32_C(0x392b8);push(s,UINT32_C(0x20977),32);s->ip=target;return; }
case UINT32_C(0x20977): { /* add esp, 8 */ tick(s,UINT32_C(0x20977),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2097a): { /* test ebx, ebx */ tick(s,UINT32_C(0x2097a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2097c): { /* je 0x202d4 */ tick(s,UINT32_C(0x2097c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x202d4);return;} }
case UINT32_C(0x20982): { /* inc ebx */ tick(s,UINT32_C(0x20982),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x20983): { /* jmp 0x2092f */ tick(s,UINT32_C(0x20983),2); s->ip=UINT32_C(0x2092f);return; }
case UINT32_C(0x20988): { /* push 0x61bf4 */ tick(s,UINT32_C(0x20988),5); push(s,UINT32_C(0x61bf4),32); }
case UINT32_C(0x2098d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2098d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20992),32);s->ip=target;return; }
case UINT32_C(0x20992): { /* add esp, 4 */ tick(s,UINT32_C(0x20992),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20995): { /* mov word ptr [0x6f3c8], ax */ tick(s,UINT32_C(0x20995),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3c8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2099b): { /* push 0x61bfc */ tick(s,UINT32_C(0x2099b),5); push(s,UINT32_C(0x61bfc),32); }
case UINT32_C(0x209a0): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209a0),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x209a5),32);s->ip=target;return; }
case UINT32_C(0x209a5): { /* add esp, 4 */ tick(s,UINT32_C(0x209a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x209a8): { /* mov word ptr [0x6f3ca], ax */ tick(s,UINT32_C(0x209a8),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3ca))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x209ae): { /* push 0x61c04 */ tick(s,UINT32_C(0x209ae),5); push(s,UINT32_C(0x61c04),32); }
case UINT32_C(0x209b3): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209b3),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x209b8),32);s->ip=target;return; }
case UINT32_C(0x209b8): { /* add esp, 4 */ tick(s,UINT32_C(0x209b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x209bb): { /* mov word ptr [0x6f3cc], ax */ tick(s,UINT32_C(0x209bb),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3cc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x209c1): { /* push 0x61c0c */ tick(s,UINT32_C(0x209c1),5); push(s,UINT32_C(0x61c0c),32); }
case UINT32_C(0x209c6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209c6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x209cb),32);s->ip=target;return; }
case UINT32_C(0x209cb): { /* add esp, 4 */ tick(s,UINT32_C(0x209cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x209ce): { /* mov word ptr [0x6f3ce], ax */ tick(s,UINT32_C(0x209ce),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3ce))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x209d4): { /* push 0x61c14 */ tick(s,UINT32_C(0x209d4),5); push(s,UINT32_C(0x61c14),32); }
case UINT32_C(0x209d9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209d9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x209de),32);s->ip=target;return; }
case UINT32_C(0x209de): { /* add esp, 4 */ tick(s,UINT32_C(0x209de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x209e1): { /* mov word ptr [0x6f3d0], ax */ tick(s,UINT32_C(0x209e1),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3d0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x209e7): { /* push 0x61c20 */ tick(s,UINT32_C(0x209e7),5); push(s,UINT32_C(0x61c20),32); }
case UINT32_C(0x209ec): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209ec),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x209f1),32);s->ip=target;return; }
case UINT32_C(0x209f1): { /* add esp, 4 */ tick(s,UINT32_C(0x209f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x209f4): { /* mov word ptr [0x6f3d2], ax */ tick(s,UINT32_C(0x209f4),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3d2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x209fa): { /* push 0x61c2c */ tick(s,UINT32_C(0x209fa),5); push(s,UINT32_C(0x61c2c),32); }
case UINT32_C(0x209ff): { /* call 0x15ad8 */ tick(s,UINT32_C(0x209ff),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a04),32);s->ip=target;return; }
case UINT32_C(0x20a04): { /* add esp, 4 */ tick(s,UINT32_C(0x20a04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a07): { /* mov word ptr [0x6f3d4], ax */ tick(s,UINT32_C(0x20a07),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3d4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a0d): { /* push 0x61c38 */ tick(s,UINT32_C(0x20a0d),5); push(s,UINT32_C(0x61c38),32); }
case UINT32_C(0x20a12): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a12),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a17),32);s->ip=target;return; }
case UINT32_C(0x20a17): { /* add esp, 4 */ tick(s,UINT32_C(0x20a17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a1a): { /* mov word ptr [0x6f3d6], ax */ tick(s,UINT32_C(0x20a1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3d6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a20): { /* push 0x61c44 */ tick(s,UINT32_C(0x20a20),5); push(s,UINT32_C(0x61c44),32); }
case UINT32_C(0x20a25): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a25),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a2a),32);s->ip=target;return; }
case UINT32_C(0x20a2a): { /* add esp, 4 */ tick(s,UINT32_C(0x20a2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a2d): { /* mov word ptr [0x6f3d8], ax */ tick(s,UINT32_C(0x20a2d),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3d8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a33): { /* push 0x61c4c */ tick(s,UINT32_C(0x20a33),5); push(s,UINT32_C(0x61c4c),32); }
case UINT32_C(0x20a38): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a38),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a3d),32);s->ip=target;return; }
case UINT32_C(0x20a3d): { /* add esp, 4 */ tick(s,UINT32_C(0x20a3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a40): { /* mov word ptr [0x6f3da], ax */ tick(s,UINT32_C(0x20a40),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3da))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a46): { /* push 0x61c54 */ tick(s,UINT32_C(0x20a46),5); push(s,UINT32_C(0x61c54),32); }
case UINT32_C(0x20a4b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a4b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a50),32);s->ip=target;return; }
case UINT32_C(0x20a50): { /* add esp, 4 */ tick(s,UINT32_C(0x20a50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a53): { /* mov word ptr [0x6f3dc], ax */ tick(s,UINT32_C(0x20a53),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3dc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a59): { /* push 0x61c60 */ tick(s,UINT32_C(0x20a59),5); push(s,UINT32_C(0x61c60),32); }
case UINT32_C(0x20a5e): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a5e),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a63),32);s->ip=target;return; }
case UINT32_C(0x20a63): { /* add esp, 4 */ tick(s,UINT32_C(0x20a63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a66): { /* mov word ptr [0x6f3de], ax */ tick(s,UINT32_C(0x20a66),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3de))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a6c): { /* push 0x61c6c */ tick(s,UINT32_C(0x20a6c),5); push(s,UINT32_C(0x61c6c),32); }
case UINT32_C(0x20a71): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a71),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a76),32);s->ip=target;return; }
case UINT32_C(0x20a76): { /* add esp, 4 */ tick(s,UINT32_C(0x20a76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a79): { /* mov word ptr [0x6f3e0], ax */ tick(s,UINT32_C(0x20a79),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3e0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a7f): { /* push 0x61c74 */ tick(s,UINT32_C(0x20a7f),5); push(s,UINT32_C(0x61c74),32); }
case UINT32_C(0x20a84): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a84),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a89),32);s->ip=target;return; }
case UINT32_C(0x20a89): { /* add esp, 4 */ tick(s,UINT32_C(0x20a89),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a8c): { /* mov word ptr [0x6f3e2], ax */ tick(s,UINT32_C(0x20a8c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3e2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20a92): { /* push 0x61c7c */ tick(s,UINT32_C(0x20a92),5); push(s,UINT32_C(0x61c7c),32); }
case UINT32_C(0x20a97): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20a97),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20a9c),32);s->ip=target;return; }
case UINT32_C(0x20a9c): { /* add esp, 4 */ tick(s,UINT32_C(0x20a9c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20a9f): { /* mov word ptr [0x6f3e4], ax */ tick(s,UINT32_C(0x20a9f),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3e4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20aa5): { /* push 0x61c84 */ tick(s,UINT32_C(0x20aa5),5); push(s,UINT32_C(0x61c84),32); }
case UINT32_C(0x20aaa): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20aaa),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20aaf),32);s->ip=target;return; }
case UINT32_C(0x20aaf): { /* add esp, 4 */ tick(s,UINT32_C(0x20aaf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ab2): { /* mov word ptr [0x6f3e6], ax */ tick(s,UINT32_C(0x20ab2),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3e6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20ab8): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x20ab8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20abf): { /* je 0x20b0d */ tick(s,UINT32_C(0x20abf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20b0d);return;} }
case UINT32_C(0x20ac1): { /* push 0x61c8c */ tick(s,UINT32_C(0x20ac1),5); push(s,UINT32_C(0x61c8c),32); }
case UINT32_C(0x20ac6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20ac6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20acb),32);s->ip=target;return; }
case UINT32_C(0x20acb): { /* add esp, 4 */ tick(s,UINT32_C(0x20acb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ace): { /* mov word ptr [0x6f3e8], ax */ tick(s,UINT32_C(0x20ace),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3e8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20ad4): { /* push 0x61c94 */ tick(s,UINT32_C(0x20ad4),5); push(s,UINT32_C(0x61c94),32); }
case UINT32_C(0x20ad9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20ad9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20ade),32);s->ip=target;return; }
case UINT32_C(0x20ade): { /* add esp, 4 */ tick(s,UINT32_C(0x20ade),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ae1): { /* mov word ptr [0x6f3ea], ax */ tick(s,UINT32_C(0x20ae1),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3ea))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20ae7): { /* push 0x61c9c */ tick(s,UINT32_C(0x20ae7),5); push(s,UINT32_C(0x61c9c),32); }
case UINT32_C(0x20aec): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20aec),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20af1),32);s->ip=target;return; }
case UINT32_C(0x20af1): { /* add esp, 4 */ tick(s,UINT32_C(0x20af1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20af4): { /* mov word ptr [0x6f3ec], ax */ tick(s,UINT32_C(0x20af4),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3ec))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20afa): { /* push 0x61ca0 */ tick(s,UINT32_C(0x20afa),5); push(s,UINT32_C(0x61ca0),32); }
case UINT32_C(0x20aff): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20aff),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20b04),32);s->ip=target;return; }
case UINT32_C(0x20b04): { /* add esp, 4 */ tick(s,UINT32_C(0x20b04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20b07): { /* mov word ptr [0x6f3ee], ax */ tick(s,UINT32_C(0x20b07),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3ee))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20b0d): { /* push 0x61ca8 */ tick(s,UINT32_C(0x20b0d),5); push(s,UINT32_C(0x61ca8),32); }
case UINT32_C(0x20b12): { /* call 0x15ad8 */ tick(s,UINT32_C(0x20b12),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x20b17),32);s->ip=target;return; }
case UINT32_C(0x20b17): { /* add esp, 4 */ tick(s,UINT32_C(0x20b17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20b1a): { /* mov word ptr [0x6f3f0], ax */ tick(s,UINT32_C(0x20b1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f3f0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20b20): { /* ret  */ tick(s,UINT32_C(0x20b20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20b24): { /* push ebx */ tick(s,UINT32_C(0x20b24),1); push(s,s->r[3],32); }
case UINT32_C(0x20b25): { /* push esi */ tick(s,UINT32_C(0x20b25),1); push(s,s->r[6],32); }
case UINT32_C(0x20b26): { /* sub esp, 4 */ tick(s,UINT32_C(0x20b26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20b29): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x20b29),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x20b2d): { /* mov eax, dword ptr [0x67770] */ tick(s,UINT32_C(0x20b2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67770))),32)); }
case UINT32_C(0x20b32): { /* mov dword ptr [0x67774], eax */ tick(s,UINT32_C(0x20b32),5); wr(s,(sb(s,3)+(UINT32_C(0x67774))),s->r[0],32); }
case UINT32_C(0x20b37): { /* movzx esi, bx */ tick(s,UINT32_C(0x20b37),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20b3a): { /* mov eax, esi */ tick(s,UINT32_C(0x20b3a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x20b3c): { /* shl eax, 4 */ tick(s,UINT32_C(0x20b3c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x20b3f): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x20b3f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x20b45): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x20b45),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x20b4a): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x20b4a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x20b50): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x20b50),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x20b54): { /* mov dword ptr [0x67770], eax */ tick(s,UINT32_C(0x20b54),5); wr(s,(sb(s,3)+(UINT32_C(0x67770))),s->r[0],32); }
case UINT32_C(0x20b59): { /* cmp eax, 0x17 */ tick(s,UINT32_C(0x20b59),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b5c): { /* jb 0x20c78 */ tick(s,UINT32_C(0x20b5c),6); if((s->flags&CF)){s->ip=UINT32_C(0x20c78);return;} }
case UINT32_C(0x20b62): { /* jbe 0x210a1 */ tick(s,UINT32_C(0x20b62),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x210a1);return;} }
case UINT32_C(0x20b68): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x20b68),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b6b): { /* jb 0x20c0b */ tick(s,UINT32_C(0x20b6b),6); if((s->flags&CF)){s->ip=UINT32_C(0x20c0b);return;} }
case UINT32_C(0x20b71): { /* jbe 0x20fbe */ tick(s,UINT32_C(0x20b71),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20fbe);return;} }
case UINT32_C(0x20b77): { /* cmp eax, 0x75 */ tick(s,UINT32_C(0x20b77),3); uint32_t a=s->r[0],b=UINT32_C(0x75),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b7a): { /* jb 0x20bba */ tick(s,UINT32_C(0x20b7a),2); if((s->flags&CF)){s->ip=UINT32_C(0x20bba);return;} }
case UINT32_C(0x20b7c): { /* jbe 0x20db1 */ tick(s,UINT32_C(0x20b7c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20db1);return;} }
case UINT32_C(0x20b82): { /* cmp eax, 0x79 */ tick(s,UINT32_C(0x20b82),3); uint32_t a=s->r[0],b=UINT32_C(0x79),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b85): { /* jb 0x20ba6 */ tick(s,UINT32_C(0x20b85),2); if((s->flags&CF)){s->ip=UINT32_C(0x20ba6);return;} }
case UINT32_C(0x20b87): { /* jbe 0x20de3 */ tick(s,UINT32_C(0x20b87),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20de3);return;} }
case UINT32_C(0x20b8d): { /* cmp eax, 0x7a */ tick(s,UINT32_C(0x20b8d),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b90): { /* jbe 0x20d6f */ tick(s,UINT32_C(0x20b90),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20d6f);return;} }
case UINT32_C(0x20b96): { /* cmp eax, 0x87 */ tick(s,UINT32_C(0x20b96),5); uint32_t a=s->r[0],b=UINT32_C(0x87),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b9b): { /* je 0x20d59 */ tick(s,UINT32_C(0x20b9b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20d59);return;} }
case UINT32_C(0x20ba1): { /* jmp 0x2125c */ tick(s,UINT32_C(0x20ba1),5); s->ip=UINT32_C(0x2125c);return; }
case UINT32_C(0x20ba6): { /* cmp eax, 0x77 */ tick(s,UINT32_C(0x20ba6),3); uint32_t a=s->r[0],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x20ba9): { /* jb 0x2125c */ tick(s,UINT32_C(0x20ba9),6); if((s->flags&CF)){s->ip=UINT32_C(0x2125c);return;} }
case UINT32_C(0x20baf): { /* jbe 0x20e19 */ tick(s,UINT32_C(0x20baf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20e19);return;} }
case UINT32_C(0x20bb5): { /* jmp 0x20dcd */ tick(s,UINT32_C(0x20bb5),5); s->ip=UINT32_C(0x20dcd);return; }
case UINT32_C(0x20bba): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x20bba),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bbd): { /* jb 0x20beb */ tick(s,UINT32_C(0x20bbd),2); if((s->flags&CF)){s->ip=UINT32_C(0x20beb);return;} }
case UINT32_C(0x20bbf): { /* jbe 0x20ed7 */ tick(s,UINT32_C(0x20bbf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20ed7);return;} }
case UINT32_C(0x20bc5): { /* cmp eax, 0x72 */ tick(s,UINT32_C(0x20bc5),3); uint32_t a=s->r[0],b=UINT32_C(0x72),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bc8): { /* jb 0x2125c */ tick(s,UINT32_C(0x20bc8),6); if((s->flags&CF)){s->ip=UINT32_C(0x2125c);return;} }
case UINT32_C(0x20bce): { /* jbe 0x20d3e */ tick(s,UINT32_C(0x20bce),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20d3e);return;} }
case UINT32_C(0x20bd4): { /* cmp eax, 0x74 */ tick(s,UINT32_C(0x20bd4),3); uint32_t a=s->r[0],b=UINT32_C(0x74),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bd7): { /* je 0x20d95 */ tick(s,UINT32_C(0x20bd7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20d95);return;} }
case UINT32_C(0x20bdd): { /* call 0x46590 */ tick(s,UINT32_C(0x20bdd),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x20be2),32);s->ip=target;return; }
case UINT32_C(0x20be2): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20be2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20be5): { /* add esp, 4 */ tick(s,UINT32_C(0x20be5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20be8): { /* pop esi */ tick(s,UINT32_C(0x20be8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20be9): { /* pop ebx */ tick(s,UINT32_C(0x20be9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20bea): { /* ret  */ tick(s,UINT32_C(0x20bea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20beb): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x20beb),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bee): { /* jbe 0x210ea */ tick(s,UINT32_C(0x20bee),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x210ea);return;} }
case UINT32_C(0x20bf4): { /* cmp eax, 0x25 */ tick(s,UINT32_C(0x20bf4),3); uint32_t a=s->r[0],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bf7): { /* je 0x21105 */ tick(s,UINT32_C(0x20bf7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21105);return;} }
case UINT32_C(0x20bfd): { /* call 0x46590 */ tick(s,UINT32_C(0x20bfd),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x20c02),32);s->ip=target;return; }
case UINT32_C(0x20c02): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20c02),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20c05): { /* add esp, 4 */ tick(s,UINT32_C(0x20c05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20c08): { /* pop esi */ tick(s,UINT32_C(0x20c08),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20c09): { /* pop ebx */ tick(s,UINT32_C(0x20c09),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20c0a): { /* ret  */ tick(s,UINT32_C(0x20c0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20c0b): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x20c0b),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c0e): { /* jb 0x20c3d */ tick(s,UINT32_C(0x20c0e),2); if((s->flags&CF)){s->ip=UINT32_C(0x20c3d);return;} }
case UINT32_C(0x20c10): { /* jbe 0x21166 */ tick(s,UINT32_C(0x20c10),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21166);return;} }
case UINT32_C(0x20c16): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x20c16),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c19): { /* jb 0x20c2f */ tick(s,UINT32_C(0x20c19),2); if((s->flags&CF)){s->ip=UINT32_C(0x20c2f);return;} }
case UINT32_C(0x20c1b): { /* jbe 0x21068 */ tick(s,UINT32_C(0x20c1b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21068);return;} }
case UINT32_C(0x20c21): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x20c21),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c24): { /* jbe 0x2118c */ tick(s,UINT32_C(0x20c24),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2118c);return;} }
case UINT32_C(0x20c2a): { /* jmp 0x210ba */ tick(s,UINT32_C(0x20c2a),5); s->ip=UINT32_C(0x210ba);return; }
case UINT32_C(0x20c2f): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x20c2f),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c32): { /* jbe 0x21036 */ tick(s,UINT32_C(0x20c32),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21036);return;} }
case UINT32_C(0x20c38): { /* jmp 0x2104f */ tick(s,UINT32_C(0x20c38),5); s->ip=UINT32_C(0x2104f);return; }
case UINT32_C(0x20c3d): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x20c3d),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c40): { /* jb 0x20c56 */ tick(s,UINT32_C(0x20c40),2); if((s->flags&CF)){s->ip=UINT32_C(0x20c56);return;} }
case UINT32_C(0x20c42): { /* jbe 0x2114d */ tick(s,UINT32_C(0x20c42),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2114d);return;} }
case UINT32_C(0x20c48): { /* cmp eax, 0x1b */ tick(s,UINT32_C(0x20c48),3); uint32_t a=s->r[0],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c4b): { /* jbe 0x2111b */ tick(s,UINT32_C(0x20c4b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2111b);return;} }
case UINT32_C(0x20c51): { /* jmp 0x21134 */ tick(s,UINT32_C(0x20c51),5); s->ip=UINT32_C(0x21134);return; }
case UINT32_C(0x20c56): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x20c56),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c59): { /* jbe 0x210d8 */ tick(s,UINT32_C(0x20c59),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x210d8);return;} }
case UINT32_C(0x20c5f): { /* movzx eax, bx */ tick(s,UINT32_C(0x20c5f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20c62): { /* push eax */ tick(s,UINT32_C(0x20c62),1); push(s,s->r[0],32); }
case UINT32_C(0x20c63): { /* call 0x32c6c */ tick(s,UINT32_C(0x20c63),5); uint32_t target=UINT32_C(0x32c6c);push(s,UINT32_C(0x20c68),32);s->ip=target;return; }
case UINT32_C(0x20c68): { /* add esp, 4 */ tick(s,UINT32_C(0x20c68),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20c6b): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20c6b),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20c6f): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20c6f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20c72): { /* add esp, 4 */ tick(s,UINT32_C(0x20c72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20c75): { /* pop esi */ tick(s,UINT32_C(0x20c75),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20c76): { /* pop ebx */ tick(s,UINT32_C(0x20c76),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20c77): { /* ret  */ tick(s,UINT32_C(0x20c77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20c78): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x20c78),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c7b): { /* jb 0x20cdc */ tick(s,UINT32_C(0x20c7b),2); if((s->flags&CF)){s->ip=UINT32_C(0x20cdc);return;} }
case UINT32_C(0x20c7d): { /* jbe 0x211aa */ tick(s,UINT32_C(0x20c7d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x211aa);return;} }
case UINT32_C(0x20c83): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x20c83),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c86): { /* jb 0x20cb5 */ tick(s,UINT32_C(0x20c86),2); if((s->flags&CF)){s->ip=UINT32_C(0x20cb5);return;} }
case UINT32_C(0x20c88): { /* jbe 0x20fdc */ tick(s,UINT32_C(0x20c88),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20fdc);return;} }
case UINT32_C(0x20c8e): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x20c8e),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c91): { /* jb 0x20ca7 */ tick(s,UINT32_C(0x20c91),2); if((s->flags&CF)){s->ip=UINT32_C(0x20ca7);return;} }
case UINT32_C(0x20c93): { /* jbe 0x21012 */ tick(s,UINT32_C(0x20c93),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21012);return;} }
case UINT32_C(0x20c99): { /* cmp eax, 0x15 */ tick(s,UINT32_C(0x20c99),3); uint32_t a=s->r[0],b=UINT32_C(0x15),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c9c): { /* jbe 0x21024 */ tick(s,UINT32_C(0x20c9c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21024);return;} }
case UINT32_C(0x20ca2): { /* jmp 0x21081 */ tick(s,UINT32_C(0x20ca2),5); s->ip=UINT32_C(0x21081);return; }
case UINT32_C(0x20ca7): { /* cmp eax, 0x12 */ tick(s,UINT32_C(0x20ca7),3); uint32_t a=s->r[0],b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x20caa): { /* jbe 0x20fee */ tick(s,UINT32_C(0x20caa),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20fee);return;} }
case UINT32_C(0x20cb0): { /* jmp 0x21000 */ tick(s,UINT32_C(0x20cb0),5); s->ip=UINT32_C(0x21000);return; }
case UINT32_C(0x20cb5): { /* cmp eax, 0xe */ tick(s,UINT32_C(0x20cb5),3); uint32_t a=s->r[0],b=UINT32_C(0xe),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cb8): { /* jb 0x20cce */ tick(s,UINT32_C(0x20cb8),2); if((s->flags&CF)){s->ip=UINT32_C(0x20cce);return;} }
case UINT32_C(0x20cba): { /* jbe 0x20f6f */ tick(s,UINT32_C(0x20cba),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20f6f);return;} }
case UINT32_C(0x20cc0): { /* cmp eax, 0xf */ tick(s,UINT32_C(0x20cc0),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cc3): { /* jbe 0x20f88 */ tick(s,UINT32_C(0x20cc3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20f88);return;} }
case UINT32_C(0x20cc9): { /* jmp 0x20fac */ tick(s,UINT32_C(0x20cc9),5); s->ip=UINT32_C(0x20fac);return; }
case UINT32_C(0x20cce): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x20cce),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cd1): { /* jbe 0x20f3d */ tick(s,UINT32_C(0x20cd1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20f3d);return;} }
case UINT32_C(0x20cd7): { /* jmp 0x20f56 */ tick(s,UINT32_C(0x20cd7),5); s->ip=UINT32_C(0x20f56);return; }
case UINT32_C(0x20cdc): { /* cmp eax, 5 */ tick(s,UINT32_C(0x20cdc),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cdf): { /* jb 0x20d0e */ tick(s,UINT32_C(0x20cdf),2); if((s->flags&CF)){s->ip=UINT32_C(0x20d0e);return;} }
case UINT32_C(0x20ce1): { /* jbe 0x20e91 */ tick(s,UINT32_C(0x20ce1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20e91);return;} }
case UINT32_C(0x20ce7): { /* cmp eax, 8 */ tick(s,UINT32_C(0x20ce7),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cea): { /* jb 0x20d00 */ tick(s,UINT32_C(0x20cea),2); if((s->flags&CF)){s->ip=UINT32_C(0x20d00);return;} }
case UINT32_C(0x20cec): { /* jbe 0x211e1 */ tick(s,UINT32_C(0x20cec),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x211e1);return;} }
case UINT32_C(0x20cf2): { /* cmp eax, 9 */ tick(s,UINT32_C(0x20cf2),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x20cf5): { /* jbe 0x20e00 */ tick(s,UINT32_C(0x20cf5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20e00);return;} }
case UINT32_C(0x20cfb): { /* jmp 0x20f24 */ tick(s,UINT32_C(0x20cfb),5); s->ip=UINT32_C(0x20f24);return; }
case UINT32_C(0x20d00): { /* cmp eax, 6 */ tick(s,UINT32_C(0x20d00),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d03): { /* jbe 0x20eed */ tick(s,UINT32_C(0x20d03),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20eed);return;} }
case UINT32_C(0x20d09): { /* jmp 0x20f0b */ tick(s,UINT32_C(0x20d09),5); s->ip=UINT32_C(0x20f0b);return; }
case UINT32_C(0x20d0e): { /* cmp eax, 2 */ tick(s,UINT32_C(0x20d0e),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d11): { /* jb 0x20d27 */ tick(s,UINT32_C(0x20d11),2); if((s->flags&CF)){s->ip=UINT32_C(0x20d27);return;} }
case UINT32_C(0x20d13): { /* jbe 0x20df9 */ tick(s,UINT32_C(0x20d13),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20df9);return;} }
case UINT32_C(0x20d19): { /* cmp eax, 3 */ tick(s,UINT32_C(0x20d19),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d1c): { /* jbe 0x20ebe */ tick(s,UINT32_C(0x20d1c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20ebe);return;} }
case UINT32_C(0x20d22): { /* jmp 0x20e4e */ tick(s,UINT32_C(0x20d22),5); s->ip=UINT32_C(0x20e4e);return; }
case UINT32_C(0x20d27): { /* cmp eax, 1 */ tick(s,UINT32_C(0x20d27),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d2a): { /* je 0x2122e */ tick(s,UINT32_C(0x20d2a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2122e);return;} }
case UINT32_C(0x20d30): { /* call 0x46590 */ tick(s,UINT32_C(0x20d30),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x20d35),32);s->ip=target;return; }
case UINT32_C(0x20d35): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20d35),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20d38): { /* add esp, 4 */ tick(s,UINT32_C(0x20d38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d3b): { /* pop esi */ tick(s,UINT32_C(0x20d3b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20d3c): { /* pop ebx */ tick(s,UINT32_C(0x20d3c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20d3d): { /* ret  */ tick(s,UINT32_C(0x20d3d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20d3e): { /* push esi */ tick(s,UINT32_C(0x20d3e),1); push(s,s->r[6],32); }
case UINT32_C(0x20d3f): { /* call 0x35534 */ tick(s,UINT32_C(0x20d3f),5); uint32_t target=UINT32_C(0x35534);push(s,UINT32_C(0x20d44),32);s->ip=target;return; }
case UINT32_C(0x20d44): { /* add esp, 4 */ tick(s,UINT32_C(0x20d44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d47): { /* call 0x46590 */ tick(s,UINT32_C(0x20d47),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x20d4c),32);s->ip=target;return; }
case UINT32_C(0x20d4c): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x20d4c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x20d50): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20d50),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20d53): { /* add esp, 4 */ tick(s,UINT32_C(0x20d53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d56): { /* pop esi */ tick(s,UINT32_C(0x20d56),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20d57): { /* pop ebx */ tick(s,UINT32_C(0x20d57),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20d58): { /* ret  */ tick(s,UINT32_C(0x20d58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20d59): { /* push esi */ tick(s,UINT32_C(0x20d59),1); push(s,s->r[6],32); }
case UINT32_C(0x20d5a): { /* call 0x354d8 */ tick(s,UINT32_C(0x20d5a),5); uint32_t target=UINT32_C(0x354d8);push(s,UINT32_C(0x20d5f),32);s->ip=target;return; }
case UINT32_C(0x20d5f): { /* add esp, 4 */ tick(s,UINT32_C(0x20d5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d62): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x20d62),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x20d66): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20d66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20d69): { /* add esp, 4 */ tick(s,UINT32_C(0x20d69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d6c): { /* pop esi */ tick(s,UINT32_C(0x20d6c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20d6d): { /* pop ebx */ tick(s,UINT32_C(0x20d6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20d6e): { /* ret  */ tick(s,UINT32_C(0x20d6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20d6f): { /* push esi */ tick(s,UINT32_C(0x20d6f),1); push(s,s->r[6],32); }
case UINT32_C(0x20d70): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x20d70),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x20d76): { /* call 0x26898 */ tick(s,UINT32_C(0x20d76),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x20d7b),32);s->ip=target;return; }
case UINT32_C(0x20d7b): { /* add esp, 8 */ tick(s,UINT32_C(0x20d7b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d7e): { /* call 0x46590 */ tick(s,UINT32_C(0x20d7e),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x20d83),32);s->ip=target;return; }
case UINT32_C(0x20d83): { /* call 0x35090 */ tick(s,UINT32_C(0x20d83),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x20d88),32);s->ip=target;return; }
case UINT32_C(0x20d88): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20d88),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20d8c): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20d8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20d8f): { /* add esp, 4 */ tick(s,UINT32_C(0x20d8f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d92): { /* pop esi */ tick(s,UINT32_C(0x20d92),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20d93): { /* pop ebx */ tick(s,UINT32_C(0x20d93),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20d94): { /* ret  */ tick(s,UINT32_C(0x20d94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20d95): { /* push esi */ tick(s,UINT32_C(0x20d95),1); push(s,s->r[6],32); }
case UINT32_C(0x20d96): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x20d96),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x20d9c): { /* call 0x26080 */ tick(s,UINT32_C(0x20d9c),5); uint32_t target=UINT32_C(0x26080);push(s,UINT32_C(0x20da1),32);s->ip=target;return; }
case UINT32_C(0x20da1): { /* add esp, 8 */ tick(s,UINT32_C(0x20da1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20da4): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x20da4),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x20da8): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20da8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20dab): { /* add esp, 4 */ tick(s,UINT32_C(0x20dab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20dae): { /* pop esi */ tick(s,UINT32_C(0x20dae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20daf): { /* pop ebx */ tick(s,UINT32_C(0x20daf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20db0): { /* ret  */ tick(s,UINT32_C(0x20db0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20db1): { /* push esi */ tick(s,UINT32_C(0x20db1),1); push(s,s->r[6],32); }
case UINT32_C(0x20db2): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x20db2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x20db8): { /* call 0x262c0 */ tick(s,UINT32_C(0x20db8),5); uint32_t target=UINT32_C(0x262c0);push(s,UINT32_C(0x20dbd),32);s->ip=target;return; }
case UINT32_C(0x20dbd): { /* add esp, 8 */ tick(s,UINT32_C(0x20dbd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20dc0): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20dc0),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20dc4): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20dc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20dc7): { /* add esp, 4 */ tick(s,UINT32_C(0x20dc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20dca): { /* pop esi */ tick(s,UINT32_C(0x20dca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20dcb): { /* pop ebx */ tick(s,UINT32_C(0x20dcb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20dcc): { /* ret  */ tick(s,UINT32_C(0x20dcc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20dcd): { /* push esi */ tick(s,UINT32_C(0x20dcd),1); push(s,s->r[6],32); }
case UINT32_C(0x20dce): { /* call 0x2539c */ tick(s,UINT32_C(0x20dce),5); uint32_t target=UINT32_C(0x2539c);push(s,UINT32_C(0x20dd3),32);s->ip=target;return; }
case UINT32_C(0x20dd3): { /* add esp, 4 */ tick(s,UINT32_C(0x20dd3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20dd6): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20dd6),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20dda): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20dda),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ddd): { /* add esp, 4 */ tick(s,UINT32_C(0x20ddd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20de0): { /* pop esi */ tick(s,UINT32_C(0x20de0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20de1): { /* pop ebx */ tick(s,UINT32_C(0x20de1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20de2): { /* ret  */ tick(s,UINT32_C(0x20de2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20de3): { /* push esi */ tick(s,UINT32_C(0x20de3),1); push(s,s->r[6],32); }
case UINT32_C(0x20de4): { /* call 0x25424 */ tick(s,UINT32_C(0x20de4),5); uint32_t target=UINT32_C(0x25424);push(s,UINT32_C(0x20de9),32);s->ip=target;return; }
case UINT32_C(0x20de9): { /* add esp, 4 */ tick(s,UINT32_C(0x20de9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20dec): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20dec),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20df0): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20df0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20df3): { /* add esp, 4 */ tick(s,UINT32_C(0x20df3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20df6): { /* pop esi */ tick(s,UINT32_C(0x20df6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20df7): { /* pop ebx */ tick(s,UINT32_C(0x20df7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20df8): { /* ret  */ tick(s,UINT32_C(0x20df8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20df9): { /* mov byte ptr [0x67765], 1 */ tick(s,UINT32_C(0x20df9),7); wr(s,(sb(s,3)+(UINT32_C(0x67765))),UINT32_C(0x1),8); }
case UINT32_C(0x20e00): { /* movzx eax, bx */ tick(s,UINT32_C(0x20e00),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20e03): { /* push eax */ tick(s,UINT32_C(0x20e03),1); push(s,s->r[0],32); }
case UINT32_C(0x20e04): { /* call 0x35534 */ tick(s,UINT32_C(0x20e04),5); uint32_t target=UINT32_C(0x35534);push(s,UINT32_C(0x20e09),32);s->ip=target;return; }
case UINT32_C(0x20e09): { /* add esp, 4 */ tick(s,UINT32_C(0x20e09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e0c): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20e0c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20e10): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20e10),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20e13): { /* add esp, 4 */ tick(s,UINT32_C(0x20e13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e16): { /* pop esi */ tick(s,UINT32_C(0x20e16),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20e17): { /* pop ebx */ tick(s,UINT32_C(0x20e17),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20e18): { /* ret  */ tick(s,UINT32_C(0x20e18),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20e19): { /* mov byte ptr [0x67765], 1 */ tick(s,UINT32_C(0x20e19),7); wr(s,(sb(s,3)+(UINT32_C(0x67765))),UINT32_C(0x1),8); }
case UINT32_C(0x20e20): { /* push esi */ tick(s,UINT32_C(0x20e20),1); push(s,s->r[6],32); }
case UINT32_C(0x20e21): { /* call 0x35898 */ tick(s,UINT32_C(0x20e21),5); uint32_t target=UINT32_C(0x35898);push(s,UINT32_C(0x20e26),32);s->ip=target;return; }
case UINT32_C(0x20e26): { /* add esp, 4 */ tick(s,UINT32_C(0x20e26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e29): { /* mov dword ptr [0x6776c], eax */ tick(s,UINT32_C(0x20e29),5); wr(s,(sb(s,3)+(UINT32_C(0x6776c))),s->r[0],32); }
case UINT32_C(0x20e2e): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x20e2e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20e35): { /* je 0x20e41 */ tick(s,UINT32_C(0x20e35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20e41);return;} }
case UINT32_C(0x20e37): { /* push esi */ tick(s,UINT32_C(0x20e37),1); push(s,s->r[6],32); }
case UINT32_C(0x20e38): { /* push eax */ tick(s,UINT32_C(0x20e38),1); push(s,s->r[0],32); }
case UINT32_C(0x20e39): { /* call 0x47988 */ tick(s,UINT32_C(0x20e39),5); uint32_t target=UINT32_C(0x47988);push(s,UINT32_C(0x20e3e),32);s->ip=target;return; }
case UINT32_C(0x20e3e): { /* add esp, 8 */ tick(s,UINT32_C(0x20e3e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e41): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20e41),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20e45): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20e45),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20e48): { /* add esp, 4 */ tick(s,UINT32_C(0x20e48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e4b): { /* pop esi */ tick(s,UINT32_C(0x20e4b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20e4c): { /* pop ebx */ tick(s,UINT32_C(0x20e4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20e4d): { /* ret  */ tick(s,UINT32_C(0x20e4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20e4e): { /* push dword ptr [0x6776c] */ tick(s,UINT32_C(0x20e4e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6776c))),32),32); }
case UINT32_C(0x20e54): { /* call 0x12d68 */ tick(s,UINT32_C(0x20e54),5); uint32_t target=UINT32_C(0x12d68);push(s,UINT32_C(0x20e59),32);s->ip=target;return; }
case UINT32_C(0x20e59): { /* add esp, 4 */ tick(s,UINT32_C(0x20e59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e5c): { /* movzx eax, bx */ tick(s,UINT32_C(0x20e5c),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20e5f): { /* push eax */ tick(s,UINT32_C(0x20e5f),1); push(s,s->r[0],32); }
case UINT32_C(0x20e60): { /* push dword ptr [0x6776c] */ tick(s,UINT32_C(0x20e60),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6776c))),32),32); }
case UINT32_C(0x20e66): { /* call 0x320ac */ tick(s,UINT32_C(0x20e66),5); uint32_t target=UINT32_C(0x320ac);push(s,UINT32_C(0x20e6b),32);s->ip=target;return; }
case UINT32_C(0x20e6b): { /* add esp, 8 */ tick(s,UINT32_C(0x20e6b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e6e): { /* mov dword ptr [0x67768], 1 */ tick(s,UINT32_C(0x20e6e),10); wr(s,(sb(s,3)+(UINT32_C(0x67768))),UINT32_C(0x1),32); }
case UINT32_C(0x20e78): { /* movzx eax, bx */ tick(s,UINT32_C(0x20e78),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20e7b): { /* push eax */ tick(s,UINT32_C(0x20e7b),1); push(s,s->r[0],32); }
case UINT32_C(0x20e7c): { /* call 0x3217c */ tick(s,UINT32_C(0x20e7c),5); uint32_t target=UINT32_C(0x3217c);push(s,UINT32_C(0x20e81),32);s->ip=target;return; }
case UINT32_C(0x20e81): { /* add esp, 4 */ tick(s,UINT32_C(0x20e81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e84): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20e84),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20e88): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20e88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20e8b): { /* add esp, 4 */ tick(s,UINT32_C(0x20e8b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20e8e): { /* pop esi */ tick(s,UINT32_C(0x20e8e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20e8f): { /* pop ebx */ tick(s,UINT32_C(0x20e8f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20e90): { /* ret  */ tick(s,UINT32_C(0x20e90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20e91): { /* inc dword ptr [0x67768] */ tick(s,UINT32_C(0x20e91),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x67768))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x67768))),v,32); }
case UINT32_C(0x20e97): { /* push dword ptr [0x67768] */ tick(s,UINT32_C(0x20e97),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x67768))),32),32); }
case UINT32_C(0x20e9d): { /* call 0x12ab0 */ tick(s,UINT32_C(0x20e9d),5); uint32_t target=UINT32_C(0x12ab0);push(s,UINT32_C(0x20ea2),32);s->ip=target;return; }
case UINT32_C(0x20ea2): { /* add esp, 4 */ tick(s,UINT32_C(0x20ea2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ea5): { /* movzx eax, bx */ tick(s,UINT32_C(0x20ea5),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20ea8): { /* push eax */ tick(s,UINT32_C(0x20ea8),1); push(s,s->r[0],32); }
case UINT32_C(0x20ea9): { /* call 0x3217c */ tick(s,UINT32_C(0x20ea9),5); uint32_t target=UINT32_C(0x3217c);push(s,UINT32_C(0x20eae),32);s->ip=target;return; }
case UINT32_C(0x20eae): { /* add esp, 4 */ tick(s,UINT32_C(0x20eae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20eb1): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20eb1),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20eb5): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20eb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20eb8): { /* add esp, 4 */ tick(s,UINT32_C(0x20eb8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ebb): { /* pop esi */ tick(s,UINT32_C(0x20ebb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20ebc): { /* pop ebx */ tick(s,UINT32_C(0x20ebc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20ebd): { /* ret  */ tick(s,UINT32_C(0x20ebd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20ebe): { /* movzx eax, bx */ tick(s,UINT32_C(0x20ebe),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20ec1): { /* push eax */ tick(s,UINT32_C(0x20ec1),1); push(s,s->r[0],32); }
case UINT32_C(0x20ec2): { /* call 0x35a20 */ tick(s,UINT32_C(0x20ec2),5); uint32_t target=UINT32_C(0x35a20);push(s,UINT32_C(0x20ec7),32);s->ip=target;return; }
case UINT32_C(0x20ec7): { /* add esp, 4 */ tick(s,UINT32_C(0x20ec7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20eca): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x20eca),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x20ece): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20ece),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ed1): { /* add esp, 4 */ tick(s,UINT32_C(0x20ed1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ed4): { /* pop esi */ tick(s,UINT32_C(0x20ed4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20ed5): { /* pop ebx */ tick(s,UINT32_C(0x20ed5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20ed6): { /* ret  */ tick(s,UINT32_C(0x20ed6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20ed7): { /* push esi */ tick(s,UINT32_C(0x20ed7),1); push(s,s->r[6],32); }
case UINT32_C(0x20ed8): { /* call 0x359b0 */ tick(s,UINT32_C(0x20ed8),5); uint32_t target=UINT32_C(0x359b0);push(s,UINT32_C(0x20edd),32);s->ip=target;return; }
case UINT32_C(0x20edd): { /* add esp, 4 */ tick(s,UINT32_C(0x20edd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ee0): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x20ee0),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x20ee4): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20ee4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ee7): { /* add esp, 4 */ tick(s,UINT32_C(0x20ee7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20eea): { /* pop esi */ tick(s,UINT32_C(0x20eea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20eeb): { /* pop ebx */ tick(s,UINT32_C(0x20eeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20eec): { /* ret  */ tick(s,UINT32_C(0x20eec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20eed): { /* movzx eax, bx */ tick(s,UINT32_C(0x20eed),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20ef0): { /* push eax */ tick(s,UINT32_C(0x20ef0),1); push(s,s->r[0],32); }
case UINT32_C(0x20ef1): { /* call 0x321c8 */ tick(s,UINT32_C(0x20ef1),5); uint32_t target=UINT32_C(0x321c8);push(s,UINT32_C(0x20ef6),32);s->ip=target;return; }
case UINT32_C(0x20ef6): { /* add esp, 4 */ tick(s,UINT32_C(0x20ef6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ef9): { /* call 0x12ae0 */ tick(s,UINT32_C(0x20ef9),5); uint32_t target=UINT32_C(0x12ae0);push(s,UINT32_C(0x20efe),32);s->ip=target;return; }
case UINT32_C(0x20efe): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20efe),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20f02): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f02),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f05): { /* add esp, 4 */ tick(s,UINT32_C(0x20f05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f08): { /* pop esi */ tick(s,UINT32_C(0x20f08),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f09): { /* pop ebx */ tick(s,UINT32_C(0x20f09),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f0a): { /* ret  */ tick(s,UINT32_C(0x20f0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f0b): { /* cmp byte ptr [0x67764], 0 */ tick(s,UINT32_C(0x20f0b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67764))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20f12): { /* sete al */ tick(s,UINT32_C(0x20f12),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f15): { /* movzx eax, al */ tick(s,UINT32_C(0x20f15),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x20f18): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x20f18),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20f1b): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f1b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f1e): { /* add esp, 4 */ tick(s,UINT32_C(0x20f1e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f21): { /* pop esi */ tick(s,UINT32_C(0x20f21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f22): { /* pop ebx */ tick(s,UINT32_C(0x20f22),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f23): { /* ret  */ tick(s,UINT32_C(0x20f23),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f24): { /* movzx eax, bx */ tick(s,UINT32_C(0x20f24),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20f27): { /* push eax */ tick(s,UINT32_C(0x20f27),1); push(s,s->r[0],32); }
case UINT32_C(0x20f28): { /* call 0x321f4 */ tick(s,UINT32_C(0x20f28),5); uint32_t target=UINT32_C(0x321f4);push(s,UINT32_C(0x20f2d),32);s->ip=target;return; }
case UINT32_C(0x20f2d): { /* add esp, 4 */ tick(s,UINT32_C(0x20f2d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f30): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20f30),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20f34): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f34),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f37): { /* add esp, 4 */ tick(s,UINT32_C(0x20f37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f3a): { /* pop esi */ tick(s,UINT32_C(0x20f3a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f3b): { /* pop ebx */ tick(s,UINT32_C(0x20f3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f3c): { /* ret  */ tick(s,UINT32_C(0x20f3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f3d): { /* movzx eax, bx */ tick(s,UINT32_C(0x20f3d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20f40): { /* push eax */ tick(s,UINT32_C(0x20f40),1); push(s,s->r[0],32); }
case UINT32_C(0x20f41): { /* call 0x322e0 */ tick(s,UINT32_C(0x20f41),5); uint32_t target=UINT32_C(0x322e0);push(s,UINT32_C(0x20f46),32);s->ip=target;return; }
case UINT32_C(0x20f46): { /* add esp, 4 */ tick(s,UINT32_C(0x20f46),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f49): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20f49),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20f4d): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f50): { /* add esp, 4 */ tick(s,UINT32_C(0x20f50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f53): { /* pop esi */ tick(s,UINT32_C(0x20f53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f54): { /* pop ebx */ tick(s,UINT32_C(0x20f54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f55): { /* ret  */ tick(s,UINT32_C(0x20f55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f56): { /* movzx eax, bx */ tick(s,UINT32_C(0x20f56),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20f59): { /* push eax */ tick(s,UINT32_C(0x20f59),1); push(s,s->r[0],32); }
case UINT32_C(0x20f5a): { /* call 0x32398 */ tick(s,UINT32_C(0x20f5a),5); uint32_t target=UINT32_C(0x32398);push(s,UINT32_C(0x20f5f),32);s->ip=target;return; }
case UINT32_C(0x20f5f): { /* add esp, 4 */ tick(s,UINT32_C(0x20f5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f62): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20f62),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20f66): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f69): { /* add esp, 4 */ tick(s,UINT32_C(0x20f69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f6c): { /* pop esi */ tick(s,UINT32_C(0x20f6c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f6d): { /* pop ebx */ tick(s,UINT32_C(0x20f6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f6e): { /* ret  */ tick(s,UINT32_C(0x20f6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f6f): { /* movzx eax, bx */ tick(s,UINT32_C(0x20f6f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20f72): { /* push eax */ tick(s,UINT32_C(0x20f72),1); push(s,s->r[0],32); }
case UINT32_C(0x20f73): { /* call 0x323e0 */ tick(s,UINT32_C(0x20f73),5); uint32_t target=UINT32_C(0x323e0);push(s,UINT32_C(0x20f78),32);s->ip=target;return; }
case UINT32_C(0x20f78): { /* add esp, 4 */ tick(s,UINT32_C(0x20f78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f7b): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20f7b),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20f7f): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20f7f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f82): { /* add esp, 4 */ tick(s,UINT32_C(0x20f82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f85): { /* pop esi */ tick(s,UINT32_C(0x20f85),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20f86): { /* pop ebx */ tick(s,UINT32_C(0x20f86),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20f87): { /* ret  */ tick(s,UINT32_C(0x20f87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20f88): { /* movzx eax, bx */ tick(s,UINT32_C(0x20f88),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20f8b): { /* push eax */ tick(s,UINT32_C(0x20f8b),1); push(s,s->r[0],32); }
case UINT32_C(0x20f8c): { /* push dword ptr [0x6776c] */ tick(s,UINT32_C(0x20f8c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6776c))),32),32); }
case UINT32_C(0x20f92): { /* call 0x3242c */ tick(s,UINT32_C(0x20f92),5); uint32_t target=UINT32_C(0x3242c);push(s,UINT32_C(0x20f97),32);s->ip=target;return; }
case UINT32_C(0x20f97): { /* add esp, 8 */ tick(s,UINT32_C(0x20f97),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20f9a): { /* call 0x35090 */ tick(s,UINT32_C(0x20f9a),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x20f9f),32);s->ip=target;return; }
case UINT32_C(0x20f9f): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20f9f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20fa3): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20fa3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20fa6): { /* add esp, 4 */ tick(s,UINT32_C(0x20fa6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20fa9): { /* pop esi */ tick(s,UINT32_C(0x20fa9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20faa): { /* pop ebx */ tick(s,UINT32_C(0x20faa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20fab): { /* ret  */ tick(s,UINT32_C(0x20fab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20fac): { /* call 0x32558 */ tick(s,UINT32_C(0x20fac),5); uint32_t target=UINT32_C(0x32558);push(s,UINT32_C(0x20fb1),32);s->ip=target;return; }
case UINT32_C(0x20fb1): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20fb1),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20fb5): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20fb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20fb8): { /* add esp, 4 */ tick(s,UINT32_C(0x20fb8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20fbb): { /* pop esi */ tick(s,UINT32_C(0x20fbb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20fbc): { /* pop ebx */ tick(s,UINT32_C(0x20fbc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20fbd): { /* ret  */ tick(s,UINT32_C(0x20fbd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20fbe): { /* movzx eax, bx */ tick(s,UINT32_C(0x20fbe),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x20fc1): { /* push eax */ tick(s,UINT32_C(0x20fc1),1); push(s,s->r[0],32); }
case UINT32_C(0x20fc2): { /* call 0x3255c */ tick(s,UINT32_C(0x20fc2),5); uint32_t target=UINT32_C(0x3255c);push(s,UINT32_C(0x20fc7),32);s->ip=target;return; }
case UINT32_C(0x20fc7): { /* add esp, 4 */ tick(s,UINT32_C(0x20fc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20fca): { /* call 0x35090 */ tick(s,UINT32_C(0x20fca),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x20fcf),32);s->ip=target;return; }
case UINT32_C(0x20fcf): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20fcf),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20fd3): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20fd3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20fd6): { /* add esp, 4 */ tick(s,UINT32_C(0x20fd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20fd9): { /* pop esi */ tick(s,UINT32_C(0x20fd9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20fda): { /* pop ebx */ tick(s,UINT32_C(0x20fda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20fdb): { /* ret  */ tick(s,UINT32_C(0x20fdb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20fdc): { /* call 0x325e8 */ tick(s,UINT32_C(0x20fdc),5); uint32_t target=UINT32_C(0x325e8);push(s,UINT32_C(0x20fe1),32);s->ip=target;return; }
case UINT32_C(0x20fe1): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20fe1),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20fe5): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20fe5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20fe8): { /* add esp, 4 */ tick(s,UINT32_C(0x20fe8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20feb): { /* pop esi */ tick(s,UINT32_C(0x20feb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20fec): { /* pop ebx */ tick(s,UINT32_C(0x20fec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20fed): { /* ret  */ tick(s,UINT32_C(0x20fed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20fee): { /* call 0x3263c */ tick(s,UINT32_C(0x20fee),5); uint32_t target=UINT32_C(0x3263c);push(s,UINT32_C(0x20ff3),32);s->ip=target;return; }
case UINT32_C(0x20ff3): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x20ff3),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x20ff7): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x20ff7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ffa): { /* add esp, 4 */ tick(s,UINT32_C(0x20ffa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20ffd): { /* pop esi */ tick(s,UINT32_C(0x20ffd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20ffe): { /* pop ebx */ tick(s,UINT32_C(0x20ffe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20fff): { /* ret  */ tick(s,UINT32_C(0x20fff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
