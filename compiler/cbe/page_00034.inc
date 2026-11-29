static void page_34(CPU *s) { switch(s->ip) {
case UINT32_C(0x34000): { /* push ecx */ tick(s,UINT32_C(0x34000),1); push(s,s->r[1],32); }
case UINT32_C(0x34001): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34001),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34006),32);s->ip=target;return; }
case UINT32_C(0x34006): { /* add esp, 0xc */ tick(s,UINT32_C(0x34006),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34009): { /* mov esi, dword ptr [0x6a5ac] */ tick(s,UINT32_C(0x34009),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5ac))),32)); }
case UINT32_C(0x3400f): { /* push esi */ tick(s,UINT32_C(0x3400f),1); push(s,s->r[6],32); }
case UINT32_C(0x34010): { /* push 0x64e5c */ tick(s,UINT32_C(0x34010),5); push(s,UINT32_C(0x64e5c),32); }
case UINT32_C(0x34015): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34015),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3401b): { /* push edi */ tick(s,UINT32_C(0x3401b),1); push(s,s->r[7],32); }
case UINT32_C(0x3401c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3401c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34021),32);s->ip=target;return; }
case UINT32_C(0x34021): { /* mov eax, dword ptr [0x6a5b1] */ tick(s,UINT32_C(0x34021),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b1))),32)); }
case UINT32_C(0x34026): { /* add esp, 0xc */ tick(s,UINT32_C(0x34026),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34029): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34029),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3402c): { /* push eax */ tick(s,UINT32_C(0x3402c),1); push(s,s->r[0],32); }
case UINT32_C(0x3402d): { /* push 0x64e78 */ tick(s,UINT32_C(0x3402d),5); push(s,UINT32_C(0x64e78),32); }
case UINT32_C(0x34032): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34032),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34037): { /* push eax */ tick(s,UINT32_C(0x34037),1); push(s,s->r[0],32); }
case UINT32_C(0x34038): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34038),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3403d),32);s->ip=target;return; }
case UINT32_C(0x3403d): { /* mov eax, dword ptr [0x6a5b2] */ tick(s,UINT32_C(0x3403d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b2))),32)); }
case UINT32_C(0x34042): { /* add esp, 0xc */ tick(s,UINT32_C(0x34042),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34045): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34045),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34048): { /* push eax */ tick(s,UINT32_C(0x34048),1); push(s,s->r[0],32); }
case UINT32_C(0x34049): { /* push 0x64e94 */ tick(s,UINT32_C(0x34049),5); push(s,UINT32_C(0x64e94),32); }
case UINT32_C(0x3404e): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3404e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34054): { /* push edx */ tick(s,UINT32_C(0x34054),1); push(s,s->r[2],32); }
case UINT32_C(0x34055): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34055),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3405a),32);s->ip=target;return; }
case UINT32_C(0x3405a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3405a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3405d): { /* mov ebx, dword ptr [0x6a5b8] */ tick(s,UINT32_C(0x3405d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b8))),32)); }
case UINT32_C(0x34063): { /* push ebx */ tick(s,UINT32_C(0x34063),1); push(s,s->r[3],32); }
case UINT32_C(0x34064): { /* push 0x64eb0 */ tick(s,UINT32_C(0x34064),5); push(s,UINT32_C(0x64eb0),32); }
case UINT32_C(0x34069): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34069),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3406f): { /* push ecx */ tick(s,UINT32_C(0x3406f),1); push(s,s->r[1],32); }
case UINT32_C(0x34070): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34070),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34075),32);s->ip=target;return; }
case UINT32_C(0x34075): { /* mov eax, dword ptr [0x6a5b9] */ tick(s,UINT32_C(0x34075),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b9))),32)); }
case UINT32_C(0x3407a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3407a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3407d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3407d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34080): { /* push eax */ tick(s,UINT32_C(0x34080),1); push(s,s->r[0],32); }
case UINT32_C(0x34081): { /* push 0x64ecc */ tick(s,UINT32_C(0x34081),5); push(s,UINT32_C(0x64ecc),32); }
case UINT32_C(0x34086): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34086),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3408c): { /* push esi */ tick(s,UINT32_C(0x3408c),1); push(s,s->r[6],32); }
case UINT32_C(0x3408d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3408d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34092),32);s->ip=target;return; }
case UINT32_C(0x34092): { /* mov eax, dword ptr [0x6a5ba] */ tick(s,UINT32_C(0x34092),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5ba))),32)); }
case UINT32_C(0x34097): { /* add esp, 0xc */ tick(s,UINT32_C(0x34097),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3409a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3409a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3409d): { /* push eax */ tick(s,UINT32_C(0x3409d),1); push(s,s->r[0],32); }
case UINT32_C(0x3409e): { /* push 0x64ee8 */ tick(s,UINT32_C(0x3409e),5); push(s,UINT32_C(0x64ee8),32); }
case UINT32_C(0x340a3): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x340a3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x340a9): { /* push edi */ tick(s,UINT32_C(0x340a9),1); push(s,s->r[7],32); }
case UINT32_C(0x340aa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x340aa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x340af),32);s->ip=target;return; }
case UINT32_C(0x340af): { /* mov eax, dword ptr [0x6a5bb] */ tick(s,UINT32_C(0x340af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5bb))),32)); }
case UINT32_C(0x340b4): { /* add esp, 0xc */ tick(s,UINT32_C(0x340b4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340b7): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x340b7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x340ba): { /* push eax */ tick(s,UINT32_C(0x340ba),1); push(s,s->r[0],32); }
case UINT32_C(0x340bb): { /* push 0x64f04 */ tick(s,UINT32_C(0x340bb),5); push(s,UINT32_C(0x64f04),32); }
case UINT32_C(0x340c0): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x340c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x340c5): { /* push eax */ tick(s,UINT32_C(0x340c5),1); push(s,s->r[0],32); }
case UINT32_C(0x340c6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x340c6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x340cb),32);s->ip=target;return; }
case UINT32_C(0x340cb): { /* mov eax, dword ptr [0x6a5bc] */ tick(s,UINT32_C(0x340cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5bc))),32)); }
case UINT32_C(0x340d0): { /* add esp, 0xc */ tick(s,UINT32_C(0x340d0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340d3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x340d3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x340d6): { /* push eax */ tick(s,UINT32_C(0x340d6),1); push(s,s->r[0],32); }
case UINT32_C(0x340d7): { /* push 0x64f20 */ tick(s,UINT32_C(0x340d7),5); push(s,UINT32_C(0x64f20),32); }
case UINT32_C(0x340dc): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x340dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x340e2): { /* push edx */ tick(s,UINT32_C(0x340e2),1); push(s,s->r[2],32); }
case UINT32_C(0x340e3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x340e3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x340e8),32);s->ip=target;return; }
case UINT32_C(0x340e8): { /* mov eax, dword ptr [0x6a5bd] */ tick(s,UINT32_C(0x340e8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5bd))),32)); }
case UINT32_C(0x340ed): { /* add esp, 0xc */ tick(s,UINT32_C(0x340ed),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340f0): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x340f0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x340f3): { /* push eax */ tick(s,UINT32_C(0x340f3),1); push(s,s->r[0],32); }
case UINT32_C(0x340f4): { /* push 0x64f3c */ tick(s,UINT32_C(0x340f4),5); push(s,UINT32_C(0x64f3c),32); }
case UINT32_C(0x340f9): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x340f9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x340ff): { /* push ebx */ tick(s,UINT32_C(0x340ff),1); push(s,s->r[3],32); }
case UINT32_C(0x34100): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34100),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34105),32);s->ip=target;return; }
case UINT32_C(0x34105): { /* mov eax, dword ptr [0x6a5c0] */ tick(s,UINT32_C(0x34105),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c0))),32)); }
case UINT32_C(0x3410a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3410a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3410d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3410d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34110): { /* push eax */ tick(s,UINT32_C(0x34110),1); push(s,s->r[0],32); }
case UINT32_C(0x34111): { /* push 0x64f58 */ tick(s,UINT32_C(0x34111),5); push(s,UINT32_C(0x64f58),32); }
case UINT32_C(0x34116): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34116),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3411c): { /* push ecx */ tick(s,UINT32_C(0x3411c),1); push(s,s->r[1],32); }
case UINT32_C(0x3411d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3411d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34122),32);s->ip=target;return; }
case UINT32_C(0x34122): { /* mov eax, dword ptr [0x6a5c1] */ tick(s,UINT32_C(0x34122),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),32)); }
case UINT32_C(0x34127): { /* add esp, 0xc */ tick(s,UINT32_C(0x34127),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3412a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3412a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3412d): { /* push eax */ tick(s,UINT32_C(0x3412d),1); push(s,s->r[0],32); }
case UINT32_C(0x3412e): { /* push 0x64f74 */ tick(s,UINT32_C(0x3412e),5); push(s,UINT32_C(0x64f74),32); }
case UINT32_C(0x34133): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34133),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34139): { /* push esi */ tick(s,UINT32_C(0x34139),1); push(s,s->r[6],32); }
case UINT32_C(0x3413a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3413a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3413f),32);s->ip=target;return; }
case UINT32_C(0x3413f): { /* mov eax, dword ptr [0x6a5c2] */ tick(s,UINT32_C(0x3413f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),32)); }
case UINT32_C(0x34144): { /* add esp, 0xc */ tick(s,UINT32_C(0x34144),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34147): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34147),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3414a): { /* push eax */ tick(s,UINT32_C(0x3414a),1); push(s,s->r[0],32); }
case UINT32_C(0x3414b): { /* push 0x64f90 */ tick(s,UINT32_C(0x3414b),5); push(s,UINT32_C(0x64f90),32); }
case UINT32_C(0x34150): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34150),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34156): { /* push edi */ tick(s,UINT32_C(0x34156),1); push(s,s->r[7],32); }
case UINT32_C(0x34157): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34157),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3415c),32);s->ip=target;return; }
case UINT32_C(0x3415c): { /* mov eax, dword ptr [0x6a5c3] */ tick(s,UINT32_C(0x3415c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),32)); }
case UINT32_C(0x34161): { /* add esp, 0xc */ tick(s,UINT32_C(0x34161),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34164): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34164),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34167): { /* push eax */ tick(s,UINT32_C(0x34167),1); push(s,s->r[0],32); }
case UINT32_C(0x34168): { /* push 0x64fac */ tick(s,UINT32_C(0x34168),5); push(s,UINT32_C(0x64fac),32); }
case UINT32_C(0x3416d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3416d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34172): { /* push eax */ tick(s,UINT32_C(0x34172),1); push(s,s->r[0],32); }
case UINT32_C(0x34173): { /* mov edx, 1 */ tick(s,UINT32_C(0x34173),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x34178): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34178),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3417d),32);s->ip=target;return; }
case UINT32_C(0x3417d): { /* add esp, 0xc */ tick(s,UINT32_C(0x3417d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34180): { /* mov eax, dword ptr [edx + 0x69941] */ tick(s,UINT32_C(0x34180),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69941) + s->r[2])),32)); }
case UINT32_C(0x34186): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34186),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34189): { /* push eax */ tick(s,UINT32_C(0x34189),1); push(s,s->r[0],32); }
case UINT32_C(0x3418a): { /* push edx */ tick(s,UINT32_C(0x3418a),1); push(s,s->r[2],32); }
case UINT32_C(0x3418b): { /* push 0x64fc8 */ tick(s,UINT32_C(0x3418b),5); push(s,UINT32_C(0x64fc8),32); }
case UINT32_C(0x34190): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34190),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34196): { /* push ebx */ tick(s,UINT32_C(0x34196),1); push(s,s->r[3],32); }
case UINT32_C(0x34197): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34197),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3419c),32);s->ip=target;return; }
case UINT32_C(0x3419c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3419c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3419f): { /* mov ecx, dword ptr [edx*4 + 0x698dc] */ tick(s,UINT32_C(0x3419f),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x341a6): { /* push ecx */ tick(s,UINT32_C(0x341a6),1); push(s,s->r[1],32); }
case UINT32_C(0x341a7): { /* push edx */ tick(s,UINT32_C(0x341a7),1); push(s,s->r[2],32); }
case UINT32_C(0x341a8): { /* push 0x64fe8 */ tick(s,UINT32_C(0x341a8),5); push(s,UINT32_C(0x64fe8),32); }
case UINT32_C(0x341ad): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x341ad),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x341b3): { /* push esi */ tick(s,UINT32_C(0x341b3),1); push(s,s->r[6],32); }
case UINT32_C(0x341b4): { /* inc edx */ tick(s,UINT32_C(0x341b4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x341b5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x341b5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x341ba),32);s->ip=target;return; }
case UINT32_C(0x341ba): { /* add esp, 0x10 */ tick(s,UINT32_C(0x341ba),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x341bd): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x341bd),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x341c0): { /* jle 0x34180 */ tick(s,UINT32_C(0x341c0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34180);return;} }
case UINT32_C(0x341c2): { /* mov edx, dword ptr [0x6a5c4] */ tick(s,UINT32_C(0x341c2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c4))),32)); }
case UINT32_C(0x341c8): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x341c8),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x341cb): { /* push edx */ tick(s,UINT32_C(0x341cb),1); push(s,s->r[2],32); }
case UINT32_C(0x341cc): { /* push 0x65008 */ tick(s,UINT32_C(0x341cc),5); push(s,UINT32_C(0x65008),32); }
case UINT32_C(0x341d1): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x341d1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x341d7): { /* push edi */ tick(s,UINT32_C(0x341d7),1); push(s,s->r[7],32); }
case UINT32_C(0x341d8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x341d8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x341dd),32);s->ip=target;return; }
case UINT32_C(0x341dd): { /* mov edx, dword ptr [0x6a5c5] */ tick(s,UINT32_C(0x341dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c5))),32)); }
case UINT32_C(0x341e3): { /* add esp, 0xc */ tick(s,UINT32_C(0x341e3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x341e6): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x341e6),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x341e9): { /* push edx */ tick(s,UINT32_C(0x341e9),1); push(s,s->r[2],32); }
case UINT32_C(0x341ea): { /* push 0x65024 */ tick(s,UINT32_C(0x341ea),5); push(s,UINT32_C(0x65024),32); }
case UINT32_C(0x341ef): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x341ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x341f4): { /* push eax */ tick(s,UINT32_C(0x341f4),1); push(s,s->r[0],32); }
case UINT32_C(0x341f5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x341f5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x341fa),32);s->ip=target;return; }
case UINT32_C(0x341fa): { /* mov edx, dword ptr [0x6a5c6] */ tick(s,UINT32_C(0x341fa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c6))),32)); }
case UINT32_C(0x34200): { /* add esp, 0xc */ tick(s,UINT32_C(0x34200),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34203): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x34203),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x34206): { /* push edx */ tick(s,UINT32_C(0x34206),1); push(s,s->r[2],32); }
case UINT32_C(0x34207): { /* push 0x65040 */ tick(s,UINT32_C(0x34207),5); push(s,UINT32_C(0x65040),32); }
case UINT32_C(0x3420c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3420c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34212): { /* push edx */ tick(s,UINT32_C(0x34212),1); push(s,s->r[2],32); }
case UINT32_C(0x34213): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34213),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34218),32);s->ip=target;return; }
case UINT32_C(0x34218): { /* mov edx, dword ptr [0x6a5c7] */ tick(s,UINT32_C(0x34218),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c7))),32)); }
case UINT32_C(0x3421e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3421e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34221): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x34221),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x34224): { /* push edx */ tick(s,UINT32_C(0x34224),1); push(s,s->r[2],32); }
case UINT32_C(0x34225): { /* push 0x6505c */ tick(s,UINT32_C(0x34225),5); push(s,UINT32_C(0x6505c),32); }
case UINT32_C(0x3422a): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3422a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34230): { /* push ebx */ tick(s,UINT32_C(0x34230),1); push(s,s->r[3],32); }
case UINT32_C(0x34231): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34231),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34236),32);s->ip=target;return; }
case UINT32_C(0x34236): { /* mov edx, dword ptr [0x6a5c8] */ tick(s,UINT32_C(0x34236),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c8))),32)); }
case UINT32_C(0x3423c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3423c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3423f): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x3423f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x34242): { /* push edx */ tick(s,UINT32_C(0x34242),1); push(s,s->r[2],32); }
case UINT32_C(0x34243): { /* push 0x65078 */ tick(s,UINT32_C(0x34243),5); push(s,UINT32_C(0x65078),32); }
case UINT32_C(0x34248): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34248),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3424e): { /* push ecx */ tick(s,UINT32_C(0x3424e),1); push(s,s->r[1],32); }
case UINT32_C(0x3424f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3424f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34254),32);s->ip=target;return; }
case UINT32_C(0x34254): { /* add esp, 0xc */ tick(s,UINT32_C(0x34254),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34257): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x34257),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x3425d): { /* push esi */ tick(s,UINT32_C(0x3425d),1); push(s,s->r[6],32); }
case UINT32_C(0x3425e): { /* push 0x65094 */ tick(s,UINT32_C(0x3425e),5); push(s,UINT32_C(0x65094),32); }
case UINT32_C(0x34263): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34263),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34269): { /* push edi */ tick(s,UINT32_C(0x34269),1); push(s,s->r[7],32); }
case UINT32_C(0x3426a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3426a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3426f),32);s->ip=target;return; }
case UINT32_C(0x3426f): { /* mov edx, dword ptr [0x6a5cd] */ tick(s,UINT32_C(0x3426f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cd))),32)); }
case UINT32_C(0x34275): { /* add esp, 0xc */ tick(s,UINT32_C(0x34275),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34278): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x34278),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x3427b): { /* push edx */ tick(s,UINT32_C(0x3427b),1); push(s,s->r[2],32); }
case UINT32_C(0x3427c): { /* push 0x650b0 */ tick(s,UINT32_C(0x3427c),5); push(s,UINT32_C(0x650b0),32); }
case UINT32_C(0x34281): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34281),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x34286): { /* push eax */ tick(s,UINT32_C(0x34286),1); push(s,s->r[0],32); }
case UINT32_C(0x34287): { /* call 0x53ae0 */ tick(s,UINT32_C(0x34287),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3428c),32);s->ip=target;return; }
case UINT32_C(0x3428c): { /* mov edx, dword ptr [0x6a5ce] */ tick(s,UINT32_C(0x3428c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5ce))),32)); }
case UINT32_C(0x34292): { /* add esp, 0xc */ tick(s,UINT32_C(0x34292),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34295): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x34295),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x34298): { /* push edx */ tick(s,UINT32_C(0x34298),1); push(s,s->r[2],32); }
case UINT32_C(0x34299): { /* push 0x650cc */ tick(s,UINT32_C(0x34299),5); push(s,UINT32_C(0x650cc),32); }
case UINT32_C(0x3429e): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3429e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x342a4): { /* push edx */ tick(s,UINT32_C(0x342a4),1); push(s,s->r[2],32); }
case UINT32_C(0x342a5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x342a5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x342aa),32);s->ip=target;return; }
case UINT32_C(0x342aa): { /* mov edx, dword ptr [0x6a5cf] */ tick(s,UINT32_C(0x342aa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cf))),32)); }
case UINT32_C(0x342b0): { /* add esp, 0xc */ tick(s,UINT32_C(0x342b0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342b3): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x342b3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x342b6): { /* push edx */ tick(s,UINT32_C(0x342b6),1); push(s,s->r[2],32); }
case UINT32_C(0x342b7): { /* push 0x650e8 */ tick(s,UINT32_C(0x342b7),5); push(s,UINT32_C(0x650e8),32); }
case UINT32_C(0x342bc): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x342bc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x342c2): { /* push ebx */ tick(s,UINT32_C(0x342c2),1); push(s,s->r[3],32); }
case UINT32_C(0x342c3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x342c3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x342c8),32);s->ip=target;return; }
case UINT32_C(0x342c8): { /* mov edx, dword ptr [0x6a5d0] */ tick(s,UINT32_C(0x342c8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5d0))),32)); }
case UINT32_C(0x342ce): { /* add esp, 0xc */ tick(s,UINT32_C(0x342ce),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342d1): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x342d1),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x342d4): { /* push edx */ tick(s,UINT32_C(0x342d4),1); push(s,s->r[2],32); }
case UINT32_C(0x342d5): { /* push 0x65104 */ tick(s,UINT32_C(0x342d5),5); push(s,UINT32_C(0x65104),32); }
case UINT32_C(0x342da): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x342da),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x342e0): { /* push ecx */ tick(s,UINT32_C(0x342e0),1); push(s,s->r[1],32); }
case UINT32_C(0x342e1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x342e1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x342e6),32);s->ip=target;return; }
case UINT32_C(0x342e6): { /* mov eax, dword ptr [0x6a5d1] */ tick(s,UINT32_C(0x342e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5d1))),32)); }
case UINT32_C(0x342eb): { /* add esp, 0xc */ tick(s,UINT32_C(0x342eb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342ee): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x342ee),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x342f1): { /* push eax */ tick(s,UINT32_C(0x342f1),1); push(s,s->r[0],32); }
case UINT32_C(0x342f2): { /* push 0x65120 */ tick(s,UINT32_C(0x342f2),5); push(s,UINT32_C(0x65120),32); }
case UINT32_C(0x342f7): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x342f7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x342fd): { /* push esi */ tick(s,UINT32_C(0x342fd),1); push(s,s->r[6],32); }
case UINT32_C(0x342fe): { /* call 0x53ae0 */ tick(s,UINT32_C(0x342fe),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34303),32);s->ip=target;return; }
case UINT32_C(0x34303): { /* mov edx, dword ptr [0x6a5d2] */ tick(s,UINT32_C(0x34303),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),32)); }
case UINT32_C(0x34309): { /* add esp, 0xc */ tick(s,UINT32_C(0x34309),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3430c): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x3430c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x3430f): { /* push edx */ tick(s,UINT32_C(0x3430f),1); push(s,s->r[2],32); }
case UINT32_C(0x34310): { /* push 0x6513c */ tick(s,UINT32_C(0x34310),5); push(s,UINT32_C(0x6513c),32); }
case UINT32_C(0x34315): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x34315),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3431b): { /* push edi */ tick(s,UINT32_C(0x3431b),1); push(s,s->r[7],32); }
case UINT32_C(0x3431c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3431c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x34321),32);s->ip=target;return; }
case UINT32_C(0x34321): { /* add esp, 0xc */ tick(s,UINT32_C(0x34321),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34324): { /* pop ebp */ tick(s,UINT32_C(0x34324),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34325): { /* pop edi */ tick(s,UINT32_C(0x34325),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x34326): { /* pop esi */ tick(s,UINT32_C(0x34326),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34327): { /* pop edx */ tick(s,UINT32_C(0x34327),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34328): { /* pop ecx */ tick(s,UINT32_C(0x34328),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34329): { /* pop ebx */ tick(s,UINT32_C(0x34329),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3432a): { /* ret  */ tick(s,UINT32_C(0x3432a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34330): { /* push esi */ tick(s,UINT32_C(0x34330),1); push(s,s->r[6],32); }
case UINT32_C(0x34331): { /* push edi */ tick(s,UINT32_C(0x34331),1); push(s,s->r[7],32); }
case UINT32_C(0x34332): { /* push ebp */ tick(s,UINT32_C(0x34332),1); push(s,s->r[5],32); }
case UINT32_C(0x34333): { /* mov ebp, esp */ tick(s,UINT32_C(0x34333),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34335): { /* sub esp, 0x4c */ tick(s,UINT32_C(0x34335),3); uint32_t a=s->r[4],b=UINT32_C(0x4c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34338): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x34338),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3433b): { /* mov esi, edx */ tick(s,UINT32_C(0x3433b),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3433d): { /* mov edi, ebx */ tick(s,UINT32_C(0x3433d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3433f): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x3433f),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x34342): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x34342),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x34345): { /* mov ebx, esi */ tick(s,UINT32_C(0x34345),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x34347): { /* call 0x2d024 */ tick(s,UINT32_C(0x34347),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x3434c),32);s->ip=target;return; }
case UINT32_C(0x3434c): { /* lea eax, [ebp - 0x4c] */ tick(s,UINT32_C(0x3434c),3); s->r[0]=((UINT32_C(0xffffffb4) + s->r[5])); }
case UINT32_C(0x3434f): { /* mov edx, edi */ tick(s,UINT32_C(0x3434f),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x34351): { /* mov ebx, ecx */ tick(s,UINT32_C(0x34351),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x34353): { /* call 0x2d024 */ tick(s,UINT32_C(0x34353),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x34358),32);s->ip=target;return; }
case UINT32_C(0x34358): { /* mov al, byte ptr [ebp - 0x28] */ tick(s,UINT32_C(0x34358),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3435b): { /* cmp al, byte ptr [ebp - 0x4c] */ tick(s,UINT32_C(0x3435b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffb4) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3435e): { /* jne 0x343d3 */ tick(s,UINT32_C(0x3435e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x34364): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x34364),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x34367): { /* cmp eax, dword ptr [ebp - 0x48] */ tick(s,UINT32_C(0x34367),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3436a): { /* jne 0x343d3 */ tick(s,UINT32_C(0x3436a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x34370): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x34370),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x34373): { /* cmp eax, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x34373),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34376): { /* jne 0x343d3 */ tick(s,UINT32_C(0x34376),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x3437c): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3437c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3437f): { /* cmp ax, word ptr [ebp - 0x40] */ tick(s,UINT32_C(0x3437f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x34383): { /* jne 0x343d3 */ tick(s,UINT32_C(0x34383),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x34385): { /* mov al, byte ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x34385),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34388): { /* cmp al, byte ptr [ebp - 0x3e] */ tick(s,UINT32_C(0x34388),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3438b): { /* jne 0x343d3 */ tick(s,UINT32_C(0x3438b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x3438d): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3438d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34390): { /* cmp al, byte ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x34390),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34393): { /* jne 0x343d3 */ tick(s,UINT32_C(0x34393),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x34395): { /* mov al, byte ptr [ebp - 0x16] */ tick(s,UINT32_C(0x34395),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34398): { /* mov ah, byte ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x34398),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3439b): { /* cmp al, ah */ tick(s,UINT32_C(0x3439b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3439d): { /* jne 0x343d3 */ tick(s,UINT32_C(0x3439d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x3439f): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3439f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x343a2): { /* cmp ax, word ptr [ebp - 0x38] */ tick(s,UINT32_C(0x343a2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x343a6): { /* jne 0x343d3 */ tick(s,UINT32_C(0x343a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x343a8): { /* mov al, byte ptr [ebp - 0x12] */ tick(s,UINT32_C(0x343a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x343ab): { /* cmp al, byte ptr [ebp - 0x36] */ tick(s,UINT32_C(0x343ab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffca) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x343ae): { /* jne 0x343d3 */ tick(s,UINT32_C(0x343ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x343b0): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x343b0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x343b3): { /* cmp eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x343b3),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x343b6): { /* jne 0x343d3 */ tick(s,UINT32_C(0x343b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x343b8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x343b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x343bb): { /* cmp eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x343bb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x343be): { /* jne 0x343d3 */ tick(s,UINT32_C(0x343be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x343c0): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x343c0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x343c3): { /* cmp ax, word ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x343c3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x343c7): { /* jne 0x343d3 */ tick(s,UINT32_C(0x343c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d3);return;} }
case UINT32_C(0x343c9): { /* mov al, byte ptr [ebp - 6] */ tick(s,UINT32_C(0x343c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x343cc): { /* mov bh, byte ptr [ebp - 0x2a] */ tick(s,UINT32_C(0x343cc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x343cf): { /* cmp al, bh */ tick(s,UINT32_C(0x343cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x343d1): { /* je 0x343d7 */ tick(s,UINT32_C(0x343d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343d7);return;} }
case UINT32_C(0x343d3): { /* mov al, 1 */ tick(s,UINT32_C(0x343d3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x343d5): { /* jmp 0x343d9 */ tick(s,UINT32_C(0x343d5),2); s->ip=UINT32_C(0x343d9);return; }
case UINT32_C(0x343d7): { /* xor al, bh */ tick(s,UINT32_C(0x343d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x343d9): { /* mov esp, ebp */ tick(s,UINT32_C(0x343d9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x343db): { /* pop ebp */ tick(s,UINT32_C(0x343db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x343dc): { /* pop edi */ tick(s,UINT32_C(0x343dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x343dd): { /* pop esi */ tick(s,UINT32_C(0x343dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x343de): { /* ret  */ tick(s,UINT32_C(0x343de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x343e0): { /* push edx */ tick(s,UINT32_C(0x343e0),1); push(s,s->r[2],32); }
case UINT32_C(0x343e1): { /* push ebp */ tick(s,UINT32_C(0x343e1),1); push(s,s->r[5],32); }
case UINT32_C(0x343e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x343e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x343e4): { /* test eax, eax */ tick(s,UINT32_C(0x343e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x343e6): { /* je 0x3441a */ tick(s,UINT32_C(0x343e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3441a);return;} }
case UINT32_C(0x343e8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x343e8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x343ea): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x343ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x343ed): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x343ed),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x343f0): { /* je 0x343e8 */ tick(s,UINT32_C(0x343f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x343f2): { /* cmp dl, 0xcb */ tick(s,UINT32_C(0x343f2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x343f5): { /* je 0x343e8 */ tick(s,UINT32_C(0x343f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x343f7): { /* cmp dl, 0xcc */ tick(s,UINT32_C(0x343f7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x343fa): { /* je 0x343e8 */ tick(s,UINT32_C(0x343fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x343fc): { /* cmp dl, 0xdf */ tick(s,UINT32_C(0x343fc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x343ff): { /* je 0x343e8 */ tick(s,UINT32_C(0x343ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x34401): { /* cmp dl, 0xe0 */ tick(s,UINT32_C(0x34401),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34404): { /* je 0x343e8 */ tick(s,UINT32_C(0x34404),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x34406): { /* cmp dl, 0xe1 */ tick(s,UINT32_C(0x34406),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x34409): { /* je 0x343e8 */ tick(s,UINT32_C(0x34409),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x3440b): { /* cmp dl, 0xe2 */ tick(s,UINT32_C(0x3440b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3440e): { /* je 0x343e8 */ tick(s,UINT32_C(0x3440e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x34410): { /* cmp dl, 0xe3 */ tick(s,UINT32_C(0x34410),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x34413): { /* je 0x343e8 */ tick(s,UINT32_C(0x34413),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x34415): { /* cmp dl, 0xe9 */ tick(s,UINT32_C(0x34415),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x34418): { /* je 0x343e8 */ tick(s,UINT32_C(0x34418),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x3441a): { /* pop ebp */ tick(s,UINT32_C(0x3441a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3441b): { /* pop edx */ tick(s,UINT32_C(0x3441b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3441c): { /* ret  */ tick(s,UINT32_C(0x3441c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34420): { /* push edx */ tick(s,UINT32_C(0x34420),1); push(s,s->r[2],32); }
case UINT32_C(0x34421): { /* push ebp */ tick(s,UINT32_C(0x34421),1); push(s,s->r[5],32); }
case UINT32_C(0x34422): { /* mov ebp, esp */ tick(s,UINT32_C(0x34422),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34424): { /* test eax, eax */ tick(s,UINT32_C(0x34424),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34426): { /* je 0x3445b */ tick(s,UINT32_C(0x34426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3445b);return;} }
case UINT32_C(0x34428): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x34428),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3442b): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x3442b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3442e): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x3442e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34431): { /* je 0x34428 */ tick(s,UINT32_C(0x34431),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34433): { /* cmp dl, 0xcb */ tick(s,UINT32_C(0x34433),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x34436): { /* je 0x34428 */ tick(s,UINT32_C(0x34436),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34438): { /* cmp dl, 0xcc */ tick(s,UINT32_C(0x34438),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3443b): { /* je 0x34428 */ tick(s,UINT32_C(0x3443b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x3443d): { /* cmp dl, 0xdf */ tick(s,UINT32_C(0x3443d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x34440): { /* je 0x34428 */ tick(s,UINT32_C(0x34440),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34442): { /* cmp dl, 0xe0 */ tick(s,UINT32_C(0x34442),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34445): { /* je 0x34428 */ tick(s,UINT32_C(0x34445),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34447): { /* cmp dl, 0xe1 */ tick(s,UINT32_C(0x34447),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3444a): { /* je 0x34428 */ tick(s,UINT32_C(0x3444a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x3444c): { /* cmp dl, 0xe2 */ tick(s,UINT32_C(0x3444c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3444f): { /* je 0x34428 */ tick(s,UINT32_C(0x3444f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34451): { /* cmp dl, 0xe3 */ tick(s,UINT32_C(0x34451),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x34454): { /* je 0x34428 */ tick(s,UINT32_C(0x34454),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x34456): { /* cmp dl, 0xe9 */ tick(s,UINT32_C(0x34456),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x34459): { /* je 0x34428 */ tick(s,UINT32_C(0x34459),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34428);return;} }
case UINT32_C(0x3445b): { /* pop ebp */ tick(s,UINT32_C(0x3445b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3445c): { /* pop edx */ tick(s,UINT32_C(0x3445c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3445d): { /* ret  */ tick(s,UINT32_C(0x3445d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34460): { /* push edx */ tick(s,UINT32_C(0x34460),1); push(s,s->r[2],32); }
case UINT32_C(0x34461): { /* push ebp */ tick(s,UINT32_C(0x34461),1); push(s,s->r[5],32); }
case UINT32_C(0x34462): { /* mov ebp, esp */ tick(s,UINT32_C(0x34462),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34464): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x34464),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x34469): { /* call 0x17f98 */ tick(s,UINT32_C(0x34469),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3446e),32);s->ip=target;return; }
case UINT32_C(0x3446e): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3446e),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x34475): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x34475),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x34479): { /* mov byte ptr [eax + 8], 2 */ tick(s,UINT32_C(0x34479),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x3447d): { /* mov word ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x3447d),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x34483): { /* mov dword ptr [eax + 0x1c], 0 */ tick(s,UINT32_C(0x34483),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3448a): { /* mov dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x3448a),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x34491): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x34491),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x34494): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x34494),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34496): { /* mov dl, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x34496),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34499): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x34499),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3449c): { /* mov byte ptr [eax + 0xa], dl */ tick(s,UINT32_C(0x3449c),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3449f): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x3449f),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x344a2): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x344a2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x344a6): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x344a6),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x344aa): { /* mov edx, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x344aa),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x344ad): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x344ad),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x344b0): { /* mov edx, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x344b0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x344b3): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x344b3),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x344b6): { /* pop ebp */ tick(s,UINT32_C(0x344b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x344b7): { /* pop edx */ tick(s,UINT32_C(0x344b7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x344b8): { /* ret  */ tick(s,UINT32_C(0x344b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x344bc): { /* push ebx */ tick(s,UINT32_C(0x344bc),1); push(s,s->r[3],32); }
case UINT32_C(0x344bd): { /* push edx */ tick(s,UINT32_C(0x344bd),1); push(s,s->r[2],32); }
case UINT32_C(0x344be): { /* push ebp */ tick(s,UINT32_C(0x344be),1); push(s,s->r[5],32); }
case UINT32_C(0x344bf): { /* mov ebp, esp */ tick(s,UINT32_C(0x344bf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x344c1): { /* mov eax, 0x6c19c */ tick(s,UINT32_C(0x344c1),5); s->r[0]=(UINT32_C(0x6c19c)); }
case UINT32_C(0x344c6): { /* xor edx, edx */ tick(s,UINT32_C(0x344c6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x344c8): { /* mov ebx, 0x3c */ tick(s,UINT32_C(0x344c8),5); s->r[3]=(UINT32_C(0x3c)); }
case UINT32_C(0x344cd): { /* mov dword ptr [0x6c1dc], edx */ tick(s,UINT32_C(0x344cd),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1dc))),s->r[2],32); }
case UINT32_C(0x344d3): { /* mov dword ptr [0x6c190], edx */ tick(s,UINT32_C(0x344d3),6); wr(s,(sb(s,3)+(UINT32_C(0x6c190))),s->r[2],32); }
case UINT32_C(0x344d9): { /* mov dword ptr [0x6c198], edx */ tick(s,UINT32_C(0x344d9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c198))),s->r[2],32); }
case UINT32_C(0x344df): { /* mov dword ptr [0x6c194], edx */ tick(s,UINT32_C(0x344df),6); wr(s,(sb(s,3)+(UINT32_C(0x6c194))),s->r[2],32); }
case UINT32_C(0x344e5): { /* call 0x53c20 */ tick(s,UINT32_C(0x344e5),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x344ea),32);s->ip=target;return; }
case UINT32_C(0x344ea): { /* call 0x345d0 */ tick(s,UINT32_C(0x344ea),5); uint32_t target=UINT32_C(0x345d0);push(s,UINT32_C(0x344ef),32);s->ip=target;return; }
case UINT32_C(0x344ef): { /* cmp byte ptr [0x6a59c], 1 */ tick(s,UINT32_C(0x344ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x344f6): { /* jg 0x345c9 */ tick(s,UINT32_C(0x344f6),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x345c9);return;} }
case UINT32_C(0x344fc): { /* mov eax, dword ptr [0x6a5c7] */ tick(s,UINT32_C(0x344fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5c7))),32)); }
case UINT32_C(0x34501): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x34501),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x34504): { /* cmp eax, -1 */ tick(s,UINT32_C(0x34504),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x34507): { /* je 0x345c9 */ tick(s,UINT32_C(0x34507),6); if((s->flags&ZF)){s->ip=UINT32_C(0x345c9);return;} }
case UINT32_C(0x3450d): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x3450d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34514): { /* je 0x3452b */ tick(s,UINT32_C(0x34514),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3452b);return;} }
case UINT32_C(0x34516): { /* cmp byte ptr [0x6c136], 0 */ tick(s,UINT32_C(0x34516),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c136))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3451d): { /* jne 0x3452b */ tick(s,UINT32_C(0x3451d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3452b);return;} }
case UINT32_C(0x3451f): { /* call 0x3477c */ tick(s,UINT32_C(0x3451f),5); uint32_t target=UINT32_C(0x3477c);push(s,UINT32_C(0x34524),32);s->ip=target;return; }
case UINT32_C(0x34524): { /* add word ptr [0x6c19e], ax */ tick(s,UINT32_C(0x34524),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c19e))),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6c19e))),v,16); }
case UINT32_C(0x3452b): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x3452b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34532): { /* je 0x3455d */ tick(s,UINT32_C(0x34532),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3455d);return;} }
case UINT32_C(0x34534): { /* test byte ptr [0x6a5ca], 1 */ tick(s,UINT32_C(0x34534),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3453b): { /* jne 0x34542 */ tick(s,UINT32_C(0x3453b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34542);return;} }
case UINT32_C(0x3453d): { /* call 0x34f8c */ tick(s,UINT32_C(0x3453d),5); uint32_t target=UINT32_C(0x34f8c);push(s,UINT32_C(0x34542),32);s->ip=target;return; }
case UINT32_C(0x34542): { /* cmp byte ptr [0x6a59c], 0 */ tick(s,UINT32_C(0x34542),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34549): { /* jne 0x3455d */ tick(s,UINT32_C(0x34549),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3455d);return;} }
case UINT32_C(0x3454b): { /* test byte ptr [0x6a5ca], 2 */ tick(s,UINT32_C(0x3454b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x34552): { /* jne 0x3455d */ tick(s,UINT32_C(0x34552),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3455d);return;} }
case UINT32_C(0x34554): { /* call 0x35390 */ tick(s,UINT32_C(0x34554),5); uint32_t target=UINT32_C(0x35390);push(s,UINT32_C(0x34559),32);s->ip=target;return; }
case UINT32_C(0x34559): { /* test eax, eax */ tick(s,UINT32_C(0x34559),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3455b): { /* jne 0x3452b */ tick(s,UINT32_C(0x3455b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3452b);return;} }
case UINT32_C(0x3455d): { /* test byte ptr [0x6a5ca], 0x10 */ tick(s,UINT32_C(0x3455d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x34564): { /* jne 0x3456b */ tick(s,UINT32_C(0x34564),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3456b);return;} }
case UINT32_C(0x34566): { /* call 0x361d8 */ tick(s,UINT32_C(0x34566),5); uint32_t target=UINT32_C(0x361d8);push(s,UINT32_C(0x3456b),32);s->ip=target;return; }
case UINT32_C(0x3456b): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x3456b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34572): { /* je 0x34589 */ tick(s,UINT32_C(0x34572),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34589);return;} }
case UINT32_C(0x34574): { /* cmp byte ptr [0x6c14a], 0 */ tick(s,UINT32_C(0x34574),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3457b): { /* jne 0x34589 */ tick(s,UINT32_C(0x3457b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34589);return;} }
case UINT32_C(0x3457d): { /* call 0x3477c */ tick(s,UINT32_C(0x3457d),5); uint32_t target=UINT32_C(0x3477c);push(s,UINT32_C(0x34582),32);s->ip=target;return; }
case UINT32_C(0x34582): { /* add word ptr [0x6c1c6], ax */ tick(s,UINT32_C(0x34582),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1c6))),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6c1c6))),v,16); }
case UINT32_C(0x34589): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x34589),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34590): { /* je 0x345a0 */ tick(s,UINT32_C(0x34590),2); if((s->flags&ZF)){s->ip=UINT32_C(0x345a0);return;} }
case UINT32_C(0x34592): { /* test byte ptr [0x6a5ca], 4 */ tick(s,UINT32_C(0x34592),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x34599): { /* jne 0x345a0 */ tick(s,UINT32_C(0x34599),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345a0);return;} }
case UINT32_C(0x3459b): { /* call 0x35810 */ tick(s,UINT32_C(0x3459b),5); uint32_t target=UINT32_C(0x35810);push(s,UINT32_C(0x345a0),32);s->ip=target;return; }
case UINT32_C(0x345a0): { /* test byte ptr [0x6a5ca], 8 */ tick(s,UINT32_C(0x345a0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x345a7): { /* jne 0x345bb */ tick(s,UINT32_C(0x345a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345bb);return;} }
case UINT32_C(0x345a9): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x345a9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x345b0): { /* je 0x345bb */ tick(s,UINT32_C(0x345b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x345bb);return;} }
case UINT32_C(0x345b2): { /* call 0x35bc0 */ tick(s,UINT32_C(0x345b2),5); uint32_t target=UINT32_C(0x35bc0);push(s,UINT32_C(0x345b7),32);s->ip=target;return; }
case UINT32_C(0x345b7): { /* test eax, eax */ tick(s,UINT32_C(0x345b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x345b9): { /* jne 0x345a9 */ tick(s,UINT32_C(0x345b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345a9);return;} }
case UINT32_C(0x345bb): { /* test byte ptr [0x6a5ca], 0x20 */ tick(s,UINT32_C(0x345bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5ca))),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x345c2): { /* jne 0x345c9 */ tick(s,UINT32_C(0x345c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345c9);return;} }
case UINT32_C(0x345c4): { /* call 0x35c74 */ tick(s,UINT32_C(0x345c4),5); uint32_t target=UINT32_C(0x35c74);push(s,UINT32_C(0x345c9),32);s->ip=target;return; }
case UINT32_C(0x345c9): { /* pop ebp */ tick(s,UINT32_C(0x345c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x345ca): { /* pop edx */ tick(s,UINT32_C(0x345ca),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x345cb): { /* pop ebx */ tick(s,UINT32_C(0x345cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x345cc): { /* ret  */ tick(s,UINT32_C(0x345cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x345d0): { /* push ebx */ tick(s,UINT32_C(0x345d0),1); push(s,s->r[3],32); }
case UINT32_C(0x345d1): { /* push ecx */ tick(s,UINT32_C(0x345d1),1); push(s,s->r[1],32); }
case UINT32_C(0x345d2): { /* push edx */ tick(s,UINT32_C(0x345d2),1); push(s,s->r[2],32); }
case UINT32_C(0x345d3): { /* push esi */ tick(s,UINT32_C(0x345d3),1); push(s,s->r[6],32); }
case UINT32_C(0x345d4): { /* push ebp */ tick(s,UINT32_C(0x345d4),1); push(s,s->r[5],32); }
case UINT32_C(0x345d5): { /* mov ebp, esp */ tick(s,UINT32_C(0x345d5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x345d7): { /* sub esp, 0x1000 */ tick(s,UINT32_C(0x345d7),6); uint32_t a=s->r[4],b=UINT32_C(0x1000),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x345dd): { /* mov esi, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x345dd),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x345e3): { /* lea eax, [ebp - 0x1000] */ tick(s,UINT32_C(0x345e3),6); s->r[0]=((UINT32_C(0xfffff000) + s->r[5])); }
case UINT32_C(0x345e9): { /* mov ebx, 0x1000 */ tick(s,UINT32_C(0x345e9),5); s->r[3]=(UINT32_C(0x1000)); }
case UINT32_C(0x345ee): { /* xor edx, edx */ tick(s,UINT32_C(0x345ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x345f0): { /* call 0x53c20 */ tick(s,UINT32_C(0x345f0),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x345f5),32);s->ip=target;return; }
case UINT32_C(0x345f5): { /* xor esi, esi */ tick(s,UINT32_C(0x345f5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x345f7): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x345f7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x345fc): { /* jmp 0x3461d */ tick(s,UINT32_C(0x345fc),2); s->ip=UINT32_C(0x3461d);return; }
case UINT32_C(0x345fe): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x345fe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34602): { /* jne 0x3461b */ tick(s,UINT32_C(0x34602),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3461b);return;} }
case UINT32_C(0x34604): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x34604),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x34607): { /* and edx, 0x3ff */ tick(s,UINT32_C(0x34607),6); uint32_t a=s->r[2],b=UINT32_C(0x3ff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3460d): { /* mov dword ptr [ebp + edx*4 - 0x1000], eax */ tick(s,UINT32_C(0x3460d),7); wr(s,(sb(s,2)+(UINT32_C(0xfffff000) + s->r[5] + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x34614): { /* test esi, esi */ tick(s,UINT32_C(0x34614),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x34616): { /* jne 0x3461a */ tick(s,UINT32_C(0x34616),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3461a);return;} }
case UINT32_C(0x34618): { /* mov ecx, eax */ tick(s,UINT32_C(0x34618),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3461a): { /* inc esi */ tick(s,UINT32_C(0x3461a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3461b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3461b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3461d): { /* test eax, eax */ tick(s,UINT32_C(0x3461d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3461f): { /* jne 0x345fe */ tick(s,UINT32_C(0x3461f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345fe);return;} }
case UINT32_C(0x34621): { /* test esi, esi */ tick(s,UINT32_C(0x34621),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x34623): { /* je 0x34683 */ tick(s,UINT32_C(0x34623),6); if((s->flags&ZF)){s->ip=UINT32_C(0x34683);return;} }
case UINT32_C(0x34629): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x34629),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x3462e): { /* jmp 0x3467f */ tick(s,UINT32_C(0x3462e),2); s->ip=UINT32_C(0x3467f);return; }
case UINT32_C(0x34630): { /* mov dh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x34630),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34633): { /* cmp dh, 0x14 */ tick(s,UINT32_C(0x34633),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x34636): { /* jbe 0x3463d */ tick(s,UINT32_C(0x34636),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3463d);return;} }
case UINT32_C(0x34638): { /* cmp dh, 0xd4 */ tick(s,UINT32_C(0x34638),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3463b): { /* jne 0x3467d */ tick(s,UINT32_C(0x3463b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3467d);return;} }
case UINT32_C(0x3463d): { /* mov ebx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x3463d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x34640): { /* mov edx, ebx */ tick(s,UINT32_C(0x34640),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x34642): { /* and edx, 0x3ff */ tick(s,UINT32_C(0x34642),6); uint32_t a=s->r[2],b=UINT32_C(0x3ff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34648): { /* mov edx, dword ptr [ebp + edx*4 - 0x1000] */ tick(s,UINT32_C(0x34648),7); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffff000) + s->r[5] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x3464f): { /* test edx, edx */ tick(s,UINT32_C(0x3464f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x34651): { /* je 0x34660 */ tick(s,UINT32_C(0x34651),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34660);return;} }
case UINT32_C(0x34653): { /* cmp ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x34653),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34656): { /* jne 0x34660 */ tick(s,UINT32_C(0x34656),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34660);return;} }
case UINT32_C(0x34658): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x34658),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3465b): { /* inc dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x3465b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),v,32); }
case UINT32_C(0x3465e): { /* jmp 0x3467d */ tick(s,UINT32_C(0x3465e),2); s->ip=UINT32_C(0x3467d);return; }
case UINT32_C(0x34660): { /* mov edx, ecx */ tick(s,UINT32_C(0x34660),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x34662): { /* jmp 0x34679 */ tick(s,UINT32_C(0x34662),2); s->ip=UINT32_C(0x34679);return; }
case UINT32_C(0x34664): { /* cmp byte ptr [edx + 9], 0xc8 */ tick(s,UINT32_C(0x34664),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34668): { /* jne 0x34677 */ tick(s,UINT32_C(0x34668),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34677);return;} }
case UINT32_C(0x3466a): { /* cmp ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x3466a),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3466d): { /* jne 0x34677 */ tick(s,UINT32_C(0x3466d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34677);return;} }
case UINT32_C(0x3466f): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x3466f),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34672): { /* inc dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x34672),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),v,32); }
case UINT32_C(0x34675): { /* jmp 0x3467d */ tick(s,UINT32_C(0x34675),2); s->ip=UINT32_C(0x3467d);return; }
case UINT32_C(0x34677): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x34677),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x34679): { /* test edx, edx */ tick(s,UINT32_C(0x34679),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3467b): { /* jne 0x34664 */ tick(s,UINT32_C(0x3467b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34664);return;} }
case UINT32_C(0x3467d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3467d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3467f): { /* test eax, eax */ tick(s,UINT32_C(0x3467f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34681): { /* jne 0x34630 */ tick(s,UINT32_C(0x34681),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34630);return;} }
case UINT32_C(0x34683): { /* mov dword ptr [0x6c1d8], esi */ tick(s,UINT32_C(0x34683),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1d8))),s->r[6],32); }
case UINT32_C(0x34689): { /* mov esp, ebp */ tick(s,UINT32_C(0x34689),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3468b): { /* pop ebp */ tick(s,UINT32_C(0x3468b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3468c): { /* pop esi */ tick(s,UINT32_C(0x3468c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3468d): { /* pop edx */ tick(s,UINT32_C(0x3468d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3468e): { /* pop ecx */ tick(s,UINT32_C(0x3468e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3468f): { /* pop ebx */ tick(s,UINT32_C(0x3468f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34690): { /* ret  */ tick(s,UINT32_C(0x34690),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34694): { /* push ebx */ tick(s,UINT32_C(0x34694),1); push(s,s->r[3],32); }
case UINT32_C(0x34695): { /* push ecx */ tick(s,UINT32_C(0x34695),1); push(s,s->r[1],32); }
case UINT32_C(0x34696): { /* push ebp */ tick(s,UINT32_C(0x34696),1); push(s,s->r[5],32); }
case UINT32_C(0x34697): { /* mov ebp, esp */ tick(s,UINT32_C(0x34697),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34699): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x34699),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3469c): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3469c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3469e): { /* mov dword ptr [ecx], ebx */ tick(s,UINT32_C(0x3469e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[3],32); }
case UINT32_C(0x346a0): { /* mov ecx, ebx */ tick(s,UINT32_C(0x346a0),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x346a2): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x346a2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x346a5): { /* mov dword ptr [ecx + 4], ebx */ tick(s,UINT32_C(0x346a5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[3],32); }
case UINT32_C(0x346a8): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x346a8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x346aa): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x346aa),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x346ad): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x346ad),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x346af): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x346af),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x346b1): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x346b1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x346b4): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x346b4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x346b6): { /* pop ebp */ tick(s,UINT32_C(0x346b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x346b7): { /* pop ecx */ tick(s,UINT32_C(0x346b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x346b8): { /* pop ebx */ tick(s,UINT32_C(0x346b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x346b9): { /* ret  */ tick(s,UINT32_C(0x346b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x346bc): { /* push ebx */ tick(s,UINT32_C(0x346bc),1); push(s,s->r[3],32); }
case UINT32_C(0x346bd): { /* push edx */ tick(s,UINT32_C(0x346bd),1); push(s,s->r[2],32); }
case UINT32_C(0x346be): { /* push esi */ tick(s,UINT32_C(0x346be),1); push(s,s->r[6],32); }
case UINT32_C(0x346bf): { /* push edi */ tick(s,UINT32_C(0x346bf),1); push(s,s->r[7],32); }
case UINT32_C(0x346c0): { /* push ebp */ tick(s,UINT32_C(0x346c0),1); push(s,s->r[5],32); }
case UINT32_C(0x346c1): { /* mov ebp, esp */ tick(s,UINT32_C(0x346c1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x346c3): { /* mov edx, eax */ tick(s,UINT32_C(0x346c3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x346c5): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x346c5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x346cb): { /* cmp eax, ebx */ tick(s,UINT32_C(0x346cb),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x346cd): { /* jne 0x346d8 */ tick(s,UINT32_C(0x346cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x346d8);return;} }
case UINT32_C(0x346cf): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x346cf),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x346d1): { /* mov dword ptr [0x6ba18], eax */ tick(s,UINT32_C(0x346d1),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba18))),s->r[0],32); }
case UINT32_C(0x346d6): { /* jmp 0x34739 */ tick(s,UINT32_C(0x346d6),2); s->ip=UINT32_C(0x34739);return; }
case UINT32_C(0x346d8): { /* cmp byte ptr [eax + 9], 0x14 */ tick(s,UINT32_C(0x346d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x346dc): { /* jbe 0x346e4 */ tick(s,UINT32_C(0x346dc),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x346e4);return;} }
case UINT32_C(0x346de): { /* cmp byte ptr [edx + 9], 0xd4 */ tick(s,UINT32_C(0x346de),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x346e2): { /* jne 0x346ec */ tick(s,UINT32_C(0x346e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x346ec);return;} }
case UINT32_C(0x346e4): { /* mov eax, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x346e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x346e7): { /* call 0x34740 */ tick(s,UINT32_C(0x346e7),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x346ec),32);s->ip=target;return; }
case UINT32_C(0x346ec): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x346ec),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x346ef): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x346ef),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x346f1): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x346f1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x346f3): { /* test eax, eax */ tick(s,UINT32_C(0x346f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x346f5): { /* je 0x346ff */ tick(s,UINT32_C(0x346f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x346ff);return;} }
case UINT32_C(0x346f7): { /* mov ebx, eax */ tick(s,UINT32_C(0x346f7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x346f9): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x346f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x346fc): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x346fc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x346ff): { /* mov bh, byte ptr [edx + 9] */ tick(s,UINT32_C(0x346ff),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34702): { /* cmp bh, 0xc8 */ tick(s,UINT32_C(0x34702),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34705): { /* je 0x3470c */ tick(s,UINT32_C(0x34705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3470c);return;} }
case UINT32_C(0x34707): { /* cmp bh, 0x13 */ tick(s,UINT32_C(0x34707),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x3470a): { /* ja 0x34736 */ tick(s,UINT32_C(0x3470a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34736);return;} }
case UINT32_C(0x3470c): { /* mov eax, dword ptr [0x6c1dc] */ tick(s,UINT32_C(0x3470c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1dc))),32)); }
case UINT32_C(0x34711): { /* mov esi, dword ptr [0x6c194] */ tick(s,UINT32_C(0x34711),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c194))),32)); }
case UINT32_C(0x34717): { /* mov edi, dword ptr [0x6c198] */ tick(s,UINT32_C(0x34717),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c198))),32)); }
case UINT32_C(0x3471d): { /* mov dword ptr [0x6c1dc], edx */ tick(s,UINT32_C(0x3471d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1dc))),s->r[2],32); }
case UINT32_C(0x34723): { /* inc esi */ tick(s,UINT32_C(0x34723),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x34724): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x34724),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x34726): { /* mov dword ptr [0x6c194], esi */ tick(s,UINT32_C(0x34726),6); wr(s,(sb(s,3)+(UINT32_C(0x6c194))),s->r[6],32); }
case UINT32_C(0x3472c): { /* cmp esi, edi */ tick(s,UINT32_C(0x3472c),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3472e): { /* jle 0x34736 */ tick(s,UINT32_C(0x3472e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34736);return;} }
case UINT32_C(0x34730): { /* mov dword ptr [0x6c198], esi */ tick(s,UINT32_C(0x34730),6); wr(s,(sb(s,3)+(UINT32_C(0x6c198))),s->r[6],32); }
case UINT32_C(0x34736): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x34736),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x34739): { /* pop ebp */ tick(s,UINT32_C(0x34739),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3473a): { /* pop edi */ tick(s,UINT32_C(0x3473a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3473b): { /* pop esi */ tick(s,UINT32_C(0x3473b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3473c): { /* pop edx */ tick(s,UINT32_C(0x3473c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3473d): { /* pop ebx */ tick(s,UINT32_C(0x3473d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3473e): { /* ret  */ tick(s,UINT32_C(0x3473e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34740): { /* push ecx */ tick(s,UINT32_C(0x34740),1); push(s,s->r[1],32); }
case UINT32_C(0x34741): { /* push edx */ tick(s,UINT32_C(0x34741),1); push(s,s->r[2],32); }
case UINT32_C(0x34742): { /* push ebp */ tick(s,UINT32_C(0x34742),1); push(s,s->r[5],32); }
case UINT32_C(0x34743): { /* mov ebp, esp */ tick(s,UINT32_C(0x34743),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34745): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34745),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x34748): { /* dec edx */ tick(s,UINT32_C(0x34748),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x34749): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x34749),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3474c): { /* test edx, edx */ tick(s,UINT32_C(0x3474c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3474e): { /* jg 0x34777 */ tick(s,UINT32_C(0x3474e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34777);return;} }
case UINT32_C(0x34750): { /* call 0x346bc */ tick(s,UINT32_C(0x34750),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34755),32);s->ip=target;return; }
case UINT32_C(0x34755): { /* mov ecx, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x34755),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x3475b): { /* dec ecx */ tick(s,UINT32_C(0x3475b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3475c): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x3475c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3475f): { /* mov dword ptr [0x6c1d8], ecx */ tick(s,UINT32_C(0x3475f),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1d8))),s->r[1],32); }
case UINT32_C(0x34765): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x34765),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34768): { /* jne 0x34777 */ tick(s,UINT32_C(0x34768),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34777);return;} }
case UINT32_C(0x3476a): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3476a),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3476c): { /* cmp byte ptr [edx + 9], 0xdd */ tick(s,UINT32_C(0x3476c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34770): { /* jne 0x34777 */ tick(s,UINT32_C(0x34770),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34777);return;} }
case UINT32_C(0x34772): { /* call 0x346bc */ tick(s,UINT32_C(0x34772),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34777),32);s->ip=target;return; }
case UINT32_C(0x34777): { /* pop ebp */ tick(s,UINT32_C(0x34777),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34778): { /* pop edx */ tick(s,UINT32_C(0x34778),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34779): { /* pop ecx */ tick(s,UINT32_C(0x34779),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3477a): { /* ret  */ tick(s,UINT32_C(0x3477a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3477c): { /* push ebx */ tick(s,UINT32_C(0x3477c),1); push(s,s->r[3],32); }
case UINT32_C(0x3477d): { /* push ecx */ tick(s,UINT32_C(0x3477d),1); push(s,s->r[1],32); }
case UINT32_C(0x3477e): { /* push edx */ tick(s,UINT32_C(0x3477e),1); push(s,s->r[2],32); }
case UINT32_C(0x3477f): { /* push esi */ tick(s,UINT32_C(0x3477f),1); push(s,s->r[6],32); }
case UINT32_C(0x34780): { /* push edi */ tick(s,UINT32_C(0x34780),1); push(s,s->r[7],32); }
case UINT32_C(0x34781): { /* push ebp */ tick(s,UINT32_C(0x34781),1); push(s,s->r[5],32); }
case UINT32_C(0x34782): { /* mov ebp, esp */ tick(s,UINT32_C(0x34782),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34784): { /* mov esi, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x34784),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x3478a): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x3478a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x34790): { /* jmp 0x3485a */ tick(s,UINT32_C(0x34790),5); s->ip=UINT32_C(0x3485a);return; }
case UINT32_C(0x34795): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x34795),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34798): { /* cmp ah, 0x13 */ tick(s,UINT32_C(0x34798),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x3479b): { /* jbe 0x347a6 */ tick(s,UINT32_C(0x3479b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x347a6);return;} }
case UINT32_C(0x3479d): { /* cmp ah, 0xd4 */ tick(s,UINT32_C(0x3479d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x347a0): { /* jne 0x3481d */ tick(s,UINT32_C(0x347a0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3481d);return;} }
case UINT32_C(0x347a6): { /* mov ecx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x347a6),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x347a9): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x347a9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x347ab): { /* mov dh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x347ab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x347ae): { /* cmp dh, 0xdd */ tick(s,UINT32_C(0x347ae),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x347b1): { /* je 0x347db */ tick(s,UINT32_C(0x347b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347b3): { /* cmp dh, 0xcb */ tick(s,UINT32_C(0x347b3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x347b6): { /* je 0x347db */ tick(s,UINT32_C(0x347b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347b8): { /* cmp dh, 0xcc */ tick(s,UINT32_C(0x347b8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x347bb): { /* je 0x347db */ tick(s,UINT32_C(0x347bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347bd): { /* cmp dh, 0xdf */ tick(s,UINT32_C(0x347bd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x347c0): { /* je 0x347db */ tick(s,UINT32_C(0x347c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347c2): { /* cmp dh, 0xe0 */ tick(s,UINT32_C(0x347c2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x347c5): { /* je 0x347db */ tick(s,UINT32_C(0x347c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347c7): { /* cmp dh, 0xe1 */ tick(s,UINT32_C(0x347c7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x347ca): { /* je 0x347db */ tick(s,UINT32_C(0x347ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347cc): { /* cmp dh, 0xe2 */ tick(s,UINT32_C(0x347cc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x347cf): { /* je 0x347db */ tick(s,UINT32_C(0x347cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347d1): { /* cmp dh, 0xe3 */ tick(s,UINT32_C(0x347d1),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x347d4): { /* je 0x347db */ tick(s,UINT32_C(0x347d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347db);return;} }
case UINT32_C(0x347d6): { /* cmp dh, 0xe9 */ tick(s,UINT32_C(0x347d6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x347d9): { /* jne 0x347f1 */ tick(s,UINT32_C(0x347d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347f1);return;} }
case UINT32_C(0x347db): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x347db),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x347dd): { /* mov al, byte ptr [edx + 9] */ tick(s,UINT32_C(0x347dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x347e0): { /* cmp al, 0xcc */ tick(s,UINT32_C(0x347e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x347e2): { /* je 0x347f1 */ tick(s,UINT32_C(0x347e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347f1);return;} }
case UINT32_C(0x347e4): { /* cmp al, 0xe6 */ tick(s,UINT32_C(0x347e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe6),v=alu(s,2,a,b,8); }
case UINT32_C(0x347e6): { /* je 0x347f1 */ tick(s,UINT32_C(0x347e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347f1);return;} }
case UINT32_C(0x347e8): { /* mov eax, ecx */ tick(s,UINT32_C(0x347e8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x347ea): { /* call 0x34694 */ tick(s,UINT32_C(0x347ea),5); uint32_t target=UINT32_C(0x34694);push(s,UINT32_C(0x347ef),32);s->ip=target;return; }
case UINT32_C(0x347ef): { /* jmp 0x347a9 */ tick(s,UINT32_C(0x347ef),2); s->ip=UINT32_C(0x347a9);return; }
case UINT32_C(0x347f1): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x347f1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x347f3): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x347f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x347f7): { /* jne 0x347fd */ tick(s,UINT32_C(0x347f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347fd);return;} }
case UINT32_C(0x347f9): { /* mov ecx, eax */ tick(s,UINT32_C(0x347f9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x347fb): { /* jmp 0x347a9 */ tick(s,UINT32_C(0x347fb),2); s->ip=UINT32_C(0x347a9);return; }
case UINT32_C(0x347fd): { /* mov edx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x347fd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x34800): { /* cmp ecx, edx */ tick(s,UINT32_C(0x34800),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x34802): { /* je 0x34858 */ tick(s,UINT32_C(0x34802),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34858);return;} }
case UINT32_C(0x34804): { /* mov eax, edx */ tick(s,UINT32_C(0x34804),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34806): { /* call 0x34740 */ tick(s,UINT32_C(0x34806),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x3480b),32);s->ip=target;return; }
case UINT32_C(0x3480b): { /* mov edi, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x3480b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x3480e): { /* inc edi */ tick(s,UINT32_C(0x3480e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3480f): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x3480f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x34812): { /* mov dword ptr [ecx + 0x18], edi */ tick(s,UINT32_C(0x34812),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),s->r[7],32); }
case UINT32_C(0x34815): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x34815),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34818): { /* mov dword ptr [ebx + 0x18], ecx */ tick(s,UINT32_C(0x34818),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),s->r[1],32); }
case UINT32_C(0x3481b): { /* jmp 0x34858 */ tick(s,UINT32_C(0x3481b),2); s->ip=UINT32_C(0x34858);return; }
case UINT32_C(0x3481d): { /* cmp ah, 0xc8 */ tick(s,UINT32_C(0x3481d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34820): { /* jne 0x34858 */ tick(s,UINT32_C(0x34820),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34858);return;} }
case UINT32_C(0x34822): { /* cmp dword ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x34822),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34826): { /* jg 0x34858 */ tick(s,UINT32_C(0x34826),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34858);return;} }
case UINT32_C(0x34828): { /* mov eax, ebx */ tick(s,UINT32_C(0x34828),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3482a): { /* call 0x346bc */ tick(s,UINT32_C(0x3482a),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x3482f),32);s->ip=target;return; }
case UINT32_C(0x3482f): { /* mov edx, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x3482f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x34835): { /* mov ecx, eax */ tick(s,UINT32_C(0x34835),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x34837): { /* mov ebx, eax */ tick(s,UINT32_C(0x34837),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x34839): { /* dec edx */ tick(s,UINT32_C(0x34839),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3483a): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x3483a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3483d): { /* mov dword ptr [0x6c1d8], edx */ tick(s,UINT32_C(0x3483d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1d8))),s->r[2],32); }
case UINT32_C(0x34843): { /* cmp al, 0xdd */ tick(s,UINT32_C(0x34843),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34845): { /* jne 0x34858 */ tick(s,UINT32_C(0x34845),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34858);return;} }
case UINT32_C(0x34847): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x34847),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x34849): { /* cmp byte ptr [eax + 9], 0xdd */ tick(s,UINT32_C(0x34849),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3484d): { /* jne 0x34858 */ tick(s,UINT32_C(0x3484d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34858);return;} }
case UINT32_C(0x3484f): { /* mov eax, ecx */ tick(s,UINT32_C(0x3484f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x34851): { /* call 0x346bc */ tick(s,UINT32_C(0x34851),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34856),32);s->ip=target;return; }
case UINT32_C(0x34856): { /* mov ebx, eax */ tick(s,UINT32_C(0x34856),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x34858): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x34858),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3485a): { /* test ebx, ebx */ tick(s,UINT32_C(0x3485a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3485c): { /* jne 0x34795 */ tick(s,UINT32_C(0x3485c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34795);return;} }
case UINT32_C(0x34862): { /* mov ebx, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x34862),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x34868): { /* mov eax, esi */ tick(s,UINT32_C(0x34868),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3486a): { /* sub eax, ebx */ tick(s,UINT32_C(0x3486a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3486c): { /* pop ebp */ tick(s,UINT32_C(0x3486c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3486d): { /* pop edi */ tick(s,UINT32_C(0x3486d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3486e): { /* pop esi */ tick(s,UINT32_C(0x3486e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3486f): { /* pop edx */ tick(s,UINT32_C(0x3486f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34870): { /* pop ecx */ tick(s,UINT32_C(0x34870),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34871): { /* pop ebx */ tick(s,UINT32_C(0x34871),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34872): { /* ret  */ tick(s,UINT32_C(0x34872),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34874): { /* push ebx */ tick(s,UINT32_C(0x34874),1); push(s,s->r[3],32); }
case UINT32_C(0x34875): { /* push edx */ tick(s,UINT32_C(0x34875),1); push(s,s->r[2],32); }
case UINT32_C(0x34876): { /* push esi */ tick(s,UINT32_C(0x34876),1); push(s,s->r[6],32); }
case UINT32_C(0x34877): { /* push ebp */ tick(s,UINT32_C(0x34877),1); push(s,s->r[5],32); }
case UINT32_C(0x34878): { /* mov ebp, esp */ tick(s,UINT32_C(0x34878),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3487a): { /* mov edx, eax */ tick(s,UINT32_C(0x3487a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3487c): { /* mov eax, dword ptr [0x6c1dc] */ tick(s,UINT32_C(0x3487c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1dc))),32)); }
case UINT32_C(0x34881): { /* test eax, eax */ tick(s,UINT32_C(0x34881),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34883): { /* je 0x34895 */ tick(s,UINT32_C(0x34883),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34895);return;} }
case UINT32_C(0x34885): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x34885),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34887): { /* mov dword ptr [0x6c1dc], ebx */ tick(s,UINT32_C(0x34887),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1dc))),s->r[3],32); }
case UINT32_C(0x3488d): { /* dec dword ptr [0x6c194] */ tick(s,UINT32_C(0x3488d),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c194))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c194))),v,32); }
case UINT32_C(0x34893): { /* jmp 0x348a0 */ tick(s,UINT32_C(0x34893),2); s->ip=UINT32_C(0x348a0);return; }
case UINT32_C(0x34895): { /* call 0x34460 */ tick(s,UINT32_C(0x34895),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x3489a),32);s->ip=target;return; }
case UINT32_C(0x3489a): { /* inc dword ptr [0x6c190] */ tick(s,UINT32_C(0x3489a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c190))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c190))),v,32); }
case UINT32_C(0x348a0): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x348a0),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x348a2): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x348a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x348a5): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x348a5),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x348a7): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x348a7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x348a9): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x348a9),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x348ac): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x348ac),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x348ae): { /* mov byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x348ae),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0xc8),8); }
case UINT32_C(0x348b2): { /* mov esi, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x348b2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x348b8): { /* mov byte ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x348b8),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x348bc): { /* inc esi */ tick(s,UINT32_C(0x348bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x348bd): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x348bd),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x348c4): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x348c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x348ca): { /* mov byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x348ca),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x348ce): { /* mov dword ptr [0x6c1d8], esi */ tick(s,UINT32_C(0x348ce),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1d8))),s->r[6],32); }
case UINT32_C(0x348d4): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x348d4),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x348d7): { /* inc edx */ tick(s,UINT32_C(0x348d7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x348d8): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x348d8),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x348dc): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x348dc),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x348e2): { /* pop ebp */ tick(s,UINT32_C(0x348e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x348e3): { /* pop esi */ tick(s,UINT32_C(0x348e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x348e4): { /* pop edx */ tick(s,UINT32_C(0x348e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x348e5): { /* pop ebx */ tick(s,UINT32_C(0x348e5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x348e6): { /* ret  */ tick(s,UINT32_C(0x348e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x348e8): { /* push ebx */ tick(s,UINT32_C(0x348e8),1); push(s,s->r[3],32); }
case UINT32_C(0x348e9): { /* push ecx */ tick(s,UINT32_C(0x348e9),1); push(s,s->r[1],32); }
case UINT32_C(0x348ea): { /* push ebp */ tick(s,UINT32_C(0x348ea),1); push(s,s->r[5],32); }
case UINT32_C(0x348eb): { /* mov ebp, esp */ tick(s,UINT32_C(0x348eb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x348ed): { /* mov ebx, eax */ tick(s,UINT32_C(0x348ed),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x348ef): { /* call 0x34460 */ tick(s,UINT32_C(0x348ef),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x348f4),32);s->ip=target;return; }
case UINT32_C(0x348f4): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x348f4),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x348f7): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x348f7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x348f9): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x348f9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x348fc): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x348fc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x348ff): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x348ff),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x34901): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x34901),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34904): { /* mov bl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x34904),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34907): { /* mov byte ptr [eax + 0xa], bl */ tick(s,UINT32_C(0x34907),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3490a): { /* mov bl, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x3490a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3490d): { /* mov byte ptr [eax + 0xb], bl */ tick(s,UINT32_C(0x3490d),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34910): { /* mov bl, byte ptr [edx + 9] */ tick(s,UINT32_C(0x34910),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34913): { /* mov byte ptr [eax + 9], bl */ tick(s,UINT32_C(0x34913),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34916): { /* mov bl, byte ptr [edx + 0xc] */ tick(s,UINT32_C(0x34916),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34919): { /* mov byte ptr [eax + 0xc], bl */ tick(s,UINT32_C(0x34919),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3491c): { /* mov bl, byte ptr [edx + 8] */ tick(s,UINT32_C(0x3491c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3491f): { /* mov byte ptr [eax + 8], bl */ tick(s,UINT32_C(0x3491f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34922): { /* mov bx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x34922),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34926): { /* mov word ptr [eax + 0xe], bx */ tick(s,UINT32_C(0x34926),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3492a): { /* mov bx, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x3492a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3492e): { /* mov word ptr [eax + 0x10], bx */ tick(s,UINT32_C(0x3492e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34932): { /* mov ebx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x34932),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x34935): { /* mov dword ptr [eax + 0x14], ebx */ tick(s,UINT32_C(0x34935),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[3],32); }
case UINT32_C(0x34938): { /* mov ebx, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x34938),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x3493b): { /* mov dword ptr [eax + 0x18], ebx */ tick(s,UINT32_C(0x3493b),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3493e): { /* mov ebx, dword ptr [edx + 0x1c] */ tick(s,UINT32_C(0x3493e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),32)); }
case UINT32_C(0x34941): { /* mov dword ptr [eax + 0x1c], ebx */ tick(s,UINT32_C(0x34941),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[3],32); }
case UINT32_C(0x34944): { /* mov edx, dword ptr [edx + 0x20] */ tick(s,UINT32_C(0x34944),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),32)); }
case UINT32_C(0x34947): { /* mov dword ptr [eax + 0x20], edx */ tick(s,UINT32_C(0x34947),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3494a): { /* pop ebp */ tick(s,UINT32_C(0x3494a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3494b): { /* pop ecx */ tick(s,UINT32_C(0x3494b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3494c): { /* pop ebx */ tick(s,UINT32_C(0x3494c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3494d): { /* ret  */ tick(s,UINT32_C(0x3494d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34950): { /* push ebx */ tick(s,UINT32_C(0x34950),1); push(s,s->r[3],32); }
case UINT32_C(0x34951): { /* push ecx */ tick(s,UINT32_C(0x34951),1); push(s,s->r[1],32); }
case UINT32_C(0x34952): { /* push edx */ tick(s,UINT32_C(0x34952),1); push(s,s->r[2],32); }
case UINT32_C(0x34953): { /* push esi */ tick(s,UINT32_C(0x34953),1); push(s,s->r[6],32); }
case UINT32_C(0x34954): { /* push edi */ tick(s,UINT32_C(0x34954),1); push(s,s->r[7],32); }
case UINT32_C(0x34955): { /* push ebp */ tick(s,UINT32_C(0x34955),1); push(s,s->r[5],32); }
case UINT32_C(0x34956): { /* mov ebp, esp */ tick(s,UINT32_C(0x34956),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34958): { /* mov ecx, eax */ tick(s,UINT32_C(0x34958),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3495a): { /* cmp byte ptr [ecx + 9], 0x1c */ tick(s,UINT32_C(0x3495a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3495e): { /* jne 0x34a96 */ tick(s,UINT32_C(0x3495e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34a96);return;} }
case UINT32_C(0x34964): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x34964),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x34967): { /* cmp byte ptr [eax + 9], 0x22 */ tick(s,UINT32_C(0x34967),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3496b): { /* jne 0x34a88 */ tick(s,UINT32_C(0x3496b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34a88);return;} }
case UINT32_C(0x34971): { /* call 0x25d1c */ tick(s,UINT32_C(0x34971),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x34976),32);s->ip=target;return; }
case UINT32_C(0x34976): { /* mov eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x34976),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32)); }
case UINT32_C(0x3497b): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3497b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3497e): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x3497e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x34981): { /* mov dh, byte ptr [0x6999d] */ tick(s,UINT32_C(0x34981),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6999d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34987): { /* sub esi, 4 */ tick(s,UINT32_C(0x34987),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3498a): { /* test dh, dh */ tick(s,UINT32_C(0x3498a),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3498c): { /* je 0x34995 */ tick(s,UINT32_C(0x3498c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34995);return;} }
case UINT32_C(0x3498e): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x3498e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x34993): { /* jmp 0x3499a */ tick(s,UINT32_C(0x34993),2); s->ip=UINT32_C(0x3499a);return; }
case UINT32_C(0x34995): { /* mov eax, 7 */ tick(s,UINT32_C(0x34995),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x3499a): { /* mov bl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x3499a),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x349a0): { /* mov edi, eax */ tick(s,UINT32_C(0x349a0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x349a2): { /* test bl, bl */ tick(s,UINT32_C(0x349a2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x349a4): { /* je 0x349af */ tick(s,UINT32_C(0x349a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x349af);return;} }
case UINT32_C(0x349a6): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x349a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x349ad): { /* je 0x34a15 */ tick(s,UINT32_C(0x349ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34a15);return;} }
case UINT32_C(0x349af): { /* cmp esi, 0xffff8000 */ tick(s,UINT32_C(0x349af),6); uint32_t a=s->r[6],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x349b5): { /* jl 0x349bf */ tick(s,UINT32_C(0x349b5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x349bf);return;} }
case UINT32_C(0x349b7): { /* cmp esi, 0x7fff */ tick(s,UINT32_C(0x349b7),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x349bd): { /* jle 0x349c6 */ tick(s,UINT32_C(0x349bd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x349c6);return;} }
case UINT32_C(0x349bf): { /* mov eax, 1 */ tick(s,UINT32_C(0x349bf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x349c4): { /* jmp 0x349c8 */ tick(s,UINT32_C(0x349c4),2); s->ip=UINT32_C(0x349c8);return; }
case UINT32_C(0x349c6): { /* xor eax, eax */ tick(s,UINT32_C(0x349c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x349c8): { /* test eax, eax */ tick(s,UINT32_C(0x349c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x349ca): { /* je 0x34a15 */ tick(s,UINT32_C(0x349ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34a15);return;} }
case UINT32_C(0x349cc): { /* cmp byte ptr [0x6999d], 0 */ tick(s,UINT32_C(0x349cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x349d3): { /* je 0x349dd */ tick(s,UINT32_C(0x349d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x349dd);return;} }
case UINT32_C(0x349d5): { /* mov ebx, dword ptr [0x69878] */ tick(s,UINT32_C(0x349d5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x349db): { /* jmp 0x349e2 */ tick(s,UINT32_C(0x349db),2); s->ip=UINT32_C(0x349e2);return; }
case UINT32_C(0x349dd): { /* mov ebx, 7 */ tick(s,UINT32_C(0x349dd),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x349e2): { /* mov edi, 1 */ tick(s,UINT32_C(0x349e2),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x349e7): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x349e7),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x349ec): { /* mov edx, edi */ tick(s,UINT32_C(0x349ec),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x349ee): { /* call 0x25a80 */ tick(s,UINT32_C(0x349ee),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x349f3),32);s->ip=target;return; }
case UINT32_C(0x349f3): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x349f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x349f8): { /* mov edx, edi */ tick(s,UINT32_C(0x349f8),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x349fa): { /* mov ebx, esi */ tick(s,UINT32_C(0x349fa),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x349fc): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x349fc),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x34a00): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x34a00),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x34a05): { /* call 0x25abc */ tick(s,UINT32_C(0x34a05),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x34a0a),32);s->ip=target;return; }
case UINT32_C(0x34a0a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34a0a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34a0f): { /* xor esi, esi */ tick(s,UINT32_C(0x34a0f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x34a11): { /* mov byte ptr [eax + 0xa], 6 */ tick(s,UINT32_C(0x34a11),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x34a15): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x34a15),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x34a18): { /* mov dx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x34a18),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34a1c): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x34a1c),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x34a21): { /* mov ebx, 6 */ tick(s,UINT32_C(0x34a21),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x34a26): { /* and edx, 0xffff */ tick(s,UINT32_C(0x34a26),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34a2c): { /* call 0x25b04 */ tick(s,UINT32_C(0x34a2c),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x34a31),32);s->ip=target;return; }
case UINT32_C(0x34a31): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34a31),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34a36): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x34a36),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x34a3d): { /* mov word ptr [eax + 0x10], di */ tick(s,UINT32_C(0x34a3d),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34a41): { /* mov dword ptr [eax + 0x14], esi */ tick(s,UINT32_C(0x34a41),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[6],32); }
case UINT32_C(0x34a44): { /* test esi, esi */ tick(s,UINT32_C(0x34a44),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x34a46): { /* je 0x34a66 */ tick(s,UINT32_C(0x34a46),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34a66);return;} }
case UINT32_C(0x34a48): { /* cmp esi, 0xffff8000 */ tick(s,UINT32_C(0x34a48),6); uint32_t a=s->r[6],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x34a4e): { /* jl 0x34a5f */ tick(s,UINT32_C(0x34a4e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x34a5f);return;} }
case UINT32_C(0x34a50): { /* cmp esi, 0x7fff */ tick(s,UINT32_C(0x34a50),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x34a56): { /* jg 0x34a5f */ tick(s,UINT32_C(0x34a56),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34a5f);return;} }
case UINT32_C(0x34a58): { /* mov eax, 4 */ tick(s,UINT32_C(0x34a58),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x34a5d): { /* jmp 0x34a6b */ tick(s,UINT32_C(0x34a5d),2); s->ip=UINT32_C(0x34a6b);return; }
case UINT32_C(0x34a5f): { /* mov eax, 8 */ tick(s,UINT32_C(0x34a5f),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x34a64): { /* jmp 0x34a6b */ tick(s,UINT32_C(0x34a64),2); s->ip=UINT32_C(0x34a6b);return; }
case UINT32_C(0x34a66): { /* mov eax, 2 */ tick(s,UINT32_C(0x34a66),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x34a6b): { /* mov dl, al */ tick(s,UINT32_C(0x34a6b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34a6d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34a6d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34a72): { /* mov byte ptr [eax + 0xa], dl */ tick(s,UINT32_C(0x34a72),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34a75): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x34a75),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x34a78): { /* call 0x25d38 */ tick(s,UINT32_C(0x34a78),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x34a7d),32);s->ip=target;return; }
case UINT32_C(0x34a7d): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x34a7d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x34a80): { /* call 0x25cfc */ tick(s,UINT32_C(0x34a80),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x34a85),32);s->ip=target;return; }
case UINT32_C(0x34a85): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x34a85),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x34a88): { /* mov ecx, 1 */ tick(s,UINT32_C(0x34a88),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x34a8d): { /* mov eax, ecx */ tick(s,UINT32_C(0x34a8d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x34a8f): { /* pop ebp */ tick(s,UINT32_C(0x34a8f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34a90): { /* pop edi */ tick(s,UINT32_C(0x34a90),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x34a91): { /* pop esi */ tick(s,UINT32_C(0x34a91),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34a92): { /* pop edx */ tick(s,UINT32_C(0x34a92),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34a93): { /* pop ecx */ tick(s,UINT32_C(0x34a93),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34a94): { /* pop ebx */ tick(s,UINT32_C(0x34a94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34a95): { /* ret  */ tick(s,UINT32_C(0x34a95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34a96): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x34a96),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x34a98): { /* test ecx, ecx */ tick(s,UINT32_C(0x34a98),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x34a9a): { /* jne 0x3495a */ tick(s,UINT32_C(0x34a9a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3495a);return;} }
case UINT32_C(0x34aa0): { /* mov eax, ecx */ tick(s,UINT32_C(0x34aa0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x34aa2): { /* pop ebp */ tick(s,UINT32_C(0x34aa2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34aa3): { /* pop edi */ tick(s,UINT32_C(0x34aa3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x34aa4): { /* pop esi */ tick(s,UINT32_C(0x34aa4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34aa5): { /* pop edx */ tick(s,UINT32_C(0x34aa5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34aa6): { /* pop ecx */ tick(s,UINT32_C(0x34aa6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34aa7): { /* pop ebx */ tick(s,UINT32_C(0x34aa7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34aa8): { /* ret  */ tick(s,UINT32_C(0x34aa8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34aac): { /* push ebx */ tick(s,UINT32_C(0x34aac),1); push(s,s->r[3],32); }
case UINT32_C(0x34aad): { /* push ecx */ tick(s,UINT32_C(0x34aad),1); push(s,s->r[1],32); }
case UINT32_C(0x34aae): { /* push ebp */ tick(s,UINT32_C(0x34aae),1); push(s,s->r[5],32); }
case UINT32_C(0x34aaf): { /* mov ebp, esp */ tick(s,UINT32_C(0x34aaf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34ab1): { /* mov bl, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x34ab1),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ab4): { /* cmp bl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x34ab4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ab7): { /* jne 0x34b50 */ tick(s,UINT32_C(0x34ab7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b50);return;} }
case UINT32_C(0x34abd): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x34abd),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ac0): { /* cmp bl, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x34ac0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ac3): { /* jne 0x34b50 */ tick(s,UINT32_C(0x34ac3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b50);return;} }
case UINT32_C(0x34ac9): { /* mov ch, byte ptr [eax + 9] */ tick(s,UINT32_C(0x34ac9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34acc): { /* cmp ch, 0x14 */ tick(s,UINT32_C(0x34acc),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x34acf): { /* ja 0x34aee */ tick(s,UINT32_C(0x34acf),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34aee);return;} }
case UINT32_C(0x34ad1): { /* cmp ch, byte ptr [edx + 9] */ tick(s,UINT32_C(0x34ad1),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ad4): { /* jne 0x34b50 */ tick(s,UINT32_C(0x34ad4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b50);return;} }
case UINT32_C(0x34ada): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x34ada),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x34add): { /* mov ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x34add),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x34ae0): { /* cmp eax, ebx */ tick(s,UINT32_C(0x34ae0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x34ae2): { /* jne 0x34b50 */ tick(s,UINT32_C(0x34ae2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b50);return;} }
case UINT32_C(0x34ae8): { /* xor eax, ebx */ tick(s,UINT32_C(0x34ae8),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34aea): { /* pop ebp */ tick(s,UINT32_C(0x34aea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34aeb): { /* pop ecx */ tick(s,UINT32_C(0x34aeb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34aec): { /* pop ebx */ tick(s,UINT32_C(0x34aec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34aed): { /* ret  */ tick(s,UINT32_C(0x34aed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34aee): { /* cmp ch, byte ptr [edx + 9] */ tick(s,UINT32_C(0x34aee),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34af1): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34af1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34af3): { /* mov bl, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x34af3),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34af6): { /* cmp bl, byte ptr [edx + 0xc] */ tick(s,UINT32_C(0x34af6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34af9): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34af9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34afb): { /* mov bl, byte ptr [eax + 8] */ tick(s,UINT32_C(0x34afb),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34afe): { /* cmp bl, byte ptr [edx + 8] */ tick(s,UINT32_C(0x34afe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34b01): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b03): { /* mov bx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x34b03),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34b07): { /* cmp bx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x34b07),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x34b0b): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b0d): { /* mov bx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x34b0d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34b11): { /* cmp bx, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x34b11),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x34b15): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b17): { /* mov ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x34b17),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x34b1a): { /* cmp ebx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x34b1a),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34b1d): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b1f): { /* mov ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34b1f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x34b22): { /* cmp ebx, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x34b22),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34b25): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b25),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b27): { /* mov ebx, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x34b27),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x34b2a): { /* cmp ebx, dword ptr [edx + 0x1c] */ tick(s,UINT32_C(0x34b2a),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34b2d): { /* jne 0x34b39 */ tick(s,UINT32_C(0x34b2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b39);return;} }
case UINT32_C(0x34b2f): { /* mov eax, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x34b2f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x34b32): { /* mov ebx, dword ptr [edx + 0x20] */ tick(s,UINT32_C(0x34b32),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),32)); }
case UINT32_C(0x34b35): { /* cmp eax, ebx */ tick(s,UINT32_C(0x34b35),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x34b37): { /* je 0x34b40 */ tick(s,UINT32_C(0x34b37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34b40);return;} }
case UINT32_C(0x34b39): { /* mov eax, 1 */ tick(s,UINT32_C(0x34b39),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34b3e): { /* jmp 0x34b42 */ tick(s,UINT32_C(0x34b3e),2); s->ip=UINT32_C(0x34b42);return; }
case UINT32_C(0x34b40): { /* xor eax, ebx */ tick(s,UINT32_C(0x34b40),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34b42): { /* test eax, eax */ tick(s,UINT32_C(0x34b42),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34b44): { /* setne al */ tick(s,UINT32_C(0x34b44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34b47): { /* and eax, 0xff */ tick(s,UINT32_C(0x34b47),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34b4c): { /* pop ebp */ tick(s,UINT32_C(0x34b4c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34b4d): { /* pop ecx */ tick(s,UINT32_C(0x34b4d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34b4e): { /* pop ebx */ tick(s,UINT32_C(0x34b4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34b4f): { /* ret  */ tick(s,UINT32_C(0x34b4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b50): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x34b50),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x34b55): { /* pop ebp */ tick(s,UINT32_C(0x34b55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34b56): { /* pop ecx */ tick(s,UINT32_C(0x34b56),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34b57): { /* pop ebx */ tick(s,UINT32_C(0x34b57),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34b58): { /* ret  */ tick(s,UINT32_C(0x34b58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b5c): { /* push edx */ tick(s,UINT32_C(0x34b5c),1); push(s,s->r[2],32); }
case UINT32_C(0x34b5d): { /* push ebp */ tick(s,UINT32_C(0x34b5d),1); push(s,s->r[5],32); }
case UINT32_C(0x34b5e): { /* mov ebp, esp */ tick(s,UINT32_C(0x34b5e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34b60): { /* mov edx, eax */ tick(s,UINT32_C(0x34b60),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x34b62): { /* mov eax, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34b62),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x34b65): { /* cmp dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x34b65),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x34b69): { /* jg 0x34b80 */ tick(s,UINT32_C(0x34b69),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34b80);return;} }
case UINT32_C(0x34b6b): { /* call 0x34420 */ tick(s,UINT32_C(0x34b6b),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x34b70),32);s->ip=target;return; }
case UINT32_C(0x34b70): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x34b70),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34b74): { /* jne 0x34b80 */ tick(s,UINT32_C(0x34b74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34b80);return;} }
case UINT32_C(0x34b76): { /* cmp eax, edx */ tick(s,UINT32_C(0x34b76),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x34b78): { /* je 0x34b80 */ tick(s,UINT32_C(0x34b78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34b80);return;} }
case UINT32_C(0x34b7a): { /* mov eax, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x34b7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x34b7d): { /* pop ebp */ tick(s,UINT32_C(0x34b7d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34b7e): { /* pop edx */ tick(s,UINT32_C(0x34b7e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34b7f): { /* ret  */ tick(s,UINT32_C(0x34b7f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b80): { /* xor eax, eax */ tick(s,UINT32_C(0x34b80),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34b82): { /* pop ebp */ tick(s,UINT32_C(0x34b82),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34b83): { /* pop edx */ tick(s,UINT32_C(0x34b83),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34b84): { /* ret  */ tick(s,UINT32_C(0x34b84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b88): { /* push ebx */ tick(s,UINT32_C(0x34b88),1); push(s,s->r[3],32); }
case UINT32_C(0x34b89): { /* push ecx */ tick(s,UINT32_C(0x34b89),1); push(s,s->r[1],32); }
case UINT32_C(0x34b8a): { /* push esi */ tick(s,UINT32_C(0x34b8a),1); push(s,s->r[6],32); }
case UINT32_C(0x34b8b): { /* push edi */ tick(s,UINT32_C(0x34b8b),1); push(s,s->r[7],32); }
case UINT32_C(0x34b8c): { /* push ebp */ tick(s,UINT32_C(0x34b8c),1); push(s,s->r[5],32); }
case UINT32_C(0x34b8d): { /* mov ebp, esp */ tick(s,UINT32_C(0x34b8d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34b8f): { /* mov ebx, eax */ tick(s,UINT32_C(0x34b8f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x34b91): { /* mov edi, edx */ tick(s,UINT32_C(0x34b91),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x34b93): { /* xor edx, edx */ tick(s,UINT32_C(0x34b93),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34b95): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x34b95),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x34b98): { /* call 0x343e0 */ tick(s,UINT32_C(0x34b98),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x34b9d),32);s->ip=target;return; }
case UINT32_C(0x34b9d): { /* mov ecx, eax */ tick(s,UINT32_C(0x34b9d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x34b9f): { /* mov esi, eax */ tick(s,UINT32_C(0x34b9f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x34ba1): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x34ba1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ba5): { /* jne 0x34bf6 */ tick(s,UINT32_C(0x34ba5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34bf6);return;} }
case UINT32_C(0x34ba7): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x34ba7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x34baa): { /* cmp eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x34baa),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34bad): { /* je 0x34bf6 */ tick(s,UINT32_C(0x34bad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bf6);return;} }
case UINT32_C(0x34baf): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x34baf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34bb3): { /* je 0x34bd1 */ tick(s,UINT32_C(0x34bb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bd1);return;} }
case UINT32_C(0x34bb5): { /* test edi, edi */ tick(s,UINT32_C(0x34bb5),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x34bb7): { /* je 0x34bd1 */ tick(s,UINT32_C(0x34bb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bd1);return;} }
case UINT32_C(0x34bb9): { /* mov ecx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x34bb9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x34bbc): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x34bbc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x34bbf): { /* mov ecx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x34bbf),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x34bc2): { /* sub ecx, eax */ tick(s,UINT32_C(0x34bc2),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x34bc4): { /* cmp ecx, 0x81 */ tick(s,UINT32_C(0x34bc4),6); uint32_t a=s->r[1],b=UINT32_C(0x81),v=alu(s,2,a,b,32); }
case UINT32_C(0x34bca): { /* jg 0x34bf6 */ tick(s,UINT32_C(0x34bca),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34bf6);return;} }
case UINT32_C(0x34bcc): { /* cmp ecx, -0x7e */ tick(s,UINT32_C(0x34bcc),3); uint32_t a=s->r[1],b=UINT32_C(0xffffff82),v=alu(s,2,a,b,32); }
case UINT32_C(0x34bcf): { /* jl 0x34bf6 */ tick(s,UINT32_C(0x34bcf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x34bf6);return;} }
case UINT32_C(0x34bd1): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x34bd1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x34bd4): { /* call 0x34740 */ tick(s,UINT32_C(0x34bd4),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x34bd9),32);s->ip=target;return; }
case UINT32_C(0x34bd9): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x34bd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x34bdc): { /* cmp eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x34bdc),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34bdf): { /* jge 0x34be2 */ tick(s,UINT32_C(0x34bdf),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x34be2);return;} }
case UINT32_C(0x34be1): { /* inc edx */ tick(s,UINT32_C(0x34be1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x34be2): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x34be2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x34be5): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x34be5),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34be8): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x34be8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x34beb): { /* mov dword ptr [ebx + 0x18], eax */ tick(s,UINT32_C(0x34beb),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34bee): { /* inc dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34bee),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),v,32); }
case UINT32_C(0x34bf1): { /* cmp edx, 5 */ tick(s,UINT32_C(0x34bf1),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x34bf4): { /* jl 0x34b95 */ tick(s,UINT32_C(0x34bf4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x34b95);return;} }
case UINT32_C(0x34bf6): { /* mov eax, edx */ tick(s,UINT32_C(0x34bf6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34bf8): { /* pop ebp */ tick(s,UINT32_C(0x34bf8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34bf9): { /* pop edi */ tick(s,UINT32_C(0x34bf9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x34bfa): { /* pop esi */ tick(s,UINT32_C(0x34bfa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34bfb): { /* pop ecx */ tick(s,UINT32_C(0x34bfb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34bfc): { /* pop ebx */ tick(s,UINT32_C(0x34bfc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34bfd): { /* ret  */ tick(s,UINT32_C(0x34bfd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c00): { /* push ebx */ tick(s,UINT32_C(0x34c00),1); push(s,s->r[3],32); }
case UINT32_C(0x34c01): { /* push ecx */ tick(s,UINT32_C(0x34c01),1); push(s,s->r[1],32); }
case UINT32_C(0x34c02): { /* push edx */ tick(s,UINT32_C(0x34c02),1); push(s,s->r[2],32); }
case UINT32_C(0x34c03): { /* push ebp */ tick(s,UINT32_C(0x34c03),1); push(s,s->r[5],32); }
case UINT32_C(0x34c04): { /* mov ebp, esp */ tick(s,UINT32_C(0x34c04),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34c06): { /* xor edx, edx */ tick(s,UINT32_C(0x34c06),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34c08): { /* test eax, eax */ tick(s,UINT32_C(0x34c08),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34c0a): { /* jne 0x34c13 */ tick(s,UINT32_C(0x34c0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c13);return;} }
case UINT32_C(0x34c0c): { /* mov eax, edx */ tick(s,UINT32_C(0x34c0c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34c0e): { /* pop ebp */ tick(s,UINT32_C(0x34c0e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34c0f): { /* pop edx */ tick(s,UINT32_C(0x34c0f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34c10): { /* pop ecx */ tick(s,UINT32_C(0x34c10),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34c11): { /* pop ebx */ tick(s,UINT32_C(0x34c11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c12): { /* ret  */ tick(s,UINT32_C(0x34c12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c13): { /* cmp byte ptr [eax + 9], 0xdd */ tick(s,UINT32_C(0x34c13),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c17): { /* jne 0x34c21 */ tick(s,UINT32_C(0x34c17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c21);return;} }
case UINT32_C(0x34c19): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x34c19),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34c1b): { /* cmp byte ptr [ebx + 9], 0xdd */ tick(s,UINT32_C(0x34c1b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c1f): { /* jne 0x34c4c */ tick(s,UINT32_C(0x34c1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c4c);return;} }
case UINT32_C(0x34c21): { /* mov ch, byte ptr [eax + 9] */ tick(s,UINT32_C(0x34c21),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34c24): { /* cmp ch, 0xe9 */ tick(s,UINT32_C(0x34c24),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c27): { /* je 0x34c4c */ tick(s,UINT32_C(0x34c27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c4c);return;} }
case UINT32_C(0x34c29): { /* cmp ch, 0xdf */ tick(s,UINT32_C(0x34c29),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c2c): { /* jb 0x34c33 */ tick(s,UINT32_C(0x34c2c),2); if((s->flags&CF)){s->ip=UINT32_C(0x34c33);return;} }
case UINT32_C(0x34c2e): { /* cmp ch, 0xe3 */ tick(s,UINT32_C(0x34c2e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c31): { /* jbe 0x34c4c */ tick(s,UINT32_C(0x34c31),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34c4c);return;} }
case UINT32_C(0x34c33): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x34c33),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34c36): { /* cmp cl, 0xc8 */ tick(s,UINT32_C(0x34c36),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c39): { /* je 0x34c52 */ tick(s,UINT32_C(0x34c39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c52);return;} }
case UINT32_C(0x34c3b): { /* cmp cl, 0xe7 */ tick(s,UINT32_C(0x34c3b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c3e): { /* je 0x34c52 */ tick(s,UINT32_C(0x34c3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c52);return;} }
case UINT32_C(0x34c40): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34c40),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34c42): { /* mov bl, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x34c42),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34c45): { /* call 0x346bc */ tick(s,UINT32_C(0x34c45),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34c4a),32);s->ip=target;return; }
case UINT32_C(0x34c4a): { /* add edx, ebx */ tick(s,UINT32_C(0x34c4a),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34c4c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x34c4c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34c4e): { /* test eax, eax */ tick(s,UINT32_C(0x34c4e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34c50): { /* jne 0x34c13 */ tick(s,UINT32_C(0x34c50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c13);return;} }
case UINT32_C(0x34c52): { /* mov eax, edx */ tick(s,UINT32_C(0x34c52),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34c54): { /* pop ebp */ tick(s,UINT32_C(0x34c54),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34c55): { /* pop edx */ tick(s,UINT32_C(0x34c55),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34c56): { /* pop ecx */ tick(s,UINT32_C(0x34c56),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34c57): { /* pop ebx */ tick(s,UINT32_C(0x34c57),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c58): { /* ret  */ tick(s,UINT32_C(0x34c58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34cb4): { /* push ebx */ tick(s,UINT32_C(0x34cb4),1); push(s,s->r[3],32); }
case UINT32_C(0x34cb5): { /* push ecx */ tick(s,UINT32_C(0x34cb5),1); push(s,s->r[1],32); }
case UINT32_C(0x34cb6): { /* push esi */ tick(s,UINT32_C(0x34cb6),1); push(s,s->r[6],32); }
case UINT32_C(0x34cb7): { /* push edi */ tick(s,UINT32_C(0x34cb7),1); push(s,s->r[7],32); }
case UINT32_C(0x34cb8): { /* push ebp */ tick(s,UINT32_C(0x34cb8),1); push(s,s->r[5],32); }
case UINT32_C(0x34cb9): { /* mov ebp, esp */ tick(s,UINT32_C(0x34cb9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34cbb): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x34cbb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34cbe): { /* mov esi, eax */ tick(s,UINT32_C(0x34cbe),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x34cc0): { /* mov ecx, edx */ tick(s,UINT32_C(0x34cc0),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x34cc2): { /* xor eax, eax */ tick(s,UINT32_C(0x34cc2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34cc4): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x34cc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34cc7): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x34cc7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x34cca): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x34cca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ccd): { /* and al, 0xf0 */ tick(s,UINT32_C(0x34ccd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ccf): { /* movzx edi, al */ tick(s,UINT32_C(0x34ccf),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x34cd2): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x34cd2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34cd5): { /* and al, 0xf */ tick(s,UINT32_C(0x34cd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34cd7): { /* cmp al, 0xb */ tick(s,UINT32_C(0x34cd7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x34cd9): { /* jne 0x34d12 */ tick(s,UINT32_C(0x34cd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d12);return;} }
case UINT32_C(0x34cdb): { /* mov dword ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x34cdb),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x34ce2): { /* mov edx, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x34ce2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x34ce5): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x34ce5),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x34ceb): { /* je 0x34cf2 */ tick(s,UINT32_C(0x34ceb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34cf2);return;} }
case UINT32_C(0x34ced): { /* cmp edi, 0x10 */ tick(s,UINT32_C(0x34ced),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x34cf0): { /* jne 0x34cf9 */ tick(s,UINT32_C(0x34cf0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34cf9);return;} }
case UINT32_C(0x34cf2): { /* mov eax, 1 */ tick(s,UINT32_C(0x34cf2),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34cf7): { /* jmp 0x34cfb */ tick(s,UINT32_C(0x34cf7),2); s->ip=UINT32_C(0x34cfb);return; }
case UINT32_C(0x34cf9): { /* xor eax, eax */ tick(s,UINT32_C(0x34cf9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34cfb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34cfb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34cfd): { /* mov bl, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x34cfd),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d00): { /* sub ebx, eax */ tick(s,UINT32_C(0x34d00),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34d02): { /* je 0x34d0b */ tick(s,UINT32_C(0x34d02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34d0b);return;} }
case UINT32_C(0x34d04): { /* mov eax, 2 */ tick(s,UINT32_C(0x34d04),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x34d09): { /* jmp 0x34d22 */ tick(s,UINT32_C(0x34d09),2); s->ip=UINT32_C(0x34d22);return; }
case UINT32_C(0x34d0b): { /* mov eax, 4 */ tick(s,UINT32_C(0x34d0b),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x34d10): { /* jmp 0x34d22 */ tick(s,UINT32_C(0x34d10),2); s->ip=UINT32_C(0x34d22);return; }
case UINT32_C(0x34d12): { /* mov ebx, 1 */ tick(s,UINT32_C(0x34d12),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x34d17): { /* mov eax, 2 */ tick(s,UINT32_C(0x34d17),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x34d1c): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x34d1c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x34d1f): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x34d1f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x34d22): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x34d22),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x34d25): { /* mov eax, esi */ tick(s,UINT32_C(0x34d25),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34d27): { /* call 0x25d1c */ tick(s,UINT32_C(0x34d27),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x34d2c),32);s->ip=target;return; }
case UINT32_C(0x34d2c): { /* xor eax, eax */ tick(s,UINT32_C(0x34d2c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34d2e): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x34d2e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d32): { /* mov ebx, 0x67258 */ tick(s,UINT32_C(0x34d32),5); s->r[3]=(UINT32_C(0x67258)); }
case UINT32_C(0x34d37): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x34d37),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x34d3a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x34d3a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x34d3d): { /* call 0x259d8 */ tick(s,UINT32_C(0x34d3d),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x34d42),32);s->ip=target;return; }
case UINT32_C(0x34d42): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x34d42),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x34d45): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x34d45),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x34d48): { /* call 0x25b04 */ tick(s,UINT32_C(0x34d48),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x34d4d),32);s->ip=target;return; }
case UINT32_C(0x34d4d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34d4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34d52): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x34d52),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x34d55): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x34d55),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34d58): { /* cmp dword ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x34d58),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x34d5c): { /* jne 0x34d80 */ tick(s,UINT32_C(0x34d5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d80);return;} }
case UINT32_C(0x34d5e): { /* lea edx, [eax + 0x14] */ tick(s,UINT32_C(0x34d5e),3); s->r[2]=((UINT32_C(0x14) + s->r[0])); }
case UINT32_C(0x34d61): { /* cmp edi, 0x10 */ tick(s,UINT32_C(0x34d61),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x34d64): { /* jne 0x34d6a */ tick(s,UINT32_C(0x34d64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d6a);return;} }
case UINT32_C(0x34d66): { /* xor eax, eax */ tick(s,UINT32_C(0x34d66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34d68): { /* jmp 0x34d7e */ tick(s,UINT32_C(0x34d68),2); s->ip=UINT32_C(0x34d7e);return; }
case UINT32_C(0x34d6a): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x34d6a),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x34d70): { /* jne 0x34d79 */ tick(s,UINT32_C(0x34d70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d79);return;} }
case UINT32_C(0x34d72): { /* mov eax, 1 */ tick(s,UINT32_C(0x34d72),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34d77): { /* jmp 0x34d7e */ tick(s,UINT32_C(0x34d77),2); s->ip=UINT32_C(0x34d7e);return; }
case UINT32_C(0x34d79): { /* mov eax, 3 */ tick(s,UINT32_C(0x34d79),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x34d7e): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x34d7e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x34d80): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34d80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34d85): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x34d85),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x34d88): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x34d88),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34d8b): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x34d8b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d8f): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x34d8f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34d93): { /* mov dl, byte ptr [ecx + 8] */ tick(s,UINT32_C(0x34d93),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d96): { /* mov byte ptr [eax + 8], dl */ tick(s,UINT32_C(0x34d96),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34d99): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x34d99),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d9c): { /* mov byte ptr [eax + 0xa], dl */ tick(s,UINT32_C(0x34d9c),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34d9f): { /* cmp edi, 0x10 */ tick(s,UINT32_C(0x34d9f),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x34da2): { /* jne 0x34dcc */ tick(s,UINT32_C(0x34da2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34dcc);return;} }
case UINT32_C(0x34da4): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x34da4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x34da7): { /* xor edx, edx */ tick(s,UINT32_C(0x34da7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34da9): { /* mov eax, 0x3c */ tick(s,UINT32_C(0x34da9),5); s->r[0]=(UINT32_C(0x3c)); }
case UINT32_C(0x34dae): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x34dae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34db2): { /* or ebx, edi */ tick(s,UINT32_C(0x34db2),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34db4): { /* call 0x25b04 */ tick(s,UINT32_C(0x34db4),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x34db9),32);s->ip=target;return; }
case UINT32_C(0x34db9): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34db9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34dbe): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x34dbe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x34dc1): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x34dc1),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34dc4): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x34dc4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34dc7): { /* jmp 0x34e3c */ tick(s,UINT32_C(0x34dc7),5); s->ip=UINT32_C(0x34e3c);return; }
case UINT32_C(0x34dcc): { /* cmp dword ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x34dcc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x34dd0): { /* sete al */ tick(s,UINT32_C(0x34dd0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34dd3): { /* and eax, 0xff */ tick(s,UINT32_C(0x34dd3),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34dd8): { /* or eax, edi */ tick(s,UINT32_C(0x34dd8),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34dda): { /* je 0x34de3 */ tick(s,UINT32_C(0x34dda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34de3);return;} }
case UINT32_C(0x34ddc): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x34ddc),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x34de1): { /* jmp 0x34de8 */ tick(s,UINT32_C(0x34de1),2); s->ip=UINT32_C(0x34de8);return; }
case UINT32_C(0x34de3): { /* mov ebx, 7 */ tick(s,UINT32_C(0x34de3),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x34de8): { /* xor edx, edx */ tick(s,UINT32_C(0x34de8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34dea): { /* mov eax, 0x2f */ tick(s,UINT32_C(0x34dea),5); s->r[0]=(UINT32_C(0x2f)); }
case UINT32_C(0x34def): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x34def),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34df3): { /* call 0x25b04 */ tick(s,UINT32_C(0x34df3),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x34df8),32);s->ip=target;return; }
case UINT32_C(0x34df8): { /* cmp dword ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x34df8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x34dfc): { /* jne 0x34e12 */ tick(s,UINT32_C(0x34dfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34e12);return;} }
case UINT32_C(0x34dfe): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34dfe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34e03): { /* mov dword ptr [eax + 0x1c], 1 */ tick(s,UINT32_C(0x34e03),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x34e0a): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x34e0a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x34e0d): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x34e0d),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34e10): { /* jmp 0x34e1e */ tick(s,UINT32_C(0x34e10),2); s->ip=UINT32_C(0x34e1e);return; }
case UINT32_C(0x34e12): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34e12),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34e17): { /* mov dword ptr [eax + 0x14], 1 */ tick(s,UINT32_C(0x34e17),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x34e1e): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x34e1e),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x34e24): { /* jne 0x34e2d */ tick(s,UINT32_C(0x34e24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34e2d);return;} }
case UINT32_C(0x34e26): { /* mov eax, 2 */ tick(s,UINT32_C(0x34e26),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x34e2b): { /* jmp 0x34e32 */ tick(s,UINT32_C(0x34e2b),2); s->ip=UINT32_C(0x34e32);return; }
case UINT32_C(0x34e2d): { /* mov eax, 4 */ tick(s,UINT32_C(0x34e2d),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x34e32): { /* add eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x34e32),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34e35): { /* mov dl, al */ tick(s,UINT32_C(0x34e35),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e37): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34e37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34e3c): { /* mov byte ptr [eax + 0xa], dl */ tick(s,UINT32_C(0x34e3c),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34e3f): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x34e3f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x34e44): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x34e44),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x34e47): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x34e47),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34e4a): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x34e4a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34e4e): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x34e4e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34e52): { /* mov dl, byte ptr [ecx + 8] */ tick(s,UINT32_C(0x34e52),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e55): { /* mov byte ptr [eax + 8], dl */ tick(s,UINT32_C(0x34e55),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x34e58): { /* call 0x10518 */ tick(s,UINT32_C(0x34e58),5); uint32_t target=UINT32_C(0x10518);push(s,UINT32_C(0x34e5d),32);s->ip=target;return; }
case UINT32_C(0x34e5d): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x34e5d),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x34e62): { /* mov eax, esi */ tick(s,UINT32_C(0x34e62),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34e64): { /* call 0x25d38 */ tick(s,UINT32_C(0x34e64),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x34e69),32);s->ip=target;return; }
case UINT32_C(0x34e69): { /* mov eax, ecx */ tick(s,UINT32_C(0x34e69),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x34e6b): { /* call 0x346bc */ tick(s,UINT32_C(0x34e6b),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34e70),32);s->ip=target;return; }
case UINT32_C(0x34e70): { /* mov eax, esi */ tick(s,UINT32_C(0x34e70),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34e72): { /* call 0x346bc */ tick(s,UINT32_C(0x34e72),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x34e77),32);s->ip=target;return; }
case UINT32_C(0x34e77): { /* call 0x34420 */ tick(s,UINT32_C(0x34e77),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x34e7c),32);s->ip=target;return; }
case UINT32_C(0x34e7c): { /* mov esp, ebp */ tick(s,UINT32_C(0x34e7c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x34e7e): { /* pop ebp */ tick(s,UINT32_C(0x34e7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34e7f): { /* pop edi */ tick(s,UINT32_C(0x34e7f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x34e80): { /* pop esi */ tick(s,UINT32_C(0x34e80),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34e81): { /* pop ecx */ tick(s,UINT32_C(0x34e81),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34e82): { /* pop ebx */ tick(s,UINT32_C(0x34e82),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34e83): { /* ret  */ tick(s,UINT32_C(0x34e83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e84): { /* push ebx */ tick(s,UINT32_C(0x34e84),1); push(s,s->r[3],32); }
case UINT32_C(0x34e85): { /* push ecx */ tick(s,UINT32_C(0x34e85),1); push(s,s->r[1],32); }
case UINT32_C(0x34e86): { /* push edx */ tick(s,UINT32_C(0x34e86),1); push(s,s->r[2],32); }
case UINT32_C(0x34e87): { /* push ebp */ tick(s,UINT32_C(0x34e87),1); push(s,s->r[5],32); }
case UINT32_C(0x34e88): { /* mov ebp, esp */ tick(s,UINT32_C(0x34e88),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34e8a): { /* lea ebx, [eax + 0xc] */ tick(s,UINT32_C(0x34e8a),3); s->r[3]=((UINT32_C(0xc) + s->r[0])); }
case UINT32_C(0x34e8d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x34e8d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x34e8f): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x34e8f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x34e91): { /* test ebx, ebx */ tick(s,UINT32_C(0x34e91),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34e93): { /* je 0x34eb1 */ tick(s,UINT32_C(0x34e93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34eb1);return;} }
case UINT32_C(0x34e95): { /* cmp byte ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x34e95),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x34e99): { /* je 0x34e8f */ tick(s,UINT32_C(0x34e99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e8f);return;} }
case UINT32_C(0x34e9b): { /* mov edx, 0xa */ tick(s,UINT32_C(0x34e9b),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x34ea0): { /* lea eax, [ebx + 4] */ tick(s,UINT32_C(0x34ea0),3); s->r[0]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x34ea3): { /* call 0x53bbf */ tick(s,UINT32_C(0x34ea3),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x34ea8),32);s->ip=target;return; }
case UINT32_C(0x34ea8): { /* test eax, eax */ tick(s,UINT32_C(0x34ea8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34eaa): { /* je 0x34e8f */ tick(s,UINT32_C(0x34eaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e8f);return;} }
case UINT32_C(0x34eac): { /* add ecx, 0x10 */ tick(s,UINT32_C(0x34eac),3); uint32_t a=s->r[1],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x34eaf): { /* jmp 0x34e8f */ tick(s,UINT32_C(0x34eaf),2); s->ip=UINT32_C(0x34e8f);return; }
case UINT32_C(0x34eb1): { /* mov eax, ecx */ tick(s,UINT32_C(0x34eb1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x34eb3): { /* pop ebp */ tick(s,UINT32_C(0x34eb3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34eb4): { /* pop edx */ tick(s,UINT32_C(0x34eb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34eb5): { /* pop ecx */ tick(s,UINT32_C(0x34eb5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34eb6): { /* pop ebx */ tick(s,UINT32_C(0x34eb6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34eb7): { /* ret  */ tick(s,UINT32_C(0x34eb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34eb8): { /* push ebx */ tick(s,UINT32_C(0x34eb8),1); push(s,s->r[3],32); }
case UINT32_C(0x34eb9): { /* push ecx */ tick(s,UINT32_C(0x34eb9),1); push(s,s->r[1],32); }
case UINT32_C(0x34eba): { /* push edx */ tick(s,UINT32_C(0x34eba),1); push(s,s->r[2],32); }
case UINT32_C(0x34ebb): { /* push ebp */ tick(s,UINT32_C(0x34ebb),1); push(s,s->r[5],32); }
case UINT32_C(0x34ebc): { /* mov ebp, esp */ tick(s,UINT32_C(0x34ebc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34ebe): { /* mov edx, eax */ tick(s,UINT32_C(0x34ebe),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x34ec0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34ec0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34ec2): { /* test edx, edx */ tick(s,UINT32_C(0x34ec2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x34ec4): { /* jne 0x34ecb */ tick(s,UINT32_C(0x34ec4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ecb);return;} }
case UINT32_C(0x34ec6): { /* pop ebp */ tick(s,UINT32_C(0x34ec6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34ec7): { /* pop edx */ tick(s,UINT32_C(0x34ec7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34ec8): { /* pop ecx */ tick(s,UINT32_C(0x34ec8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34ec9): { /* pop ebx */ tick(s,UINT32_C(0x34ec9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34eca): { /* ret  */ tick(s,UINT32_C(0x34eca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ecb): { /* mov ah, byte ptr [edx + 9] */ tick(s,UINT32_C(0x34ecb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34ece): { /* cmp ah, 0xc8 */ tick(s,UINT32_C(0x34ece),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ed1): { /* je 0x34ed8 */ tick(s,UINT32_C(0x34ed1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34ed8);return;} }
case UINT32_C(0x34ed3): { /* cmp ah, 0x13 */ tick(s,UINT32_C(0x34ed3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ed6): { /* ja 0x34edb */ tick(s,UINT32_C(0x34ed6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34edb);return;} }
case UINT32_C(0x34ed8): { /* mov dword ptr [edx + 0x14], ebx */ tick(s,UINT32_C(0x34ed8),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[3],32); }
case UINT32_C(0x34edb): { /* xor eax, eax */ tick(s,UINT32_C(0x34edb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34edd): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x34edd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ee0): { /* mov ch, byte ptr [edx + 9] */ tick(s,UINT32_C(0x34ee0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x34ee3): { /* add ebx, eax */ tick(s,UINT32_C(0x34ee3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34ee5): { /* cmp ch, 0xc9 */ tick(s,UINT32_C(0x34ee5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ee8): { /* jne 0x34ef3 */ tick(s,UINT32_C(0x34ee8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ef3);return;} }
case UINT32_C(0x34eea): { /* mov eax, edx */ tick(s,UINT32_C(0x34eea),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34eec): { /* call 0x34e84 */ tick(s,UINT32_C(0x34eec),5); uint32_t target=UINT32_C(0x34e84);push(s,UINT32_C(0x34ef1),32);s->ip=target;return; }
case UINT32_C(0x34ef1): { /* add ebx, eax */ tick(s,UINT32_C(0x34ef1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34ef3): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x34ef3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x34ef5): { /* test edx, edx */ tick(s,UINT32_C(0x34ef5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x34ef7): { /* jne 0x34ecb */ tick(s,UINT32_C(0x34ef7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ecb);return;} }
case UINT32_C(0x34ef9): { /* pop ebp */ tick(s,UINT32_C(0x34ef9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34efa): { /* pop edx */ tick(s,UINT32_C(0x34efa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34efb): { /* pop ecx */ tick(s,UINT32_C(0x34efb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x34efc): { /* pop ebx */ tick(s,UINT32_C(0x34efc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34efd): { /* ret  */ tick(s,UINT32_C(0x34efd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f00): { /* push ebx */ tick(s,UINT32_C(0x34f00),1); push(s,s->r[3],32); }
case UINT32_C(0x34f01): { /* push edx */ tick(s,UINT32_C(0x34f01),1); push(s,s->r[2],32); }
case UINT32_C(0x34f02): { /* push ebp */ tick(s,UINT32_C(0x34f02),1); push(s,s->r[5],32); }
case UINT32_C(0x34f03): { /* mov ebp, esp */ tick(s,UINT32_C(0x34f03),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34f05): { /* mov edx, eax */ tick(s,UINT32_C(0x34f05),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x34f07): { /* mov ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34f07),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x34f0a): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x34f0a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x34f0d): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x34f0d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x34f10): { /* add eax, 2 */ tick(s,UINT32_C(0x34f10),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f13): { /* sub ebx, eax */ tick(s,UINT32_C(0x34f13),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34f15): { /* mov eax, ebx */ tick(s,UINT32_C(0x34f15),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x34f17): { /* test ebx, ebx */ tick(s,UINT32_C(0x34f17),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34f19): { /* jle 0x34f29 */ tick(s,UINT32_C(0x34f19),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34f29);return;} }
case UINT32_C(0x34f1b): { /* mov dl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x34f1b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34f1e): { /* and edx, 0xff */ tick(s,UINT32_C(0x34f1e),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34f24): { /* sub edx, 2 */ tick(s,UINT32_C(0x34f24),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34f27): { /* sub eax, edx */ tick(s,UINT32_C(0x34f27),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f29): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x34f29),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x34f2c): { /* jl 0x34f3c */ tick(s,UINT32_C(0x34f2c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x34f3c);return;} }
case UINT32_C(0x34f2e): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x34f2e),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x34f31): { /* jg 0x34f3c */ tick(s,UINT32_C(0x34f31),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34f3c);return;} }
case UINT32_C(0x34f33): { /* mov eax, 1 */ tick(s,UINT32_C(0x34f33),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34f38): { /* pop ebp */ tick(s,UINT32_C(0x34f38),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34f39): { /* pop edx */ tick(s,UINT32_C(0x34f39),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34f3a): { /* pop ebx */ tick(s,UINT32_C(0x34f3a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f3b): { /* ret  */ tick(s,UINT32_C(0x34f3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f3c): { /* xor eax, eax */ tick(s,UINT32_C(0x34f3c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f3e): { /* pop ebp */ tick(s,UINT32_C(0x34f3e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34f3f): { /* pop edx */ tick(s,UINT32_C(0x34f3f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34f40): { /* pop ebx */ tick(s,UINT32_C(0x34f40),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f41): { /* ret  */ tick(s,UINT32_C(0x34f41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f44): { /* push ebx */ tick(s,UINT32_C(0x34f44),1); push(s,s->r[3],32); }
case UINT32_C(0x34f45): { /* push edx */ tick(s,UINT32_C(0x34f45),1); push(s,s->r[2],32); }
case UINT32_C(0x34f46): { /* push ebp */ tick(s,UINT32_C(0x34f46),1); push(s,s->r[5],32); }
case UINT32_C(0x34f47): { /* mov ebp, esp */ tick(s,UINT32_C(0x34f47),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34f49): { /* mov edx, eax */ tick(s,UINT32_C(0x34f49),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x34f4b): { /* mov ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x34f4b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x34f4e): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x34f4e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x34f51): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x34f51),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x34f54): { /* add eax, 2 */ tick(s,UINT32_C(0x34f54),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f57): { /* sub ebx, eax */ tick(s,UINT32_C(0x34f57),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34f59): { /* mov eax, ebx */ tick(s,UINT32_C(0x34f59),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x34f5b): { /* test ebx, ebx */ tick(s,UINT32_C(0x34f5b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34f5d): { /* jle 0x34f6d */ tick(s,UINT32_C(0x34f5d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34f6d);return;} }
case UINT32_C(0x34f5f): { /* mov dl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x34f5f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34f62): { /* and edx, 0xff */ tick(s,UINT32_C(0x34f62),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34f68): { /* sub edx, 4 */ tick(s,UINT32_C(0x34f68),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34f6b): { /* sub eax, edx */ tick(s,UINT32_C(0x34f6b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f6d): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x34f6d),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x34f72): { /* jl 0x34f84 */ tick(s,UINT32_C(0x34f72),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x34f84);return;} }
case UINT32_C(0x34f74): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x34f74),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x34f79): { /* jg 0x34f84 */ tick(s,UINT32_C(0x34f79),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x34f84);return;} }
case UINT32_C(0x34f7b): { /* mov eax, 1 */ tick(s,UINT32_C(0x34f7b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34f80): { /* pop ebp */ tick(s,UINT32_C(0x34f80),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34f81): { /* pop edx */ tick(s,UINT32_C(0x34f81),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34f82): { /* pop ebx */ tick(s,UINT32_C(0x34f82),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f83): { /* ret  */ tick(s,UINT32_C(0x34f83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f84): { /* xor eax, eax */ tick(s,UINT32_C(0x34f84),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34f86): { /* pop ebp */ tick(s,UINT32_C(0x34f86),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x34f87): { /* pop edx */ tick(s,UINT32_C(0x34f87),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x34f88): { /* pop ebx */ tick(s,UINT32_C(0x34f88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f89): { /* ret  */ tick(s,UINT32_C(0x34f89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f8c): { /* push ebx */ tick(s,UINT32_C(0x34f8c),1); push(s,s->r[3],32); }
case UINT32_C(0x34f8d): { /* push ecx */ tick(s,UINT32_C(0x34f8d),1); push(s,s->r[1],32); }
case UINT32_C(0x34f8e): { /* push edx */ tick(s,UINT32_C(0x34f8e),1); push(s,s->r[2],32); }
case UINT32_C(0x34f8f): { /* push esi */ tick(s,UINT32_C(0x34f8f),1); push(s,s->r[6],32); }
case UINT32_C(0x34f90): { /* push edi */ tick(s,UINT32_C(0x34f90),1); push(s,s->r[7],32); }
case UINT32_C(0x34f91): { /* push ebp */ tick(s,UINT32_C(0x34f91),1); push(s,s->r[5],32); }
case UINT32_C(0x34f92): { /* mov ebp, esp */ tick(s,UINT32_C(0x34f92),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x34f94): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x34f94),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34f97): { /* xor edx, edx */ tick(s,UINT32_C(0x34f97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34f99): { /* mov esi, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x34f99),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x34f9f): { /* mov dword ptr [ebp - 0x24], edx */ tick(s,UINT32_C(0x34f9f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x34fa2): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x34fa2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x34fa5): { /* jmp 0x3536d */ tick(s,UINT32_C(0x34fa5),5); s->ip=UINT32_C(0x3536d);return; }
case UINT32_C(0x34faa): { /* cmp byte ptr [0x6c137], 0 */ tick(s,UINT32_C(0x34faa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c137))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fb1): { /* jne 0x34ff1 */ tick(s,UINT32_C(0x34fb1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ff1);return;} }
case UINT32_C(0x34fb3): { /* mov dl, byte ptr [esi + 9] */ tick(s,UINT32_C(0x34fb3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fb6): { /* cmp dl, 0xd4 */ tick(s,UINT32_C(0x34fb6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fb9): { /* jne 0x34fd8 */ tick(s,UINT32_C(0x34fb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34fd8);return;} }
case UINT32_C(0x34fbb): { /* mov eax, esi */ tick(s,UINT32_C(0x34fbb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34fbd): { /* xor edx, edx */ tick(s,UINT32_C(0x34fbd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34fbf): { /* call 0x34b88 */ tick(s,UINT32_C(0x34fbf),5); uint32_t target=UINT32_C(0x34b88);push(s,UINT32_C(0x34fc4),32);s->ip=target;return; }
case UINT32_C(0x34fc4): { /* test eax, eax */ tick(s,UINT32_C(0x34fc4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34fc6): { /* je 0x3536b */ tick(s,UINT32_C(0x34fc6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x34fcc): { /* inc word ptr [0x6c1a0] */ tick(s,UINT32_C(0x34fcc),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1a0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1a0))),v,16); }
case UINT32_C(0x34fd3): { /* jmp 0x3536b */ tick(s,UINT32_C(0x34fd3),5); s->ip=UINT32_C(0x3536b);return; }
case UINT32_C(0x34fd8): { /* cmp dl, 0x13 */ tick(s,UINT32_C(0x34fd8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fdb): { /* ja 0x34ff1 */ tick(s,UINT32_C(0x34fdb),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34ff1);return;} }
case UINT32_C(0x34fdd): { /* mov eax, esi */ tick(s,UINT32_C(0x34fdd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34fdf): { /* xor edx, edx */ tick(s,UINT32_C(0x34fdf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34fe1): { /* call 0x34b88 */ tick(s,UINT32_C(0x34fe1),5); uint32_t target=UINT32_C(0x34b88);push(s,UINT32_C(0x34fe6),32);s->ip=target;return; }
case UINT32_C(0x34fe6): { /* test eax, eax */ tick(s,UINT32_C(0x34fe6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34fe8): { /* je 0x34ff1 */ tick(s,UINT32_C(0x34fe8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34ff1);return;} }
case UINT32_C(0x34fea): { /* inc word ptr [0x6c1a0] */ tick(s,UINT32_C(0x34fea),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1a0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1a0))),v,16); }
case UINT32_C(0x34ff1): { /* cmp byte ptr [esi + 9], 0x13 */ tick(s,UINT32_C(0x34ff1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ff5): { /* jne 0x3536b */ tick(s,UINT32_C(0x34ff5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x34ffb): { /* cmp byte ptr [0x6c138], 0 */ tick(s,UINT32_C(0x34ffb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c138))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x35002);return;
default: fail(s,"untranslated instruction address"); }}
