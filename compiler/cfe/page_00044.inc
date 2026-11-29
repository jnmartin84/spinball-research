static void page_44(CPU *s) { switch(s->ip) {
case UINT32_C(0x44002): { /* push eax */ tick(s,UINT32_C(0x44002),1); push(s,s->r[0],32); }
case UINT32_C(0x44003): { /* push 0x64f94 */ tick(s,UINT32_C(0x44003),5); push(s,UINT32_C(0x64f94),32); }
case UINT32_C(0x44008): { /* push 1 */ tick(s,UINT32_C(0x44008),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4400a): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4400a),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4400f),32);s->ip=target;return; }
case UINT32_C(0x4400f): { /* add esp, 0xc */ tick(s,UINT32_C(0x4400f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44012): { /* movsx eax, byte ptr [0x66d5a] */ tick(s,UINT32_C(0x44012),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d5a))),8),8)); }
case UINT32_C(0x44019): { /* push eax */ tick(s,UINT32_C(0x44019),1); push(s,s->r[0],32); }
case UINT32_C(0x4401a): { /* push 0x64f98 */ tick(s,UINT32_C(0x4401a),5); push(s,UINT32_C(0x64f98),32); }
case UINT32_C(0x4401f): { /* movsx eax, byte ptr [0x6cbdd] */ tick(s,UINT32_C(0x4401f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdd))),8),8)); }
case UINT32_C(0x44026): { /* push eax */ tick(s,UINT32_C(0x44026),1); push(s,s->r[0],32); }
case UINT32_C(0x44027): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44027),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4402c),32);s->ip=target;return; }
case UINT32_C(0x4402c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4402c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4402f): { /* mov eax, dword ptr [0x66c9d] */ tick(s,UINT32_C(0x4402f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c9d))),32)); }
case UINT32_C(0x44034): { /* inc eax */ tick(s,UINT32_C(0x44034),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x44035): { /* push eax */ tick(s,UINT32_C(0x44035),1); push(s,s->r[0],32); }
case UINT32_C(0x44036): { /* push 0x64f30 */ tick(s,UINT32_C(0x44036),5); push(s,UINT32_C(0x64f30),32); }
case UINT32_C(0x4403b): { /* push 1 */ tick(s,UINT32_C(0x4403b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4403d): { /* call 0x1ee10 */ tick(s,UINT32_C(0x4403d),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44042),32);s->ip=target;return; }
case UINT32_C(0x44042): { /* add esp, 0xc */ tick(s,UINT32_C(0x44042),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44045): { /* push dword ptr [0x66d65] */ tick(s,UINT32_C(0x44045),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d65))),32),32); }
case UINT32_C(0x4404b): { /* push 0x64f5c */ tick(s,UINT32_C(0x4404b),5); push(s,UINT32_C(0x64f5c),32); }
case UINT32_C(0x44050): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x44050),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x44057): { /* push eax */ tick(s,UINT32_C(0x44057),1); push(s,s->r[0],32); }
case UINT32_C(0x44058): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44058),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x4405d),32);s->ip=target;return; }
case UINT32_C(0x4405d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4405d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44060): { /* movsx eax, byte ptr [0x66d83] */ tick(s,UINT32_C(0x44060),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),8)); }
case UINT32_C(0x44067): { /* push eax */ tick(s,UINT32_C(0x44067),1); push(s,s->r[0],32); }
case UINT32_C(0x44068): { /* push 0x64f9c */ tick(s,UINT32_C(0x44068),5); push(s,UINT32_C(0x64f9c),32); }
case UINT32_C(0x4406d): { /* push 1 */ tick(s,UINT32_C(0x4406d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4406f): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4406f),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44074),32);s->ip=target;return; }
case UINT32_C(0x44074): { /* add esp, 0xc */ tick(s,UINT32_C(0x44074),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44077): { /* push dword ptr [0x66d79] */ tick(s,UINT32_C(0x44077),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d79))),32),32); }
case UINT32_C(0x4407d): { /* push 0x64ef0 */ tick(s,UINT32_C(0x4407d),5); push(s,UINT32_C(0x64ef0),32); }
case UINT32_C(0x44082): { /* movsx eax, byte ptr [0x6cbdf] */ tick(s,UINT32_C(0x44082),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdf))),8),8)); }
case UINT32_C(0x44089): { /* push eax */ tick(s,UINT32_C(0x44089),1); push(s,s->r[0],32); }
case UINT32_C(0x4408a): { /* call 0x1ee10 */ tick(s,UINT32_C(0x4408a),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x4408f),32);s->ip=target;return; }
case UINT32_C(0x4408f): { /* add esp, 0xc */ tick(s,UINT32_C(0x4408f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44092): { /* push dword ptr [0x66d75] */ tick(s,UINT32_C(0x44092),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d75))),32),32); }
case UINT32_C(0x44098): { /* push 0x64fa0 */ tick(s,UINT32_C(0x44098),5); push(s,UINT32_C(0x64fa0),32); }
case UINT32_C(0x4409d): { /* push 1 */ tick(s,UINT32_C(0x4409d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4409f): { /* call 0x1ee10 */ tick(s,UINT32_C(0x4409f),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x440a4),32);s->ip=target;return; }
case UINT32_C(0x440a4): { /* add esp, 0xc */ tick(s,UINT32_C(0x440a4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440a7): { /* movsx eax, byte ptr [0x66d82] */ tick(s,UINT32_C(0x440a7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),8)); }
case UINT32_C(0x440ae): { /* push eax */ tick(s,UINT32_C(0x440ae),1); push(s,s->r[0],32); }
case UINT32_C(0x440af): { /* push 0x64fa4 */ tick(s,UINT32_C(0x440af),5); push(s,UINT32_C(0x64fa4),32); }
case UINT32_C(0x440b4): { /* push 1 */ tick(s,UINT32_C(0x440b4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x440b6): { /* call 0x1ede4 */ tick(s,UINT32_C(0x440b6),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x440bb),32);s->ip=target;return; }
case UINT32_C(0x440bb): { /* add esp, 0xc */ tick(s,UINT32_C(0x440bb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440be): { /* movsx eax, byte ptr [0x66d9b] */ tick(s,UINT32_C(0x440be),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9b))),8),8)); }
case UINT32_C(0x440c5): { /* push eax */ tick(s,UINT32_C(0x440c5),1); push(s,s->r[0],32); }
case UINT32_C(0x440c6): { /* push 0x64fa8 */ tick(s,UINT32_C(0x440c6),5); push(s,UINT32_C(0x64fa8),32); }
case UINT32_C(0x440cb): { /* push 1 */ tick(s,UINT32_C(0x440cb),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x440cd): { /* call 0x1ede4 */ tick(s,UINT32_C(0x440cd),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x440d2),32);s->ip=target;return; }
case UINT32_C(0x440d2): { /* add esp, 0xc */ tick(s,UINT32_C(0x440d2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440d5): { /* movsx eax, byte ptr [0x66d9a] */ tick(s,UINT32_C(0x440d5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9a))),8),8)); }
case UINT32_C(0x440dc): { /* push eax */ tick(s,UINT32_C(0x440dc),1); push(s,s->r[0],32); }
case UINT32_C(0x440dd): { /* push 0x64fac */ tick(s,UINT32_C(0x440dd),5); push(s,UINT32_C(0x64fac),32); }
case UINT32_C(0x440e2): { /* push 1 */ tick(s,UINT32_C(0x440e2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x440e4): { /* call 0x1ede4 */ tick(s,UINT32_C(0x440e4),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x440e9),32);s->ip=target;return; }
case UINT32_C(0x440e9): { /* add esp, 0xc */ tick(s,UINT32_C(0x440e9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440ec): { /* movsx eax, byte ptr [0x66d95] */ tick(s,UINT32_C(0x440ec),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d95))),8),8)); }
case UINT32_C(0x440f3): { /* push eax */ tick(s,UINT32_C(0x440f3),1); push(s,s->r[0],32); }
case UINT32_C(0x440f4): { /* push 0x64fb0 */ tick(s,UINT32_C(0x440f4),5); push(s,UINT32_C(0x64fb0),32); }
case UINT32_C(0x440f9): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x440f9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x44100): { /* push eax */ tick(s,UINT32_C(0x44100),1); push(s,s->r[0],32); }
case UINT32_C(0x44101): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44101),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44106),32);s->ip=target;return; }
case UINT32_C(0x44106): { /* add esp, 0xc */ tick(s,UINT32_C(0x44106),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44109): { /* push dword ptr [0x66d96] */ tick(s,UINT32_C(0x44109),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d96))),32),32); }
case UINT32_C(0x4410f): { /* push 0x64f14 */ tick(s,UINT32_C(0x4410f),5); push(s,UINT32_C(0x64f14),32); }
case UINT32_C(0x44114): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x44114),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x4411b): { /* push eax */ tick(s,UINT32_C(0x4411b),1); push(s,s->r[0],32); }
case UINT32_C(0x4411c): { /* call 0x1ee38 */ tick(s,UINT32_C(0x4411c),5); uint32_t target=UINT32_C(0x1ee38);push(s,UINT32_C(0x44121),32);s->ip=target;return; }
case UINT32_C(0x44121): { /* add esp, 0xc */ tick(s,UINT32_C(0x44121),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44124): { /* movsx eax, byte ptr [0x66d9d] */ tick(s,UINT32_C(0x44124),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9d))),8),8)); }
case UINT32_C(0x4412b): { /* push eax */ tick(s,UINT32_C(0x4412b),1); push(s,s->r[0],32); }
case UINT32_C(0x4412c): { /* push 0x64fb4 */ tick(s,UINT32_C(0x4412c),5); push(s,UINT32_C(0x64fb4),32); }
case UINT32_C(0x44131): { /* push 1 */ tick(s,UINT32_C(0x44131),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44133): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44133),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44138),32);s->ip=target;return; }
case UINT32_C(0x44138): { /* add esp, 0xc */ tick(s,UINT32_C(0x44138),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4413b): { /* movsx eax, byte ptr [0x66d9e] */ tick(s,UINT32_C(0x4413b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9e))),8),8)); }
case UINT32_C(0x44142): { /* push eax */ tick(s,UINT32_C(0x44142),1); push(s,s->r[0],32); }
case UINT32_C(0x44143): { /* push 0x64fb8 */ tick(s,UINT32_C(0x44143),5); push(s,UINT32_C(0x64fb8),32); }
case UINT32_C(0x44148): { /* movsx eax, byte ptr [0x6cbe2] */ tick(s,UINT32_C(0x44148),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe2))),8),8)); }
case UINT32_C(0x4414f): { /* push eax */ tick(s,UINT32_C(0x4414f),1); push(s,s->r[0],32); }
case UINT32_C(0x44150): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44150),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44155),32);s->ip=target;return; }
case UINT32_C(0x44155): { /* add esp, 0xc */ tick(s,UINT32_C(0x44155),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44158): { /* movsx eax, byte ptr [0x66d9f] */ tick(s,UINT32_C(0x44158),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d9f))),8),8)); }
case UINT32_C(0x4415f): { /* push eax */ tick(s,UINT32_C(0x4415f),1); push(s,s->r[0],32); }
case UINT32_C(0x44160): { /* push 0x64fbc */ tick(s,UINT32_C(0x44160),5); push(s,UINT32_C(0x64fbc),32); }
case UINT32_C(0x44165): { /* push 1 */ tick(s,UINT32_C(0x44165),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44167): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44167),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4416c),32);s->ip=target;return; }
case UINT32_C(0x4416c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4416c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4416f): { /* movsx eax, byte ptr [0x66da0] */ tick(s,UINT32_C(0x4416f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66da0))),8),8)); }
case UINT32_C(0x44176): { /* push eax */ tick(s,UINT32_C(0x44176),1); push(s,s->r[0],32); }
case UINT32_C(0x44177): { /* push 0x64fc0 */ tick(s,UINT32_C(0x44177),5); push(s,UINT32_C(0x64fc0),32); }
case UINT32_C(0x4417c): { /* movsx eax, byte ptr [0x6cbe3] */ tick(s,UINT32_C(0x4417c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe3))),8),8)); }
case UINT32_C(0x44183): { /* push eax */ tick(s,UINT32_C(0x44183),1); push(s,s->r[0],32); }
case UINT32_C(0x44184): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44184),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44189),32);s->ip=target;return; }
case UINT32_C(0x44189): { /* add esp, 0xc */ tick(s,UINT32_C(0x44189),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4418c): { /* movsx eax, byte ptr [0x66db3] */ tick(s,UINT32_C(0x4418c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db3))),8),8)); }
case UINT32_C(0x44193): { /* push eax */ tick(s,UINT32_C(0x44193),1); push(s,s->r[0],32); }
case UINT32_C(0x44194): { /* push 0x64fc4 */ tick(s,UINT32_C(0x44194),5); push(s,UINT32_C(0x64fc4),32); }
case UINT32_C(0x44199): { /* movsx eax, byte ptr [0x6cbe4] */ tick(s,UINT32_C(0x44199),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe4))),8),8)); }
case UINT32_C(0x441a0): { /* push eax */ tick(s,UINT32_C(0x441a0),1); push(s,s->r[0],32); }
case UINT32_C(0x441a1): { /* call 0x1ede4 */ tick(s,UINT32_C(0x441a1),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x441a6),32);s->ip=target;return; }
case UINT32_C(0x441a6): { /* add esp, 0xc */ tick(s,UINT32_C(0x441a6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x441a9): { /* movsx eax, byte ptr [0x66db5] */ tick(s,UINT32_C(0x441a9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db5))),8),8)); }
case UINT32_C(0x441b0): { /* push eax */ tick(s,UINT32_C(0x441b0),1); push(s,s->r[0],32); }
case UINT32_C(0x441b1): { /* push 0x64fc8 */ tick(s,UINT32_C(0x441b1),5); push(s,UINT32_C(0x64fc8),32); }
case UINT32_C(0x441b6): { /* movsx eax, byte ptr [0x6cbe6] */ tick(s,UINT32_C(0x441b6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe6))),8),8)); }
case UINT32_C(0x441bd): { /* push eax */ tick(s,UINT32_C(0x441bd),1); push(s,s->r[0],32); }
case UINT32_C(0x441be): { /* call 0x1ede4 */ tick(s,UINT32_C(0x441be),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x441c3),32);s->ip=target;return; }
case UINT32_C(0x441c3): { /* add esp, 0xc */ tick(s,UINT32_C(0x441c3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x441c6): { /* movsx eax, byte ptr [0x66db6] */ tick(s,UINT32_C(0x441c6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db6))),8),8)); }
case UINT32_C(0x441cd): { /* push eax */ tick(s,UINT32_C(0x441cd),1); push(s,s->r[0],32); }
case UINT32_C(0x441ce): { /* push 0x64fcc */ tick(s,UINT32_C(0x441ce),5); push(s,UINT32_C(0x64fcc),32); }
case UINT32_C(0x441d3): { /* movsx eax, byte ptr [0x6cbe7] */ tick(s,UINT32_C(0x441d3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe7))),8),8)); }
case UINT32_C(0x441da): { /* push eax */ tick(s,UINT32_C(0x441da),1); push(s,s->r[0],32); }
case UINT32_C(0x441db): { /* call 0x1ede4 */ tick(s,UINT32_C(0x441db),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x441e0),32);s->ip=target;return; }
case UINT32_C(0x441e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x441e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x441e3): { /* movsx eax, byte ptr [0x66db7] */ tick(s,UINT32_C(0x441e3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db7))),8),8)); }
case UINT32_C(0x441ea): { /* push eax */ tick(s,UINT32_C(0x441ea),1); push(s,s->r[0],32); }
case UINT32_C(0x441eb): { /* push 0x64fd0 */ tick(s,UINT32_C(0x441eb),5); push(s,UINT32_C(0x64fd0),32); }
case UINT32_C(0x441f0): { /* movsx eax, byte ptr [0x6cbe8] */ tick(s,UINT32_C(0x441f0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe8))),8),8)); }
case UINT32_C(0x441f7): { /* push eax */ tick(s,UINT32_C(0x441f7),1); push(s,s->r[0],32); }
case UINT32_C(0x441f8): { /* call 0x1ede4 */ tick(s,UINT32_C(0x441f8),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x441fd),32);s->ip=target;return; }
case UINT32_C(0x441fd): { /* add esp, 0xc */ tick(s,UINT32_C(0x441fd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44200): { /* movsx eax, byte ptr [0x66db8] */ tick(s,UINT32_C(0x44200),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db8))),8),8)); }
case UINT32_C(0x44207): { /* push eax */ tick(s,UINT32_C(0x44207),1); push(s,s->r[0],32); }
case UINT32_C(0x44208): { /* push 0x64fd4 */ tick(s,UINT32_C(0x44208),5); push(s,UINT32_C(0x64fd4),32); }
case UINT32_C(0x4420d): { /* movsx eax, byte ptr [0x6cbe9] */ tick(s,UINT32_C(0x4420d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe9))),8),8)); }
case UINT32_C(0x44214): { /* push eax */ tick(s,UINT32_C(0x44214),1); push(s,s->r[0],32); }
case UINT32_C(0x44215): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44215),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4421a),32);s->ip=target;return; }
case UINT32_C(0x4421a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4421a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4421d): { /* movsx eax, byte ptr [0x66df9] */ tick(s,UINT32_C(0x4421d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66df9))),8),8)); }
case UINT32_C(0x44224): { /* push eax */ tick(s,UINT32_C(0x44224),1); push(s,s->r[0],32); }
case UINT32_C(0x44225): { /* push 0x64fd8 */ tick(s,UINT32_C(0x44225),5); push(s,UINT32_C(0x64fd8),32); }
case UINT32_C(0x4422a): { /* movsx eax, byte ptr [0x6cbeb] */ tick(s,UINT32_C(0x4422a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbeb))),8),8)); }
case UINT32_C(0x44231): { /* push eax */ tick(s,UINT32_C(0x44231),1); push(s,s->r[0],32); }
case UINT32_C(0x44232): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44232),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44237),32);s->ip=target;return; }
case UINT32_C(0x44237): { /* add esp, 0xc */ tick(s,UINT32_C(0x44237),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4423a): { /* movsx eax, byte ptr [0x66dfa] */ tick(s,UINT32_C(0x4423a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfa))),8),8)); }
case UINT32_C(0x44241): { /* push eax */ tick(s,UINT32_C(0x44241),1); push(s,s->r[0],32); }
case UINT32_C(0x44242): { /* push 0x64fdc */ tick(s,UINT32_C(0x44242),5); push(s,UINT32_C(0x64fdc),32); }
case UINT32_C(0x44247): { /* movsx eax, byte ptr [0x6cbec] */ tick(s,UINT32_C(0x44247),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbec))),8),8)); }
case UINT32_C(0x4424e): { /* push eax */ tick(s,UINT32_C(0x4424e),1); push(s,s->r[0],32); }
case UINT32_C(0x4424f): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4424f),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44254),32);s->ip=target;return; }
case UINT32_C(0x44254): { /* add esp, 0xc */ tick(s,UINT32_C(0x44254),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44257): { /* movsx eax, byte ptr [0x66dfb] */ tick(s,UINT32_C(0x44257),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfb))),8),8)); }
case UINT32_C(0x4425e): { /* push eax */ tick(s,UINT32_C(0x4425e),1); push(s,s->r[0],32); }
case UINT32_C(0x4425f): { /* push 0x64fe0 */ tick(s,UINT32_C(0x4425f),5); push(s,UINT32_C(0x64fe0),32); }
case UINT32_C(0x44264): { /* movsx eax, byte ptr [0x6cbed] */ tick(s,UINT32_C(0x44264),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbed))),8),8)); }
case UINT32_C(0x4426b): { /* push eax */ tick(s,UINT32_C(0x4426b),1); push(s,s->r[0],32); }
case UINT32_C(0x4426c): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4426c),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44271),32);s->ip=target;return; }
case UINT32_C(0x44271): { /* add esp, 0xc */ tick(s,UINT32_C(0x44271),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44274): { /* movsx eax, byte ptr [0x66dfc] */ tick(s,UINT32_C(0x44274),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfc))),8),8)); }
case UINT32_C(0x4427b): { /* push eax */ tick(s,UINT32_C(0x4427b),1); push(s,s->r[0],32); }
case UINT32_C(0x4427c): { /* push 0x64fe4 */ tick(s,UINT32_C(0x4427c),5); push(s,UINT32_C(0x64fe4),32); }
case UINT32_C(0x44281): { /* push 1 */ tick(s,UINT32_C(0x44281),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44283): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44283),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44288),32);s->ip=target;return; }
case UINT32_C(0x44288): { /* add esp, 0xc */ tick(s,UINT32_C(0x44288),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4428b): { /* movsx eax, byte ptr [0x66dfd] */ tick(s,UINT32_C(0x4428b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),8)); }
case UINT32_C(0x44292): { /* push eax */ tick(s,UINT32_C(0x44292),1); push(s,s->r[0],32); }
case UINT32_C(0x44293): { /* push 0x64fe8 */ tick(s,UINT32_C(0x44293),5); push(s,UINT32_C(0x64fe8),32); }
case UINT32_C(0x44298): { /* movsx eax, byte ptr [0x6cbee] */ tick(s,UINT32_C(0x44298),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbee))),8),8)); }
case UINT32_C(0x4429f): { /* push eax */ tick(s,UINT32_C(0x4429f),1); push(s,s->r[0],32); }
case UINT32_C(0x442a0): { /* call 0x1ede4 */ tick(s,UINT32_C(0x442a0),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x442a5),32);s->ip=target;return; }
case UINT32_C(0x442a5): { /* add esp, 0xc */ tick(s,UINT32_C(0x442a5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x442a8): { /* movsx eax, byte ptr [0x66dfe] */ tick(s,UINT32_C(0x442a8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66dfe))),8),8)); }
case UINT32_C(0x442af): { /* push eax */ tick(s,UINT32_C(0x442af),1); push(s,s->r[0],32); }
case UINT32_C(0x442b0): { /* push 0x64fec */ tick(s,UINT32_C(0x442b0),5); push(s,UINT32_C(0x64fec),32); }
case UINT32_C(0x442b5): { /* movsx eax, byte ptr [0x6cbef] */ tick(s,UINT32_C(0x442b5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbef))),8),8)); }
case UINT32_C(0x442bc): { /* push eax */ tick(s,UINT32_C(0x442bc),1); push(s,s->r[0],32); }
case UINT32_C(0x442bd): { /* call 0x1ede4 */ tick(s,UINT32_C(0x442bd),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x442c2),32);s->ip=target;return; }
case UINT32_C(0x442c2): { /* add esp, 0xc */ tick(s,UINT32_C(0x442c2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x442c5): { /* movsx eax, byte ptr [0x66e00] */ tick(s,UINT32_C(0x442c5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e00))),8),8)); }
case UINT32_C(0x442cc): { /* push eax */ tick(s,UINT32_C(0x442cc),1); push(s,s->r[0],32); }
case UINT32_C(0x442cd): { /* push 0x64ff0 */ tick(s,UINT32_C(0x442cd),5); push(s,UINT32_C(0x64ff0),32); }
case UINT32_C(0x442d2): { /* movsx eax, byte ptr [0x6cbf0] */ tick(s,UINT32_C(0x442d2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf0))),8),8)); }
case UINT32_C(0x442d9): { /* push eax */ tick(s,UINT32_C(0x442d9),1); push(s,s->r[0],32); }
case UINT32_C(0x442da): { /* call 0x1ede4 */ tick(s,UINT32_C(0x442da),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x442df),32);s->ip=target;return; }
case UINT32_C(0x442df): { /* add esp, 0xc */ tick(s,UINT32_C(0x442df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x442e2): { /* movsx eax, byte ptr [0x66e01] */ tick(s,UINT32_C(0x442e2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e01))),8),8)); }
case UINT32_C(0x442e9): { /* push eax */ tick(s,UINT32_C(0x442e9),1); push(s,s->r[0],32); }
case UINT32_C(0x442ea): { /* push 0x64ff4 */ tick(s,UINT32_C(0x442ea),5); push(s,UINT32_C(0x64ff4),32); }
case UINT32_C(0x442ef): { /* movsx eax, byte ptr [0x6cbf1] */ tick(s,UINT32_C(0x442ef),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf1))),8),8)); }
case UINT32_C(0x442f6): { /* push eax */ tick(s,UINT32_C(0x442f6),1); push(s,s->r[0],32); }
case UINT32_C(0x442f7): { /* call 0x1ede4 */ tick(s,UINT32_C(0x442f7),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x442fc),32);s->ip=target;return; }
case UINT32_C(0x442fc): { /* add esp, 0xc */ tick(s,UINT32_C(0x442fc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x442ff): { /* movsx eax, byte ptr [0x66e02] */ tick(s,UINT32_C(0x442ff),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e02))),8),8)); }
case UINT32_C(0x44306): { /* push eax */ tick(s,UINT32_C(0x44306),1); push(s,s->r[0],32); }
case UINT32_C(0x44307): { /* push 0x64ff8 */ tick(s,UINT32_C(0x44307),5); push(s,UINT32_C(0x64ff8),32); }
case UINT32_C(0x4430c): { /* movsx eax, byte ptr [0x6cbf2] */ tick(s,UINT32_C(0x4430c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf2))),8),8)); }
case UINT32_C(0x44313): { /* push eax */ tick(s,UINT32_C(0x44313),1); push(s,s->r[0],32); }
case UINT32_C(0x44314): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44314),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44319),32);s->ip=target;return; }
case UINT32_C(0x44319): { /* add esp, 0xc */ tick(s,UINT32_C(0x44319),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4431c): { /* movsx eax, byte ptr [0x66e05] */ tick(s,UINT32_C(0x4431c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e05))),8),8)); }
case UINT32_C(0x44323): { /* push eax */ tick(s,UINT32_C(0x44323),1); push(s,s->r[0],32); }
case UINT32_C(0x44324): { /* push 0x64ffc */ tick(s,UINT32_C(0x44324),5); push(s,UINT32_C(0x64ffc),32); }
case UINT32_C(0x44329): { /* movsx eax, byte ptr [0x6cbf3] */ tick(s,UINT32_C(0x44329),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf3))),8),8)); }
case UINT32_C(0x44330): { /* push eax */ tick(s,UINT32_C(0x44330),1); push(s,s->r[0],32); }
case UINT32_C(0x44331): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44331),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44336),32);s->ip=target;return; }
case UINT32_C(0x44336): { /* add esp, 0xc */ tick(s,UINT32_C(0x44336),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44339): { /* movsx eax, byte ptr [0x66e06] */ tick(s,UINT32_C(0x44339),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e06))),8),8)); }
case UINT32_C(0x44340): { /* push eax */ tick(s,UINT32_C(0x44340),1); push(s,s->r[0],32); }
case UINT32_C(0x44341): { /* push 0x65000 */ tick(s,UINT32_C(0x44341),5); push(s,UINT32_C(0x65000),32); }
case UINT32_C(0x44346): { /* movsx eax, byte ptr [0x6cbf4] */ tick(s,UINT32_C(0x44346),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf4))),8),8)); }
case UINT32_C(0x4434d): { /* push eax */ tick(s,UINT32_C(0x4434d),1); push(s,s->r[0],32); }
case UINT32_C(0x4434e): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4434e),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44353),32);s->ip=target;return; }
case UINT32_C(0x44353): { /* add esp, 0xc */ tick(s,UINT32_C(0x44353),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44356): { /* movsx eax, byte ptr [0x66e07] */ tick(s,UINT32_C(0x44356),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e07))),8),8)); }
case UINT32_C(0x4435d): { /* push eax */ tick(s,UINT32_C(0x4435d),1); push(s,s->r[0],32); }
case UINT32_C(0x4435e): { /* push 0x65004 */ tick(s,UINT32_C(0x4435e),5); push(s,UINT32_C(0x65004),32); }
case UINT32_C(0x44363): { /* movsx eax, byte ptr [0x6cbf5] */ tick(s,UINT32_C(0x44363),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf5))),8),8)); }
case UINT32_C(0x4436a): { /* push eax */ tick(s,UINT32_C(0x4436a),1); push(s,s->r[0],32); }
case UINT32_C(0x4436b): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4436b),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44370),32);s->ip=target;return; }
case UINT32_C(0x44370): { /* add esp, 0xc */ tick(s,UINT32_C(0x44370),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44373): { /* movsx eax, byte ptr [0x66e08] */ tick(s,UINT32_C(0x44373),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e08))),8),8)); }
case UINT32_C(0x4437a): { /* push eax */ tick(s,UINT32_C(0x4437a),1); push(s,s->r[0],32); }
case UINT32_C(0x4437b): { /* push 0x65008 */ tick(s,UINT32_C(0x4437b),5); push(s,UINT32_C(0x65008),32); }
case UINT32_C(0x44380): { /* movsx eax, byte ptr [0x6cbf6] */ tick(s,UINT32_C(0x44380),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf6))),8),8)); }
case UINT32_C(0x44387): { /* push eax */ tick(s,UINT32_C(0x44387),1); push(s,s->r[0],32); }
case UINT32_C(0x44388): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44388),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4438d),32);s->ip=target;return; }
case UINT32_C(0x4438d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4438d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44390): { /* movsx eax, byte ptr [0x66e0a] */ tick(s,UINT32_C(0x44390),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),8)); }
case UINT32_C(0x44397): { /* push eax */ tick(s,UINT32_C(0x44397),1); push(s,s->r[0],32); }
case UINT32_C(0x44398): { /* push 0x6500c */ tick(s,UINT32_C(0x44398),5); push(s,UINT32_C(0x6500c),32); }
case UINT32_C(0x4439d): { /* movsx eax, byte ptr [0x6cbf8] */ tick(s,UINT32_C(0x4439d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf8))),8),8)); }
case UINT32_C(0x443a4): { /* push eax */ tick(s,UINT32_C(0x443a4),1); push(s,s->r[0],32); }
case UINT32_C(0x443a5): { /* call 0x1ede4 */ tick(s,UINT32_C(0x443a5),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x443aa),32);s->ip=target;return; }
case UINT32_C(0x443aa): { /* add esp, 0xc */ tick(s,UINT32_C(0x443aa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x443ad): { /* movsx eax, byte ptr [0x66e0b] */ tick(s,UINT32_C(0x443ad),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0b))),8),8)); }
case UINT32_C(0x443b4): { /* push eax */ tick(s,UINT32_C(0x443b4),1); push(s,s->r[0],32); }
case UINT32_C(0x443b5): { /* push 0x65010 */ tick(s,UINT32_C(0x443b5),5); push(s,UINT32_C(0x65010),32); }
case UINT32_C(0x443ba): { /* movsx eax, byte ptr [0x6cbf9] */ tick(s,UINT32_C(0x443ba),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf9))),8),8)); }
case UINT32_C(0x443c1): { /* push eax */ tick(s,UINT32_C(0x443c1),1); push(s,s->r[0],32); }
case UINT32_C(0x443c2): { /* call 0x1ede4 */ tick(s,UINT32_C(0x443c2),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x443c7),32);s->ip=target;return; }
case UINT32_C(0x443c7): { /* add esp, 0xc */ tick(s,UINT32_C(0x443c7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x443ca): { /* movsx eax, byte ptr [0x66e0d] */ tick(s,UINT32_C(0x443ca),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0d))),8),8)); }
case UINT32_C(0x443d1): { /* push eax */ tick(s,UINT32_C(0x443d1),1); push(s,s->r[0],32); }
case UINT32_C(0x443d2): { /* push 0x65014 */ tick(s,UINT32_C(0x443d2),5); push(s,UINT32_C(0x65014),32); }
case UINT32_C(0x443d7): { /* movsx eax, byte ptr [0x6cbfb] */ tick(s,UINT32_C(0x443d7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbfb))),8),8)); }
case UINT32_C(0x443de): { /* push eax */ tick(s,UINT32_C(0x443de),1); push(s,s->r[0],32); }
case UINT32_C(0x443df): { /* call 0x1ede4 */ tick(s,UINT32_C(0x443df),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x443e4),32);s->ip=target;return; }
case UINT32_C(0x443e4): { /* add esp, 0xc */ tick(s,UINT32_C(0x443e4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x443e7): { /* movsx eax, byte ptr [0x66db4] */ tick(s,UINT32_C(0x443e7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66db4))),8),8)); }
case UINT32_C(0x443ee): { /* push eax */ tick(s,UINT32_C(0x443ee),1); push(s,s->r[0],32); }
case UINT32_C(0x443ef): { /* push 0x64f48 */ tick(s,UINT32_C(0x443ef),5); push(s,UINT32_C(0x64f48),32); }
case UINT32_C(0x443f4): { /* movsx eax, byte ptr [0x6cbfc] */ tick(s,UINT32_C(0x443f4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbfc))),8),8)); }
case UINT32_C(0x443fb): { /* push eax */ tick(s,UINT32_C(0x443fb),1); push(s,s->r[0],32); }
case UINT32_C(0x443fc): { /* call 0x1ede4 */ tick(s,UINT32_C(0x443fc),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44401),32);s->ip=target;return; }
case UINT32_C(0x44401): { /* add esp, 0xc */ tick(s,UINT32_C(0x44401),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44404): { /* movsx eax, byte ptr [0x66e16] */ tick(s,UINT32_C(0x44404),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e16))),8),8)); }
case UINT32_C(0x4440b): { /* push eax */ tick(s,UINT32_C(0x4440b),1); push(s,s->r[0],32); }
case UINT32_C(0x4440c): { /* push 0x65018 */ tick(s,UINT32_C(0x4440c),5); push(s,UINT32_C(0x65018),32); }
case UINT32_C(0x44411): { /* movsx eax, byte ptr [0x6cc02] */ tick(s,UINT32_C(0x44411),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc02))),8),8)); }
case UINT32_C(0x44418): { /* push eax */ tick(s,UINT32_C(0x44418),1); push(s,s->r[0],32); }
case UINT32_C(0x44419): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44419),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4441e),32);s->ip=target;return; }
case UINT32_C(0x4441e): { /* add esp, 0xc */ tick(s,UINT32_C(0x4441e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44421): { /* push dword ptr [0x66e17] */ tick(s,UINT32_C(0x44421),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32),32); }
case UINT32_C(0x44427): { /* push 0x64f28 */ tick(s,UINT32_C(0x44427),5); push(s,UINT32_C(0x64f28),32); }
case UINT32_C(0x4442c): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x4442c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44433): { /* jne 0x4443f */ tick(s,UINT32_C(0x44433),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4443f);return;} }
case UINT32_C(0x44435): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x44435),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x4443a): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4443a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4443d): { /* je 0x44446 */ tick(s,UINT32_C(0x4443d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44446);return;} }
case UINT32_C(0x4443f): { /* mov eax, 1 */ tick(s,UINT32_C(0x4443f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x44444): { /* jmp 0x44448 */ tick(s,UINT32_C(0x44444),2); s->ip=UINT32_C(0x44448);return; }
case UINT32_C(0x44446): { /* xor eax, eax */ tick(s,UINT32_C(0x44446),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44448): { /* push eax */ tick(s,UINT32_C(0x44448),1); push(s,s->r[0],32); }
case UINT32_C(0x44449): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44449),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x4444e),32);s->ip=target;return; }
case UINT32_C(0x4444e): { /* add esp, 0xc */ tick(s,UINT32_C(0x4444e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44451): { /* push dword ptr [0x66e0e] */ tick(s,UINT32_C(0x44451),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e0e))),32),32); }
case UINT32_C(0x44457): { /* push 0x64f34 */ tick(s,UINT32_C(0x44457),5); push(s,UINT32_C(0x64f34),32); }
case UINT32_C(0x4445c): { /* movsx eax, byte ptr [0x6cbff] */ tick(s,UINT32_C(0x4445c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbff))),8),8)); }
case UINT32_C(0x44463): { /* push eax */ tick(s,UINT32_C(0x44463),1); push(s,s->r[0],32); }
case UINT32_C(0x44464): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44464),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44469),32);s->ip=target;return; }
case UINT32_C(0x44469): { /* add esp, 0xc */ tick(s,UINT32_C(0x44469),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4446c): { /* push dword ptr [0x66e12] */ tick(s,UINT32_C(0x4446c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e12))),32),32); }
case UINT32_C(0x44472): { /* push 0x64f38 */ tick(s,UINT32_C(0x44472),5); push(s,UINT32_C(0x64f38),32); }
case UINT32_C(0x44477): { /* movsx eax, byte ptr [0x6cc00] */ tick(s,UINT32_C(0x44477),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc00))),8),8)); }
case UINT32_C(0x4447e): { /* push eax */ tick(s,UINT32_C(0x4447e),1); push(s,s->r[0],32); }
case UINT32_C(0x4447f): { /* call 0x1ee10 */ tick(s,UINT32_C(0x4447f),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44484),32);s->ip=target;return; }
case UINT32_C(0x44484): { /* add esp, 0xc */ tick(s,UINT32_C(0x44484),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44487): { /* xor esi, esi */ tick(s,UINT32_C(0x44487),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x44489): { /* jmp 0x444d7 */ tick(s,UINT32_C(0x44489),2); s->ip=UINT32_C(0x444d7);return; }
case UINT32_C(0x4448b): { /* push dword ptr [0x66e0e] */ tick(s,UINT32_C(0x4448b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e0e))),32),32); }
case UINT32_C(0x44491): { /* push dword ptr [ebx + 0x66db9] */ tick(s,UINT32_C(0x44491),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[3])),32),32); }
case UINT32_C(0x44497): { /* call 0x4a050 */ tick(s,UINT32_C(0x44497),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x4449c),32);s->ip=target;return; }
case UINT32_C(0x4449c): { /* add esp, 8 */ tick(s,UINT32_C(0x4449c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4449f): { /* test eax, eax */ tick(s,UINT32_C(0x4449f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x444a1): { /* je 0x444d6 */ tick(s,UINT32_C(0x444a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x444d6);return;} }
case UINT32_C(0x444a3): { /* push dword ptr [0x66e12] */ tick(s,UINT32_C(0x444a3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e12))),32),32); }
case UINT32_C(0x444a9): { /* push dword ptr [ebx + 0x66db9] */ tick(s,UINT32_C(0x444a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[3])),32),32); }
case UINT32_C(0x444af): { /* call 0x4a050 */ tick(s,UINT32_C(0x444af),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x444b4),32);s->ip=target;return; }
case UINT32_C(0x444b4): { /* add esp, 8 */ tick(s,UINT32_C(0x444b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x444b7): { /* test eax, eax */ tick(s,UINT32_C(0x444b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x444b9): { /* je 0x444d6 */ tick(s,UINT32_C(0x444b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x444d6);return;} }
case UINT32_C(0x444bb): { /* push dword ptr [ebx + 0x66db9] */ tick(s,UINT32_C(0x444bb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[3])),32),32); }
case UINT32_C(0x444c1): { /* push 0x6501c */ tick(s,UINT32_C(0x444c1),5); push(s,UINT32_C(0x6501c),32); }
case UINT32_C(0x444c6): { /* movsx eax, byte ptr [0x6cbea] */ tick(s,UINT32_C(0x444c6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbea))),8),8)); }
case UINT32_C(0x444cd): { /* push eax */ tick(s,UINT32_C(0x444cd),1); push(s,s->r[0],32); }
case UINT32_C(0x444ce): { /* call 0x1ee10 */ tick(s,UINT32_C(0x444ce),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x444d3),32);s->ip=target;return; }
case UINT32_C(0x444d3): { /* add esp, 0xc */ tick(s,UINT32_C(0x444d3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x444d6): { /* inc esi */ tick(s,UINT32_C(0x444d6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x444d7): { /* lea ebx, [esi*4] */ tick(s,UINT32_C(0x444d7),7); s->r[3]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x444de): { /* cmp dword ptr [ebx + 0x66db9], 0 */ tick(s,UINT32_C(0x444de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x444e5): { /* jne 0x4448b */ tick(s,UINT32_C(0x444e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4448b);return;} }
case UINT32_C(0x444e7): { /* cmp dword ptr [0x66e33], 0 */ tick(s,UINT32_C(0x444e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e33))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x444ee): { /* je 0x444f8 */ tick(s,UINT32_C(0x444ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x444f8);return;} }
case UINT32_C(0x444f0): { /* push dword ptr [0x66e33] */ tick(s,UINT32_C(0x444f0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e33))),32),32); }
case UINT32_C(0x444f6): { /* jmp 0x44517 */ tick(s,UINT32_C(0x444f6),2); s->ip=UINT32_C(0x44517);return; }
case UINT32_C(0x444f8): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x444f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x444ff): { /* je 0x44512 */ tick(s,UINT32_C(0x444ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44512);return;} }
case UINT32_C(0x44501): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x44501),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x44507): { /* call 0x41148 */ tick(s,UINT32_C(0x44507),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x4450c),32);s->ip=target;return; }
case UINT32_C(0x4450c): { /* add esp, 4 */ tick(s,UINT32_C(0x4450c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4450f): { /* push eax */ tick(s,UINT32_C(0x4450f),1); push(s,s->r[0],32); }
case UINT32_C(0x44510): { /* jmp 0x44517 */ tick(s,UINT32_C(0x44510),2); s->ip=UINT32_C(0x44517);return; }
case UINT32_C(0x44512): { /* push 0x65024 */ tick(s,UINT32_C(0x44512),5); push(s,UINT32_C(0x65024),32); }
case UINT32_C(0x44517): { /* push 0x65020 */ tick(s,UINT32_C(0x44517),5); push(s,UINT32_C(0x65020),32); }
case UINT32_C(0x4451c): { /* push 1 */ tick(s,UINT32_C(0x4451c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4451e): { /* call 0x1ee10 */ tick(s,UINT32_C(0x4451e),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44523),32);s->ip=target;return; }
case UINT32_C(0x44523): { /* add esp, 0xc */ tick(s,UINT32_C(0x44523),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44526): { /* cmp dword ptr [0x66e1b], 0 */ tick(s,UINT32_C(0x44526),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e1b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4452d): { /* je 0x4454a */ tick(s,UINT32_C(0x4452d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4454a);return;} }
case UINT32_C(0x4452f): { /* push dword ptr [0x66e1b] */ tick(s,UINT32_C(0x4452f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e1b))),32),32); }
case UINT32_C(0x44535): { /* push 0x6502c */ tick(s,UINT32_C(0x44535),5); push(s,UINT32_C(0x6502c),32); }
case UINT32_C(0x4453a): { /* movsx eax, byte ptr [0x6cc0b] */ tick(s,UINT32_C(0x4453a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),8)); }
case UINT32_C(0x44541): { /* push eax */ tick(s,UINT32_C(0x44541),1); push(s,s->r[0],32); }
case UINT32_C(0x44542): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44542),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44547),32);s->ip=target;return; }
case UINT32_C(0x44547): { /* add esp, 0xc */ tick(s,UINT32_C(0x44547),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4454a): { /* cmp dword ptr [0x66e1f], 0 */ tick(s,UINT32_C(0x4454a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e1f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44551): { /* je 0x44568 */ tick(s,UINT32_C(0x44551),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44568);return;} }
case UINT32_C(0x44553): { /* push dword ptr [0x66e1f] */ tick(s,UINT32_C(0x44553),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e1f))),32),32); }
case UINT32_C(0x44559): { /* push 0x65030 */ tick(s,UINT32_C(0x44559),5); push(s,UINT32_C(0x65030),32); }
case UINT32_C(0x4455e): { /* push 1 */ tick(s,UINT32_C(0x4455e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44560): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44560),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44565),32);s->ip=target;return; }
case UINT32_C(0x44565): { /* add esp, 0xc */ tick(s,UINT32_C(0x44565),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44568): { /* cmp dword ptr [0x66e23], 0 */ tick(s,UINT32_C(0x44568),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e23))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4456f): { /* je 0x4458c */ tick(s,UINT32_C(0x4456f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4458c);return;} }
case UINT32_C(0x44571): { /* push dword ptr [0x66e23] */ tick(s,UINT32_C(0x44571),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e23))),32),32); }
case UINT32_C(0x44577): { /* push 0x65034 */ tick(s,UINT32_C(0x44577),5); push(s,UINT32_C(0x65034),32); }
case UINT32_C(0x4457c): { /* movsx eax, byte ptr [0x6cc0b] */ tick(s,UINT32_C(0x4457c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),8)); }
case UINT32_C(0x44583): { /* push eax */ tick(s,UINT32_C(0x44583),1); push(s,s->r[0],32); }
case UINT32_C(0x44584): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44584),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44589),32);s->ip=target;return; }
case UINT32_C(0x44589): { /* add esp, 0xc */ tick(s,UINT32_C(0x44589),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4458c): { /* cmp dword ptr [0x66e27], 0 */ tick(s,UINT32_C(0x4458c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e27))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44593): { /* je 0x445b0 */ tick(s,UINT32_C(0x44593),2); if((s->flags&ZF)){s->ip=UINT32_C(0x445b0);return;} }
case UINT32_C(0x44595): { /* push dword ptr [0x66e27] */ tick(s,UINT32_C(0x44595),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e27))),32),32); }
case UINT32_C(0x4459b): { /* push 0x65038 */ tick(s,UINT32_C(0x4459b),5); push(s,UINT32_C(0x65038),32); }
case UINT32_C(0x445a0): { /* movsx eax, byte ptr [0x6cc0b] */ tick(s,UINT32_C(0x445a0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0b))),8),8)); }
case UINT32_C(0x445a7): { /* push eax */ tick(s,UINT32_C(0x445a7),1); push(s,s->r[0],32); }
case UINT32_C(0x445a8): { /* call 0x1ee10 */ tick(s,UINT32_C(0x445a8),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x445ad),32);s->ip=target;return; }
case UINT32_C(0x445ad): { /* add esp, 0xc */ tick(s,UINT32_C(0x445ad),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x445b0): { /* cmp dword ptr [0x66e2b], 0 */ tick(s,UINT32_C(0x445b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e2b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x445b7): { /* je 0x445d4 */ tick(s,UINT32_C(0x445b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x445d4);return;} }
case UINT32_C(0x445b9): { /* push dword ptr [0x66e2b] */ tick(s,UINT32_C(0x445b9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e2b))),32),32); }
case UINT32_C(0x445bf): { /* push 0x6503c */ tick(s,UINT32_C(0x445bf),5); push(s,UINT32_C(0x6503c),32); }
case UINT32_C(0x445c4): { /* movsx eax, byte ptr [0x6cc0a] */ tick(s,UINT32_C(0x445c4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),8)); }
case UINT32_C(0x445cb): { /* push eax */ tick(s,UINT32_C(0x445cb),1); push(s,s->r[0],32); }
case UINT32_C(0x445cc): { /* call 0x1ee10 */ tick(s,UINT32_C(0x445cc),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x445d1),32);s->ip=target;return; }
case UINT32_C(0x445d1): { /* add esp, 0xc */ tick(s,UINT32_C(0x445d1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x445d4): { /* cmp dword ptr [0x66e2f], 0 */ tick(s,UINT32_C(0x445d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e2f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x445db): { /* je 0x445f8 */ tick(s,UINT32_C(0x445db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x445f8);return;} }
case UINT32_C(0x445dd): { /* push dword ptr [0x66e2f] */ tick(s,UINT32_C(0x445dd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e2f))),32),32); }
case UINT32_C(0x445e3): { /* push 0x65040 */ tick(s,UINT32_C(0x445e3),5); push(s,UINT32_C(0x65040),32); }
case UINT32_C(0x445e8): { /* movsx eax, byte ptr [0x6cc0a] */ tick(s,UINT32_C(0x445e8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),8)); }
case UINT32_C(0x445ef): { /* push eax */ tick(s,UINT32_C(0x445ef),1); push(s,s->r[0],32); }
case UINT32_C(0x445f0): { /* call 0x1ee10 */ tick(s,UINT32_C(0x445f0),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x445f5),32);s->ip=target;return; }
case UINT32_C(0x445f5): { /* add esp, 0xc */ tick(s,UINT32_C(0x445f5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x445f8): { /* cmp dword ptr [0x66e37], 0 */ tick(s,UINT32_C(0x445f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e37))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x445ff): { /* je 0x4461c */ tick(s,UINT32_C(0x445ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4461c);return;} }
case UINT32_C(0x44601): { /* push dword ptr [0x66e37] */ tick(s,UINT32_C(0x44601),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e37))),32),32); }
case UINT32_C(0x44607): { /* push 0x65044 */ tick(s,UINT32_C(0x44607),5); push(s,UINT32_C(0x65044),32); }
case UINT32_C(0x4460c): { /* movsx eax, byte ptr [0x6cc0a] */ tick(s,UINT32_C(0x4460c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),8)); }
case UINT32_C(0x44613): { /* push eax */ tick(s,UINT32_C(0x44613),1); push(s,s->r[0],32); }
case UINT32_C(0x44614): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44614),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44619),32);s->ip=target;return; }
case UINT32_C(0x44619): { /* add esp, 0xc */ tick(s,UINT32_C(0x44619),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4461c): { /* cmp dword ptr [0x66e3b], 0 */ tick(s,UINT32_C(0x4461c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e3b))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44623): { /* je 0x4463a */ tick(s,UINT32_C(0x44623),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4463a);return;} }
case UINT32_C(0x44625): { /* push dword ptr [0x66e3b] */ tick(s,UINT32_C(0x44625),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e3b))),32),32); }
case UINT32_C(0x4462b): { /* push 0x65048 */ tick(s,UINT32_C(0x4462b),5); push(s,UINT32_C(0x65048),32); }
case UINT32_C(0x44630): { /* push 1 */ tick(s,UINT32_C(0x44630),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44632): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44632),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44637),32);s->ip=target;return; }
case UINT32_C(0x44637): { /* add esp, 0xc */ tick(s,UINT32_C(0x44637),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4463a): { /* cmp dword ptr [0x66e3f], 0 */ tick(s,UINT32_C(0x4463a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e3f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44641): { /* je 0x4465e */ tick(s,UINT32_C(0x44641),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4465e);return;} }
case UINT32_C(0x44643): { /* push dword ptr [0x66e3f] */ tick(s,UINT32_C(0x44643),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e3f))),32),32); }
case UINT32_C(0x44649): { /* push 0x6504c */ tick(s,UINT32_C(0x44649),5); push(s,UINT32_C(0x6504c),32); }
case UINT32_C(0x4464e): { /* movsx eax, byte ptr [0x6cc0a] */ tick(s,UINT32_C(0x4464e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),8)); }
case UINT32_C(0x44655): { /* push eax */ tick(s,UINT32_C(0x44655),1); push(s,s->r[0],32); }
case UINT32_C(0x44656): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44656),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x4465b),32);s->ip=target;return; }
case UINT32_C(0x4465b): { /* add esp, 0xc */ tick(s,UINT32_C(0x4465b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4465e): { /* movsx eax, byte ptr [0x66e43] */ tick(s,UINT32_C(0x4465e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e43))),8),8)); }
case UINT32_C(0x44665): { /* push eax */ tick(s,UINT32_C(0x44665),1); push(s,s->r[0],32); }
case UINT32_C(0x44666): { /* push 0x65050 */ tick(s,UINT32_C(0x44666),5); push(s,UINT32_C(0x65050),32); }
case UINT32_C(0x4466b): { /* movsx eax, byte ptr [0x6cc0c] */ tick(s,UINT32_C(0x4466b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0c))),8),8)); }
case UINT32_C(0x44672): { /* push eax */ tick(s,UINT32_C(0x44672),1); push(s,s->r[0],32); }
case UINT32_C(0x44673): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44673),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44678),32);s->ip=target;return; }
case UINT32_C(0x44678): { /* add esp, 0xc */ tick(s,UINT32_C(0x44678),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4467b): { /* movsx eax, byte ptr [0x66e44] */ tick(s,UINT32_C(0x4467b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e44))),8),8)); }
case UINT32_C(0x44682): { /* push eax */ tick(s,UINT32_C(0x44682),1); push(s,s->r[0],32); }
case UINT32_C(0x44683): { /* push 0x65054 */ tick(s,UINT32_C(0x44683),5); push(s,UINT32_C(0x65054),32); }
case UINT32_C(0x44688): { /* movsx eax, byte ptr [0x6cc0d] */ tick(s,UINT32_C(0x44688),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0d))),8),8)); }
case UINT32_C(0x4468f): { /* push eax */ tick(s,UINT32_C(0x4468f),1); push(s,s->r[0],32); }
case UINT32_C(0x44690): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44690),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44695),32);s->ip=target;return; }
case UINT32_C(0x44695): { /* add esp, 0xc */ tick(s,UINT32_C(0x44695),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44698): { /* movsx eax, byte ptr [0x66e45] */ tick(s,UINT32_C(0x44698),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e45))),8),8)); }
case UINT32_C(0x4469f): { /* push eax */ tick(s,UINT32_C(0x4469f),1); push(s,s->r[0],32); }
case UINT32_C(0x446a0): { /* push 0x65058 */ tick(s,UINT32_C(0x446a0),5); push(s,UINT32_C(0x65058),32); }
case UINT32_C(0x446a5): { /* movsx eax, byte ptr [0x6cc0e] */ tick(s,UINT32_C(0x446a5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0e))),8),8)); }
case UINT32_C(0x446ac): { /* push eax */ tick(s,UINT32_C(0x446ac),1); push(s,s->r[0],32); }
case UINT32_C(0x446ad): { /* call 0x1ede4 */ tick(s,UINT32_C(0x446ad),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x446b2),32);s->ip=target;return; }
case UINT32_C(0x446b2): { /* add esp, 0xc */ tick(s,UINT32_C(0x446b2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x446b5): { /* movsx eax, byte ptr [0x66e4a] */ tick(s,UINT32_C(0x446b5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4a))),8),8)); }
case UINT32_C(0x446bc): { /* push eax */ tick(s,UINT32_C(0x446bc),1); push(s,s->r[0],32); }
case UINT32_C(0x446bd): { /* push 0x6505c */ tick(s,UINT32_C(0x446bd),5); push(s,UINT32_C(0x6505c),32); }
case UINT32_C(0x446c2): { /* push 1 */ tick(s,UINT32_C(0x446c2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x446c4): { /* call 0x1ede4 */ tick(s,UINT32_C(0x446c4),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x446c9),32);s->ip=target;return; }
case UINT32_C(0x446c9): { /* add esp, 0xc */ tick(s,UINT32_C(0x446c9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x446cc): { /* movsx eax, byte ptr [0x66e46] */ tick(s,UINT32_C(0x446cc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),8)); }
case UINT32_C(0x446d3): { /* push eax */ tick(s,UINT32_C(0x446d3),1); push(s,s->r[0],32); }
case UINT32_C(0x446d4): { /* push 0x65060 */ tick(s,UINT32_C(0x446d4),5); push(s,UINT32_C(0x65060),32); }
case UINT32_C(0x446d9): { /* push 1 */ tick(s,UINT32_C(0x446d9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x446db): { /* call 0x1ede4 */ tick(s,UINT32_C(0x446db),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x446e0),32);s->ip=target;return; }
case UINT32_C(0x446e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x446e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x446e3): { /* movsx eax, byte ptr [0x66e47] */ tick(s,UINT32_C(0x446e3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e47))),8),8)); }
case UINT32_C(0x446ea): { /* push eax */ tick(s,UINT32_C(0x446ea),1); push(s,s->r[0],32); }
case UINT32_C(0x446eb): { /* push 0x65064 */ tick(s,UINT32_C(0x446eb),5); push(s,UINT32_C(0x65064),32); }
case UINT32_C(0x446f0): { /* movsx eax, byte ptr [0x6cc0f] */ tick(s,UINT32_C(0x446f0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0f))),8),8)); }
case UINT32_C(0x446f7): { /* push eax */ tick(s,UINT32_C(0x446f7),1); push(s,s->r[0],32); }
case UINT32_C(0x446f8): { /* call 0x1ede4 */ tick(s,UINT32_C(0x446f8),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x446fd),32);s->ip=target;return; }
case UINT32_C(0x446fd): { /* add esp, 0xc */ tick(s,UINT32_C(0x446fd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44700): { /* movsx eax, byte ptr [0x66e48] */ tick(s,UINT32_C(0x44700),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e48))),8),8)); }
case UINT32_C(0x44707): { /* push eax */ tick(s,UINT32_C(0x44707),1); push(s,s->r[0],32); }
case UINT32_C(0x44708): { /* push 0x65068 */ tick(s,UINT32_C(0x44708),5); push(s,UINT32_C(0x65068),32); }
case UINT32_C(0x4470d): { /* movsx eax, byte ptr [0x6cc10] */ tick(s,UINT32_C(0x4470d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc10))),8),8)); }
case UINT32_C(0x44714): { /* push eax */ tick(s,UINT32_C(0x44714),1); push(s,s->r[0],32); }
case UINT32_C(0x44715): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44715),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4471a),32);s->ip=target;return; }
case UINT32_C(0x4471a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4471a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4471d): { /* movsx eax, byte ptr [0x66e49] */ tick(s,UINT32_C(0x4471d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e49))),8),8)); }
case UINT32_C(0x44724): { /* push eax */ tick(s,UINT32_C(0x44724),1); push(s,s->r[0],32); }
case UINT32_C(0x44725): { /* push 0x6506c */ tick(s,UINT32_C(0x44725),5); push(s,UINT32_C(0x6506c),32); }
case UINT32_C(0x4472a): { /* push 1 */ tick(s,UINT32_C(0x4472a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4472c): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4472c),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44731),32);s->ip=target;return; }
case UINT32_C(0x44731): { /* add esp, 0xc */ tick(s,UINT32_C(0x44731),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44734): { /* movsx eax, byte ptr [0x66e4b] */ tick(s,UINT32_C(0x44734),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4b))),8),8)); }
case UINT32_C(0x4473b): { /* push eax */ tick(s,UINT32_C(0x4473b),1); push(s,s->r[0],32); }
case UINT32_C(0x4473c): { /* push 0x65070 */ tick(s,UINT32_C(0x4473c),5); push(s,UINT32_C(0x65070),32); }
case UINT32_C(0x44741): { /* movsx eax, byte ptr [0x6cc11] */ tick(s,UINT32_C(0x44741),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc11))),8),8)); }
case UINT32_C(0x44748): { /* push eax */ tick(s,UINT32_C(0x44748),1); push(s,s->r[0],32); }
case UINT32_C(0x44749): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44749),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4474e),32);s->ip=target;return; }
case UINT32_C(0x4474e): { /* add esp, 0xc */ tick(s,UINT32_C(0x4474e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44751): { /* movsx eax, byte ptr [0x66e4c] */ tick(s,UINT32_C(0x44751),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),8)); }
case UINT32_C(0x44758): { /* push eax */ tick(s,UINT32_C(0x44758),1); push(s,s->r[0],32); }
case UINT32_C(0x44759): { /* push 0x65074 */ tick(s,UINT32_C(0x44759),5); push(s,UINT32_C(0x65074),32); }
case UINT32_C(0x4475e): { /* movsx eax, byte ptr [0x6cc12] */ tick(s,UINT32_C(0x4475e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),8)); }
case UINT32_C(0x44765): { /* push eax */ tick(s,UINT32_C(0x44765),1); push(s,s->r[0],32); }
case UINT32_C(0x44766): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44766),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x4476b),32);s->ip=target;return; }
case UINT32_C(0x4476b): { /* add esp, 0xc */ tick(s,UINT32_C(0x4476b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4476e): { /* movsx eax, byte ptr [0x66e4d] */ tick(s,UINT32_C(0x4476e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4d))),8),8)); }
case UINT32_C(0x44775): { /* push eax */ tick(s,UINT32_C(0x44775),1); push(s,s->r[0],32); }
case UINT32_C(0x44776): { /* push 0x65078 */ tick(s,UINT32_C(0x44776),5); push(s,UINT32_C(0x65078),32); }
case UINT32_C(0x4477b): { /* movsx eax, byte ptr [0x6cc12] */ tick(s,UINT32_C(0x4477b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),8)); }
case UINT32_C(0x44782): { /* push eax */ tick(s,UINT32_C(0x44782),1); push(s,s->r[0],32); }
case UINT32_C(0x44783): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44783),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44788),32);s->ip=target;return; }
case UINT32_C(0x44788): { /* add esp, 0xc */ tick(s,UINT32_C(0x44788),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4478b): { /* movsx eax, byte ptr [0x66e4e] */ tick(s,UINT32_C(0x4478b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4e))),8),8)); }
case UINT32_C(0x44792): { /* push eax */ tick(s,UINT32_C(0x44792),1); push(s,s->r[0],32); }
case UINT32_C(0x44793): { /* push 0x6507c */ tick(s,UINT32_C(0x44793),5); push(s,UINT32_C(0x6507c),32); }
case UINT32_C(0x44798): { /* movsx eax, byte ptr [0x6cc13] */ tick(s,UINT32_C(0x44798),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc13))),8),8)); }
case UINT32_C(0x4479f): { /* push eax */ tick(s,UINT32_C(0x4479f),1); push(s,s->r[0],32); }
case UINT32_C(0x447a0): { /* call 0x1ede4 */ tick(s,UINT32_C(0x447a0),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x447a5),32);s->ip=target;return; }
case UINT32_C(0x447a5): { /* add esp, 0xc */ tick(s,UINT32_C(0x447a5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x447a8): { /* movsx eax, byte ptr [0x66e4f] */ tick(s,UINT32_C(0x447a8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4f))),8),8)); }
case UINT32_C(0x447af): { /* push eax */ tick(s,UINT32_C(0x447af),1); push(s,s->r[0],32); }
case UINT32_C(0x447b0): { /* push 0x65080 */ tick(s,UINT32_C(0x447b0),5); push(s,UINT32_C(0x65080),32); }
case UINT32_C(0x447b5): { /* movsx eax, byte ptr [0x6cc14] */ tick(s,UINT32_C(0x447b5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc14))),8),8)); }
case UINT32_C(0x447bc): { /* push eax */ tick(s,UINT32_C(0x447bc),1); push(s,s->r[0],32); }
case UINT32_C(0x447bd): { /* call 0x1ede4 */ tick(s,UINT32_C(0x447bd),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x447c2),32);s->ip=target;return; }
case UINT32_C(0x447c2): { /* add esp, 0xc */ tick(s,UINT32_C(0x447c2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x447c5): { /* movsx eax, byte ptr [0x66e50] */ tick(s,UINT32_C(0x447c5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e50))),8),8)); }
case UINT32_C(0x447cc): { /* push eax */ tick(s,UINT32_C(0x447cc),1); push(s,s->r[0],32); }
case UINT32_C(0x447cd): { /* push 0x65084 */ tick(s,UINT32_C(0x447cd),5); push(s,UINT32_C(0x65084),32); }
case UINT32_C(0x447d2): { /* movsx eax, byte ptr [0x6cc15] */ tick(s,UINT32_C(0x447d2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc15))),8),8)); }
case UINT32_C(0x447d9): { /* push eax */ tick(s,UINT32_C(0x447d9),1); push(s,s->r[0],32); }
case UINT32_C(0x447da): { /* call 0x1ede4 */ tick(s,UINT32_C(0x447da),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x447df),32);s->ip=target;return; }
case UINT32_C(0x447df): { /* add esp, 0xc */ tick(s,UINT32_C(0x447df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x447e2): { /* movsx eax, byte ptr [0x66e51] */ tick(s,UINT32_C(0x447e2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e51))),8),8)); }
case UINT32_C(0x447e9): { /* push eax */ tick(s,UINT32_C(0x447e9),1); push(s,s->r[0],32); }
case UINT32_C(0x447ea): { /* push 0x65088 */ tick(s,UINT32_C(0x447ea),5); push(s,UINT32_C(0x65088),32); }
case UINT32_C(0x447ef): { /* movsx eax, byte ptr [0x6cc16] */ tick(s,UINT32_C(0x447ef),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc16))),8),8)); }
case UINT32_C(0x447f6): { /* push eax */ tick(s,UINT32_C(0x447f6),1); push(s,s->r[0],32); }
case UINT32_C(0x447f7): { /* call 0x1ede4 */ tick(s,UINT32_C(0x447f7),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x447fc),32);s->ip=target;return; }
case UINT32_C(0x447fc): { /* add esp, 0xc */ tick(s,UINT32_C(0x447fc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x447ff): { /* push dword ptr [0x66e8c] */ tick(s,UINT32_C(0x447ff),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e8c))),32),32); }
case UINT32_C(0x44805): { /* push 0x6508c */ tick(s,UINT32_C(0x44805),5); push(s,UINT32_C(0x6508c),32); }
case UINT32_C(0x4480a): { /* movsx eax, byte ptr [0x6cc19] */ tick(s,UINT32_C(0x4480a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc19))),8),8)); }
case UINT32_C(0x44811): { /* push eax */ tick(s,UINT32_C(0x44811),1); push(s,s->r[0],32); }
case UINT32_C(0x44812): { /* call 0x1ee38 */ tick(s,UINT32_C(0x44812),5); uint32_t target=UINT32_C(0x1ee38);push(s,UINT32_C(0x44817),32);s->ip=target;return; }
case UINT32_C(0x44817): { /* add esp, 0xc */ tick(s,UINT32_C(0x44817),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4481a): { /* push dword ptr [0x66e88] */ tick(s,UINT32_C(0x4481a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e88))),32),32); }
case UINT32_C(0x44820): { /* push 0x65090 */ tick(s,UINT32_C(0x44820),5); push(s,UINT32_C(0x65090),32); }
case UINT32_C(0x44825): { /* movsx eax, byte ptr [0x6cc19] */ tick(s,UINT32_C(0x44825),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc19))),8),8)); }
case UINT32_C(0x4482c): { /* push eax */ tick(s,UINT32_C(0x4482c),1); push(s,s->r[0],32); }
case UINT32_C(0x4482d): { /* call 0x1ee38 */ tick(s,UINT32_C(0x4482d),5); uint32_t target=UINT32_C(0x1ee38);push(s,UINT32_C(0x44832),32);s->ip=target;return; }
case UINT32_C(0x44832): { /* add esp, 0xc */ tick(s,UINT32_C(0x44832),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44835): { /* movsx eax, byte ptr [0x66e6e] */ tick(s,UINT32_C(0x44835),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e6e))),8),8)); }
case UINT32_C(0x4483c): { /* push eax */ tick(s,UINT32_C(0x4483c),1); push(s,s->r[0],32); }
case UINT32_C(0x4483d): { /* push 0x65094 */ tick(s,UINT32_C(0x4483d),5); push(s,UINT32_C(0x65094),32); }
case UINT32_C(0x44842): { /* push 1 */ tick(s,UINT32_C(0x44842),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44844): { /* call 0x1ede4 */ tick(s,UINT32_C(0x44844),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44849),32);s->ip=target;return; }
case UINT32_C(0x44849): { /* add esp, 0xc */ tick(s,UINT32_C(0x44849),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4484c): { /* movsx eax, byte ptr [0x66e90] */ tick(s,UINT32_C(0x4484c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e90))),8),8)); }
case UINT32_C(0x44853): { /* push eax */ tick(s,UINT32_C(0x44853),1); push(s,s->r[0],32); }
case UINT32_C(0x44854): { /* push 0x65098 */ tick(s,UINT32_C(0x44854),5); push(s,UINT32_C(0x65098),32); }
case UINT32_C(0x44859): { /* push 1 */ tick(s,UINT32_C(0x44859),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4485b): { /* call 0x1ede4 */ tick(s,UINT32_C(0x4485b),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x44860),32);s->ip=target;return; }
case UINT32_C(0x44860): { /* add esp, 0xc */ tick(s,UINT32_C(0x44860),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44863): { /* push dword ptr [0x66e92] */ tick(s,UINT32_C(0x44863),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e92))),32),32); }
case UINT32_C(0x44869): { /* push 0x64f54 */ tick(s,UINT32_C(0x44869),5); push(s,UINT32_C(0x64f54),32); }
case UINT32_C(0x4486e): { /* push 1 */ tick(s,UINT32_C(0x4486e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44870): { /* call 0x1ee10 */ tick(s,UINT32_C(0x44870),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x44875),32);s->ip=target;return; }
case UINT32_C(0x44875): { /* add esp, 0xc */ tick(s,UINT32_C(0x44875),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44878): { /* movsx eax, byte ptr [0x66ea4] */ tick(s,UINT32_C(0x44878),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),8)); }
case UINT32_C(0x4487f): { /* push eax */ tick(s,UINT32_C(0x4487f),1); push(s,s->r[0],32); }
case UINT32_C(0x44880): { /* push 0x64f64 */ tick(s,UINT32_C(0x44880),5); push(s,UINT32_C(0x64f64),32); }
case UINT32_C(0x44885): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x44885),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x4488c): { /* push eax */ tick(s,UINT32_C(0x4488c),1); push(s,s->r[0],32); }
case UINT32_C(0x4488d): { /* call 0x1ee38 */ tick(s,UINT32_C(0x4488d),5); uint32_t target=UINT32_C(0x1ee38);push(s,UINT32_C(0x44892),32);s->ip=target;return; }
case UINT32_C(0x44892): { /* add esp, 0xc */ tick(s,UINT32_C(0x44892),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44895): { /* movsx eax, byte ptr [0x66ea3] */ tick(s,UINT32_C(0x44895),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ea3))),8),8)); }
case UINT32_C(0x4489c): { /* push eax */ tick(s,UINT32_C(0x4489c),1); push(s,s->r[0],32); }
case UINT32_C(0x4489d): { /* push 0x6509c */ tick(s,UINT32_C(0x4489d),5); push(s,UINT32_C(0x6509c),32); }
case UINT32_C(0x448a2): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x448a2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x448a9): { /* push eax */ tick(s,UINT32_C(0x448a9),1); push(s,s->r[0],32); }
case UINT32_C(0x448aa): { /* call 0x1ede4 */ tick(s,UINT32_C(0x448aa),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x448af),32);s->ip=target;return; }
case UINT32_C(0x448af): { /* add esp, 0xc */ tick(s,UINT32_C(0x448af),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x448b2): { /* cmp dword ptr [0x66e59], 0 */ tick(s,UINT32_C(0x448b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e59))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x448b9): { /* je 0x44904 */ tick(s,UINT32_C(0x448b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44904);return;} }
case UINT32_C(0x448bb): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x448bb),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x448bf): { /* mov eax, dword ptr [0x66e59] */ tick(s,UINT32_C(0x448bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e59))),32)); }
case UINT32_C(0x448c4): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x448c4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x448c8): { /* jne 0x44904 */ tick(s,UINT32_C(0x448c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44904);return;} }
case UINT32_C(0x448ca): { /* mov ebx, eax */ tick(s,UINT32_C(0x448ca),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x448cc): { /* jmp 0x448cf */ tick(s,UINT32_C(0x448cc),2); s->ip=UINT32_C(0x448cf);return; }
case UINT32_C(0x448ce): { /* inc ebx */ tick(s,UINT32_C(0x448ce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x448cf): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x448cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x448d2): { /* je 0x448de */ tick(s,UINT32_C(0x448d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448de);return;} }
case UINT32_C(0x448d4): { /* cmp byte ptr [ebx], 0x2c */ tick(s,UINT32_C(0x448d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x448d7): { /* je 0x448de */ tick(s,UINT32_C(0x448d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448de);return;} }
case UINT32_C(0x448d9): { /* cmp byte ptr [ebx], 0x3a */ tick(s,UINT32_C(0x448d9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x448dc): { /* jne 0x448ce */ tick(s,UINT32_C(0x448dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x448ce);return;} }
case UINT32_C(0x448de): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x448de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x448e1): { /* jne 0x448e7 */ tick(s,UINT32_C(0x448e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x448e7);return;} }
case UINT32_C(0x448e3): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x448e3),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x448e7): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x448e7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x448ea): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x448ea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x448ed): { /* je 0x448ff */ tick(s,UINT32_C(0x448ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448ff);return;} }
case UINT32_C(0x448ef): { /* push eax */ tick(s,UINT32_C(0x448ef),1); push(s,s->r[0],32); }
case UINT32_C(0x448f0): { /* push 0x650a0 */ tick(s,UINT32_C(0x448f0),5); push(s,UINT32_C(0x650a0),32); }
case UINT32_C(0x448f5): { /* push 1 */ tick(s,UINT32_C(0x448f5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x448f7): { /* call 0x1ee10 */ tick(s,UINT32_C(0x448f7),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x448fc),32);s->ip=target;return; }
case UINT32_C(0x448fc): { /* add esp, 0xc */ tick(s,UINT32_C(0x448fc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x448ff): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x448ff),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x44902): { /* jmp 0x448c4 */ tick(s,UINT32_C(0x44902),2); s->ip=UINT32_C(0x448c4);return; }
case UINT32_C(0x44904): { /* leave  */ tick(s,UINT32_C(0x44904),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x44905): { /* pop esi */ tick(s,UINT32_C(0x44905),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44906): { /* pop ebx */ tick(s,UINT32_C(0x44906),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44907): { /* ret  */ tick(s,UINT32_C(0x44907),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44908): { /* push 0x6c34c */ tick(s,UINT32_C(0x44908),5); push(s,UINT32_C(0x6c34c),32); }
case UINT32_C(0x4490d): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x4490d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x44913): { /* call 0x49dc3 */ tick(s,UINT32_C(0x44913),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x44918),32);s->ip=target;return; }
case UINT32_C(0x44918): { /* add esp, 8 */ tick(s,UINT32_C(0x44918),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4491b): { /* call 0x23f68 */ tick(s,UINT32_C(0x4491b),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x44920),32);s->ip=target;return; }
case UINT32_C(0x44920): { /* push 0x4f */ tick(s,UINT32_C(0x44920),2); push(s,UINT32_C(0x4f),32); }
case UINT32_C(0x44922): { /* push 0x20 */ tick(s,UINT32_C(0x44922),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x44924): { /* push 0x6c34c */ tick(s,UINT32_C(0x44924),5); push(s,UINT32_C(0x6c34c),32); }
case UINT32_C(0x44929): { /* call 0x4a020 */ tick(s,UINT32_C(0x44929),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x4492e),32);s->ip=target;return; }
case UINT32_C(0x4492e): { /* add esp, 0xc */ tick(s,UINT32_C(0x4492e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44931): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x44931),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x44935): { /* call 0x49de3 */ tick(s,UINT32_C(0x44935),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4493a),32);s->ip=target;return; }
case UINT32_C(0x4493a): { /* add esp, 4 */ tick(s,UINT32_C(0x4493a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4493d): { /* push eax */ tick(s,UINT32_C(0x4493d),1); push(s,s->r[0],32); }
case UINT32_C(0x4493e): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x4493e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x44942): { /* mov eax, 2 */ tick(s,UINT32_C(0x44942),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x44947): { /* add eax, dword ptr [0x6c348] */ tick(s,UINT32_C(0x44947),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c348))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4494d): { /* add eax, 0x6c34c */ tick(s,UINT32_C(0x4494d),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44952): { /* push eax */ tick(s,UINT32_C(0x44952),1); push(s,s->r[0],32); }
case UINT32_C(0x44953): { /* call 0x49d99 */ tick(s,UINT32_C(0x44953),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44958),32);s->ip=target;return; }
case UINT32_C(0x44958): { /* add esp, 0xc */ tick(s,UINT32_C(0x44958),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4495b): { /* ret  */ tick(s,UINT32_C(0x4495b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4495c): { /* push 0x650a4 */ tick(s,UINT32_C(0x4495c),5); push(s,UINT32_C(0x650a4),32); }
case UINT32_C(0x44961): { /* call 0x44908 */ tick(s,UINT32_C(0x44961),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44966),32);s->ip=target;return; }
case UINT32_C(0x44966): { /* add esp, 4 */ tick(s,UINT32_C(0x44966),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44969): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x44969),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x4496d): { /* call 0x49de3 */ tick(s,UINT32_C(0x4496d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44972),32);s->ip=target;return; }
case UINT32_C(0x44972): { /* add esp, 4 */ tick(s,UINT32_C(0x44972),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44975): { /* push eax */ tick(s,UINT32_C(0x44975),1); push(s,s->r[0],32); }
case UINT32_C(0x44976): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x44976),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x4497a): { /* push 0x6c36a */ tick(s,UINT32_C(0x4497a),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x4497f): { /* call 0x49d99 */ tick(s,UINT32_C(0x4497f),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44984),32);s->ip=target;return; }
case UINT32_C(0x44984): { /* add esp, 0xc */ tick(s,UINT32_C(0x44984),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44987): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x44987),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4498e): { /* je 0x449a5 */ tick(s,UINT32_C(0x4498e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x449a5);return;} }
case UINT32_C(0x44990): { /* push 0x650ac */ tick(s,UINT32_C(0x44990),5); push(s,UINT32_C(0x650ac),32); }
case UINT32_C(0x44995): { /* call 0x49de3 */ tick(s,UINT32_C(0x44995),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4499a),32);s->ip=target;return; }
case UINT32_C(0x4499a): { /* add esp, 4 */ tick(s,UINT32_C(0x4499a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4499d): { /* push eax */ tick(s,UINT32_C(0x4499d),1); push(s,s->r[0],32); }
case UINT32_C(0x4499e): { /* push 0x650ac */ tick(s,UINT32_C(0x4499e),5); push(s,UINT32_C(0x650ac),32); }
case UINT32_C(0x449a3): { /* jmp 0x449b8 */ tick(s,UINT32_C(0x449a3),2); s->ip=UINT32_C(0x449b8);return; }
case UINT32_C(0x449a5): { /* push 0x650b8 */ tick(s,UINT32_C(0x449a5),5); push(s,UINT32_C(0x650b8),32); }
case UINT32_C(0x449aa): { /* call 0x49de3 */ tick(s,UINT32_C(0x449aa),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x449af),32);s->ip=target;return; }
case UINT32_C(0x449af): { /* add esp, 4 */ tick(s,UINT32_C(0x449af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x449b2): { /* push eax */ tick(s,UINT32_C(0x449b2),1); push(s,s->r[0],32); }
case UINT32_C(0x449b3): { /* push 0x650b8 */ tick(s,UINT32_C(0x449b3),5); push(s,UINT32_C(0x650b8),32); }
case UINT32_C(0x449b8): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x449b8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x449bc): { /* call 0x49de3 */ tick(s,UINT32_C(0x449bc),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x449c1),32);s->ip=target;return; }
case UINT32_C(0x449c1): { /* add esp, 4 */ tick(s,UINT32_C(0x449c1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x449c4): { /* add eax, 0x1f */ tick(s,UINT32_C(0x449c4),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x449c7): { /* add eax, 0x6c34c */ tick(s,UINT32_C(0x449c7),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x449cc): { /* push eax */ tick(s,UINT32_C(0x449cc),1); push(s,s->r[0],32); }
case UINT32_C(0x449cd): { /* call 0x49d99 */ tick(s,UINT32_C(0x449cd),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x449d2),32);s->ip=target;return; }
case UINT32_C(0x449d2): { /* add esp, 0xc */ tick(s,UINT32_C(0x449d2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x449d5): { /* ret  */ tick(s,UINT32_C(0x449d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x449d8): { /* push ebx */ tick(s,UINT32_C(0x449d8),1); push(s,s->r[3],32); }
case UINT32_C(0x449d9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x449d9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x449dd): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x449dd),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x449e1): { /* test eax, eax */ tick(s,UINT32_C(0x449e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x449e3): { /* je 0x44a35 */ tick(s,UINT32_C(0x449e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44a35);return;} }
case UINT32_C(0x449e5): { /* test ebx, ebx */ tick(s,UINT32_C(0x449e5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x449e7): { /* je 0x44a35 */ tick(s,UINT32_C(0x449e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44a35);return;} }
case UINT32_C(0x449e9): { /* push eax */ tick(s,UINT32_C(0x449e9),1); push(s,s->r[0],32); }
case UINT32_C(0x449ea): { /* call 0x44908 */ tick(s,UINT32_C(0x449ea),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x449ef),32);s->ip=target;return; }
case UINT32_C(0x449ef): { /* add esp, 4 */ tick(s,UINT32_C(0x449ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x449f2): { /* push ebx */ tick(s,UINT32_C(0x449f2),1); push(s,s->r[3],32); }
case UINT32_C(0x449f3): { /* call 0x49de3 */ tick(s,UINT32_C(0x449f3),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x449f8),32);s->ip=target;return; }
case UINT32_C(0x449f8): { /* add esp, 4 */ tick(s,UINT32_C(0x449f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x449fb): { /* add eax, 0x1e */ tick(s,UINT32_C(0x449fb),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x449fe): { /* cmp eax, 0x4f */ tick(s,UINT32_C(0x449fe),3); uint32_t a=s->r[0],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x44a01): { /* jl 0x44a1d */ tick(s,UINT32_C(0x44a01),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x44a1d);return;} }
case UINT32_C(0x44a03): { /* push 0x31 */ tick(s,UINT32_C(0x44a03),2); push(s,UINT32_C(0x31),32); }
case UINT32_C(0x44a05): { /* push ebx */ tick(s,UINT32_C(0x44a05),1); push(s,s->r[3],32); }
case UINT32_C(0x44a06): { /* push 0x6c36a */ tick(s,UINT32_C(0x44a06),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44a0b): { /* call 0x49d99 */ tick(s,UINT32_C(0x44a0b),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44a10),32);s->ip=target;return; }
case UINT32_C(0x44a10): { /* add esp, 0xc */ tick(s,UINT32_C(0x44a10),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a13): { /* add ebx, 0x31 */ tick(s,UINT32_C(0x44a13),3); uint32_t a=s->r[3],b=UINT32_C(0x31),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x44a16): { /* mov eax, 0x64e0c */ tick(s,UINT32_C(0x44a16),5); s->r[0]=(UINT32_C(0x64e0c)); }
case UINT32_C(0x44a1b): { /* jmp 0x449e1 */ tick(s,UINT32_C(0x44a1b),2); s->ip=UINT32_C(0x449e1);return; }
case UINT32_C(0x44a1d): { /* push ebx */ tick(s,UINT32_C(0x44a1d),1); push(s,s->r[3],32); }
case UINT32_C(0x44a1e): { /* call 0x49de3 */ tick(s,UINT32_C(0x44a1e),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44a23),32);s->ip=target;return; }
case UINT32_C(0x44a23): { /* add esp, 4 */ tick(s,UINT32_C(0x44a23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a26): { /* push eax */ tick(s,UINT32_C(0x44a26),1); push(s,s->r[0],32); }
case UINT32_C(0x44a27): { /* push ebx */ tick(s,UINT32_C(0x44a27),1); push(s,s->r[3],32); }
case UINT32_C(0x44a28): { /* push 0x6c36a */ tick(s,UINT32_C(0x44a28),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44a2d): { /* call 0x49d99 */ tick(s,UINT32_C(0x44a2d),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44a32),32);s->ip=target;return; }
case UINT32_C(0x44a32): { /* add esp, 0xc */ tick(s,UINT32_C(0x44a32),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a35): { /* pop ebx */ tick(s,UINT32_C(0x44a35),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44a36): { /* ret  */ tick(s,UINT32_C(0x44a36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44a38): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x44a38),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a3b): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x44a3b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x44a3f): { /* call 0x44908 */ tick(s,UINT32_C(0x44a3f),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44a44),32);s->ip=target;return; }
case UINT32_C(0x44a44): { /* add esp, 4 */ tick(s,UINT32_C(0x44a44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a47): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x44a47),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x44a4b): { /* push 0x650c0 */ tick(s,UINT32_C(0x44a4b),5); push(s,UINT32_C(0x650c0),32); }
case UINT32_C(0x44a50): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x44a50),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x44a54): { /* push eax */ tick(s,UINT32_C(0x44a54),1); push(s,s->r[0],32); }
case UINT32_C(0x44a55): { /* call 0x4a279 */ tick(s,UINT32_C(0x44a55),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x44a5a),32);s->ip=target;return; }
case UINT32_C(0x44a5a): { /* add esp, 0xc */ tick(s,UINT32_C(0x44a5a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a5d): { /* mov eax, esp */ tick(s,UINT32_C(0x44a5d),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x44a5f): { /* push eax */ tick(s,UINT32_C(0x44a5f),1); push(s,s->r[0],32); }
case UINT32_C(0x44a60): { /* call 0x49de3 */ tick(s,UINT32_C(0x44a60),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44a65),32);s->ip=target;return; }
case UINT32_C(0x44a65): { /* add esp, 4 */ tick(s,UINT32_C(0x44a65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a68): { /* push eax */ tick(s,UINT32_C(0x44a68),1); push(s,s->r[0],32); }
case UINT32_C(0x44a69): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x44a69),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x44a6d): { /* push eax */ tick(s,UINT32_C(0x44a6d),1); push(s,s->r[0],32); }
case UINT32_C(0x44a6e): { /* push 0x6c36a */ tick(s,UINT32_C(0x44a6e),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44a73): { /* call 0x49d99 */ tick(s,UINT32_C(0x44a73),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44a78),32);s->ip=target;return; }
case UINT32_C(0x44a78): { /* add esp, 0xc */ tick(s,UINT32_C(0x44a78),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a7b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x44a7b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a7e): { /* ret  */ tick(s,UINT32_C(0x44a7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44a80): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x44a80),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a83): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x44a83),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x44a87): { /* call 0x44908 */ tick(s,UINT32_C(0x44a87),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44a8c),32);s->ip=target;return; }
case UINT32_C(0x44a8c): { /* add esp, 4 */ tick(s,UINT32_C(0x44a8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a8f): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x44a8f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x44a93): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x44a93),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x44a97): { /* push 0x650c4 */ tick(s,UINT32_C(0x44a97),5); push(s,UINT32_C(0x650c4),32); }
case UINT32_C(0x44a9c): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x44a9c),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x44aa0): { /* push eax */ tick(s,UINT32_C(0x44aa0),1); push(s,s->r[0],32); }
case UINT32_C(0x44aa1): { /* call 0x4a279 */ tick(s,UINT32_C(0x44aa1),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x44aa6),32);s->ip=target;return; }
case UINT32_C(0x44aa6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x44aa6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44aa9): { /* mov eax, esp */ tick(s,UINT32_C(0x44aa9),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x44aab): { /* push eax */ tick(s,UINT32_C(0x44aab),1); push(s,s->r[0],32); }
case UINT32_C(0x44aac): { /* call 0x49de3 */ tick(s,UINT32_C(0x44aac),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44ab1),32);s->ip=target;return; }
case UINT32_C(0x44ab1): { /* add esp, 4 */ tick(s,UINT32_C(0x44ab1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ab4): { /* push eax */ tick(s,UINT32_C(0x44ab4),1); push(s,s->r[0],32); }
case UINT32_C(0x44ab5): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x44ab5),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x44ab9): { /* push eax */ tick(s,UINT32_C(0x44ab9),1); push(s,s->r[0],32); }
case UINT32_C(0x44aba): { /* push 0x6c36a */ tick(s,UINT32_C(0x44aba),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44abf): { /* call 0x49d99 */ tick(s,UINT32_C(0x44abf),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44ac4),32);s->ip=target;return; }
case UINT32_C(0x44ac4): { /* add esp, 0xc */ tick(s,UINT32_C(0x44ac4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ac7): { /* add esp, 0x14 */ tick(s,UINT32_C(0x44ac7),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44aca): { /* ret  */ tick(s,UINT32_C(0x44aca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44acc): { /* sub esp, 8 */ tick(s,UINT32_C(0x44acc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44acf): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x44acf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x44ad3): { /* call 0x44908 */ tick(s,UINT32_C(0x44ad3),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44ad8),32);s->ip=target;return; }
case UINT32_C(0x44ad8): { /* add esp, 4 */ tick(s,UINT32_C(0x44ad8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44adb): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x44adb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x44ae0): { /* push eax */ tick(s,UINT32_C(0x44ae0),1); push(s,s->r[0],32); }
case UINT32_C(0x44ae1): { /* push 0x650cc */ tick(s,UINT32_C(0x44ae1),5); push(s,UINT32_C(0x650cc),32); }
case UINT32_C(0x44ae6): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x44ae6),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x44aea): { /* push eax */ tick(s,UINT32_C(0x44aea),1); push(s,s->r[0],32); }
case UINT32_C(0x44aeb): { /* call 0x4a279 */ tick(s,UINT32_C(0x44aeb),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x44af0),32);s->ip=target;return; }
case UINT32_C(0x44af0): { /* add esp, 0xc */ tick(s,UINT32_C(0x44af0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44af3): { /* mov eax, esp */ tick(s,UINT32_C(0x44af3),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x44af5): { /* push eax */ tick(s,UINT32_C(0x44af5),1); push(s,s->r[0],32); }
case UINT32_C(0x44af6): { /* call 0x49de3 */ tick(s,UINT32_C(0x44af6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44afb),32);s->ip=target;return; }
case UINT32_C(0x44afb): { /* add esp, 4 */ tick(s,UINT32_C(0x44afb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44afe): { /* push eax */ tick(s,UINT32_C(0x44afe),1); push(s,s->r[0],32); }
case UINT32_C(0x44aff): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x44aff),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x44b03): { /* push eax */ tick(s,UINT32_C(0x44b03),1); push(s,s->r[0],32); }
case UINT32_C(0x44b04): { /* push 0x6c36a */ tick(s,UINT32_C(0x44b04),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44b09): { /* call 0x49d99 */ tick(s,UINT32_C(0x44b09),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44b0e),32);s->ip=target;return; }
case UINT32_C(0x44b0e): { /* add esp, 0xc */ tick(s,UINT32_C(0x44b0e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b11): { /* add esp, 8 */ tick(s,UINT32_C(0x44b11),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b14): { /* ret  */ tick(s,UINT32_C(0x44b14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44b18): { /* push ebp */ tick(s,UINT32_C(0x44b18),1); push(s,s->r[5],32); }
case UINT32_C(0x44b19): { /* mov ebp, esp */ tick(s,UINT32_C(0x44b19),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44b1b): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x44b1b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x44b1e): { /* call 0x44908 */ tick(s,UINT32_C(0x44b1e),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44b23),32);s->ip=target;return; }
case UINT32_C(0x44b23): { /* add esp, 4 */ tick(s,UINT32_C(0x44b23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b26): { /* push 0x650d8 */ tick(s,UINT32_C(0x44b26),5); push(s,UINT32_C(0x650d8),32); }
case UINT32_C(0x44b2b): { /* call 0x49de3 */ tick(s,UINT32_C(0x44b2b),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44b30),32);s->ip=target;return; }
case UINT32_C(0x44b30): { /* add esp, 4 */ tick(s,UINT32_C(0x44b30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b33): { /* push eax */ tick(s,UINT32_C(0x44b33),1); push(s,s->r[0],32); }
case UINT32_C(0x44b34): { /* cmp byte ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x44b34),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44b38): { /* je 0x44b41 */ tick(s,UINT32_C(0x44b38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44b41);return;} }
case UINT32_C(0x44b3a): { /* mov eax, 0x650d4 */ tick(s,UINT32_C(0x44b3a),5); s->r[0]=(UINT32_C(0x650d4)); }
case UINT32_C(0x44b3f): { /* jmp 0x44b46 */ tick(s,UINT32_C(0x44b3f),2); s->ip=UINT32_C(0x44b46);return; }
case UINT32_C(0x44b41): { /* mov eax, 0x650d8 */ tick(s,UINT32_C(0x44b41),5); s->r[0]=(UINT32_C(0x650d8)); }
case UINT32_C(0x44b46): { /* push eax */ tick(s,UINT32_C(0x44b46),1); push(s,s->r[0],32); }
case UINT32_C(0x44b47): { /* push 0x6c36a */ tick(s,UINT32_C(0x44b47),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44b4c): { /* call 0x49d99 */ tick(s,UINT32_C(0x44b4c),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44b51),32);s->ip=target;return; }
case UINT32_C(0x44b51): { /* add esp, 0xc */ tick(s,UINT32_C(0x44b51),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b54): { /* pop ebp */ tick(s,UINT32_C(0x44b54),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44b55): { /* ret  */ tick(s,UINT32_C(0x44b55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44b58): { /* push ebp */ tick(s,UINT32_C(0x44b58),1); push(s,s->r[5],32); }
case UINT32_C(0x44b59): { /* mov ebp, esp */ tick(s,UINT32_C(0x44b59),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44b5b): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x44b5b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x44b5e): { /* call 0x44908 */ tick(s,UINT32_C(0x44b5e),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44b63),32);s->ip=target;return; }
case UINT32_C(0x44b63): { /* add esp, 4 */ tick(s,UINT32_C(0x44b63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b66): { /* push 0x650d8 */ tick(s,UINT32_C(0x44b66),5); push(s,UINT32_C(0x650d8),32); }
case UINT32_C(0x44b6b): { /* call 0x49de3 */ tick(s,UINT32_C(0x44b6b),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44b70),32);s->ip=target;return; }
case UINT32_C(0x44b70): { /* add esp, 4 */ tick(s,UINT32_C(0x44b70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b73): { /* push eax */ tick(s,UINT32_C(0x44b73),1); push(s,s->r[0],32); }
case UINT32_C(0x44b74): { /* cmp byte ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x44b74),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44b78): { /* je 0x44b81 */ tick(s,UINT32_C(0x44b78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44b81);return;} }
case UINT32_C(0x44b7a): { /* mov eax, 0x650d4 */ tick(s,UINT32_C(0x44b7a),5); s->r[0]=(UINT32_C(0x650d4)); }
case UINT32_C(0x44b7f): { /* jmp 0x44b86 */ tick(s,UINT32_C(0x44b7f),2); s->ip=UINT32_C(0x44b86);return; }
case UINT32_C(0x44b81): { /* mov eax, 0x650d8 */ tick(s,UINT32_C(0x44b81),5); s->r[0]=(UINT32_C(0x650d8)); }
case UINT32_C(0x44b86): { /* push eax */ tick(s,UINT32_C(0x44b86),1); push(s,s->r[0],32); }
case UINT32_C(0x44b87): { /* push 0x6c36a */ tick(s,UINT32_C(0x44b87),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44b8c): { /* call 0x49d99 */ tick(s,UINT32_C(0x44b8c),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44b91),32);s->ip=target;return; }
case UINT32_C(0x44b91): { /* add esp, 0xc */ tick(s,UINT32_C(0x44b91),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b94): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x44b94),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x44b97): { /* call 0x49de3 */ tick(s,UINT32_C(0x44b97),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44b9c),32);s->ip=target;return; }
case UINT32_C(0x44b9c): { /* add esp, 4 */ tick(s,UINT32_C(0x44b9c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44b9f): { /* push eax */ tick(s,UINT32_C(0x44b9f),1); push(s,s->r[0],32); }
case UINT32_C(0x44ba0): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x44ba0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x44ba3): { /* push 0x6c37c */ tick(s,UINT32_C(0x44ba3),5); push(s,UINT32_C(0x6c37c),32); }
case UINT32_C(0x44ba8): { /* call 0x49d99 */ tick(s,UINT32_C(0x44ba8),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44bad),32);s->ip=target;return; }
case UINT32_C(0x44bad): { /* add esp, 0xc */ tick(s,UINT32_C(0x44bad),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bb0): { /* push 0x650d8 */ tick(s,UINT32_C(0x44bb0),5); push(s,UINT32_C(0x650d8),32); }
case UINT32_C(0x44bb5): { /* call 0x49de3 */ tick(s,UINT32_C(0x44bb5),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44bba),32);s->ip=target;return; }
case UINT32_C(0x44bba): { /* add esp, 4 */ tick(s,UINT32_C(0x44bba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bbd): { /* push eax */ tick(s,UINT32_C(0x44bbd),1); push(s,s->r[0],32); }
case UINT32_C(0x44bbe): { /* cmp byte ptr [ebp + 0x14], 0 */ tick(s,UINT32_C(0x44bbe),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44bc2): { /* je 0x44bcb */ tick(s,UINT32_C(0x44bc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44bcb);return;} }
case UINT32_C(0x44bc4): { /* mov eax, 0x650d4 */ tick(s,UINT32_C(0x44bc4),5); s->r[0]=(UINT32_C(0x650d4)); }
case UINT32_C(0x44bc9): { /* jmp 0x44bd0 */ tick(s,UINT32_C(0x44bc9),2); s->ip=UINT32_C(0x44bd0);return; }
case UINT32_C(0x44bcb): { /* mov eax, 0x650d8 */ tick(s,UINT32_C(0x44bcb),5); s->r[0]=(UINT32_C(0x650d8)); }
case UINT32_C(0x44bd0): { /* push eax */ tick(s,UINT32_C(0x44bd0),1); push(s,s->r[0],32); }
case UINT32_C(0x44bd1): { /* push 0x6c38d */ tick(s,UINT32_C(0x44bd1),5); push(s,UINT32_C(0x6c38d),32); }
case UINT32_C(0x44bd6): { /* call 0x49d99 */ tick(s,UINT32_C(0x44bd6),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44bdb),32);s->ip=target;return; }
case UINT32_C(0x44bdb): { /* add esp, 0xc */ tick(s,UINT32_C(0x44bdb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bde): { /* pop ebp */ tick(s,UINT32_C(0x44bde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44bdf): { /* ret  */ tick(s,UINT32_C(0x44bdf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44be0): { /* push ebp */ tick(s,UINT32_C(0x44be0),1); push(s,s->r[5],32); }
case UINT32_C(0x44be1): { /* mov ebp, esp */ tick(s,UINT32_C(0x44be1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44be3): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x44be3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x44be6): { /* call 0x44908 */ tick(s,UINT32_C(0x44be6),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44beb),32);s->ip=target;return; }
case UINT32_C(0x44beb): { /* add esp, 4 */ tick(s,UINT32_C(0x44beb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bee): { /* push 0x650e8 */ tick(s,UINT32_C(0x44bee),5); push(s,UINT32_C(0x650e8),32); }
case UINT32_C(0x44bf3): { /* call 0x49de3 */ tick(s,UINT32_C(0x44bf3),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44bf8),32);s->ip=target;return; }
case UINT32_C(0x44bf8): { /* add esp, 4 */ tick(s,UINT32_C(0x44bf8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bfb): { /* push eax */ tick(s,UINT32_C(0x44bfb),1); push(s,s->r[0],32); }
case UINT32_C(0x44bfc): { /* cmp byte ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x44bfc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44c00): { /* je 0x44c09 */ tick(s,UINT32_C(0x44c00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c09);return;} }
case UINT32_C(0x44c02): { /* mov eax, 0x650dc */ tick(s,UINT32_C(0x44c02),5); s->r[0]=(UINT32_C(0x650dc)); }
case UINT32_C(0x44c07): { /* jmp 0x44c0e */ tick(s,UINT32_C(0x44c07),2); s->ip=UINT32_C(0x44c0e);return; }
case UINT32_C(0x44c09): { /* mov eax, 0x650e8 */ tick(s,UINT32_C(0x44c09),5); s->r[0]=(UINT32_C(0x650e8)); }
case UINT32_C(0x44c0e): { /* push eax */ tick(s,UINT32_C(0x44c0e),1); push(s,s->r[0],32); }
case UINT32_C(0x44c0f): { /* push 0x6c36a */ tick(s,UINT32_C(0x44c0f),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44c14): { /* call 0x49d99 */ tick(s,UINT32_C(0x44c14),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44c19),32);s->ip=target;return; }
case UINT32_C(0x44c19): { /* add esp, 0xc */ tick(s,UINT32_C(0x44c19),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c1c): { /* pop ebp */ tick(s,UINT32_C(0x44c1c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44c1d): { /* ret  */ tick(s,UINT32_C(0x44c1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44c20): { /* push ebx */ tick(s,UINT32_C(0x44c20),1); push(s,s->r[3],32); }
case UINT32_C(0x44c21): { /* push esi */ tick(s,UINT32_C(0x44c21),1); push(s,s->r[6],32); }
case UINT32_C(0x44c22): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x44c22),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44c26): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x44c26),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44c2b): { /* je 0x44c34 */ tick(s,UINT32_C(0x44c2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c34);return;} }
case UINT32_C(0x44c2d): { /* mov esi, 0x650f4 */ tick(s,UINT32_C(0x44c2d),5); s->r[6]=(UINT32_C(0x650f4)); }
case UINT32_C(0x44c32): { /* jmp 0x44c39 */ tick(s,UINT32_C(0x44c32),2); s->ip=UINT32_C(0x44c39);return; }
case UINT32_C(0x44c34): { /* mov esi, 0x65100 */ tick(s,UINT32_C(0x44c34),5); s->r[6]=(UINT32_C(0x65100)); }
case UINT32_C(0x44c39): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x44c39),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x44c3b): { /* jb 0x44c4b */ tick(s,UINT32_C(0x44c3b),2); if((s->flags&CF)){s->ip=UINT32_C(0x44c4b);return;} }
case UINT32_C(0x44c3d): { /* jbe 0x44c56 */ tick(s,UINT32_C(0x44c3d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44c56);return;} }
case UINT32_C(0x44c3f): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x44c3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x44c41): { /* jb 0x44c69 */ tick(s,UINT32_C(0x44c41),2); if((s->flags&CF)){s->ip=UINT32_C(0x44c69);return;} }
case UINT32_C(0x44c43): { /* jbe 0x44c64 */ tick(s,UINT32_C(0x44c43),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44c64);return;} }
case UINT32_C(0x44c45): { /* cmp al, 0x57 */ tick(s,UINT32_C(0x44c45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x44c47): { /* je 0x44c5d */ tick(s,UINT32_C(0x44c47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c5d);return;} }
case UINT32_C(0x44c49): { /* jmp 0x44c69 */ tick(s,UINT32_C(0x44c49),2); s->ip=UINT32_C(0x44c69);return; }
case UINT32_C(0x44c4b): { /* test al, al */ tick(s,UINT32_C(0x44c4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44c4d): { /* jne 0x44c69 */ tick(s,UINT32_C(0x44c4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44c69);return;} }
case UINT32_C(0x44c4f): { /* mov ebx, 0x65108 */ tick(s,UINT32_C(0x44c4f),5); s->r[3]=(UINT32_C(0x65108)); }
case UINT32_C(0x44c54): { /* jmp 0x44c69 */ tick(s,UINT32_C(0x44c54),2); s->ip=UINT32_C(0x44c69);return; }
case UINT32_C(0x44c56): { /* mov ebx, 0x65118 */ tick(s,UINT32_C(0x44c56),5); s->r[3]=(UINT32_C(0x65118)); }
case UINT32_C(0x44c5b): { /* jmp 0x44c69 */ tick(s,UINT32_C(0x44c5b),2); s->ip=UINT32_C(0x44c69);return; }
case UINT32_C(0x44c5d): { /* mov ebx, 0x65134 */ tick(s,UINT32_C(0x44c5d),5); s->r[3]=(UINT32_C(0x65134)); }
case UINT32_C(0x44c62): { /* jmp 0x44c69 */ tick(s,UINT32_C(0x44c62),2); s->ip=UINT32_C(0x44c69);return; }
case UINT32_C(0x44c64): { /* mov ebx, 0x6514c */ tick(s,UINT32_C(0x44c64),5); s->r[3]=(UINT32_C(0x6514c)); }
case UINT32_C(0x44c69): { /* push 0x65160 */ tick(s,UINT32_C(0x44c69),5); push(s,UINT32_C(0x65160),32); }
case UINT32_C(0x44c6e): { /* call 0x44908 */ tick(s,UINT32_C(0x44c6e),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44c73),32);s->ip=target;return; }
case UINT32_C(0x44c73): { /* add esp, 4 */ tick(s,UINT32_C(0x44c73),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c76): { /* push esi */ tick(s,UINT32_C(0x44c76),1); push(s,s->r[6],32); }
case UINT32_C(0x44c77): { /* call 0x49de3 */ tick(s,UINT32_C(0x44c77),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44c7c),32);s->ip=target;return; }
case UINT32_C(0x44c7c): { /* add esp, 4 */ tick(s,UINT32_C(0x44c7c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c7f): { /* push eax */ tick(s,UINT32_C(0x44c7f),1); push(s,s->r[0],32); }
case UINT32_C(0x44c80): { /* push esi */ tick(s,UINT32_C(0x44c80),1); push(s,s->r[6],32); }
case UINT32_C(0x44c81): { /* push 0x6c36a */ tick(s,UINT32_C(0x44c81),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44c86): { /* call 0x49d99 */ tick(s,UINT32_C(0x44c86),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44c8b),32);s->ip=target;return; }
case UINT32_C(0x44c8b): { /* add esp, 0xc */ tick(s,UINT32_C(0x44c8b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c8e): { /* push ebx */ tick(s,UINT32_C(0x44c8e),1); push(s,s->r[3],32); }
case UINT32_C(0x44c8f): { /* call 0x49de3 */ tick(s,UINT32_C(0x44c8f),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44c94),32);s->ip=target;return; }
case UINT32_C(0x44c94): { /* add esp, 4 */ tick(s,UINT32_C(0x44c94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c97): { /* push eax */ tick(s,UINT32_C(0x44c97),1); push(s,s->r[0],32); }
case UINT32_C(0x44c98): { /* push ebx */ tick(s,UINT32_C(0x44c98),1); push(s,s->r[3],32); }
case UINT32_C(0x44c99): { /* push esi */ tick(s,UINT32_C(0x44c99),1); push(s,s->r[6],32); }
case UINT32_C(0x44c9a): { /* call 0x49de3 */ tick(s,UINT32_C(0x44c9a),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44c9f),32);s->ip=target;return; }
case UINT32_C(0x44c9f): { /* add esp, 4 */ tick(s,UINT32_C(0x44c9f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ca2): { /* add eax, 0x1e */ tick(s,UINT32_C(0x44ca2),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44ca5): { /* add eax, 0x6c34c */ tick(s,UINT32_C(0x44ca5),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44caa): { /* push eax */ tick(s,UINT32_C(0x44caa),1); push(s,s->r[0],32); }
case UINT32_C(0x44cab): { /* call 0x49d99 */ tick(s,UINT32_C(0x44cab),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44cb0),32);s->ip=target;return; }
case UINT32_C(0x44cb0): { /* add esp, 0xc */ tick(s,UINT32_C(0x44cb0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44cb3): { /* pop esi */ tick(s,UINT32_C(0x44cb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44cb4): { /* pop ebx */ tick(s,UINT32_C(0x44cb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44cb5): { /* ret  */ tick(s,UINT32_C(0x44cb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44cb8): { /* push ebx */ tick(s,UINT32_C(0x44cb8),1); push(s,s->r[3],32); }
case UINT32_C(0x44cb9): { /* push esi */ tick(s,UINT32_C(0x44cb9),1); push(s,s->r[6],32); }
case UINT32_C(0x44cba): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x44cba),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x44cbe): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x44cbe),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x44cc2): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x44cc2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x44cc6): { /* call 0x44908 */ tick(s,UINT32_C(0x44cc6),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44ccb),32);s->ip=target;return; }
case UINT32_C(0x44ccb): { /* add esp, 4 */ tick(s,UINT32_C(0x44ccb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44cce): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x44cce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44cd0): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x44cd0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x44cd2): { /* jb 0x44d10 */ tick(s,UINT32_C(0x44cd2),2); if((s->flags&CF)){s->ip=UINT32_C(0x44d10);return;} }
case UINT32_C(0x44cd4): { /* jbe 0x44cdc */ tick(s,UINT32_C(0x44cd4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44cdc);return;} }
case UINT32_C(0x44cd6): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x44cd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x44cd8): { /* je 0x44cf6 */ tick(s,UINT32_C(0x44cd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44cf6);return;} }
case UINT32_C(0x44cda): { /* jmp 0x44d10 */ tick(s,UINT32_C(0x44cda),2); s->ip=UINT32_C(0x44d10);return; }
case UINT32_C(0x44cdc): { /* push 0x65174 */ tick(s,UINT32_C(0x44cdc),5); push(s,UINT32_C(0x65174),32); }
case UINT32_C(0x44ce1): { /* call 0x49de3 */ tick(s,UINT32_C(0x44ce1),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44ce6),32);s->ip=target;return; }
case UINT32_C(0x44ce6): { /* add esp, 4 */ tick(s,UINT32_C(0x44ce6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ce9): { /* push eax */ tick(s,UINT32_C(0x44ce9),1); push(s,s->r[0],32); }
case UINT32_C(0x44cea): { /* push 0x65174 */ tick(s,UINT32_C(0x44cea),5); push(s,UINT32_C(0x65174),32); }
case UINT32_C(0x44cef): { /* push 0x6c36a */ tick(s,UINT32_C(0x44cef),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44cf4): { /* jmp 0x44d4d */ tick(s,UINT32_C(0x44cf4),2); s->ip=UINT32_C(0x44d4d);return; }
case UINT32_C(0x44cf6): { /* push 0x65180 */ tick(s,UINT32_C(0x44cf6),5); push(s,UINT32_C(0x65180),32); }
case UINT32_C(0x44cfb): { /* call 0x49de3 */ tick(s,UINT32_C(0x44cfb),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d00),32);s->ip=target;return; }
case UINT32_C(0x44d00): { /* add esp, 4 */ tick(s,UINT32_C(0x44d00),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d03): { /* push eax */ tick(s,UINT32_C(0x44d03),1); push(s,s->r[0],32); }
case UINT32_C(0x44d04): { /* push 0x65180 */ tick(s,UINT32_C(0x44d04),5); push(s,UINT32_C(0x65180),32); }
case UINT32_C(0x44d09): { /* push 0x6c36a */ tick(s,UINT32_C(0x44d09),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44d0e): { /* jmp 0x44d4d */ tick(s,UINT32_C(0x44d0e),2); s->ip=UINT32_C(0x44d4d);return; }
case UINT32_C(0x44d10): { /* push ebx */ tick(s,UINT32_C(0x44d10),1); push(s,s->r[3],32); }
case UINT32_C(0x44d11): { /* call 0x49de3 */ tick(s,UINT32_C(0x44d11),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d16),32);s->ip=target;return; }
case UINT32_C(0x44d16): { /* add esp, 4 */ tick(s,UINT32_C(0x44d16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d19): { /* push eax */ tick(s,UINT32_C(0x44d19),1); push(s,s->r[0],32); }
case UINT32_C(0x44d1a): { /* push ebx */ tick(s,UINT32_C(0x44d1a),1); push(s,s->r[3],32); }
case UINT32_C(0x44d1b): { /* push 0x6c36a */ tick(s,UINT32_C(0x44d1b),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44d20): { /* call 0x49d99 */ tick(s,UINT32_C(0x44d20),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44d25),32);s->ip=target;return; }
case UINT32_C(0x44d25): { /* add esp, 0xc */ tick(s,UINT32_C(0x44d25),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d28): { /* push 0x6518c */ tick(s,UINT32_C(0x44d28),5); push(s,UINT32_C(0x6518c),32); }
case UINT32_C(0x44d2d): { /* call 0x49de3 */ tick(s,UINT32_C(0x44d2d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d32),32);s->ip=target;return; }
case UINT32_C(0x44d32): { /* add esp, 4 */ tick(s,UINT32_C(0x44d32),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d35): { /* push eax */ tick(s,UINT32_C(0x44d35),1); push(s,s->r[0],32); }
case UINT32_C(0x44d36): { /* push 0x6518c */ tick(s,UINT32_C(0x44d36),5); push(s,UINT32_C(0x6518c),32); }
case UINT32_C(0x44d3b): { /* push ebx */ tick(s,UINT32_C(0x44d3b),1); push(s,s->r[3],32); }
case UINT32_C(0x44d3c): { /* call 0x49de3 */ tick(s,UINT32_C(0x44d3c),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d41),32);s->ip=target;return; }
case UINT32_C(0x44d41): { /* add esp, 4 */ tick(s,UINT32_C(0x44d41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d44): { /* add eax, 0x1e */ tick(s,UINT32_C(0x44d44),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44d47): { /* add eax, 0x6c34c */ tick(s,UINT32_C(0x44d47),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44d4c): { /* push eax */ tick(s,UINT32_C(0x44d4c),1); push(s,s->r[0],32); }
case UINT32_C(0x44d4d): { /* call 0x49d99 */ tick(s,UINT32_C(0x44d4d),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44d52),32);s->ip=target;return; }
case UINT32_C(0x44d52): { /* add esp, 0xc */ tick(s,UINT32_C(0x44d52),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d55): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x44d55),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x44d59): { /* call 0x49de3 */ tick(s,UINT32_C(0x44d59),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d5e),32);s->ip=target;return; }
case UINT32_C(0x44d5e): { /* add esp, 4 */ tick(s,UINT32_C(0x44d5e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d61): { /* push eax */ tick(s,UINT32_C(0x44d61),1); push(s,s->r[0],32); }
case UINT32_C(0x44d62): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x44d62),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x44d66): { /* push 0x6c37c */ tick(s,UINT32_C(0x44d66),5); push(s,UINT32_C(0x6c37c),32); }
case UINT32_C(0x44d6b): { /* call 0x49d99 */ tick(s,UINT32_C(0x44d6b),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44d70),32);s->ip=target;return; }
case UINT32_C(0x44d70): { /* add esp, 0xc */ tick(s,UINT32_C(0x44d70),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d73): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x44d73),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44d75): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x44d75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x44d77): { /* jb 0x44db5 */ tick(s,UINT32_C(0x44d77),2); if((s->flags&CF)){s->ip=UINT32_C(0x44db5);return;} }
case UINT32_C(0x44d79): { /* jbe 0x44d81 */ tick(s,UINT32_C(0x44d79),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44d81);return;} }
case UINT32_C(0x44d7b): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x44d7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x44d7d): { /* je 0x44d9b */ tick(s,UINT32_C(0x44d7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44d9b);return;} }
case UINT32_C(0x44d7f): { /* jmp 0x44db5 */ tick(s,UINT32_C(0x44d7f),2); s->ip=UINT32_C(0x44db5);return; }
case UINT32_C(0x44d81): { /* push 0x65174 */ tick(s,UINT32_C(0x44d81),5); push(s,UINT32_C(0x65174),32); }
case UINT32_C(0x44d86): { /* call 0x49de3 */ tick(s,UINT32_C(0x44d86),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44d8b),32);s->ip=target;return; }
case UINT32_C(0x44d8b): { /* add esp, 4 */ tick(s,UINT32_C(0x44d8b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d8e): { /* push eax */ tick(s,UINT32_C(0x44d8e),1); push(s,s->r[0],32); }
case UINT32_C(0x44d8f): { /* push 0x65174 */ tick(s,UINT32_C(0x44d8f),5); push(s,UINT32_C(0x65174),32); }
case UINT32_C(0x44d94): { /* push 0x6c38d */ tick(s,UINT32_C(0x44d94),5); push(s,UINT32_C(0x6c38d),32); }
case UINT32_C(0x44d99): { /* jmp 0x44df2 */ tick(s,UINT32_C(0x44d99),2); s->ip=UINT32_C(0x44df2);return; }
case UINT32_C(0x44d9b): { /* push 0x65180 */ tick(s,UINT32_C(0x44d9b),5); push(s,UINT32_C(0x65180),32); }
case UINT32_C(0x44da0): { /* call 0x49de3 */ tick(s,UINT32_C(0x44da0),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44da5),32);s->ip=target;return; }
case UINT32_C(0x44da5): { /* add esp, 4 */ tick(s,UINT32_C(0x44da5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44da8): { /* push eax */ tick(s,UINT32_C(0x44da8),1); push(s,s->r[0],32); }
case UINT32_C(0x44da9): { /* push 0x65180 */ tick(s,UINT32_C(0x44da9),5); push(s,UINT32_C(0x65180),32); }
case UINT32_C(0x44dae): { /* push 0x6c38d */ tick(s,UINT32_C(0x44dae),5); push(s,UINT32_C(0x6c38d),32); }
case UINT32_C(0x44db3): { /* jmp 0x44df2 */ tick(s,UINT32_C(0x44db3),2); s->ip=UINT32_C(0x44df2);return; }
case UINT32_C(0x44db5): { /* push esi */ tick(s,UINT32_C(0x44db5),1); push(s,s->r[6],32); }
case UINT32_C(0x44db6): { /* call 0x49de3 */ tick(s,UINT32_C(0x44db6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44dbb),32);s->ip=target;return; }
case UINT32_C(0x44dbb): { /* add esp, 4 */ tick(s,UINT32_C(0x44dbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44dbe): { /* push eax */ tick(s,UINT32_C(0x44dbe),1); push(s,s->r[0],32); }
case UINT32_C(0x44dbf): { /* push esi */ tick(s,UINT32_C(0x44dbf),1); push(s,s->r[6],32); }
case UINT32_C(0x44dc0): { /* push 0x6c38d */ tick(s,UINT32_C(0x44dc0),5); push(s,UINT32_C(0x6c38d),32); }
case UINT32_C(0x44dc5): { /* call 0x49d99 */ tick(s,UINT32_C(0x44dc5),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44dca),32);s->ip=target;return; }
case UINT32_C(0x44dca): { /* add esp, 0xc */ tick(s,UINT32_C(0x44dca),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44dcd): { /* push 0x6518c */ tick(s,UINT32_C(0x44dcd),5); push(s,UINT32_C(0x6518c),32); }
case UINT32_C(0x44dd2): { /* call 0x49de3 */ tick(s,UINT32_C(0x44dd2),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44dd7),32);s->ip=target;return; }
case UINT32_C(0x44dd7): { /* add esp, 4 */ tick(s,UINT32_C(0x44dd7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44dda): { /* push eax */ tick(s,UINT32_C(0x44dda),1); push(s,s->r[0],32); }
case UINT32_C(0x44ddb): { /* push 0x6518c */ tick(s,UINT32_C(0x44ddb),5); push(s,UINT32_C(0x6518c),32); }
case UINT32_C(0x44de0): { /* push esi */ tick(s,UINT32_C(0x44de0),1); push(s,s->r[6],32); }
case UINT32_C(0x44de1): { /* call 0x49de3 */ tick(s,UINT32_C(0x44de1),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44de6),32);s->ip=target;return; }
case UINT32_C(0x44de6): { /* add esp, 4 */ tick(s,UINT32_C(0x44de6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44de9): { /* add eax, 0x41 */ tick(s,UINT32_C(0x44de9),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44dec): { /* add eax, 0x6c34c */ tick(s,UINT32_C(0x44dec),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44df1): { /* push eax */ tick(s,UINT32_C(0x44df1),1); push(s,s->r[0],32); }
case UINT32_C(0x44df2): { /* call 0x49d99 */ tick(s,UINT32_C(0x44df2),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44df7),32);s->ip=target;return; }
case UINT32_C(0x44df7): { /* add esp, 0xc */ tick(s,UINT32_C(0x44df7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44dfa): { /* pop esi */ tick(s,UINT32_C(0x44dfa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44dfb): { /* pop ebx */ tick(s,UINT32_C(0x44dfb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44dfc): { /* ret  */ tick(s,UINT32_C(0x44dfc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44e00): { /* push ebx */ tick(s,UINT32_C(0x44e00),1); push(s,s->r[3],32); }
case UINT32_C(0x44e01): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x44e01),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x44e05): { /* call 0x44908 */ tick(s,UINT32_C(0x44e05),5); uint32_t target=UINT32_C(0x44908);push(s,UINT32_C(0x44e0a),32);s->ip=target;return; }
case UINT32_C(0x44e0a): { /* add esp, 4 */ tick(s,UINT32_C(0x44e0a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e0d): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x44e0d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x44e11): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x44e11),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44e13): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x44e13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e15): { /* jb 0x44e1d */ tick(s,UINT32_C(0x44e15),2); if((s->flags&CF)){s->ip=UINT32_C(0x44e1d);return;} }
case UINT32_C(0x44e17): { /* jbe 0x44e24 */ tick(s,UINT32_C(0x44e17),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44e24);return;} }
case UINT32_C(0x44e19): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x44e19),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e1b): { /* je 0x44e2b */ tick(s,UINT32_C(0x44e1b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e2b);return;} }
case UINT32_C(0x44e1d): { /* mov ebx, 0x65198 */ tick(s,UINT32_C(0x44e1d),5); s->r[3]=(UINT32_C(0x65198)); }
case UINT32_C(0x44e22): { /* jmp 0x44e30 */ tick(s,UINT32_C(0x44e22),2); s->ip=UINT32_C(0x44e30);return; }
case UINT32_C(0x44e24): { /* mov ebx, 0x651a8 */ tick(s,UINT32_C(0x44e24),5); s->r[3]=(UINT32_C(0x651a8)); }
case UINT32_C(0x44e29): { /* jmp 0x44e30 */ tick(s,UINT32_C(0x44e29),2); s->ip=UINT32_C(0x44e30);return; }
case UINT32_C(0x44e2b): { /* mov ebx, 0x651b8 */ tick(s,UINT32_C(0x44e2b),5); s->r[3]=(UINT32_C(0x651b8)); }
case UINT32_C(0x44e30): { /* push ebx */ tick(s,UINT32_C(0x44e30),1); push(s,s->r[3],32); }
case UINT32_C(0x44e31): { /* call 0x49de3 */ tick(s,UINT32_C(0x44e31),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44e36),32);s->ip=target;return; }
case UINT32_C(0x44e36): { /* add esp, 4 */ tick(s,UINT32_C(0x44e36),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e39): { /* push eax */ tick(s,UINT32_C(0x44e39),1); push(s,s->r[0],32); }
case UINT32_C(0x44e3a): { /* push ebx */ tick(s,UINT32_C(0x44e3a),1); push(s,s->r[3],32); }
case UINT32_C(0x44e3b): { /* push 0x6c36a */ tick(s,UINT32_C(0x44e3b),5); push(s,UINT32_C(0x6c36a),32); }
case UINT32_C(0x44e40): { /* call 0x49d99 */ tick(s,UINT32_C(0x44e40),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44e45),32);s->ip=target;return; }
case UINT32_C(0x44e45): { /* add esp, 0xc */ tick(s,UINT32_C(0x44e45),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e48): { /* cmp dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x44e48),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44e4d): { /* je 0x44ea8 */ tick(s,UINT32_C(0x44e4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44ea8);return;} }
case UINT32_C(0x44e4f): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x44e4f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x44e53): { /* call 0x49de3 */ tick(s,UINT32_C(0x44e53),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44e58),32);s->ip=target;return; }
case UINT32_C(0x44e58): { /* add esp, 4 */ tick(s,UINT32_C(0x44e58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e5b): { /* push eax */ tick(s,UINT32_C(0x44e5b),1); push(s,s->r[0],32); }
case UINT32_C(0x44e5c): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x44e5c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x44e60): { /* push 0x6c37c */ tick(s,UINT32_C(0x44e60),5); push(s,UINT32_C(0x6c37c),32); }
case UINT32_C(0x44e65): { /* call 0x49d99 */ tick(s,UINT32_C(0x44e65),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44e6a),32);s->ip=target;return; }
case UINT32_C(0x44e6a): { /* add esp, 0xc */ tick(s,UINT32_C(0x44e6a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e6d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x44e6d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x44e71): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x44e71),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44e73): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x44e73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e75): { /* jb 0x44e7d */ tick(s,UINT32_C(0x44e75),2); if((s->flags&CF)){s->ip=UINT32_C(0x44e7d);return;} }
case UINT32_C(0x44e77): { /* jbe 0x44e84 */ tick(s,UINT32_C(0x44e77),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44e84);return;} }
case UINT32_C(0x44e79): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x44e79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e7b): { /* je 0x44e8b */ tick(s,UINT32_C(0x44e7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e8b);return;} }
case UINT32_C(0x44e7d): { /* mov ebx, 0x65198 */ tick(s,UINT32_C(0x44e7d),5); s->r[3]=(UINT32_C(0x65198)); }
case UINT32_C(0x44e82): { /* jmp 0x44e90 */ tick(s,UINT32_C(0x44e82),2); s->ip=UINT32_C(0x44e90);return; }
case UINT32_C(0x44e84): { /* mov ebx, 0x651a8 */ tick(s,UINT32_C(0x44e84),5); s->r[3]=(UINT32_C(0x651a8)); }
case UINT32_C(0x44e89): { /* jmp 0x44e90 */ tick(s,UINT32_C(0x44e89),2); s->ip=UINT32_C(0x44e90);return; }
case UINT32_C(0x44e8b): { /* mov ebx, 0x651b8 */ tick(s,UINT32_C(0x44e8b),5); s->r[3]=(UINT32_C(0x651b8)); }
case UINT32_C(0x44e90): { /* push ebx */ tick(s,UINT32_C(0x44e90),1); push(s,s->r[3],32); }
case UINT32_C(0x44e91): { /* call 0x49de3 */ tick(s,UINT32_C(0x44e91),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x44e96),32);s->ip=target;return; }
case UINT32_C(0x44e96): { /* add esp, 4 */ tick(s,UINT32_C(0x44e96),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44e99): { /* push eax */ tick(s,UINT32_C(0x44e99),1); push(s,s->r[0],32); }
case UINT32_C(0x44e9a): { /* push ebx */ tick(s,UINT32_C(0x44e9a),1); push(s,s->r[3],32); }
case UINT32_C(0x44e9b): { /* push 0x6c38d */ tick(s,UINT32_C(0x44e9b),5); push(s,UINT32_C(0x6c38d),32); }
case UINT32_C(0x44ea0): { /* call 0x49d99 */ tick(s,UINT32_C(0x44ea0),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x44ea5),32);s->ip=target;return; }
case UINT32_C(0x44ea5): { /* add esp, 0xc */ tick(s,UINT32_C(0x44ea5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ea8): { /* pop ebx */ tick(s,UINT32_C(0x44ea8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44ea9): { /* ret  */ tick(s,UINT32_C(0x44ea9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44eac): { /* fist word ptr [ecx + 4] */ tick(s,UINT32_C(0x44eac),3); fail(s,"unsupported fist"); }
case UINT32_C(0x44eaf): { /* add bh, ah */ tick(s,UINT32_C(0x44eaf),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44eb1): { /* push ecx */ tick(s,UINT32_C(0x44eb1),1); push(s,s->r[1],32); }
case UINT32_C(0x44eb2): { /* add al, 0 */ tick(s,UINT32_C(0x44eb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44eb4): { /* xchg byte ptr [ecx + 4], dl */ tick(s,UINT32_C(0x44eb4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44eb7): { /* add byte ptr [esi], ah */ tick(s,UINT32_C(0x44eb7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x44eb9): { /* push edx */ tick(s,UINT32_C(0x44eb9),1); push(s,s->r[2],32); }
case UINT32_C(0x44eba): { /* add al, 0 */ tick(s,UINT32_C(0x44eba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ebc): { /* pop ebx */ tick(s,UINT32_C(0x44ebc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44ebd): { /* push eax */ tick(s,UINT32_C(0x44ebd),1); push(s,s->r[0],32); }
case UINT32_C(0x44ebe): { /* add al, 0 */ tick(s,UINT32_C(0x44ebe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ec0): { /* push ax */ tick(s,UINT32_C(0x44ec0),2); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44ec2): { /* add al, 0 */ tick(s,UINT32_C(0x44ec2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ec4): { /* jno 0x44f16 */ tick(s,UINT32_C(0x44ec4),2); if(!(s->flags&OF)){s->ip=UINT32_C(0x44f16);return;} }
case UINT32_C(0x44ec6): { /* add al, 0 */ tick(s,UINT32_C(0x44ec6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ec8): { /* jl 0x44f1a */ tick(s,UINT32_C(0x44ec8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x44f1a);return;} }
case UINT32_C(0x44eca): { /* add al, 0 */ tick(s,UINT32_C(0x44eca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ecc): { /* xchg dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x44ecc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=s->r[2];wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),b,32);s->r[2]=(a); }
case UINT32_C(0x44ecf): { /* add byte ptr [edx - 0x62fffbb0], dl */ tick(s,UINT32_C(0x44ecf),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9d000450) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9d000450) + s->r[2])),v,8); }
case UINT32_C(0x44ed5): { /* push eax */ tick(s,UINT32_C(0x44ed5),1); push(s,s->r[0],32); }
case UINT32_C(0x44ed6): { /* add al, 0 */ tick(s,UINT32_C(0x44ed6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ed8): { /* test al, 0x50 */ tick(s,UINT32_C(0x44ed8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,4,a,b,8); }
case UINT32_C(0x44eda): { /* add al, 0 */ tick(s,UINT32_C(0x44eda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44edc): { /* mov bl, 0x50 */ tick(s,UINT32_C(0x44edc),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x50)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ede): { /* add al, 0 */ tick(s,UINT32_C(0x44ede),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ee0): { /* mov esi, 0xc9000450 */ tick(s,UINT32_C(0x44ee0),5); s->r[6]=(UINT32_C(0xc9000450)); }
case UINT32_C(0x44ee5): { /* push eax */ tick(s,UINT32_C(0x44ee5),1); push(s,s->r[0],32); }
case UINT32_C(0x44ee6): { /* add al, 0 */ tick(s,UINT32_C(0x44ee6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ee8): { /* aam 0x50 */ tick(s,UINT32_C(0x44ee8),2); fail(s,"unsupported aam"); }
case UINT32_C(0x44eea): { /* add al, 0 */ tick(s,UINT32_C(0x44eea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44eec): { /* fist word ptr [eax + 4] */ tick(s,UINT32_C(0x44eec),3); fail(s,"unsupported fist"); }
case UINT32_C(0x44eef): { /* add ch, dh */ tick(s,UINT32_C(0x44eef),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44ef1): { /* push eax */ tick(s,UINT32_C(0x44ef1),1); push(s,s->r[0],32); }
case UINT32_C(0x44ef2): { /* add al, 0 */ tick(s,UINT32_C(0x44ef2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ef4): { /* ljmp 0x451:0x450 */ tick(s,UINT32_C(0x44ef4),7); uint32_t selector=UINT32_C(0x451),offset=UINT32_C(0x450);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44f16): { /* add al, 0 */ tick(s,UINT32_C(0x44f16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f18): { /* inc eax */ tick(s,UINT32_C(0x44f18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x44f19): { /* push ecx */ tick(s,UINT32_C(0x44f19),1); push(s,s->r[1],32); }
case UINT32_C(0x44f1a): { /* add al, 0 */ tick(s,UINT32_C(0x44f1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f1c): { /* dec edx */ tick(s,UINT32_C(0x44f1c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x44f1d): { /* push ecx */ tick(s,UINT32_C(0x44f1d),1); push(s,s->r[1],32); }
case UINT32_C(0x44f1e): { /* add al, 0 */ tick(s,UINT32_C(0x44f1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f20): { /* push esp */ tick(s,UINT32_C(0x44f20),1); push(s,s->r[4],32); }
case UINT32_C(0x44f21): { /* push ecx */ tick(s,UINT32_C(0x44f21),1); push(s,s->r[1],32); }
case UINT32_C(0x44f22): { /* add al, 0 */ tick(s,UINT32_C(0x44f22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f24): { /* jl 0x44f77 */ tick(s,UINT32_C(0x44f24),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x44f77);return;} }
case UINT32_C(0x44f26): { /* add al, 0 */ tick(s,UINT32_C(0x44f26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f28): { /* pop esi */ tick(s,UINT32_C(0x44f28),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44f29): { /* push ecx */ tick(s,UINT32_C(0x44f29),1); push(s,s->r[1],32); }
case UINT32_C(0x44f2a): { /* add al, 0 */ tick(s,UINT32_C(0x44f2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f2c): { /* push 0x72000451 */ tick(s,UINT32_C(0x44f2c),5); push(s,UINT32_C(0x72000451),32); }
case UINT32_C(0x44f31): { /* push ecx */ tick(s,UINT32_C(0x44f31),1); push(s,s->r[1],32); }
case UINT32_C(0x44f32): { /* add al, 0 */ tick(s,UINT32_C(0x44f32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f34): { /* ret  */ tick(s,UINT32_C(0x44f34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44f77): { /* add dl, cl */ tick(s,UINT32_C(0x44f77),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f79): { /* push ecx */ tick(s,UINT32_C(0x44f79),1); push(s,s->r[1],32); }
case UINT32_C(0x44f7a): { /* add al, 0 */ tick(s,UINT32_C(0x44f7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f7c): { /* rcl dword ptr [ecx + 4] */ tick(s,UINT32_C(0x44f7c),3); uint32_t v=shift(s,5,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x44f7f): { /* add al, bl */ tick(s,UINT32_C(0x44f7f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f81): { /* push ecx */ tick(s,UINT32_C(0x44f81),1); push(s,s->r[1],32); }
case UINT32_C(0x44f82): { /* add al, 0 */ tick(s,UINT32_C(0x44f82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f84): { /* sbb dword ptr [edx + 4], edx */ tick(s,UINT32_C(0x44f84),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=s->r[2],v=alu(s,3,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x44f87): { /* add byte ptr [ebx + 0x68], dl */ tick(s,UINT32_C(0x44f87),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x68) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x68) + s->r[3])),v,8); }
s->ip=UINT32_C(0x44f8a);return;
case UINT32_C(0x44f88): { /* push ebx */ tick(s,UINT32_C(0x44f88),1); push(s,s->r[3],32); }
case UINT32_C(0x44f89): { /* push 0x651c4 */ tick(s,UINT32_C(0x44f89),5); push(s,UINT32_C(0x651c4),32); }
s->ip=UINT32_C(0x44f8e);return;
case UINT32_C(0x44f8a): { /* les edx, ptr [ecx + 6] */ tick(s,UINT32_C(0x44f8a),3); uint32_t a=(sb(s,3)+(UINT32_C(0x6) + s->r[1])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x44f8d): { /* add bh, bh */ tick(s,UINT32_C(0x44f8d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x44f8f);return;
case UINT32_C(0x44f8e): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x44f8e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
s->ip=UINT32_C(0x44f94);return;
case UINT32_C(0x44f8f): { /* xor eax, 0x66d61 */ tick(s,UINT32_C(0x44f8f),5); uint32_t a=s->r[0],b=UINT32_C(0x66d61),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44f94): { /* call 0x49dc3 */ tick(s,UINT32_C(0x44f94),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x44f99),32);s->ip=target;return; }
case UINT32_C(0x44f99): { /* add esp, 8 */ tick(s,UINT32_C(0x44f99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44f9c): { /* call 0x23f68 */ tick(s,UINT32_C(0x44f9c),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x44fa1),32);s->ip=target;return; }
case UINT32_C(0x44fa1): { /* push 0x651e0 */ tick(s,UINT32_C(0x44fa1),5); push(s,UINT32_C(0x651e0),32); }
case UINT32_C(0x44fa6): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x44fa6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x44fac): { /* call 0x49dc3 */ tick(s,UINT32_C(0x44fac),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x44fb1),32);s->ip=target;return; }
case UINT32_C(0x44fb1): { /* add esp, 8 */ tick(s,UINT32_C(0x44fb1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44fb4): { /* call 0x23f68 */ tick(s,UINT32_C(0x44fb4),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x44fb9),32);s->ip=target;return; }
case UINT32_C(0x44fb9): { /* cmp byte ptr [0x66e5d], 0 */ tick(s,UINT32_C(0x44fb9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e5d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44fc0): { /* je 0x44fd1 */ tick(s,UINT32_C(0x44fc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44fd1);return;} }
case UINT32_C(0x44fc2): { /* push 1 */ tick(s,UINT32_C(0x44fc2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44fc4): { /* push 0x651fc */ tick(s,UINT32_C(0x44fc4),5); push(s,UINT32_C(0x651fc),32); }
case UINT32_C(0x44fc9): { /* call 0x44b18 */ tick(s,UINT32_C(0x44fc9),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x44fce),32);s->ip=target;return; }
case UINT32_C(0x44fce): { /* add esp, 8 */ tick(s,UINT32_C(0x44fce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44fd1): { /* cmp byte ptr [0x66ea5], 0 */ tick(s,UINT32_C(0x44fd1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44fd8): { /* je 0x44fe9 */ tick(s,UINT32_C(0x44fd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44fe9);return;} }
case UINT32_C(0x44fda): { /* push 1 */ tick(s,UINT32_C(0x44fda),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44fdc): { /* push 0x65208 */ tick(s,UINT32_C(0x44fdc),5); push(s,UINT32_C(0x65208),32); }
case UINT32_C(0x44fe1): { /* call 0x44b18 */ tick(s,UINT32_C(0x44fe1),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x44fe6),32);s->ip=target;return; }
case UINT32_C(0x44fe6): { /* add esp, 8 */ tick(s,UINT32_C(0x44fe6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44fe9): { /* cmp byte ptr [0x66e6f], 0 */ tick(s,UINT32_C(0x44fe9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e6f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44ff0): { /* je 0x45001 */ tick(s,UINT32_C(0x44ff0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45001);return;} }
case UINT32_C(0x44ff2): { /* push 1 */ tick(s,UINT32_C(0x44ff2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x44ff4): { /* push 0x65218 */ tick(s,UINT32_C(0x44ff4),5); push(s,UINT32_C(0x65218),32); }
case UINT32_C(0x44ff9): { /* call 0x44b18 */ tick(s,UINT32_C(0x44ff9),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x44ffe),32);s->ip=target;return; }
case UINT32_C(0x44ffe): { /* add esp, 8 */ tick(s,UINT32_C(0x44ffe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x45001);return;
default: fail(s,"untranslated instruction address"); }}
