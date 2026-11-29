static void page_45(CPU *s) { switch(s->ip) {
case UINT32_C(0x45001): { /* cmp byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x45001),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45008): { /* je 0x45019 */ tick(s,UINT32_C(0x45008),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45019);return;} }
case UINT32_C(0x4500a): { /* push 1 */ tick(s,UINT32_C(0x4500a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4500c): { /* push 0x65234 */ tick(s,UINT32_C(0x4500c),5); push(s,UINT32_C(0x65234),32); }
case UINT32_C(0x45011): { /* call 0x44b18 */ tick(s,UINT32_C(0x45011),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45016),32);s->ip=target;return; }
case UINT32_C(0x45016): { /* add esp, 8 */ tick(s,UINT32_C(0x45016),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45019): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x45019),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4501e): { /* dec al */ tick(s,UINT32_C(0x4501e),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45020): { /* cmp al, 0x36 */ tick(s,UINT32_C(0x45020),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x45022): { /* ja 0x45226 */ tick(s,UINT32_C(0x45022),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x45226);return;} }
case UINT32_C(0x45028): { /* movzx eax, al */ tick(s,UINT32_C(0x45028),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4502b): { /* jmp dword ptr cs:[eax*4 + 0x44eac] */ tick(s,UINT32_C(0x4502b),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x44eac) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x45033): { /* push 0x6524c */ tick(s,UINT32_C(0x45033),5); push(s,UINT32_C(0x6524c),32); }
case UINT32_C(0x45038): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45038),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4503d): { /* push 0x65254 */ tick(s,UINT32_C(0x4503d),5); push(s,UINT32_C(0x65254),32); }
case UINT32_C(0x45042): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45042),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45047): { /* push 0x6525c */ tick(s,UINT32_C(0x45047),5); push(s,UINT32_C(0x6525c),32); }
case UINT32_C(0x4504c): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4504c),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45051): { /* push 0x65264 */ tick(s,UINT32_C(0x45051),5); push(s,UINT32_C(0x65264),32); }
case UINT32_C(0x45056): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45056),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4505b): { /* mov eax, 0x65268 */ tick(s,UINT32_C(0x4505b),5); s->r[0]=(UINT32_C(0x65268)); }
case UINT32_C(0x45060): { /* push eax */ tick(s,UINT32_C(0x45060),1); push(s,s->r[0],32); }
case UINT32_C(0x45061): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45061),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45066): { /* mov eax, 0x65270 */ tick(s,UINT32_C(0x45066),5); s->r[0]=(UINT32_C(0x65270)); }
case UINT32_C(0x4506b): { /* push eax */ tick(s,UINT32_C(0x4506b),1); push(s,s->r[0],32); }
case UINT32_C(0x4506c): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4506c),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45071): { /* mov eax, 0x65278 */ tick(s,UINT32_C(0x45071),5); s->r[0]=(UINT32_C(0x65278)); }
case UINT32_C(0x45076): { /* push eax */ tick(s,UINT32_C(0x45076),1); push(s,s->r[0],32); }
case UINT32_C(0x45077): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45077),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4507c): { /* mov eax, 0x65280 */ tick(s,UINT32_C(0x4507c),5); s->r[0]=(UINT32_C(0x65280)); }
case UINT32_C(0x45081): { /* push eax */ tick(s,UINT32_C(0x45081),1); push(s,s->r[0],32); }
case UINT32_C(0x45082): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45082),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45087): { /* mov eax, 0x65288 */ tick(s,UINT32_C(0x45087),5); s->r[0]=(UINT32_C(0x65288)); }
case UINT32_C(0x4508c): { /* push eax */ tick(s,UINT32_C(0x4508c),1); push(s,s->r[0],32); }
case UINT32_C(0x4508d): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4508d),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45092): { /* mov eax, 0x65290 */ tick(s,UINT32_C(0x45092),5); s->r[0]=(UINT32_C(0x65290)); }
case UINT32_C(0x45097): { /* push eax */ tick(s,UINT32_C(0x45097),1); push(s,s->r[0],32); }
case UINT32_C(0x45098): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45098),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4509d): { /* mov eax, 0x65298 */ tick(s,UINT32_C(0x4509d),5); s->r[0]=(UINT32_C(0x65298)); }
case UINT32_C(0x450a2): { /* push eax */ tick(s,UINT32_C(0x450a2),1); push(s,s->r[0],32); }
case UINT32_C(0x450a3): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450a3),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450a8): { /* mov eax, 0x652a0 */ tick(s,UINT32_C(0x450a8),5); s->r[0]=(UINT32_C(0x652a0)); }
case UINT32_C(0x450ad): { /* push eax */ tick(s,UINT32_C(0x450ad),1); push(s,s->r[0],32); }
case UINT32_C(0x450ae): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450ae),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450b3): { /* mov eax, 0x652a8 */ tick(s,UINT32_C(0x450b3),5); s->r[0]=(UINT32_C(0x652a8)); }
case UINT32_C(0x450b8): { /* push eax */ tick(s,UINT32_C(0x450b8),1); push(s,s->r[0],32); }
case UINT32_C(0x450b9): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450b9),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450be): { /* mov eax, 0x652b0 */ tick(s,UINT32_C(0x450be),5); s->r[0]=(UINT32_C(0x652b0)); }
case UINT32_C(0x450c3): { /* push eax */ tick(s,UINT32_C(0x450c3),1); push(s,s->r[0],32); }
case UINT32_C(0x450c4): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450c4),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450c9): { /* mov eax, 0x652b8 */ tick(s,UINT32_C(0x450c9),5); s->r[0]=(UINT32_C(0x652b8)); }
case UINT32_C(0x450ce): { /* push eax */ tick(s,UINT32_C(0x450ce),1); push(s,s->r[0],32); }
case UINT32_C(0x450cf): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450cf),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450d4): { /* mov eax, 0x652c0 */ tick(s,UINT32_C(0x450d4),5); s->r[0]=(UINT32_C(0x652c0)); }
case UINT32_C(0x450d9): { /* push eax */ tick(s,UINT32_C(0x450d9),1); push(s,s->r[0],32); }
case UINT32_C(0x450da): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450da),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450df): { /* mov eax, 0x652c8 */ tick(s,UINT32_C(0x450df),5); s->r[0]=(UINT32_C(0x652c8)); }
case UINT32_C(0x450e4): { /* push eax */ tick(s,UINT32_C(0x450e4),1); push(s,s->r[0],32); }
case UINT32_C(0x450e5): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450e5),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450ea): { /* mov eax, 0x652d0 */ tick(s,UINT32_C(0x450ea),5); s->r[0]=(UINT32_C(0x652d0)); }
case UINT32_C(0x450ef): { /* push eax */ tick(s,UINT32_C(0x450ef),1); push(s,s->r[0],32); }
case UINT32_C(0x450f0): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450f0),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x450f5): { /* mov eax, 0x652d8 */ tick(s,UINT32_C(0x450f5),5); s->r[0]=(UINT32_C(0x652d8)); }
case UINT32_C(0x450fa): { /* push eax */ tick(s,UINT32_C(0x450fa),1); push(s,s->r[0],32); }
case UINT32_C(0x450fb): { /* jmp 0x4521e */ tick(s,UINT32_C(0x450fb),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45100): { /* mov eax, 0x652e0 */ tick(s,UINT32_C(0x45100),5); s->r[0]=(UINT32_C(0x652e0)); }
case UINT32_C(0x45105): { /* push eax */ tick(s,UINT32_C(0x45105),1); push(s,s->r[0],32); }
case UINT32_C(0x45106): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45106),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4510b): { /* mov eax, 0x652e8 */ tick(s,UINT32_C(0x4510b),5); s->r[0]=(UINT32_C(0x652e8)); }
case UINT32_C(0x45110): { /* push eax */ tick(s,UINT32_C(0x45110),1); push(s,s->r[0],32); }
case UINT32_C(0x45111): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45111),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45116): { /* mov eax, 0x652f0 */ tick(s,UINT32_C(0x45116),5); s->r[0]=(UINT32_C(0x652f0)); }
case UINT32_C(0x4511b): { /* push eax */ tick(s,UINT32_C(0x4511b),1); push(s,s->r[0],32); }
case UINT32_C(0x4511c): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4511c),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45121): { /* mov eax, 0x652f8 */ tick(s,UINT32_C(0x45121),5); s->r[0]=(UINT32_C(0x652f8)); }
case UINT32_C(0x45126): { /* push eax */ tick(s,UINT32_C(0x45126),1); push(s,s->r[0],32); }
case UINT32_C(0x45127): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45127),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4512c): { /* push 0x65300 */ tick(s,UINT32_C(0x4512c),5); push(s,UINT32_C(0x65300),32); }
case UINT32_C(0x45131): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45131),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45136): { /* push 0x65308 */ tick(s,UINT32_C(0x45136),5); push(s,UINT32_C(0x65308),32); }
case UINT32_C(0x4513b): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4513b),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45140): { /* push 0x65310 */ tick(s,UINT32_C(0x45140),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x45145): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45145),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4514a): { /* push 0x65318 */ tick(s,UINT32_C(0x4514a),5); push(s,UINT32_C(0x65318),32); }
case UINT32_C(0x4514f): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4514f),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45154): { /* push 0x65320 */ tick(s,UINT32_C(0x45154),5); push(s,UINT32_C(0x65320),32); }
case UINT32_C(0x45159): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45159),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4515e): { /* push 0x65328 */ tick(s,UINT32_C(0x4515e),5); push(s,UINT32_C(0x65328),32); }
case UINT32_C(0x45163): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45163),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45168): { /* push 0x6532c */ tick(s,UINT32_C(0x45168),5); push(s,UINT32_C(0x6532c),32); }
case UINT32_C(0x4516d): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4516d),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45172): { /* push 0x65330 */ tick(s,UINT32_C(0x45172),5); push(s,UINT32_C(0x65330),32); }
case UINT32_C(0x45177): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45177),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4517c): { /* push 0x65334 */ tick(s,UINT32_C(0x4517c),5); push(s,UINT32_C(0x65334),32); }
case UINT32_C(0x45181): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45181),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45186): { /* mov eax, 0x6533c */ tick(s,UINT32_C(0x45186),5); s->r[0]=(UINT32_C(0x6533c)); }
case UINT32_C(0x4518b): { /* push eax */ tick(s,UINT32_C(0x4518b),1); push(s,s->r[0],32); }
case UINT32_C(0x4518c): { /* jmp 0x4521e */ tick(s,UINT32_C(0x4518c),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45191): { /* push 0x65344 */ tick(s,UINT32_C(0x45191),5); push(s,UINT32_C(0x65344),32); }
case UINT32_C(0x45196): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45196),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4519b): { /* push 0x65348 */ tick(s,UINT32_C(0x4519b),5); push(s,UINT32_C(0x65348),32); }
case UINT32_C(0x451a0): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451a0),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451a5): { /* push 0x65350 */ tick(s,UINT32_C(0x451a5),5); push(s,UINT32_C(0x65350),32); }
case UINT32_C(0x451aa): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451aa),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451af): { /* push 0x65358 */ tick(s,UINT32_C(0x451af),5); push(s,UINT32_C(0x65358),32); }
case UINT32_C(0x451b4): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451b4),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451b9): { /* push 0x65360 */ tick(s,UINT32_C(0x451b9),5); push(s,UINT32_C(0x65360),32); }
case UINT32_C(0x451be): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451be),5); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451c3): { /* push 0x65368 */ tick(s,UINT32_C(0x451c3),5); push(s,UINT32_C(0x65368),32); }
case UINT32_C(0x451c8): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451c8),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451ca): { /* push 0x65370 */ tick(s,UINT32_C(0x451ca),5); push(s,UINT32_C(0x65370),32); }
case UINT32_C(0x451cf): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451cf),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451d1): { /* push 0x6537c */ tick(s,UINT32_C(0x451d1),5); push(s,UINT32_C(0x6537c),32); }
case UINT32_C(0x451d6): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451d6),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451d8): { /* push 0x65388 */ tick(s,UINT32_C(0x451d8),5); push(s,UINT32_C(0x65388),32); }
case UINT32_C(0x451dd): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451dd),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451df): { /* mov eax, 0x65394 */ tick(s,UINT32_C(0x451df),5); s->r[0]=(UINT32_C(0x65394)); }
case UINT32_C(0x451e4): { /* push eax */ tick(s,UINT32_C(0x451e4),1); push(s,s->r[0],32); }
case UINT32_C(0x451e5): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451e5),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451e7): { /* mov eax, 0x6539c */ tick(s,UINT32_C(0x451e7),5); s->r[0]=(UINT32_C(0x6539c)); }
case UINT32_C(0x451ec): { /* push eax */ tick(s,UINT32_C(0x451ec),1); push(s,s->r[0],32); }
case UINT32_C(0x451ed): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451ed),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451ef): { /* push 0x653a4 */ tick(s,UINT32_C(0x451ef),5); push(s,UINT32_C(0x653a4),32); }
case UINT32_C(0x451f4): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451f4),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451f6): { /* push 0x653ac */ tick(s,UINT32_C(0x451f6),5); push(s,UINT32_C(0x653ac),32); }
case UINT32_C(0x451fb): { /* jmp 0x4521e */ tick(s,UINT32_C(0x451fb),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x451fd): { /* push 0x653b4 */ tick(s,UINT32_C(0x451fd),5); push(s,UINT32_C(0x653b4),32); }
case UINT32_C(0x45202): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45202),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45204): { /* push 0x653bc */ tick(s,UINT32_C(0x45204),5); push(s,UINT32_C(0x653bc),32); }
case UINT32_C(0x45209): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45209),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x4520b): { /* push 0x653c4 */ tick(s,UINT32_C(0x4520b),5); push(s,UINT32_C(0x653c4),32); }
case UINT32_C(0x45210): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45210),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45212): { /* push 0x653cc */ tick(s,UINT32_C(0x45212),5); push(s,UINT32_C(0x653cc),32); }
case UINT32_C(0x45217): { /* jmp 0x4521e */ tick(s,UINT32_C(0x45217),2); s->ip=UINT32_C(0x4521e);return; }
case UINT32_C(0x45219): { /* push 0x653d4 */ tick(s,UINT32_C(0x45219),5); push(s,UINT32_C(0x653d4),32); }
case UINT32_C(0x4521e): { /* call 0x4495c */ tick(s,UINT32_C(0x4521e),5); uint32_t target=UINT32_C(0x4495c);push(s,UINT32_C(0x45223),32);s->ip=target;return; }
case UINT32_C(0x45223): { /* add esp, 4 */ tick(s,UINT32_C(0x45223),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45226): { /* movsx eax, byte ptr [0x66d83] */ tick(s,UINT32_C(0x45226),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),8)); }
case UINT32_C(0x4522d): { /* push eax */ tick(s,UINT32_C(0x4522d),1); push(s,s->r[0],32); }
case UINT32_C(0x4522e): { /* push 0x653e0 */ tick(s,UINT32_C(0x4522e),5); push(s,UINT32_C(0x653e0),32); }
case UINT32_C(0x45233): { /* movsx eax, byte ptr [0x66d85] */ tick(s,UINT32_C(0x45233),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),8)); }
case UINT32_C(0x4523a): { /* push eax */ tick(s,UINT32_C(0x4523a),1); push(s,s->r[0],32); }
case UINT32_C(0x4523b): { /* push 0x653f0 */ tick(s,UINT32_C(0x4523b),5); push(s,UINT32_C(0x653f0),32); }
case UINT32_C(0x45240): { /* call 0x44b58 */ tick(s,UINT32_C(0x45240),5); uint32_t target=UINT32_C(0x44b58);push(s,UINT32_C(0x45245),32);s->ip=target;return; }
case UINT32_C(0x45245): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45245),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45248): { /* movsx eax, byte ptr [0x66e90] */ tick(s,UINT32_C(0x45248),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e90))),8),8)); }
case UINT32_C(0x4524f): { /* push eax */ tick(s,UINT32_C(0x4524f),1); push(s,s->r[0],32); }
case UINT32_C(0x45250): { /* push 0x653f8 */ tick(s,UINT32_C(0x45250),5); push(s,UINT32_C(0x653f8),32); }
case UINT32_C(0x45255): { /* movsx eax, byte ptr [0x66d84] */ tick(s,UINT32_C(0x45255),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d84))),8),8)); }
case UINT32_C(0x4525c): { /* push eax */ tick(s,UINT32_C(0x4525c),1); push(s,s->r[0],32); }
case UINT32_C(0x4525d): { /* push 0x65400 */ tick(s,UINT32_C(0x4525d),5); push(s,UINT32_C(0x65400),32); }
case UINT32_C(0x45262): { /* call 0x44b58 */ tick(s,UINT32_C(0x45262),5); uint32_t target=UINT32_C(0x44b58);push(s,UINT32_C(0x45267),32);s->ip=target;return; }
case UINT32_C(0x45267): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45267),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4526a): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x4526a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45271): { /* je 0x4527d */ tick(s,UINT32_C(0x45271),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4527d);return;} }
case UINT32_C(0x45273): { /* mov eax, dword ptr [0x66d5d] */ tick(s,UINT32_C(0x45273),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32)); }
case UINT32_C(0x45278): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x45278),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4527b): { /* jne 0x45282 */ tick(s,UINT32_C(0x4527b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45282);return;} }
case UINT32_C(0x4527d): { /* mov eax, 0x6540c */ tick(s,UINT32_C(0x4527d),5); s->r[0]=(UINT32_C(0x6540c)); }
case UINT32_C(0x45282): { /* push eax */ tick(s,UINT32_C(0x45282),1); push(s,s->r[0],32); }
case UINT32_C(0x45283): { /* push 0x65414 */ tick(s,UINT32_C(0x45283),5); push(s,UINT32_C(0x65414),32); }
case UINT32_C(0x45288): { /* call 0x449d8 */ tick(s,UINT32_C(0x45288),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4528d),32);s->ip=target;return; }
case UINT32_C(0x4528d): { /* add esp, 8 */ tick(s,UINT32_C(0x4528d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45290): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45290),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x4529a): { /* cmp dword ptr [0x66d8d], 0 */ tick(s,UINT32_C(0x4529a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x452a1): { /* je 0x452b5 */ tick(s,UINT32_C(0x452a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x452b5);return;} }
case UINT32_C(0x452a3): { /* push dword ptr [0x66d8d] */ tick(s,UINT32_C(0x452a3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d8d))),32),32); }
case UINT32_C(0x452a9): { /* push 0x6541c */ tick(s,UINT32_C(0x452a9),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x452ae): { /* call 0x44a38 */ tick(s,UINT32_C(0x452ae),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x452b3),32);s->ip=target;return; }
case UINT32_C(0x452b3): { /* jmp 0x452c4 */ tick(s,UINT32_C(0x452b3),2); s->ip=UINT32_C(0x452c4);return; }
case UINT32_C(0x452b5): { /* push 0x65428 */ tick(s,UINT32_C(0x452b5),5); push(s,UINT32_C(0x65428),32); }
case UINT32_C(0x452ba): { /* push 0x6541c */ tick(s,UINT32_C(0x452ba),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x452bf): { /* call 0x449d8 */ tick(s,UINT32_C(0x452bf),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x452c4),32);s->ip=target;return; }
case UINT32_C(0x452c4): { /* add esp, 8 */ tick(s,UINT32_C(0x452c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x452c7): { /* movsx eax, byte ptr [0x66d8c] */ tick(s,UINT32_C(0x452c7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d8c))),8),8)); }
case UINT32_C(0x452ce): { /* push eax */ tick(s,UINT32_C(0x452ce),1); push(s,s->r[0],32); }
case UINT32_C(0x452cf): { /* push 0x65440 */ tick(s,UINT32_C(0x452cf),5); push(s,UINT32_C(0x65440),32); }
case UINT32_C(0x452d4): { /* call 0x44be0 */ tick(s,UINT32_C(0x452d4),5); uint32_t target=UINT32_C(0x44be0);push(s,UINT32_C(0x452d9),32);s->ip=target;return; }
case UINT32_C(0x452d9): { /* add esp, 8 */ tick(s,UINT32_C(0x452d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x452dc): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x452dc),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x452e6): { /* cmp byte ptr [0x66e87], 0 */ tick(s,UINT32_C(0x452e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e87))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x452ed): { /* je 0x4540b */ tick(s,UINT32_C(0x452ed),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4540b);return;} }
case UINT32_C(0x452f3): { /* cmp dword ptr [0x66d6d], 0 */ tick(s,UINT32_C(0x452f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d6d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x452fa): { /* je 0x45303 */ tick(s,UINT32_C(0x452fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45303);return;} }
case UINT32_C(0x452fc): { /* mov eax, dword ptr [0x66d6d] */ tick(s,UINT32_C(0x452fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d6d))),32)); }
case UINT32_C(0x45301): { /* jmp 0x45308 */ tick(s,UINT32_C(0x45301),2); s->ip=UINT32_C(0x45308);return; }
case UINT32_C(0x45303): { /* mov eax, 0x6540c */ tick(s,UINT32_C(0x45303),5); s->r[0]=(UINT32_C(0x6540c)); }
case UINT32_C(0x45308): { /* push eax */ tick(s,UINT32_C(0x45308),1); push(s,s->r[0],32); }
case UINT32_C(0x45309): { /* push 0x6544c */ tick(s,UINT32_C(0x45309),5); push(s,UINT32_C(0x6544c),32); }
case UINT32_C(0x4530e): { /* call 0x449d8 */ tick(s,UINT32_C(0x4530e),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45313),32);s->ip=target;return; }
case UINT32_C(0x45313): { /* add esp, 8 */ tick(s,UINT32_C(0x45313),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45316): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45316),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x45320): { /* movsx eax, byte ptr [0x66d9a] */ tick(s,UINT32_C(0x45320),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9a))),8),8)); }
case UINT32_C(0x45327): { /* push eax */ tick(s,UINT32_C(0x45327),1); push(s,s->r[0],32); }
case UINT32_C(0x45328): { /* push 0x6545c */ tick(s,UINT32_C(0x45328),5); push(s,UINT32_C(0x6545c),32); }
case UINT32_C(0x4532d): { /* call 0x44b18 */ tick(s,UINT32_C(0x4532d),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45332),32);s->ip=target;return; }
case UINT32_C(0x45332): { /* add esp, 8 */ tick(s,UINT32_C(0x45332),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45335): { /* cmp byte ptr [0x66d9a], 0 */ tick(s,UINT32_C(0x45335),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d9a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4533c): { /* je 0x453ff */ tick(s,UINT32_C(0x4533c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x453ff);return;} }
case UINT32_C(0x45342): { /* mov dword ptr [0x6c348], 6 */ tick(s,UINT32_C(0x45342),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x6),32); }
case UINT32_C(0x4534c): { /* cmp dword ptr [0x66d96], 0 */ tick(s,UINT32_C(0x4534c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d96))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45353): { /* je 0x45367 */ tick(s,UINT32_C(0x45353),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45367);return;} }
case UINT32_C(0x45355): { /* push dword ptr [0x66d96] */ tick(s,UINT32_C(0x45355),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d96))),32),32); }
case UINT32_C(0x4535b): { /* push 0x6541c */ tick(s,UINT32_C(0x4535b),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x45360): { /* call 0x44a38 */ tick(s,UINT32_C(0x45360),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x45365),32);s->ip=target;return; }
case UINT32_C(0x45365): { /* jmp 0x45376 */ tick(s,UINT32_C(0x45365),2); s->ip=UINT32_C(0x45376);return; }
case UINT32_C(0x45367): { /* push 0x65428 */ tick(s,UINT32_C(0x45367),5); push(s,UINT32_C(0x65428),32); }
case UINT32_C(0x4536c): { /* push 0x6541c */ tick(s,UINT32_C(0x4536c),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x45371): { /* call 0x449d8 */ tick(s,UINT32_C(0x45371),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45376),32);s->ip=target;return; }
case UINT32_C(0x45376): { /* add esp, 8 */ tick(s,UINT32_C(0x45376),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45379): { /* movsx eax, byte ptr [0x66d9b] */ tick(s,UINT32_C(0x45379),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9b))),8),8)); }
case UINT32_C(0x45380): { /* push eax */ tick(s,UINT32_C(0x45380),1); push(s,s->r[0],32); }
case UINT32_C(0x45381): { /* push 0x65440 */ tick(s,UINT32_C(0x45381),5); push(s,UINT32_C(0x65440),32); }
case UINT32_C(0x45386): { /* call 0x44be0 */ tick(s,UINT32_C(0x45386),5); uint32_t target=UINT32_C(0x44be0);push(s,UINT32_C(0x4538b),32);s->ip=target;return; }
case UINT32_C(0x4538b): { /* add esp, 8 */ tick(s,UINT32_C(0x4538b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4538e): { /* cmp byte ptr [0x6cbde], 0 */ tick(s,UINT32_C(0x4538e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45395): { /* je 0x453ff */ tick(s,UINT32_C(0x45395),2); if((s->flags&ZF)){s->ip=UINT32_C(0x453ff);return;} }
case UINT32_C(0x45397): { /* cmp dword ptr [0x66d65], 0 */ tick(s,UINT32_C(0x45397),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d65))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4539e): { /* je 0x453ff */ tick(s,UINT32_C(0x4539e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x453ff);return;} }
case UINT32_C(0x453a0): { /* push dword ptr [0x66d65] */ tick(s,UINT32_C(0x453a0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d65))),32),32); }
case UINT32_C(0x453a6): { /* push 0x6546c */ tick(s,UINT32_C(0x453a6),5); push(s,UINT32_C(0x6546c),32); }
case UINT32_C(0x453ab): { /* call 0x449d8 */ tick(s,UINT32_C(0x453ab),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x453b0),32);s->ip=target;return; }
case UINT32_C(0x453b0): { /* add esp, 8 */ tick(s,UINT32_C(0x453b0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x453b3): { /* mov dword ptr [0x6c348], 9 */ tick(s,UINT32_C(0x453b3),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x9),32); }
case UINT32_C(0x453bd): { /* cmp dword ptr [0x66d96], 0 */ tick(s,UINT32_C(0x453bd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d96))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x453c4): { /* je 0x453d8 */ tick(s,UINT32_C(0x453c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x453d8);return;} }
case UINT32_C(0x453c6): { /* push dword ptr [0x66d96] */ tick(s,UINT32_C(0x453c6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d96))),32),32); }
case UINT32_C(0x453cc): { /* push 0x6541c */ tick(s,UINT32_C(0x453cc),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x453d1): { /* call 0x44a38 */ tick(s,UINT32_C(0x453d1),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x453d6),32);s->ip=target;return; }
case UINT32_C(0x453d6): { /* jmp 0x453e7 */ tick(s,UINT32_C(0x453d6),2); s->ip=UINT32_C(0x453e7);return; }
case UINT32_C(0x453d8): { /* push 0x65428 */ tick(s,UINT32_C(0x453d8),5); push(s,UINT32_C(0x65428),32); }
case UINT32_C(0x453dd): { /* push 0x6541c */ tick(s,UINT32_C(0x453dd),5); push(s,UINT32_C(0x6541c),32); }
case UINT32_C(0x453e2): { /* call 0x449d8 */ tick(s,UINT32_C(0x453e2),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x453e7),32);s->ip=target;return; }
case UINT32_C(0x453e7): { /* add esp, 8 */ tick(s,UINT32_C(0x453e7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x453ea): { /* movsx eax, byte ptr [0x66d95] */ tick(s,UINT32_C(0x453ea),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d95))),8),8)); }
case UINT32_C(0x453f1): { /* push eax */ tick(s,UINT32_C(0x453f1),1); push(s,s->r[0],32); }
case UINT32_C(0x453f2): { /* push 0x65440 */ tick(s,UINT32_C(0x453f2),5); push(s,UINT32_C(0x65440),32); }
case UINT32_C(0x453f7): { /* call 0x44be0 */ tick(s,UINT32_C(0x453f7),5); uint32_t target=UINT32_C(0x44be0);push(s,UINT32_C(0x453fc),32);s->ip=target;return; }
case UINT32_C(0x453fc): { /* add esp, 8 */ tick(s,UINT32_C(0x453fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x453ff): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x453ff),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x45409): { /* jmp 0x4542e */ tick(s,UINT32_C(0x45409),2); s->ip=UINT32_C(0x4542e);return; }
case UINT32_C(0x4540b): { /* cmp dword ptr [0x66d71], 0 */ tick(s,UINT32_C(0x4540b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45412): { /* je 0x4541b */ tick(s,UINT32_C(0x45412),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4541b);return;} }
case UINT32_C(0x45414): { /* mov eax, dword ptr [0x66d71] */ tick(s,UINT32_C(0x45414),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d71))),32)); }
case UINT32_C(0x45419): { /* jmp 0x45420 */ tick(s,UINT32_C(0x45419),2); s->ip=UINT32_C(0x45420);return; }
case UINT32_C(0x4541b): { /* mov eax, 0x6540c */ tick(s,UINT32_C(0x4541b),5); s->r[0]=(UINT32_C(0x6540c)); }
case UINT32_C(0x45420): { /* push eax */ tick(s,UINT32_C(0x45420),1); push(s,s->r[0],32); }
case UINT32_C(0x45421): { /* push 0x65480 */ tick(s,UINT32_C(0x45421),5); push(s,UINT32_C(0x65480),32); }
case UINT32_C(0x45426): { /* call 0x449d8 */ tick(s,UINT32_C(0x45426),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4542b),32);s->ip=target;return; }
case UINT32_C(0x4542b): { /* add esp, 8 */ tick(s,UINT32_C(0x4542b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4542e): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x4542e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
case UINT32_C(0x45435): { /* push eax */ tick(s,UINT32_C(0x45435),1); push(s,s->r[0],32); }
case UINT32_C(0x45436): { /* push 0x6548c */ tick(s,UINT32_C(0x45436),5); push(s,UINT32_C(0x6548c),32); }
case UINT32_C(0x4543b): { /* call 0x44b18 */ tick(s,UINT32_C(0x4543b),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45440),32);s->ip=target;return; }
case UINT32_C(0x45440): { /* add esp, 8 */ tick(s,UINT32_C(0x45440),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45443): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x45443),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4544a): { /* je 0x45528 */ tick(s,UINT32_C(0x4544a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45528);return;} }
case UINT32_C(0x45450): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45450),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x4545a): { /* cmp byte ptr [0x6cbe1], 0 */ tick(s,UINT32_C(0x4545a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45461): { /* je 0x45478 */ tick(s,UINT32_C(0x45461),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45478);return;} }
case UINT32_C(0x45463): { /* movsx eax, byte ptr [0x66d9c] */ tick(s,UINT32_C(0x45463),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9c))),8),8)); }
case UINT32_C(0x4546a): { /* push eax */ tick(s,UINT32_C(0x4546a),1); push(s,s->r[0],32); }
case UINT32_C(0x4546b): { /* push 0x65494 */ tick(s,UINT32_C(0x4546b),5); push(s,UINT32_C(0x65494),32); }
case UINT32_C(0x45470): { /* call 0x44b18 */ tick(s,UINT32_C(0x45470),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45475),32);s->ip=target;return; }
case UINT32_C(0x45475): { /* add esp, 8 */ tick(s,UINT32_C(0x45475),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45478): { /* movsx eax, byte ptr [0x66d9d] */ tick(s,UINT32_C(0x45478),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9d))),8),8)); }
case UINT32_C(0x4547f): { /* push eax */ tick(s,UINT32_C(0x4547f),1); push(s,s->r[0],32); }
case UINT32_C(0x45480): { /* push 0x654a0 */ tick(s,UINT32_C(0x45480),5); push(s,UINT32_C(0x654a0),32); }
case UINT32_C(0x45485): { /* call 0x44b18 */ tick(s,UINT32_C(0x45485),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x4548a),32);s->ip=target;return; }
case UINT32_C(0x4548a): { /* add esp, 8 */ tick(s,UINT32_C(0x4548a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4548d): { /* cmp byte ptr [0x6cbe2], 0 */ tick(s,UINT32_C(0x4548d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45494): { /* je 0x454ab */ tick(s,UINT32_C(0x45494),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454ab);return;} }
case UINT32_C(0x45496): { /* movsx eax, byte ptr [0x66d9e] */ tick(s,UINT32_C(0x45496),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9e))),8),8)); }
case UINT32_C(0x4549d): { /* push eax */ tick(s,UINT32_C(0x4549d),1); push(s,s->r[0],32); }
case UINT32_C(0x4549e): { /* push 0x654b0 */ tick(s,UINT32_C(0x4549e),5); push(s,UINT32_C(0x654b0),32); }
case UINT32_C(0x454a3): { /* call 0x44b18 */ tick(s,UINT32_C(0x454a3),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x454a8),32);s->ip=target;return; }
case UINT32_C(0x454a8): { /* add esp, 8 */ tick(s,UINT32_C(0x454a8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x454ab): { /* movsx eax, byte ptr [0x66d9f] */ tick(s,UINT32_C(0x454ab),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9f))),8),8)); }
case UINT32_C(0x454b2): { /* push eax */ tick(s,UINT32_C(0x454b2),1); push(s,s->r[0],32); }
case UINT32_C(0x454b3): { /* push 0x654b8 */ tick(s,UINT32_C(0x454b3),5); push(s,UINT32_C(0x654b8),32); }
case UINT32_C(0x454b8): { /* call 0x44b18 */ tick(s,UINT32_C(0x454b8),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x454bd),32);s->ip=target;return; }
case UINT32_C(0x454bd): { /* add esp, 8 */ tick(s,UINT32_C(0x454bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x454c0): { /* cmp byte ptr [0x6cbe3], 0 */ tick(s,UINT32_C(0x454c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x454c7): { /* je 0x454de */ tick(s,UINT32_C(0x454c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454de);return;} }
case UINT32_C(0x454c9): { /* movsx eax, byte ptr [0x66da0] */ tick(s,UINT32_C(0x454c9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66da0))),8),8)); }
case UINT32_C(0x454d0): { /* push eax */ tick(s,UINT32_C(0x454d0),1); push(s,s->r[0],32); }
case UINT32_C(0x454d1): { /* push 0x654d0 */ tick(s,UINT32_C(0x454d1),5); push(s,UINT32_C(0x654d0),32); }
case UINT32_C(0x454d6): { /* call 0x44b18 */ tick(s,UINT32_C(0x454d6),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x454db),32);s->ip=target;return; }
case UINT32_C(0x454db): { /* add esp, 8 */ tick(s,UINT32_C(0x454db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x454de): { /* movsx eax, byte ptr [0x66da2] */ tick(s,UINT32_C(0x454de),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),8)); }
case UINT32_C(0x454e5): { /* push eax */ tick(s,UINT32_C(0x454e5),1); push(s,s->r[0],32); }
case UINT32_C(0x454e6): { /* push 0x654dc */ tick(s,UINT32_C(0x454e6),5); push(s,UINT32_C(0x654dc),32); }
case UINT32_C(0x454eb): { /* movsx eax, byte ptr [0x66da1] */ tick(s,UINT32_C(0x454eb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),8)); }
case UINT32_C(0x454f2): { /* push eax */ tick(s,UINT32_C(0x454f2),1); push(s,s->r[0],32); }
case UINT32_C(0x454f3): { /* push 0x654e4 */ tick(s,UINT32_C(0x454f3),5); push(s,UINT32_C(0x654e4),32); }
case UINT32_C(0x454f8): { /* call 0x44b58 */ tick(s,UINT32_C(0x454f8),5); uint32_t target=UINT32_C(0x44b58);push(s,UINT32_C(0x454fd),32);s->ip=target;return; }
case UINT32_C(0x454fd): { /* add esp, 0x10 */ tick(s,UINT32_C(0x454fd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45500): { /* cmp byte ptr [0x6cbe4], 0 */ tick(s,UINT32_C(0x45500),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45507): { /* je 0x4551e */ tick(s,UINT32_C(0x45507),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4551e);return;} }
case UINT32_C(0x45509): { /* movsx eax, byte ptr [0x66db3] */ tick(s,UINT32_C(0x45509),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db3))),8),8)); }
case UINT32_C(0x45510): { /* push eax */ tick(s,UINT32_C(0x45510),1); push(s,s->r[0],32); }
case UINT32_C(0x45511): { /* push 0x654fc */ tick(s,UINT32_C(0x45511),5); push(s,UINT32_C(0x654fc),32); }
case UINT32_C(0x45516): { /* call 0x44b18 */ tick(s,UINT32_C(0x45516),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x4551b),32);s->ip=target;return; }
case UINT32_C(0x4551b): { /* add esp, 8 */ tick(s,UINT32_C(0x4551b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4551e): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x4551e),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x45528): { /* cmp dword ptr [0x66d88], 0x6c44c */ tick(s,UINT32_C(0x45528),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),b=UINT32_C(0x6c44c),v=alu(s,2,a,b,32); }
case UINT32_C(0x45532): { /* jne 0x4553b */ tick(s,UINT32_C(0x45532),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4553b);return;} }
case UINT32_C(0x45534): { /* mov eax, 0x6550c */ tick(s,UINT32_C(0x45534),5); s->r[0]=(UINT32_C(0x6550c)); }
case UINT32_C(0x45539): { /* jmp 0x45540 */ tick(s,UINT32_C(0x45539),2); s->ip=UINT32_C(0x45540);return; }
case UINT32_C(0x4553b): { /* mov eax, 0x6540c */ tick(s,UINT32_C(0x4553b),5); s->r[0]=(UINT32_C(0x6540c)); }
case UINT32_C(0x45540): { /* push eax */ tick(s,UINT32_C(0x45540),1); push(s,s->r[0],32); }
case UINT32_C(0x45541): { /* push 0x65514 */ tick(s,UINT32_C(0x45541),5); push(s,UINT32_C(0x65514),32); }
case UINT32_C(0x45546): { /* call 0x449d8 */ tick(s,UINT32_C(0x45546),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4554b),32);s->ip=target;return; }
case UINT32_C(0x4554b): { /* add esp, 8 */ tick(s,UINT32_C(0x4554b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4554e): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x4554e),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x45558): { /* movsx eax, byte ptr [0x66e56] */ tick(s,UINT32_C(0x45558),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e56))),8),8)); }
case UINT32_C(0x4555f): { /* push eax */ tick(s,UINT32_C(0x4555f),1); push(s,s->r[0],32); }
case UINT32_C(0x45560): { /* movsx eax, byte ptr [0x66e58] */ tick(s,UINT32_C(0x45560),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e58))),8),8)); }
case UINT32_C(0x45567): { /* push eax */ tick(s,UINT32_C(0x45567),1); push(s,s->r[0],32); }
case UINT32_C(0x45568): { /* call 0x44c20 */ tick(s,UINT32_C(0x45568),5); uint32_t target=UINT32_C(0x44c20);push(s,UINT32_C(0x4556d),32);s->ip=target;return; }
case UINT32_C(0x4556d): { /* add esp, 8 */ tick(s,UINT32_C(0x4556d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45570): { /* cmp dword ptr [0x66e52], 0x7fff */ tick(s,UINT32_C(0x45570),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e52))),32),b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4557a): { /* jl 0x4558d */ tick(s,UINT32_C(0x4557a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4558d);return;} }
case UINT32_C(0x4557c): { /* push 0x6552c */ tick(s,UINT32_C(0x4557c),5); push(s,UINT32_C(0x6552c),32); }
case UINT32_C(0x45581): { /* push 0x65538 */ tick(s,UINT32_C(0x45581),5); push(s,UINT32_C(0x65538),32); }
case UINT32_C(0x45586): { /* call 0x449d8 */ tick(s,UINT32_C(0x45586),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4558b),32);s->ip=target;return; }
case UINT32_C(0x4558b): { /* jmp 0x4559d */ tick(s,UINT32_C(0x4558b),2); s->ip=UINT32_C(0x4559d);return; }
case UINT32_C(0x4558d): { /* push dword ptr [0x66e52] */ tick(s,UINT32_C(0x4558d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e52))),32),32); }
case UINT32_C(0x45593): { /* push 0x65538 */ tick(s,UINT32_C(0x45593),5); push(s,UINT32_C(0x65538),32); }
case UINT32_C(0x45598): { /* call 0x44a38 */ tick(s,UINT32_C(0x45598),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x4559d),32);s->ip=target;return; }
case UINT32_C(0x4559d): { /* add esp, 8 */ tick(s,UINT32_C(0x4559d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x455a0): { /* movsx eax, byte ptr [0x66d82] */ tick(s,UINT32_C(0x455a0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),8)); }
case UINT32_C(0x455a7): { /* push eax */ tick(s,UINT32_C(0x455a7),1); push(s,s->r[0],32); }
case UINT32_C(0x455a8): { /* push 0x65548 */ tick(s,UINT32_C(0x455a8),5); push(s,UINT32_C(0x65548),32); }
case UINT32_C(0x455ad): { /* call 0x44b18 */ tick(s,UINT32_C(0x455ad),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x455b2),32);s->ip=target;return; }
case UINT32_C(0x455b2): { /* add esp, 8 */ tick(s,UINT32_C(0x455b2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x455b5): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x455b5),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x455bf): { /* cmp dword ptr [0x66e33], 0 */ tick(s,UINT32_C(0x455bf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e33))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x455c6): { /* jne 0x45674 */ tick(s,UINT32_C(0x455c6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x455cc): { /* cmp dword ptr [0x66e3b], 0 */ tick(s,UINT32_C(0x455cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e3b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x455d3): { /* jne 0x45674 */ tick(s,UINT32_C(0x455d3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x455d9): { /* cmp dword ptr [0x66e1f], 0 */ tick(s,UINT32_C(0x455d9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e1f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x455e0): { /* jne 0x45674 */ tick(s,UINT32_C(0x455e0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x455e6): { /* cmp dword ptr [0x66e1b], 0 */ tick(s,UINT32_C(0x455e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e1b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x455ed): { /* je 0x455fc */ tick(s,UINT32_C(0x455ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x455fc);return;} }
case UINT32_C(0x455ef): { /* cmp byte ptr [0x6cc0b], 0 */ tick(s,UINT32_C(0x455ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x455f6): { /* jne 0x45674 */ tick(s,UINT32_C(0x455f6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x455fc): { /* cmp dword ptr [0x66e23], 0 */ tick(s,UINT32_C(0x455fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e23))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45603): { /* je 0x45612 */ tick(s,UINT32_C(0x45603),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45612);return;} }
case UINT32_C(0x45605): { /* cmp byte ptr [0x6cc0b], 0 */ tick(s,UINT32_C(0x45605),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4560c): { /* jne 0x45674 */ tick(s,UINT32_C(0x4560c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x45612): { /* cmp dword ptr [0x66e27], 0 */ tick(s,UINT32_C(0x45612),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e27))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45619): { /* je 0x45624 */ tick(s,UINT32_C(0x45619),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45624);return;} }
case UINT32_C(0x4561b): { /* cmp byte ptr [0x6cc0b], 0 */ tick(s,UINT32_C(0x4561b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45622): { /* jne 0x45674 */ tick(s,UINT32_C(0x45622),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x45624): { /* cmp dword ptr [0x66e2b], 0 */ tick(s,UINT32_C(0x45624),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e2b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4562b): { /* je 0x45636 */ tick(s,UINT32_C(0x4562b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45636);return;} }
case UINT32_C(0x4562d): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x4562d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45634): { /* jne 0x45674 */ tick(s,UINT32_C(0x45634),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x45636): { /* cmp dword ptr [0x66e2f], 0 */ tick(s,UINT32_C(0x45636),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e2f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4563d): { /* je 0x45648 */ tick(s,UINT32_C(0x4563d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45648);return;} }
case UINT32_C(0x4563f): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x4563f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45646): { /* jne 0x45674 */ tick(s,UINT32_C(0x45646),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x45648): { /* cmp dword ptr [0x66e37], 0 */ tick(s,UINT32_C(0x45648),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e37))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4564f): { /* je 0x4565a */ tick(s,UINT32_C(0x4564f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4565a);return;} }
case UINT32_C(0x45651): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x45651),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45658): { /* jne 0x45674 */ tick(s,UINT32_C(0x45658),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45674);return;} }
case UINT32_C(0x4565a): { /* cmp dword ptr [0x66e3f], 0 */ tick(s,UINT32_C(0x4565a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e3f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45661): { /* je 0x4575d */ tick(s,UINT32_C(0x45661),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4575d);return;} }
case UINT32_C(0x45667): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x45667),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4566e): { /* je 0x4575d */ tick(s,UINT32_C(0x4566e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4575d);return;} }
case UINT32_C(0x45674): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x45674),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4567b): { /* je 0x45684 */ tick(s,UINT32_C(0x4567b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45684);return;} }
case UINT32_C(0x4567d): { /* mov eax, 0x65558 */ tick(s,UINT32_C(0x4567d),5); s->r[0]=(UINT32_C(0x65558)); }
case UINT32_C(0x45682): { /* jmp 0x45689 */ tick(s,UINT32_C(0x45682),2); s->ip=UINT32_C(0x45689);return; }
case UINT32_C(0x45684): { /* mov eax, 0x6556c */ tick(s,UINT32_C(0x45684),5); s->r[0]=(UINT32_C(0x6556c)); }
case UINT32_C(0x45689): { /* push eax */ tick(s,UINT32_C(0x45689),1); push(s,s->r[0],32); }
case UINT32_C(0x4568a): { /* call 0x44908 */ tick(s,UINT32_C(0x4568a),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x4568f),32);s->ip=target;return; }
case UINT32_C(0x4568f): { /* add esp, 4 */ tick(s,UINT32_C(0x4568f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45692): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45692),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x4569c): { /* push dword ptr [0x66e33] */ tick(s,UINT32_C(0x4569c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e33))),32),32); }
case UINT32_C(0x456a2): { /* push 0x65580 */ tick(s,UINT32_C(0x456a2),5); push(s,UINT32_C(0x65580),32); }
case UINT32_C(0x456a7): { /* call 0x449d8 */ tick(s,UINT32_C(0x456a7),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x456ac),32);s->ip=target;return; }
case UINT32_C(0x456ac): { /* add esp, 8 */ tick(s,UINT32_C(0x456ac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x456af): { /* push dword ptr [0x66e3b] */ tick(s,UINT32_C(0x456af),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e3b))),32),32); }
case UINT32_C(0x456b5): { /* push 0x65588 */ tick(s,UINT32_C(0x456b5),5); push(s,UINT32_C(0x65588),32); }
case UINT32_C(0x456ba): { /* call 0x449d8 */ tick(s,UINT32_C(0x456ba),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x456bf),32);s->ip=target;return; }
case UINT32_C(0x456bf): { /* add esp, 8 */ tick(s,UINT32_C(0x456bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x456c2): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x456c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x456c9): { /* je 0x45711 */ tick(s,UINT32_C(0x456c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45711);return;} }
case UINT32_C(0x456cb): { /* push dword ptr [0x66e2b] */ tick(s,UINT32_C(0x456cb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e2b))),32),32); }
case UINT32_C(0x456d1): { /* push 0x65590 */ tick(s,UINT32_C(0x456d1),5); push(s,UINT32_C(0x65590),32); }
case UINT32_C(0x456d6): { /* call 0x449d8 */ tick(s,UINT32_C(0x456d6),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x456db),32);s->ip=target;return; }
case UINT32_C(0x456db): { /* add esp, 8 */ tick(s,UINT32_C(0x456db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x456de): { /* push dword ptr [0x66e3f] */ tick(s,UINT32_C(0x456de),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e3f))),32),32); }
case UINT32_C(0x456e4): { /* push 0x655a4 */ tick(s,UINT32_C(0x456e4),5); push(s,UINT32_C(0x655a4),32); }
case UINT32_C(0x456e9): { /* call 0x449d8 */ tick(s,UINT32_C(0x456e9),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x456ee),32);s->ip=target;return; }
case UINT32_C(0x456ee): { /* add esp, 8 */ tick(s,UINT32_C(0x456ee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x456f1): { /* push dword ptr [0x66e2f] */ tick(s,UINT32_C(0x456f1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e2f))),32),32); }
case UINT32_C(0x456f7): { /* push 0x655b8 */ tick(s,UINT32_C(0x456f7),5); push(s,UINT32_C(0x655b8),32); }
case UINT32_C(0x456fc): { /* call 0x449d8 */ tick(s,UINT32_C(0x456fc),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45701),32);s->ip=target;return; }
case UINT32_C(0x45701): { /* add esp, 8 */ tick(s,UINT32_C(0x45701),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45704): { /* push dword ptr [0x66e37] */ tick(s,UINT32_C(0x45704),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e37))),32),32); }
case UINT32_C(0x4570a): { /* push 0x655c4 */ tick(s,UINT32_C(0x4570a),5); push(s,UINT32_C(0x655c4),32); }
case UINT32_C(0x4570f): { /* jmp 0x45742 */ tick(s,UINT32_C(0x4570f),2); s->ip=UINT32_C(0x45742);return; }
case UINT32_C(0x45711): { /* push dword ptr [0x66e1b] */ tick(s,UINT32_C(0x45711),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e1b))),32),32); }
case UINT32_C(0x45717): { /* push 0x655cc */ tick(s,UINT32_C(0x45717),5); push(s,UINT32_C(0x655cc),32); }
case UINT32_C(0x4571c): { /* call 0x449d8 */ tick(s,UINT32_C(0x4571c),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45721),32);s->ip=target;return; }
case UINT32_C(0x45721): { /* add esp, 8 */ tick(s,UINT32_C(0x45721),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45724): { /* push dword ptr [0x66e23] */ tick(s,UINT32_C(0x45724),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e23))),32),32); }
case UINT32_C(0x4572a): { /* push 0x655d0 */ tick(s,UINT32_C(0x4572a),5); push(s,UINT32_C(0x655d0),32); }
case UINT32_C(0x4572f): { /* call 0x449d8 */ tick(s,UINT32_C(0x4572f),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45734),32);s->ip=target;return; }
case UINT32_C(0x45734): { /* add esp, 8 */ tick(s,UINT32_C(0x45734),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45737): { /* push dword ptr [0x66e27] */ tick(s,UINT32_C(0x45737),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e27))),32),32); }
case UINT32_C(0x4573d): { /* push 0x655d8 */ tick(s,UINT32_C(0x4573d),5); push(s,UINT32_C(0x655d8),32); }
case UINT32_C(0x45742): { /* call 0x449d8 */ tick(s,UINT32_C(0x45742),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45747),32);s->ip=target;return; }
case UINT32_C(0x45747): { /* add esp, 8 */ tick(s,UINT32_C(0x45747),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4574a): { /* push dword ptr [0x66e1f] */ tick(s,UINT32_C(0x4574a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e1f))),32),32); }
case UINT32_C(0x45750): { /* push 0x655e0 */ tick(s,UINT32_C(0x45750),5); push(s,UINT32_C(0x655e0),32); }
case UINT32_C(0x45755): { /* call 0x449d8 */ tick(s,UINT32_C(0x45755),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4575a),32);s->ip=target;return; }
case UINT32_C(0x4575a): { /* add esp, 8 */ tick(s,UINT32_C(0x4575a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4575d): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x4575d),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x45767): { /* cmp byte ptr [0x6cbd8], 0 */ tick(s,UINT32_C(0x45767),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbd8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4576e): { /* je 0x4581a */ tick(s,UINT32_C(0x4576e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4581a);return;} }
case UINT32_C(0x45774): { /* cmp byte ptr [0x6cbfe], 0 */ tick(s,UINT32_C(0x45774),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbfe))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4577b): { /* je 0x4581a */ tick(s,UINT32_C(0x4577b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4581a);return;} }
case UINT32_C(0x45781): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x45781),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45788): { /* je 0x45791 */ tick(s,UINT32_C(0x45788),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45791);return;} }
case UINT32_C(0x4578a): { /* mov eax, 0x655e8 */ tick(s,UINT32_C(0x4578a),5); s->r[0]=(UINT32_C(0x655e8)); }
case UINT32_C(0x4578f): { /* jmp 0x45796 */ tick(s,UINT32_C(0x4578f),2); s->ip=UINT32_C(0x45796);return; }
case UINT32_C(0x45791): { /* mov eax, 0x655fc */ tick(s,UINT32_C(0x45791),5); s->r[0]=(UINT32_C(0x655fc)); }
case UINT32_C(0x45796): { /* push eax */ tick(s,UINT32_C(0x45796),1); push(s,s->r[0],32); }
case UINT32_C(0x45797): { /* call 0x44908 */ tick(s,UINT32_C(0x45797),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x4579c),32);s->ip=target;return; }
case UINT32_C(0x4579c): { /* add esp, 4 */ tick(s,UINT32_C(0x4579c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4579f): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x4579f),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x457a9): { /* push dword ptr [0x66e12] */ tick(s,UINT32_C(0x457a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e12))),32),32); }
case UINT32_C(0x457af): { /* push 0x655d0 */ tick(s,UINT32_C(0x457af),5); push(s,UINT32_C(0x655d0),32); }
case UINT32_C(0x457b4): { /* push dword ptr [0x66e0e] */ tick(s,UINT32_C(0x457b4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e0e))),32),32); }
case UINT32_C(0x457ba): { /* push 0x65588 */ tick(s,UINT32_C(0x457ba),5); push(s,UINT32_C(0x65588),32); }
case UINT32_C(0x457bf): { /* call 0x44cb8 */ tick(s,UINT32_C(0x457bf),5); uint32_t target=UINT32_C(0x44cb8);push(s,UINT32_C(0x457c4),32);s->ip=target;return; }
case UINT32_C(0x457c4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x457c4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x457c7): { /* push dword ptr [0x66d40] */ tick(s,UINT32_C(0x457c7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d40))),32),32); }
case UINT32_C(0x457cd): { /* push 0x65610 */ tick(s,UINT32_C(0x457cd),5); push(s,UINT32_C(0x65610),32); }
case UINT32_C(0x457d2): { /* push dword ptr [0x66d34] */ tick(s,UINT32_C(0x457d2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d34))),32),32); }
case UINT32_C(0x457d8): { /* push 0x6561c */ tick(s,UINT32_C(0x457d8),5); push(s,UINT32_C(0x6561c),32); }
case UINT32_C(0x457dd): { /* call 0x44e00 */ tick(s,UINT32_C(0x457dd),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x457e2),32);s->ip=target;return; }
case UINT32_C(0x457e2): { /* add esp, 0x10 */ tick(s,UINT32_C(0x457e2),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x457e5): { /* push dword ptr [0x66d30] */ tick(s,UINT32_C(0x457e5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32),32); }
case UINT32_C(0x457eb): { /* push 0x65628 */ tick(s,UINT32_C(0x457eb),5); push(s,UINT32_C(0x65628),32); }
case UINT32_C(0x457f0): { /* push dword ptr [0x66d3c] */ tick(s,UINT32_C(0x457f0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32),32); }
case UINT32_C(0x457f6): { /* push 0x655c4 */ tick(s,UINT32_C(0x457f6),5); push(s,UINT32_C(0x655c4),32); }
case UINT32_C(0x457fb): { /* call 0x44e00 */ tick(s,UINT32_C(0x457fb),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x45800),32);s->ip=target;return; }
case UINT32_C(0x45800): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45800),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45803): { /* push 0 */ tick(s,UINT32_C(0x45803),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x45805): { /* push 0 */ tick(s,UINT32_C(0x45805),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x45807): { /* push dword ptr [0x66d38] */ tick(s,UINT32_C(0x45807),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32),32); }
case UINT32_C(0x4580d): { /* push 0x655b8 */ tick(s,UINT32_C(0x4580d),5); push(s,UINT32_C(0x655b8),32); }
case UINT32_C(0x45812): { /* call 0x44e00 */ tick(s,UINT32_C(0x45812),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x45817),32);s->ip=target;return; }
case UINT32_C(0x45817): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45817),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4581a): { /* cmp byte ptr [0x6cbd8], 0 */ tick(s,UINT32_C(0x4581a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbd8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45821): { /* je 0x458af */ tick(s,UINT32_C(0x45821),6); if((s->flags&ZF)){s->ip=UINT32_C(0x458af);return;} }
case UINT32_C(0x45827): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x45827),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4582e): { /* je 0x458af */ tick(s,UINT32_C(0x4582e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x458af);return;} }
case UINT32_C(0x45834): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x45834),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4583b): { /* je 0x45844 */ tick(s,UINT32_C(0x4583b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45844);return;} }
case UINT32_C(0x4583d): { /* mov eax, 0x655e8 */ tick(s,UINT32_C(0x4583d),5); s->r[0]=(UINT32_C(0x655e8)); }
case UINT32_C(0x45842): { /* jmp 0x45849 */ tick(s,UINT32_C(0x45842),2); s->ip=UINT32_C(0x45849);return; }
case UINT32_C(0x45844): { /* mov eax, 0x655fc */ tick(s,UINT32_C(0x45844),5); s->r[0]=(UINT32_C(0x655fc)); }
case UINT32_C(0x45849): { /* push eax */ tick(s,UINT32_C(0x45849),1); push(s,s->r[0],32); }
case UINT32_C(0x4584a): { /* call 0x44908 */ tick(s,UINT32_C(0x4584a),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x4584f),32);s->ip=target;return; }
case UINT32_C(0x4584f): { /* add esp, 4 */ tick(s,UINT32_C(0x4584f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45852): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45852),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x4585c): { /* push dword ptr [0x66d40] */ tick(s,UINT32_C(0x4585c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d40))),32),32); }
case UINT32_C(0x45862): { /* push 0x65610 */ tick(s,UINT32_C(0x45862),5); push(s,UINT32_C(0x65610),32); }
case UINT32_C(0x45867): { /* push dword ptr [0x66d34] */ tick(s,UINT32_C(0x45867),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d34))),32),32); }
case UINT32_C(0x4586d): { /* push 0x6561c */ tick(s,UINT32_C(0x4586d),5); push(s,UINT32_C(0x6561c),32); }
case UINT32_C(0x45872): { /* call 0x44e00 */ tick(s,UINT32_C(0x45872),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x45877),32);s->ip=target;return; }
case UINT32_C(0x45877): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45877),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4587a): { /* push dword ptr [0x66d30] */ tick(s,UINT32_C(0x4587a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32),32); }
case UINT32_C(0x45880): { /* push 0x65628 */ tick(s,UINT32_C(0x45880),5); push(s,UINT32_C(0x65628),32); }
case UINT32_C(0x45885): { /* push dword ptr [0x66d3c] */ tick(s,UINT32_C(0x45885),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32),32); }
case UINT32_C(0x4588b): { /* push 0x655c4 */ tick(s,UINT32_C(0x4588b),5); push(s,UINT32_C(0x655c4),32); }
case UINT32_C(0x45890): { /* call 0x44e00 */ tick(s,UINT32_C(0x45890),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x45895),32);s->ip=target;return; }
case UINT32_C(0x45895): { /* add esp, 0x10 */ tick(s,UINT32_C(0x45895),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45898): { /* push 0 */ tick(s,UINT32_C(0x45898),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4589a): { /* push 0 */ tick(s,UINT32_C(0x4589a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4589c): { /* push dword ptr [0x66d38] */ tick(s,UINT32_C(0x4589c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32),32); }
case UINT32_C(0x458a2): { /* push 0x655b8 */ tick(s,UINT32_C(0x458a2),5); push(s,UINT32_C(0x655b8),32); }
case UINT32_C(0x458a7): { /* call 0x44e00 */ tick(s,UINT32_C(0x458a7),5); uint32_t target=UINT32_C(0x44e00);push(s,UINT32_C(0x458ac),32);s->ip=target;return; }
case UINT32_C(0x458ac): { /* add esp, 0x10 */ tick(s,UINT32_C(0x458ac),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x458af): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x458af),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x458b9): { /* cmp byte ptr [0x6cc02], 0 */ tick(s,UINT32_C(0x458b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc02))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x458c0): { /* je 0x458e5 */ tick(s,UINT32_C(0x458c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458e5);return;} }
case UINT32_C(0x458c2): { /* cmp byte ptr [0x66e16], 0 */ tick(s,UINT32_C(0x458c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x458c9): { /* je 0x458d2 */ tick(s,UINT32_C(0x458c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458d2);return;} }
case UINT32_C(0x458cb): { /* mov eax, 0x65630 */ tick(s,UINT32_C(0x458cb),5); s->r[0]=(UINT32_C(0x65630)); }
case UINT32_C(0x458d0): { /* jmp 0x458d7 */ tick(s,UINT32_C(0x458d0),2); s->ip=UINT32_C(0x458d7);return; }
case UINT32_C(0x458d2): { /* mov eax, 0x65638 */ tick(s,UINT32_C(0x458d2),5); s->r[0]=(UINT32_C(0x65638)); }
case UINT32_C(0x458d7): { /* push eax */ tick(s,UINT32_C(0x458d7),1); push(s,s->r[0],32); }
case UINT32_C(0x458d8): { /* push 0x65640 */ tick(s,UINT32_C(0x458d8),5); push(s,UINT32_C(0x65640),32); }
case UINT32_C(0x458dd): { /* call 0x449d8 */ tick(s,UINT32_C(0x458dd),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x458e2),32);s->ip=target;return; }
case UINT32_C(0x458e2): { /* add esp, 8 */ tick(s,UINT32_C(0x458e2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x458e5): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x458e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x458ea): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x458ea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x458ed): { /* jne 0x458fc */ tick(s,UINT32_C(0x458ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x458fc);return;} }
case UINT32_C(0x458ef): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x458ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x458f6): { /* je 0x459c2 */ tick(s,UINT32_C(0x458f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x459c2);return;} }
case UINT32_C(0x458fc): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x458fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x45901): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x45901),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45903): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x45903),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x45905): { /* jb 0x4591c */ tick(s,UINT32_C(0x45905),2); if((s->flags&CF)){s->ip=UINT32_C(0x4591c);return;} }
case UINT32_C(0x45907): { /* jbe 0x45954 */ tick(s,UINT32_C(0x45907),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x45954);return;} }
case UINT32_C(0x45909): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x45909),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4590b): { /* jb 0x459c2 */ tick(s,UINT32_C(0x4590b),6); if((s->flags&CF)){s->ip=UINT32_C(0x459c2);return;} }
case UINT32_C(0x45911): { /* jbe 0x45943 */ tick(s,UINT32_C(0x45911),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x45943);return;} }
case UINT32_C(0x45913): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x45913),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x45915): { /* je 0x4592f */ tick(s,UINT32_C(0x45915),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4592f);return;} }
case UINT32_C(0x45917): { /* jmp 0x459c2 */ tick(s,UINT32_C(0x45917),5); s->ip=UINT32_C(0x459c2);return; }
case UINT32_C(0x4591c): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x4591c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x4591e): { /* jb 0x459c2 */ tick(s,UINT32_C(0x4591e),6); if((s->flags&CF)){s->ip=UINT32_C(0x459c2);return;} }
case UINT32_C(0x45924): { /* jbe 0x45965 */ tick(s,UINT32_C(0x45924),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x45965);return;} }
case UINT32_C(0x45926): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x45926),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x45928): { /* je 0x4596c */ tick(s,UINT32_C(0x45928),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4596c);return;} }
case UINT32_C(0x4592a): { /* jmp 0x459c2 */ tick(s,UINT32_C(0x4592a),5); s->ip=UINT32_C(0x459c2);return; }
case UINT32_C(0x4592f): { /* push 0x65648 */ tick(s,UINT32_C(0x4592f),5); push(s,UINT32_C(0x65648),32); }
case UINT32_C(0x45934): { /* push 0x65650 */ tick(s,UINT32_C(0x45934),5); push(s,UINT32_C(0x65650),32); }
case UINT32_C(0x45939): { /* call 0x449d8 */ tick(s,UINT32_C(0x45939),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4593e),32);s->ip=target;return; }
case UINT32_C(0x4593e): { /* jmp 0x459bf */ tick(s,UINT32_C(0x4593e),5); s->ip=UINT32_C(0x459bf);return; }
case UINT32_C(0x45943): { /* push 0x65660 */ tick(s,UINT32_C(0x45943),5); push(s,UINT32_C(0x65660),32); }
case UINT32_C(0x45948): { /* push 0x65650 */ tick(s,UINT32_C(0x45948),5); push(s,UINT32_C(0x65650),32); }
case UINT32_C(0x4594d): { /* call 0x449d8 */ tick(s,UINT32_C(0x4594d),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45952),32);s->ip=target;return; }
case UINT32_C(0x45952): { /* jmp 0x459bf */ tick(s,UINT32_C(0x45952),2); s->ip=UINT32_C(0x459bf);return; }
case UINT32_C(0x45954): { /* push 0x65668 */ tick(s,UINT32_C(0x45954),5); push(s,UINT32_C(0x65668),32); }
case UINT32_C(0x45959): { /* push 0x65650 */ tick(s,UINT32_C(0x45959),5); push(s,UINT32_C(0x65650),32); }
case UINT32_C(0x4595e): { /* call 0x449d8 */ tick(s,UINT32_C(0x4595e),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45963),32);s->ip=target;return; }
case UINT32_C(0x45963): { /* jmp 0x459bf */ tick(s,UINT32_C(0x45963),2); s->ip=UINT32_C(0x459bf);return; }
case UINT32_C(0x45965): { /* push 0x65670 */ tick(s,UINT32_C(0x45965),5); push(s,UINT32_C(0x65670),32); }
case UINT32_C(0x4596a): { /* jmp 0x45971 */ tick(s,UINT32_C(0x4596a),2); s->ip=UINT32_C(0x45971);return; }
case UINT32_C(0x4596c): { /* push 0x65678 */ tick(s,UINT32_C(0x4596c),5); push(s,UINT32_C(0x65678),32); }
case UINT32_C(0x45971): { /* push 0x65650 */ tick(s,UINT32_C(0x45971),5); push(s,UINT32_C(0x65650),32); }
case UINT32_C(0x45976): { /* call 0x449d8 */ tick(s,UINT32_C(0x45976),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4597b),32);s->ip=target;return; }
case UINT32_C(0x4597b): { /* add esp, 8 */ tick(s,UINT32_C(0x4597b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4597e): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x4597e),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x45988): { /* cmp byte ptr [0x6cc1c], 0 */ tick(s,UINT32_C(0x45988),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4598f): { /* je 0x459a4 */ tick(s,UINT32_C(0x4598f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x459a4);return;} }
case UINT32_C(0x45991): { /* push dword ptr [0x66e96] */ tick(s,UINT32_C(0x45991),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e96))),32),32); }
case UINT32_C(0x45997): { /* push 0x65680 */ tick(s,UINT32_C(0x45997),5); push(s,UINT32_C(0x65680),32); }
case UINT32_C(0x4599c): { /* call 0x44a38 */ tick(s,UINT32_C(0x4599c),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x459a1),32);s->ip=target;return; }
case UINT32_C(0x459a1): { /* add esp, 8 */ tick(s,UINT32_C(0x459a1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x459a4): { /* cmp byte ptr [0x6cc1f], 0 */ tick(s,UINT32_C(0x459a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x459ab): { /* je 0x459c2 */ tick(s,UINT32_C(0x459ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x459c2);return;} }
case UINT32_C(0x459ad): { /* movsx eax, byte ptr [0x66e9e] */ tick(s,UINT32_C(0x459ad),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e9e))),8),8)); }
case UINT32_C(0x459b4): { /* push eax */ tick(s,UINT32_C(0x459b4),1); push(s,s->r[0],32); }
case UINT32_C(0x459b5): { /* push 0x65694 */ tick(s,UINT32_C(0x459b5),5); push(s,UINT32_C(0x65694),32); }
case UINT32_C(0x459ba): { /* call 0x44b18 */ tick(s,UINT32_C(0x459ba),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x459bf),32);s->ip=target;return; }
case UINT32_C(0x459bf): { /* add esp, 8 */ tick(s,UINT32_C(0x459bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x459c2): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x459c2),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x459cc): { /* cmp byte ptr [0x66d7d], 0 */ tick(s,UINT32_C(0x459cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d7d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x459d3): { /* je 0x459e9 */ tick(s,UINT32_C(0x459d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x459e9);return;} }
case UINT32_C(0x459d5): { /* movsx eax, byte ptr [0x66d7d] */ tick(s,UINT32_C(0x459d5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d7d))),8),8)); }
case UINT32_C(0x459dc): { /* push eax */ tick(s,UINT32_C(0x459dc),1); push(s,s->r[0],32); }
case UINT32_C(0x459dd): { /* push 0x656a4 */ tick(s,UINT32_C(0x459dd),5); push(s,UINT32_C(0x656a4),32); }
case UINT32_C(0x459e2): { /* call 0x44acc */ tick(s,UINT32_C(0x459e2),5); uint32_t target=UINT32_C(0x44acc);push(s,UINT32_C(0x459e7),32);s->ip=target;return; }
case UINT32_C(0x459e7): { /* jmp 0x459f8 */ tick(s,UINT32_C(0x459e7),2); s->ip=UINT32_C(0x459f8);return; }
case UINT32_C(0x459e9): { /* push 0x656b4 */ tick(s,UINT32_C(0x459e9),5); push(s,UINT32_C(0x656b4),32); }
case UINT32_C(0x459ee): { /* push 0x656a4 */ tick(s,UINT32_C(0x459ee),5); push(s,UINT32_C(0x656a4),32); }
case UINT32_C(0x459f3): { /* call 0x449d8 */ tick(s,UINT32_C(0x459f3),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x459f8),32);s->ip=target;return; }
case UINT32_C(0x459f8): { /* add esp, 8 */ tick(s,UINT32_C(0x459f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x459fb): { /* push 0x64e0c */ tick(s,UINT32_C(0x459fb),5); push(s,UINT32_C(0x64e0c),32); }
case UINT32_C(0x45a00): { /* push 0x656bc */ tick(s,UINT32_C(0x45a00),5); push(s,UINT32_C(0x656bc),32); }
case UINT32_C(0x45a05): { /* call 0x449d8 */ tick(s,UINT32_C(0x45a05),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45a0a),32);s->ip=target;return; }
case UINT32_C(0x45a0a): { /* add esp, 8 */ tick(s,UINT32_C(0x45a0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45a0d): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45a0d),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x45a17): { /* cmp dword ptr [0x66d7e], 0 */ tick(s,UINT32_C(0x45a17),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45a1e): { /* jne 0x45a31 */ tick(s,UINT32_C(0x45a1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45a31);return;} }
case UINT32_C(0x45a20): { /* push 0x6552c */ tick(s,UINT32_C(0x45a20),5); push(s,UINT32_C(0x6552c),32); }
case UINT32_C(0x45a25): { /* push 0x656c8 */ tick(s,UINT32_C(0x45a25),5); push(s,UINT32_C(0x656c8),32); }
case UINT32_C(0x45a2a): { /* call 0x449d8 */ tick(s,UINT32_C(0x45a2a),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45a2f),32);s->ip=target;return; }
case UINT32_C(0x45a2f): { /* jmp 0x45a41 */ tick(s,UINT32_C(0x45a2f),2); s->ip=UINT32_C(0x45a41);return; }
case UINT32_C(0x45a31): { /* push dword ptr [0x66d7e] */ tick(s,UINT32_C(0x45a31),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d7e))),32),32); }
case UINT32_C(0x45a37): { /* push 0x656c8 */ tick(s,UINT32_C(0x45a37),5); push(s,UINT32_C(0x656c8),32); }
case UINT32_C(0x45a3c): { /* call 0x44a38 */ tick(s,UINT32_C(0x45a3c),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x45a41),32);s->ip=target;return; }
case UINT32_C(0x45a41): { /* add esp, 8 */ tick(s,UINT32_C(0x45a41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45a44): { /* cmp dword ptr [0x66d75], 0 */ tick(s,UINT32_C(0x45a44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45a4b): { /* je 0x45a62 */ tick(s,UINT32_C(0x45a4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45a62);return;} }
case UINT32_C(0x45a4d): { /* mov eax, dword ptr [0x66d75] */ tick(s,UINT32_C(0x45a4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d75))),32)); }
case UINT32_C(0x45a52): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x45a52),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x45a55): { /* push eax */ tick(s,UINT32_C(0x45a55),1); push(s,s->r[0],32); }
case UINT32_C(0x45a56): { /* push 0x656d4 */ tick(s,UINT32_C(0x45a56),5); push(s,UINT32_C(0x656d4),32); }
case UINT32_C(0x45a5b): { /* call 0x44acc */ tick(s,UINT32_C(0x45a5b),5); uint32_t target=UINT32_C(0x44acc);push(s,UINT32_C(0x45a60),32);s->ip=target;return; }
case UINT32_C(0x45a60): { /* jmp 0x45a71 */ tick(s,UINT32_C(0x45a60),2); s->ip=UINT32_C(0x45a71);return; }
case UINT32_C(0x45a62): { /* push 0x656b4 */ tick(s,UINT32_C(0x45a62),5); push(s,UINT32_C(0x656b4),32); }
case UINT32_C(0x45a67): { /* push 0x656d4 */ tick(s,UINT32_C(0x45a67),5); push(s,UINT32_C(0x656d4),32); }
case UINT32_C(0x45a6c): { /* call 0x449d8 */ tick(s,UINT32_C(0x45a6c),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45a71),32);s->ip=target;return; }
case UINT32_C(0x45a71): { /* add esp, 8 */ tick(s,UINT32_C(0x45a71),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45a74): { /* cmp byte ptr [0x6cbdf], 0 */ tick(s,UINT32_C(0x45a74),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbdf))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45a7b): { /* je 0x45aad */ tick(s,UINT32_C(0x45a7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45aad);return;} }
case UINT32_C(0x45a7d): { /* cmp dword ptr [0x66d79], 0 */ tick(s,UINT32_C(0x45a7d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d79))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45a84): { /* je 0x45a9b */ tick(s,UINT32_C(0x45a84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45a9b);return;} }
case UINT32_C(0x45a86): { /* mov eax, dword ptr [0x66d79] */ tick(s,UINT32_C(0x45a86),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d79))),32)); }
case UINT32_C(0x45a8b): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x45a8b),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x45a8e): { /* push eax */ tick(s,UINT32_C(0x45a8e),1); push(s,s->r[0],32); }
case UINT32_C(0x45a8f): { /* push 0x656e4 */ tick(s,UINT32_C(0x45a8f),5); push(s,UINT32_C(0x656e4),32); }
case UINT32_C(0x45a94): { /* call 0x44acc */ tick(s,UINT32_C(0x45a94),5); uint32_t target=UINT32_C(0x44acc);push(s,UINT32_C(0x45a99),32);s->ip=target;return; }
case UINT32_C(0x45a99): { /* jmp 0x45aaa */ tick(s,UINT32_C(0x45a99),2); s->ip=UINT32_C(0x45aaa);return; }
case UINT32_C(0x45a9b): { /* push 0x656b4 */ tick(s,UINT32_C(0x45a9b),5); push(s,UINT32_C(0x656b4),32); }
case UINT32_C(0x45aa0): { /* push 0x656e4 */ tick(s,UINT32_C(0x45aa0),5); push(s,UINT32_C(0x656e4),32); }
case UINT32_C(0x45aa5): { /* call 0x449d8 */ tick(s,UINT32_C(0x45aa5),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45aaa),32);s->ip=target;return; }
case UINT32_C(0x45aaa): { /* add esp, 8 */ tick(s,UINT32_C(0x45aaa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45aad): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x45aad),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x45ab7): { /* cmp byte ptr [0x6cbdc], 0 */ tick(s,UINT32_C(0x45ab7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbdc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45abe): { /* je 0x45ad5 */ tick(s,UINT32_C(0x45abe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ad5);return;} }
case UINT32_C(0x45ac0): { /* movsx eax, byte ptr [0x66d58] */ tick(s,UINT32_C(0x45ac0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),8)); }
case UINT32_C(0x45ac7): { /* push eax */ tick(s,UINT32_C(0x45ac7),1); push(s,s->r[0],32); }
case UINT32_C(0x45ac8): { /* push 0x656f4 */ tick(s,UINT32_C(0x45ac8),5); push(s,UINT32_C(0x656f4),32); }
case UINT32_C(0x45acd): { /* call 0x44b18 */ tick(s,UINT32_C(0x45acd),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45ad2),32);s->ip=target;return; }
case UINT32_C(0x45ad2): { /* add esp, 8 */ tick(s,UINT32_C(0x45ad2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45ad5): { /* cmp byte ptr [0x6cbdd], 0 */ tick(s,UINT32_C(0x45ad5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbdd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45adc): { /* je 0x45af3 */ tick(s,UINT32_C(0x45adc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45af3);return;} }
case UINT32_C(0x45ade): { /* movsx eax, byte ptr [0x66d5a] */ tick(s,UINT32_C(0x45ade),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d5a))),8),8)); }
case UINT32_C(0x45ae5): { /* push eax */ tick(s,UINT32_C(0x45ae5),1); push(s,s->r[0],32); }
case UINT32_C(0x45ae6): { /* push 0x65710 */ tick(s,UINT32_C(0x45ae6),5); push(s,UINT32_C(0x65710),32); }
case UINT32_C(0x45aeb): { /* call 0x44b18 */ tick(s,UINT32_C(0x45aeb),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45af0),32);s->ip=target;return; }
case UINT32_C(0x45af0): { /* add esp, 8 */ tick(s,UINT32_C(0x45af0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45af3): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x45af3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45afa): { /* je 0x45b03 */ tick(s,UINT32_C(0x45afa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b03);return;} }
case UINT32_C(0x45afc): { /* mov eax, 0x65724 */ tick(s,UINT32_C(0x45afc),5); s->r[0]=(UINT32_C(0x65724)); }
case UINT32_C(0x45b01): { /* jmp 0x45b08 */ tick(s,UINT32_C(0x45b01),2); s->ip=UINT32_C(0x45b08);return; }
case UINT32_C(0x45b03): { /* mov eax, 0x65730 */ tick(s,UINT32_C(0x45b03),5); s->r[0]=(UINT32_C(0x65730)); }
case UINT32_C(0x45b08): { /* push eax */ tick(s,UINT32_C(0x45b08),1); push(s,s->r[0],32); }
case UINT32_C(0x45b09): { /* push 0x65738 */ tick(s,UINT32_C(0x45b09),5); push(s,UINT32_C(0x65738),32); }
case UINT32_C(0x45b0e): { /* call 0x449d8 */ tick(s,UINT32_C(0x45b0e),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45b13),32);s->ip=target;return; }
case UINT32_C(0x45b13): { /* add esp, 8 */ tick(s,UINT32_C(0x45b13),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45b16): { /* cmp byte ptr [0x66e04], 0 */ tick(s,UINT32_C(0x45b16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b1d): { /* je 0x45b26 */ tick(s,UINT32_C(0x45b1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b26);return;} }
case UINT32_C(0x45b1f): { /* mov eax, 0x65724 */ tick(s,UINT32_C(0x45b1f),5); s->r[0]=(UINT32_C(0x65724)); }
case UINT32_C(0x45b24): { /* jmp 0x45b2b */ tick(s,UINT32_C(0x45b24),2); s->ip=UINT32_C(0x45b2b);return; }
case UINT32_C(0x45b26): { /* mov eax, 0x65730 */ tick(s,UINT32_C(0x45b26),5); s->r[0]=(UINT32_C(0x65730)); }
case UINT32_C(0x45b2b): { /* push eax */ tick(s,UINT32_C(0x45b2b),1); push(s,s->r[0],32); }
case UINT32_C(0x45b2c): { /* push 0x65744 */ tick(s,UINT32_C(0x45b2c),5); push(s,UINT32_C(0x65744),32); }
case UINT32_C(0x45b31): { /* call 0x449d8 */ tick(s,UINT32_C(0x45b31),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45b36),32);s->ip=target;return; }
case UINT32_C(0x45b36): { /* add esp, 8 */ tick(s,UINT32_C(0x45b36),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45b39): { /* cmp byte ptr [0x6cbf7], 0 */ tick(s,UINT32_C(0x45b39),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf7))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b40): { /* je 0x45b57 */ tick(s,UINT32_C(0x45b40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b57);return;} }
case UINT32_C(0x45b42): { /* movsx eax, byte ptr [0x66e09] */ tick(s,UINT32_C(0x45b42),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e09))),8),8)); }
case UINT32_C(0x45b49): { /* push eax */ tick(s,UINT32_C(0x45b49),1); push(s,s->r[0],32); }
case UINT32_C(0x45b4a): { /* push 0x65750 */ tick(s,UINT32_C(0x45b4a),5); push(s,UINT32_C(0x65750),32); }
case UINT32_C(0x45b4f): { /* call 0x44b18 */ tick(s,UINT32_C(0x45b4f),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45b54),32);s->ip=target;return; }
case UINT32_C(0x45b54): { /* add esp, 8 */ tick(s,UINT32_C(0x45b54),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45b57): { /* cmp byte ptr [0x6cbe6], 0 */ tick(s,UINT32_C(0x45b57),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b5e): { /* je 0x45b75 */ tick(s,UINT32_C(0x45b5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b75);return;} }
case UINT32_C(0x45b60): { /* movsx eax, byte ptr [0x66db5] */ tick(s,UINT32_C(0x45b60),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db5))),8),8)); }
case UINT32_C(0x45b67): { /* push eax */ tick(s,UINT32_C(0x45b67),1); push(s,s->r[0],32); }
case UINT32_C(0x45b68): { /* push 0x65764 */ tick(s,UINT32_C(0x45b68),5); push(s,UINT32_C(0x65764),32); }
case UINT32_C(0x45b6d): { /* call 0x44b18 */ tick(s,UINT32_C(0x45b6d),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45b72),32);s->ip=target;return; }
case UINT32_C(0x45b72): { /* add esp, 8 */ tick(s,UINT32_C(0x45b72),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45b75): { /* cmp byte ptr [0x6cbe7], 0 */ tick(s,UINT32_C(0x45b75),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe7))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b7c): { /* je 0x45b93 */ tick(s,UINT32_C(0x45b7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b93);return;} }
case UINT32_C(0x45b7e): { /* movsx eax, byte ptr [0x66db6] */ tick(s,UINT32_C(0x45b7e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db6))),8),8)); }
case UINT32_C(0x45b85): { /* push eax */ tick(s,UINT32_C(0x45b85),1); push(s,s->r[0],32); }
case UINT32_C(0x45b86): { /* push 0x65770 */ tick(s,UINT32_C(0x45b86),5); push(s,UINT32_C(0x65770),32); }
case UINT32_C(0x45b8b): { /* call 0x44b18 */ tick(s,UINT32_C(0x45b8b),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45b90),32);s->ip=target;return; }
case UINT32_C(0x45b90): { /* add esp, 8 */ tick(s,UINT32_C(0x45b90),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45b93): { /* cmp byte ptr [0x6cbe8], 0 */ tick(s,UINT32_C(0x45b93),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b9a): { /* je 0x45bb1 */ tick(s,UINT32_C(0x45b9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45bb1);return;} }
case UINT32_C(0x45b9c): { /* movsx eax, byte ptr [0x66db7] */ tick(s,UINT32_C(0x45b9c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db7))),8),8)); }
case UINT32_C(0x45ba3): { /* push eax */ tick(s,UINT32_C(0x45ba3),1); push(s,s->r[0],32); }
case UINT32_C(0x45ba4): { /* push 0x65780 */ tick(s,UINT32_C(0x45ba4),5); push(s,UINT32_C(0x65780),32); }
case UINT32_C(0x45ba9): { /* call 0x44b18 */ tick(s,UINT32_C(0x45ba9),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45bae),32);s->ip=target;return; }
case UINT32_C(0x45bae): { /* add esp, 8 */ tick(s,UINT32_C(0x45bae),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45bb1): { /* cmp byte ptr [0x6cbe9], 0 */ tick(s,UINT32_C(0x45bb1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45bb8): { /* je 0x45bcf */ tick(s,UINT32_C(0x45bb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45bcf);return;} }
case UINT32_C(0x45bba): { /* movsx eax, byte ptr [0x66db8] */ tick(s,UINT32_C(0x45bba),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db8))),8),8)); }
case UINT32_C(0x45bc1): { /* push eax */ tick(s,UINT32_C(0x45bc1),1); push(s,s->r[0],32); }
case UINT32_C(0x45bc2): { /* push 0x65788 */ tick(s,UINT32_C(0x45bc2),5); push(s,UINT32_C(0x65788),32); }
case UINT32_C(0x45bc7): { /* call 0x44b18 */ tick(s,UINT32_C(0x45bc7),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45bcc),32);s->ip=target;return; }
case UINT32_C(0x45bcc): { /* add esp, 8 */ tick(s,UINT32_C(0x45bcc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45bcf): { /* cmp byte ptr [0x6cbeb], 0 */ tick(s,UINT32_C(0x45bcf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbeb))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45bd6): { /* je 0x45bed */ tick(s,UINT32_C(0x45bd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45bed);return;} }
case UINT32_C(0x45bd8): { /* movsx eax, byte ptr [0x66df9] */ tick(s,UINT32_C(0x45bd8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66df9))),8),8)); }
case UINT32_C(0x45bdf): { /* push eax */ tick(s,UINT32_C(0x45bdf),1); push(s,s->r[0],32); }
case UINT32_C(0x45be0): { /* push 0x6579c */ tick(s,UINT32_C(0x45be0),5); push(s,UINT32_C(0x6579c),32); }
case UINT32_C(0x45be5): { /* call 0x44b18 */ tick(s,UINT32_C(0x45be5),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45bea),32);s->ip=target;return; }
case UINT32_C(0x45bea): { /* add esp, 8 */ tick(s,UINT32_C(0x45bea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45bed): { /* cmp byte ptr [0x6cbec], 0 */ tick(s,UINT32_C(0x45bed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbec))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45bf4): { /* je 0x45c0b */ tick(s,UINT32_C(0x45bf4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c0b);return;} }
case UINT32_C(0x45bf6): { /* movsx eax, byte ptr [0x66dfa] */ tick(s,UINT32_C(0x45bf6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfa))),8),8)); }
case UINT32_C(0x45bfd): { /* push eax */ tick(s,UINT32_C(0x45bfd),1); push(s,s->r[0],32); }
case UINT32_C(0x45bfe): { /* push 0x657b0 */ tick(s,UINT32_C(0x45bfe),5); push(s,UINT32_C(0x657b0),32); }
case UINT32_C(0x45c03): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c03),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c08),32);s->ip=target;return; }
case UINT32_C(0x45c08): { /* add esp, 8 */ tick(s,UINT32_C(0x45c08),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c0b): { /* cmp byte ptr [0x6cbed], 0 */ tick(s,UINT32_C(0x45c0b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbed))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c12): { /* je 0x45c29 */ tick(s,UINT32_C(0x45c12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c29);return;} }
case UINT32_C(0x45c14): { /* movsx eax, byte ptr [0x66dfb] */ tick(s,UINT32_C(0x45c14),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfb))),8),8)); }
case UINT32_C(0x45c1b): { /* push eax */ tick(s,UINT32_C(0x45c1b),1); push(s,s->r[0],32); }
case UINT32_C(0x45c1c): { /* push 0x657c8 */ tick(s,UINT32_C(0x45c1c),5); push(s,UINT32_C(0x657c8),32); }
case UINT32_C(0x45c21): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c21),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c26),32);s->ip=target;return; }
case UINT32_C(0x45c26): { /* add esp, 8 */ tick(s,UINT32_C(0x45c26),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c29): { /* movsx eax, byte ptr [0x66dfc] */ tick(s,UINT32_C(0x45c29),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfc))),8),8)); }
case UINT32_C(0x45c30): { /* push eax */ tick(s,UINT32_C(0x45c30),1); push(s,s->r[0],32); }
case UINT32_C(0x45c31): { /* push 0x657d4 */ tick(s,UINT32_C(0x45c31),5); push(s,UINT32_C(0x657d4),32); }
case UINT32_C(0x45c36): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c36),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c3b),32);s->ip=target;return; }
case UINT32_C(0x45c3b): { /* add esp, 8 */ tick(s,UINT32_C(0x45c3b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c3e): { /* movsx eax, byte ptr [0x66dff] */ tick(s,UINT32_C(0x45c3e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dff))),8),8)); }
case UINT32_C(0x45c45): { /* push eax */ tick(s,UINT32_C(0x45c45),1); push(s,s->r[0],32); }
case UINT32_C(0x45c46): { /* push 0x657e8 */ tick(s,UINT32_C(0x45c46),5); push(s,UINT32_C(0x657e8),32); }
case UINT32_C(0x45c4b): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c4b),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c50),32);s->ip=target;return; }
case UINT32_C(0x45c50): { /* add esp, 8 */ tick(s,UINT32_C(0x45c50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c53): { /* cmp byte ptr [0x6cbf0], 0 */ tick(s,UINT32_C(0x45c53),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c5a): { /* je 0x45c71 */ tick(s,UINT32_C(0x45c5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c71);return;} }
case UINT32_C(0x45c5c): { /* movsx eax, byte ptr [0x66e00] */ tick(s,UINT32_C(0x45c5c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e00))),8),8)); }
case UINT32_C(0x45c63): { /* push eax */ tick(s,UINT32_C(0x45c63),1); push(s,s->r[0],32); }
case UINT32_C(0x45c64): { /* push 0x657f8 */ tick(s,UINT32_C(0x45c64),5); push(s,UINT32_C(0x657f8),32); }
case UINT32_C(0x45c69): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c69),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c6e),32);s->ip=target;return; }
case UINT32_C(0x45c6e): { /* add esp, 8 */ tick(s,UINT32_C(0x45c6e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c71): { /* cmp byte ptr [0x6cbf1], 0 */ tick(s,UINT32_C(0x45c71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c78): { /* je 0x45c8f */ tick(s,UINT32_C(0x45c78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c8f);return;} }
case UINT32_C(0x45c7a): { /* movsx eax, byte ptr [0x66e01] */ tick(s,UINT32_C(0x45c7a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e01))),8),8)); }
case UINT32_C(0x45c81): { /* push eax */ tick(s,UINT32_C(0x45c81),1); push(s,s->r[0],32); }
case UINT32_C(0x45c82): { /* push 0x65814 */ tick(s,UINT32_C(0x45c82),5); push(s,UINT32_C(0x65814),32); }
case UINT32_C(0x45c87): { /* call 0x44b18 */ tick(s,UINT32_C(0x45c87),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45c8c),32);s->ip=target;return; }
case UINT32_C(0x45c8c): { /* add esp, 8 */ tick(s,UINT32_C(0x45c8c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c8f): { /* cmp byte ptr [0x6cbf2], 0 */ tick(s,UINT32_C(0x45c8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c96): { /* je 0x45cad */ tick(s,UINT32_C(0x45c96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45cad);return;} }
case UINT32_C(0x45c98): { /* movsx eax, byte ptr [0x66e02] */ tick(s,UINT32_C(0x45c98),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e02))),8),8)); }
case UINT32_C(0x45c9f): { /* push eax */ tick(s,UINT32_C(0x45c9f),1); push(s,s->r[0],32); }
case UINT32_C(0x45ca0): { /* push 0x65820 */ tick(s,UINT32_C(0x45ca0),5); push(s,UINT32_C(0x65820),32); }
case UINT32_C(0x45ca5): { /* call 0x44b18 */ tick(s,UINT32_C(0x45ca5),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45caa),32);s->ip=target;return; }
case UINT32_C(0x45caa): { /* add esp, 8 */ tick(s,UINT32_C(0x45caa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45cad): { /* cmp byte ptr [0x6cbf3], 0 */ tick(s,UINT32_C(0x45cad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45cb4): { /* je 0x45ccb */ tick(s,UINT32_C(0x45cb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ccb);return;} }
case UINT32_C(0x45cb6): { /* movsx eax, byte ptr [0x66e05] */ tick(s,UINT32_C(0x45cb6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e05))),8),8)); }
case UINT32_C(0x45cbd): { /* push eax */ tick(s,UINT32_C(0x45cbd),1); push(s,s->r[0],32); }
case UINT32_C(0x45cbe): { /* push 0x65834 */ tick(s,UINT32_C(0x45cbe),5); push(s,UINT32_C(0x65834),32); }
case UINT32_C(0x45cc3): { /* call 0x44b18 */ tick(s,UINT32_C(0x45cc3),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45cc8),32);s->ip=target;return; }
case UINT32_C(0x45cc8): { /* add esp, 8 */ tick(s,UINT32_C(0x45cc8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45ccb): { /* cmp byte ptr [0x6cbf4], 0 */ tick(s,UINT32_C(0x45ccb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45cd2): { /* je 0x45cf7 */ tick(s,UINT32_C(0x45cd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45cf7);return;} }
case UINT32_C(0x45cd4): { /* push 0x64e0c */ tick(s,UINT32_C(0x45cd4),5); push(s,UINT32_C(0x64e0c),32); }
case UINT32_C(0x45cd9): { /* cmp byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x45cd9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ce0): { /* je 0x45ce9 */ tick(s,UINT32_C(0x45ce0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ce9);return;} }
case UINT32_C(0x45ce2): { /* mov eax, 0x65850 */ tick(s,UINT32_C(0x45ce2),5); s->r[0]=(UINT32_C(0x65850)); }
case UINT32_C(0x45ce7): { /* jmp 0x45cee */ tick(s,UINT32_C(0x45ce7),2); s->ip=UINT32_C(0x45cee);return; }
case UINT32_C(0x45ce9): { /* mov eax, 0x6585c */ tick(s,UINT32_C(0x45ce9),5); s->r[0]=(UINT32_C(0x6585c)); }
case UINT32_C(0x45cee): { /* push eax */ tick(s,UINT32_C(0x45cee),1); push(s,s->r[0],32); }
case UINT32_C(0x45cef): { /* call 0x449d8 */ tick(s,UINT32_C(0x45cef),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45cf4),32);s->ip=target;return; }
case UINT32_C(0x45cf4): { /* add esp, 8 */ tick(s,UINT32_C(0x45cf4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45cf7): { /* cmp byte ptr [0x6cbfc], 0 */ tick(s,UINT32_C(0x45cf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbfc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45cfe): { /* je 0x45d15 */ tick(s,UINT32_C(0x45cfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d15);return;} }
case UINT32_C(0x45d00): { /* movsx eax, byte ptr [0x66db4] */ tick(s,UINT32_C(0x45d00),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db4))),8),8)); }
case UINT32_C(0x45d07): { /* push eax */ tick(s,UINT32_C(0x45d07),1); push(s,s->r[0],32); }
case UINT32_C(0x45d08): { /* push 0x65868 */ tick(s,UINT32_C(0x45d08),5); push(s,UINT32_C(0x65868),32); }
case UINT32_C(0x45d0d): { /* call 0x44b18 */ tick(s,UINT32_C(0x45d0d),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45d12),32);s->ip=target;return; }
case UINT32_C(0x45d12): { /* add esp, 8 */ tick(s,UINT32_C(0x45d12),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45d15): { /* cmp byte ptr [0x6cbf5], 0 */ tick(s,UINT32_C(0x45d15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d1c): { /* je 0x45d33 */ tick(s,UINT32_C(0x45d1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d33);return;} }
case UINT32_C(0x45d1e): { /* movsx eax, byte ptr [0x66e07] */ tick(s,UINT32_C(0x45d1e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e07))),8),8)); }
case UINT32_C(0x45d25): { /* push eax */ tick(s,UINT32_C(0x45d25),1); push(s,s->r[0],32); }
case UINT32_C(0x45d26): { /* push 0x6587c */ tick(s,UINT32_C(0x45d26),5); push(s,UINT32_C(0x6587c),32); }
case UINT32_C(0x45d2b): { /* call 0x44b18 */ tick(s,UINT32_C(0x45d2b),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45d30),32);s->ip=target;return; }
case UINT32_C(0x45d30): { /* add esp, 8 */ tick(s,UINT32_C(0x45d30),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45d33): { /* cmp byte ptr [0x6cbf6], 0 */ tick(s,UINT32_C(0x45d33),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d3a): { /* je 0x45d51 */ tick(s,UINT32_C(0x45d3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d51);return;} }
case UINT32_C(0x45d3c): { /* movsx eax, byte ptr [0x66e08] */ tick(s,UINT32_C(0x45d3c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e08))),8),8)); }
case UINT32_C(0x45d43): { /* push eax */ tick(s,UINT32_C(0x45d43),1); push(s,s->r[0],32); }
case UINT32_C(0x45d44): { /* push 0x65888 */ tick(s,UINT32_C(0x45d44),5); push(s,UINT32_C(0x65888),32); }
case UINT32_C(0x45d49): { /* call 0x44b18 */ tick(s,UINT32_C(0x45d49),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45d4e),32);s->ip=target;return; }
case UINT32_C(0x45d4e): { /* add esp, 8 */ tick(s,UINT32_C(0x45d4e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45d51): { /* cmp byte ptr [0x6cbf8], 0 */ tick(s,UINT32_C(0x45d51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d58): { /* je 0x45d6f */ tick(s,UINT32_C(0x45d58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d6f);return;} }
case UINT32_C(0x45d5a): { /* movsx eax, byte ptr [0x66e0a] */ tick(s,UINT32_C(0x45d5a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),8)); }
case UINT32_C(0x45d61): { /* push eax */ tick(s,UINT32_C(0x45d61),1); push(s,s->r[0],32); }
case UINT32_C(0x45d62): { /* push 0x65894 */ tick(s,UINT32_C(0x45d62),5); push(s,UINT32_C(0x65894),32); }
case UINT32_C(0x45d67): { /* call 0x44b18 */ tick(s,UINT32_C(0x45d67),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45d6c),32);s->ip=target;return; }
case UINT32_C(0x45d6c): { /* add esp, 8 */ tick(s,UINT32_C(0x45d6c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45d6f): { /* cmp byte ptr [0x6cbf9], 0 */ tick(s,UINT32_C(0x45d6f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d76): { /* je 0x45d8d */ tick(s,UINT32_C(0x45d76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d8d);return;} }
case UINT32_C(0x45d78): { /* movsx eax, byte ptr [0x66e0b] */ tick(s,UINT32_C(0x45d78),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0b))),8),8)); }
case UINT32_C(0x45d7f): { /* push eax */ tick(s,UINT32_C(0x45d7f),1); push(s,s->r[0],32); }
case UINT32_C(0x45d80): { /* push 0x658a4 */ tick(s,UINT32_C(0x45d80),5); push(s,UINT32_C(0x658a4),32); }
case UINT32_C(0x45d85): { /* call 0x44b18 */ tick(s,UINT32_C(0x45d85),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45d8a),32);s->ip=target;return; }
case UINT32_C(0x45d8a): { /* add esp, 8 */ tick(s,UINT32_C(0x45d8a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45d8d): { /* cmp byte ptr [0x6cbfa], 0 */ tick(s,UINT32_C(0x45d8d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbfa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d94): { /* je 0x45dab */ tick(s,UINT32_C(0x45d94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45dab);return;} }
case UINT32_C(0x45d96): { /* movsx eax, byte ptr [0x66e0c] */ tick(s,UINT32_C(0x45d96),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0c))),8),8)); }
case UINT32_C(0x45d9d): { /* push eax */ tick(s,UINT32_C(0x45d9d),1); push(s,s->r[0],32); }
case UINT32_C(0x45d9e): { /* push 0x658b8 */ tick(s,UINT32_C(0x45d9e),5); push(s,UINT32_C(0x658b8),32); }
case UINT32_C(0x45da3): { /* call 0x44b18 */ tick(s,UINT32_C(0x45da3),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45da8),32);s->ip=target;return; }
case UINT32_C(0x45da8): { /* add esp, 8 */ tick(s,UINT32_C(0x45da8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45dab): { /* cmp byte ptr [0x6cbfb], 0 */ tick(s,UINT32_C(0x45dab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbfb))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45db2): { /* je 0x45dc9 */ tick(s,UINT32_C(0x45db2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45dc9);return;} }
case UINT32_C(0x45db4): { /* movsx eax, byte ptr [0x66e0d] */ tick(s,UINT32_C(0x45db4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0d))),8),8)); }
case UINT32_C(0x45dbb): { /* push eax */ tick(s,UINT32_C(0x45dbb),1); push(s,s->r[0],32); }
case UINT32_C(0x45dbc): { /* push 0x658cc */ tick(s,UINT32_C(0x45dbc),5); push(s,UINT32_C(0x658cc),32); }
case UINT32_C(0x45dc1): { /* call 0x44b18 */ tick(s,UINT32_C(0x45dc1),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45dc6),32);s->ip=target;return; }
case UINT32_C(0x45dc6): { /* add esp, 8 */ tick(s,UINT32_C(0x45dc6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45dc9): { /* mov eax, dword ptr [0x66e92] */ tick(s,UINT32_C(0x45dc9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e92))),32)); }
case UINT32_C(0x45dce): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x45dce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45dd0): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x45dd0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x45dd2): { /* jb 0x45de2 */ tick(s,UINT32_C(0x45dd2),2); if((s->flags&CF)){s->ip=UINT32_C(0x45de2);return;} }
case UINT32_C(0x45dd4): { /* jbe 0x45df4 */ tick(s,UINT32_C(0x45dd4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x45df4);return;} }
case UINT32_C(0x45dd6): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x45dd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x45dd8): { /* jb 0x45e06 */ tick(s,UINT32_C(0x45dd8),2); if((s->flags&CF)){s->ip=UINT32_C(0x45e06);return;} }
case UINT32_C(0x45dda): { /* jbe 0x45df4 */ tick(s,UINT32_C(0x45dda),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x45df4);return;} }
case UINT32_C(0x45ddc): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x45ddc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x45dde): { /* je 0x45ded */ tick(s,UINT32_C(0x45dde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ded);return;} }
case UINT32_C(0x45de0): { /* jmp 0x45e06 */ tick(s,UINT32_C(0x45de0),2); s->ip=UINT32_C(0x45e06);return; }
case UINT32_C(0x45de2): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x45de2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x45de4): { /* jne 0x45e06 */ tick(s,UINT32_C(0x45de4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45e06);return;} }
case UINT32_C(0x45de6): { /* push 0x658e4 */ tick(s,UINT32_C(0x45de6),5); push(s,UINT32_C(0x658e4),32); }
case UINT32_C(0x45deb): { /* jmp 0x45df9 */ tick(s,UINT32_C(0x45deb),2); s->ip=UINT32_C(0x45df9);return; }
case UINT32_C(0x45ded): { /* push 0x65904 */ tick(s,UINT32_C(0x45ded),5); push(s,UINT32_C(0x65904),32); }
case UINT32_C(0x45df2): { /* jmp 0x45df9 */ tick(s,UINT32_C(0x45df2),2); s->ip=UINT32_C(0x45df9);return; }
case UINT32_C(0x45df4): { /* push 0x65918 */ tick(s,UINT32_C(0x45df4),5); push(s,UINT32_C(0x65918),32); }
case UINT32_C(0x45df9): { /* push 0x658f8 */ tick(s,UINT32_C(0x45df9),5); push(s,UINT32_C(0x658f8),32); }
case UINT32_C(0x45dfe): { /* call 0x449d8 */ tick(s,UINT32_C(0x45dfe),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45e03),32);s->ip=target;return; }
case UINT32_C(0x45e03): { /* add esp, 8 */ tick(s,UINT32_C(0x45e03),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45e06): { /* cmp byte ptr [0x6cbea], 0 */ tick(s,UINT32_C(0x45e06),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbea))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e0d): { /* je 0x45e60 */ tick(s,UINT32_C(0x45e0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45e60);return;} }
case UINT32_C(0x45e0f): { /* cmp dword ptr [0x66db9], 0 */ tick(s,UINT32_C(0x45e0f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66db9))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e16): { /* jne 0x45e2c */ tick(s,UINT32_C(0x45e16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45e2c);return;} }
case UINT32_C(0x45e18): { /* push 0x656b4 */ tick(s,UINT32_C(0x45e18),5); push(s,UINT32_C(0x656b4),32); }
case UINT32_C(0x45e1d): { /* push 0x65924 */ tick(s,UINT32_C(0x45e1d),5); push(s,UINT32_C(0x65924),32); }
case UINT32_C(0x45e22): { /* call 0x449d8 */ tick(s,UINT32_C(0x45e22),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45e27),32);s->ip=target;return; }
case UINT32_C(0x45e27): { /* add esp, 8 */ tick(s,UINT32_C(0x45e27),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45e2a): { /* jmp 0x45e60 */ tick(s,UINT32_C(0x45e2a),2); s->ip=UINT32_C(0x45e60);return; }
case UINT32_C(0x45e2c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x45e2c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x45e2e): { /* jmp 0x45e50 */ tick(s,UINT32_C(0x45e2e),2); s->ip=UINT32_C(0x45e50);return; }
case UINT32_C(0x45e30): { /* push dword ptr [eax + 0x66db9] */ tick(s,UINT32_C(0x45e30),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[0])),32),32); }
case UINT32_C(0x45e36): { /* test ebx, ebx */ tick(s,UINT32_C(0x45e36),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45e38): { /* jne 0x45e41 */ tick(s,UINT32_C(0x45e38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45e41);return;} }
case UINT32_C(0x45e3a): { /* mov eax, 0x65924 */ tick(s,UINT32_C(0x45e3a),5); s->r[0]=(UINT32_C(0x65924)); }
case UINT32_C(0x45e3f): { /* jmp 0x45e46 */ tick(s,UINT32_C(0x45e3f),2); s->ip=UINT32_C(0x45e46);return; }
case UINT32_C(0x45e41): { /* mov eax, 0x64e0c */ tick(s,UINT32_C(0x45e41),5); s->r[0]=(UINT32_C(0x64e0c)); }
case UINT32_C(0x45e46): { /* push eax */ tick(s,UINT32_C(0x45e46),1); push(s,s->r[0],32); }
case UINT32_C(0x45e47): { /* call 0x449d8 */ tick(s,UINT32_C(0x45e47),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45e4c),32);s->ip=target;return; }
case UINT32_C(0x45e4c): { /* add esp, 8 */ tick(s,UINT32_C(0x45e4c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45e4f): { /* inc ebx */ tick(s,UINT32_C(0x45e4f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x45e50): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x45e50),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x45e57): { /* cmp dword ptr [eax + 0x66db9], 0 */ tick(s,UINT32_C(0x45e57),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e5e): { /* jne 0x45e30 */ tick(s,UINT32_C(0x45e5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45e30);return;} }
case UINT32_C(0x45e60): { /* push 0x64e0c */ tick(s,UINT32_C(0x45e60),5); push(s,UINT32_C(0x64e0c),32); }
case UINT32_C(0x45e65): { /* push 0x65938 */ tick(s,UINT32_C(0x45e65),5); push(s,UINT32_C(0x65938),32); }
case UINT32_C(0x45e6a): { /* call 0x449d8 */ tick(s,UINT32_C(0x45e6a),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45e6f),32);s->ip=target;return; }
case UINT32_C(0x45e6f): { /* add esp, 8 */ tick(s,UINT32_C(0x45e6f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45e72): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x45e72),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x45e7c): { /* movsx eax, byte ptr [0x66e4a] */ tick(s,UINT32_C(0x45e7c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4a))),8),8)); }
case UINT32_C(0x45e83): { /* push eax */ tick(s,UINT32_C(0x45e83),1); push(s,s->r[0],32); }
case UINT32_C(0x45e84): { /* push 0x65948 */ tick(s,UINT32_C(0x45e84),5); push(s,UINT32_C(0x65948),32); }
case UINT32_C(0x45e89): { /* call 0x44b18 */ tick(s,UINT32_C(0x45e89),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45e8e),32);s->ip=target;return; }
case UINT32_C(0x45e8e): { /* add esp, 8 */ tick(s,UINT32_C(0x45e8e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45e91): { /* cmp byte ptr [0x6cc0d], 0 */ tick(s,UINT32_C(0x45e91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e98): { /* je 0x45eaf */ tick(s,UINT32_C(0x45e98),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45eaf);return;} }
case UINT32_C(0x45e9a): { /* movsx eax, byte ptr [0x66e44] */ tick(s,UINT32_C(0x45e9a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e44))),8),8)); }
case UINT32_C(0x45ea1): { /* push eax */ tick(s,UINT32_C(0x45ea1),1); push(s,s->r[0],32); }
case UINT32_C(0x45ea2): { /* push 0x65950 */ tick(s,UINT32_C(0x45ea2),5); push(s,UINT32_C(0x65950),32); }
case UINT32_C(0x45ea7): { /* call 0x44b18 */ tick(s,UINT32_C(0x45ea7),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45eac),32);s->ip=target;return; }
case UINT32_C(0x45eac): { /* add esp, 8 */ tick(s,UINT32_C(0x45eac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45eaf): { /* cmp byte ptr [0x6cc0e], 0 */ tick(s,UINT32_C(0x45eaf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45eb6): { /* je 0x45ecd */ tick(s,UINT32_C(0x45eb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ecd);return;} }
case UINT32_C(0x45eb8): { /* movsx eax, byte ptr [0x66e45] */ tick(s,UINT32_C(0x45eb8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e45))),8),8)); }
case UINT32_C(0x45ebf): { /* push eax */ tick(s,UINT32_C(0x45ebf),1); push(s,s->r[0],32); }
case UINT32_C(0x45ec0): { /* push 0x65964 */ tick(s,UINT32_C(0x45ec0),5); push(s,UINT32_C(0x65964),32); }
case UINT32_C(0x45ec5): { /* call 0x44b18 */ tick(s,UINT32_C(0x45ec5),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45eca),32);s->ip=target;return; }
case UINT32_C(0x45eca): { /* add esp, 8 */ tick(s,UINT32_C(0x45eca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45ecd): { /* mov al, byte ptr [0x66d83] */ tick(s,UINT32_C(0x45ecd),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45ed2): { /* and al, byte ptr [0x66e49] */ tick(s,UINT32_C(0x45ed2),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x66e49))),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45ed8): { /* cbw  */ tick(s,UINT32_C(0x45ed8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45eda): { /* cwde  */ tick(s,UINT32_C(0x45eda),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x45edb): { /* push eax */ tick(s,UINT32_C(0x45edb),1); push(s,s->r[0],32); }
case UINT32_C(0x45edc): { /* push 0x65974 */ tick(s,UINT32_C(0x45edc),5); push(s,UINT32_C(0x65974),32); }
case UINT32_C(0x45ee1): { /* call 0x44b18 */ tick(s,UINT32_C(0x45ee1),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45ee6),32);s->ip=target;return; }
case UINT32_C(0x45ee6): { /* add esp, 8 */ tick(s,UINT32_C(0x45ee6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45ee9): { /* cmp byte ptr [0x6cc16], 0 */ tick(s,UINT32_C(0x45ee9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ef0): { /* je 0x45f07 */ tick(s,UINT32_C(0x45ef0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f07);return;} }
case UINT32_C(0x45ef2): { /* movsx eax, byte ptr [0x66e51] */ tick(s,UINT32_C(0x45ef2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e51))),8),8)); }
case UINT32_C(0x45ef9): { /* push eax */ tick(s,UINT32_C(0x45ef9),1); push(s,s->r[0],32); }
case UINT32_C(0x45efa): { /* push 0x6598c */ tick(s,UINT32_C(0x45efa),5); push(s,UINT32_C(0x6598c),32); }
case UINT32_C(0x45eff): { /* call 0x44b18 */ tick(s,UINT32_C(0x45eff),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45f04),32);s->ip=target;return; }
case UINT32_C(0x45f04): { /* add esp, 8 */ tick(s,UINT32_C(0x45f04),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45f07): { /* cmp byte ptr [0x6cc12], 0 */ tick(s,UINT32_C(0x45f07),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f0e): { /* je 0x45f20 */ tick(s,UINT32_C(0x45f0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f20);return;} }
case UINT32_C(0x45f10): { /* cmp byte ptr [0x66e4d], 0 */ tick(s,UINT32_C(0x45f10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f17): { /* je 0x45f20 */ tick(s,UINT32_C(0x45f17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f20);return;} }
case UINT32_C(0x45f19): { /* push 0x6599c */ tick(s,UINT32_C(0x45f19),5); push(s,UINT32_C(0x6599c),32); }
case UINT32_C(0x45f1e): { /* jmp 0x45f3e */ tick(s,UINT32_C(0x45f1e),2); s->ip=UINT32_C(0x45f3e);return; }
case UINT32_C(0x45f20): { /* cmp byte ptr [0x6cc12], 0 */ tick(s,UINT32_C(0x45f20),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f27): { /* je 0x45f39 */ tick(s,UINT32_C(0x45f27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f39);return;} }
case UINT32_C(0x45f29): { /* cmp byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x45f29),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f30): { /* je 0x45f39 */ tick(s,UINT32_C(0x45f30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f39);return;} }
case UINT32_C(0x45f32): { /* push 0x659b8 */ tick(s,UINT32_C(0x45f32),5); push(s,UINT32_C(0x659b8),32); }
case UINT32_C(0x45f37): { /* jmp 0x45f3e */ tick(s,UINT32_C(0x45f37),2); s->ip=UINT32_C(0x45f3e);return; }
case UINT32_C(0x45f39): { /* push 0x659c4 */ tick(s,UINT32_C(0x45f39),5); push(s,UINT32_C(0x659c4),32); }
case UINT32_C(0x45f3e): { /* push 0x659a8 */ tick(s,UINT32_C(0x45f3e),5); push(s,UINT32_C(0x659a8),32); }
case UINT32_C(0x45f43): { /* call 0x449d8 */ tick(s,UINT32_C(0x45f43),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x45f48),32);s->ip=target;return; }
case UINT32_C(0x45f48): { /* add esp, 8 */ tick(s,UINT32_C(0x45f48),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45f4b): { /* cmp byte ptr [0x6cc19], 0 */ tick(s,UINT32_C(0x45f4b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f52): { /* je 0x45f6d */ tick(s,UINT32_C(0x45f52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f6d);return;} }
case UINT32_C(0x45f54): { /* push dword ptr [0x66e8c] */ tick(s,UINT32_C(0x45f54),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e8c))),32),32); }
case UINT32_C(0x45f5a): { /* push dword ptr [0x66e88] */ tick(s,UINT32_C(0x45f5a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e88))),32),32); }
case UINT32_C(0x45f60): { /* push 0x659a8 */ tick(s,UINT32_C(0x45f60),5); push(s,UINT32_C(0x659a8),32); }
case UINT32_C(0x45f65): { /* call 0x44a80 */ tick(s,UINT32_C(0x45f65),5); uint32_t target=UINT32_C(0x44a80);push(s,UINT32_C(0x45f6a),32);s->ip=target;return; }
case UINT32_C(0x45f6a): { /* add esp, 0xc */ tick(s,UINT32_C(0x45f6a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45f6d): { /* movsx eax, byte ptr [0x66e46] */ tick(s,UINT32_C(0x45f6d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),8)); }
case UINT32_C(0x45f74): { /* push eax */ tick(s,UINT32_C(0x45f74),1); push(s,s->r[0],32); }
case UINT32_C(0x45f75): { /* push 0x659d0 */ tick(s,UINT32_C(0x45f75),5); push(s,UINT32_C(0x659d0),32); }
case UINT32_C(0x45f7a): { /* call 0x44b18 */ tick(s,UINT32_C(0x45f7a),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45f7f),32);s->ip=target;return; }
case UINT32_C(0x45f7f): { /* add esp, 8 */ tick(s,UINT32_C(0x45f7f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45f82): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x45f82),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f89): { /* je 0x4606b */ tick(s,UINT32_C(0x45f89),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4606b);return;} }
case UINT32_C(0x45f8f): { /* mov dword ptr [0x6c348], 6 */ tick(s,UINT32_C(0x45f8f),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x6),32); }
case UINT32_C(0x45f99): { /* cmp byte ptr [0x6cc0c], 0 */ tick(s,UINT32_C(0x45f99),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45fa0): { /* je 0x45fb7 */ tick(s,UINT32_C(0x45fa0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45fb7);return;} }
case UINT32_C(0x45fa2): { /* movsx eax, byte ptr [0x66e43] */ tick(s,UINT32_C(0x45fa2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e43))),8),8)); }
case UINT32_C(0x45fa9): { /* push eax */ tick(s,UINT32_C(0x45fa9),1); push(s,s->r[0],32); }
case UINT32_C(0x45faa): { /* push 0x659dc */ tick(s,UINT32_C(0x45faa),5); push(s,UINT32_C(0x659dc),32); }
case UINT32_C(0x45faf): { /* call 0x44b18 */ tick(s,UINT32_C(0x45faf),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45fb4),32);s->ip=target;return; }
case UINT32_C(0x45fb4): { /* add esp, 8 */ tick(s,UINT32_C(0x45fb4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45fb7): { /* cmp byte ptr [0x6cc0f], 0 */ tick(s,UINT32_C(0x45fb7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45fbe): { /* je 0x45fd5 */ tick(s,UINT32_C(0x45fbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45fd5);return;} }
case UINT32_C(0x45fc0): { /* movsx eax, byte ptr [0x66e47] */ tick(s,UINT32_C(0x45fc0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e47))),8),8)); }
case UINT32_C(0x45fc7): { /* push eax */ tick(s,UINT32_C(0x45fc7),1); push(s,s->r[0],32); }
case UINT32_C(0x45fc8): { /* push 0x659e8 */ tick(s,UINT32_C(0x45fc8),5); push(s,UINT32_C(0x659e8),32); }
case UINT32_C(0x45fcd): { /* call 0x44b18 */ tick(s,UINT32_C(0x45fcd),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45fd2),32);s->ip=target;return; }
case UINT32_C(0x45fd2): { /* add esp, 8 */ tick(s,UINT32_C(0x45fd2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45fd5): { /* cmp byte ptr [0x6cc10], 0 */ tick(s,UINT32_C(0x45fd5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc10))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45fdc): { /* je 0x45ff3 */ tick(s,UINT32_C(0x45fdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ff3);return;} }
case UINT32_C(0x45fde): { /* movsx eax, byte ptr [0x66e48] */ tick(s,UINT32_C(0x45fde),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e48))),8),8)); }
case UINT32_C(0x45fe5): { /* push eax */ tick(s,UINT32_C(0x45fe5),1); push(s,s->r[0],32); }
case UINT32_C(0x45fe6): { /* push 0x659fc */ tick(s,UINT32_C(0x45fe6),5); push(s,UINT32_C(0x659fc),32); }
case UINT32_C(0x45feb): { /* call 0x44b18 */ tick(s,UINT32_C(0x45feb),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x45ff0),32);s->ip=target;return; }
case UINT32_C(0x45ff0): { /* add esp, 8 */ tick(s,UINT32_C(0x45ff0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45ff3): { /* cmp byte ptr [0x6cc11], 0 */ tick(s,UINT32_C(0x45ff3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc11))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ffa): { /* je 0x46011 */ tick(s,UINT32_C(0x45ffa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46011);return;} }
case UINT32_C(0x45ffc): { /* movsx eax, byte ptr [0x66e4b] */ tick(s,UINT32_C(0x45ffc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4b))),8),8)); }
s->ip=UINT32_C(0x46003);return;
default: fail(s,"untranslated instruction address"); }}
