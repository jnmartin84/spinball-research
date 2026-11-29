static void page_46(CPU *s) { switch(s->ip) {
case UINT32_C(0x46003): { /* push eax */ tick(s,UINT32_C(0x46003),1); push(s,s->r[0],32); }
case UINT32_C(0x46004): { /* push 0x65a08 */ tick(s,UINT32_C(0x46004),5); push(s,UINT32_C(0x65a08),32); }
case UINT32_C(0x46009): { /* call 0x44b18 */ tick(s,UINT32_C(0x46009),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x4600e),32);s->ip=target;return; }
case UINT32_C(0x4600e): { /* add esp, 8 */ tick(s,UINT32_C(0x4600e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46011): { /* cmp byte ptr [0x6cc13], 0 */ tick(s,UINT32_C(0x46011),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc13))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46018): { /* je 0x4602f */ tick(s,UINT32_C(0x46018),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4602f);return;} }
case UINT32_C(0x4601a): { /* movsx eax, byte ptr [0x66e4e] */ tick(s,UINT32_C(0x4601a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4e))),8),8)); }
case UINT32_C(0x46021): { /* push eax */ tick(s,UINT32_C(0x46021),1); push(s,s->r[0],32); }
case UINT32_C(0x46022): { /* push 0x65a14 */ tick(s,UINT32_C(0x46022),5); push(s,UINT32_C(0x65a14),32); }
case UINT32_C(0x46027): { /* call 0x44b18 */ tick(s,UINT32_C(0x46027),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x4602c),32);s->ip=target;return; }
case UINT32_C(0x4602c): { /* add esp, 8 */ tick(s,UINT32_C(0x4602c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4602f): { /* cmp byte ptr [0x6cc14], 0 */ tick(s,UINT32_C(0x4602f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46036): { /* je 0x4604d */ tick(s,UINT32_C(0x46036),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4604d);return;} }
case UINT32_C(0x46038): { /* movsx eax, byte ptr [0x66e4f] */ tick(s,UINT32_C(0x46038),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e4f))),8),8)); }
case UINT32_C(0x4603f): { /* push eax */ tick(s,UINT32_C(0x4603f),1); push(s,s->r[0],32); }
case UINT32_C(0x46040): { /* push 0x65a28 */ tick(s,UINT32_C(0x46040),5); push(s,UINT32_C(0x65a28),32); }
case UINT32_C(0x46045): { /* call 0x44b18 */ tick(s,UINT32_C(0x46045),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x4604a),32);s->ip=target;return; }
case UINT32_C(0x4604a): { /* add esp, 8 */ tick(s,UINT32_C(0x4604a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4604d): { /* cmp byte ptr [0x6cc15], 0 */ tick(s,UINT32_C(0x4604d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc15))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46054): { /* je 0x4606b */ tick(s,UINT32_C(0x46054),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4606b);return;} }
case UINT32_C(0x46056): { /* movsx eax, byte ptr [0x66e50] */ tick(s,UINT32_C(0x46056),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e50))),8),8)); }
case UINT32_C(0x4605d): { /* push eax */ tick(s,UINT32_C(0x4605d),1); push(s,s->r[0],32); }
case UINT32_C(0x4605e): { /* push 0x65a3c */ tick(s,UINT32_C(0x4605e),5); push(s,UINT32_C(0x65a3c),32); }
case UINT32_C(0x46063): { /* call 0x44b18 */ tick(s,UINT32_C(0x46063),5); uint32_t target=UINT32_C(0x44b18);push(s,UINT32_C(0x46068),32);s->ip=target;return; }
case UINT32_C(0x46068): { /* add esp, 8 */ tick(s,UINT32_C(0x46068),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4606b): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x4606b),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x46075): { /* cmp byte ptr [0x6cc1b], 0 */ tick(s,UINT32_C(0x46075),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4607c): { /* je 0x460a6 */ tick(s,UINT32_C(0x4607c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460a6);return;} }
case UINT32_C(0x4607e): { /* cmp dword ptr [0x66e9f], 0 */ tick(s,UINT32_C(0x4607e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x46085): { /* jne 0x46093 */ tick(s,UINT32_C(0x46085),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46093);return;} }
case UINT32_C(0x46087): { /* movsx eax, byte ptr [0x66ce9] */ tick(s,UINT32_C(0x46087),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce9))),8),8)); }
case UINT32_C(0x4608e): { /* mov dword ptr [0x66e9f], eax */ tick(s,UINT32_C(0x4608e),5); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),s->r[0],32); }
case UINT32_C(0x46093): { /* push dword ptr [0x66e9f] */ tick(s,UINT32_C(0x46093),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),32),32); }
case UINT32_C(0x46099): { /* push 0x65a50 */ tick(s,UINT32_C(0x46099),5); push(s,UINT32_C(0x65a50),32); }
case UINT32_C(0x4609e): { /* call 0x44a38 */ tick(s,UINT32_C(0x4609e),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x460a3),32);s->ip=target;return; }
case UINT32_C(0x460a3): { /* add esp, 8 */ tick(s,UINT32_C(0x460a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x460a6): { /* cmp byte ptr [0x6cc1d], 0 */ tick(s,UINT32_C(0x460a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460ad): { /* je 0x460d2 */ tick(s,UINT32_C(0x460ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d2);return;} }
case UINT32_C(0x460af): { /* cmp dword ptr [0x66e9a], 0 */ tick(s,UINT32_C(0x460af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x460b6): { /* je 0x460bf */ tick(s,UINT32_C(0x460b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460bf);return;} }
case UINT32_C(0x460b8): { /* mov eax, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x460b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32)); }
case UINT32_C(0x460bd): { /* jmp 0x460c4 */ tick(s,UINT32_C(0x460bd),2); s->ip=UINT32_C(0x460c4);return; }
case UINT32_C(0x460bf): { /* mov eax, 1 */ tick(s,UINT32_C(0x460bf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x460c4): { /* push eax */ tick(s,UINT32_C(0x460c4),1); push(s,s->r[0],32); }
case UINT32_C(0x460c5): { /* push 0x65a6c */ tick(s,UINT32_C(0x460c5),5); push(s,UINT32_C(0x65a6c),32); }
case UINT32_C(0x460ca): { /* call 0x44a38 */ tick(s,UINT32_C(0x460ca),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x460cf),32);s->ip=target;return; }
case UINT32_C(0x460cf): { /* add esp, 8 */ tick(s,UINT32_C(0x460cf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x460d2): { /* cmp byte ptr [0x6cc1e], 0 */ tick(s,UINT32_C(0x460d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460d9): { /* je 0x46130 */ tick(s,UINT32_C(0x460d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46130);return;} }
case UINT32_C(0x460db): { /* movsx eax, byte ptr [0x66ea4] */ tick(s,UINT32_C(0x460db),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),8)); }
case UINT32_C(0x460e2): { /* push eax */ tick(s,UINT32_C(0x460e2),1); push(s,s->r[0],32); }
case UINT32_C(0x460e3): { /* push 0x65a88 */ tick(s,UINT32_C(0x460e3),5); push(s,UINT32_C(0x65a88),32); }
case UINT32_C(0x460e8): { /* call 0x44a38 */ tick(s,UINT32_C(0x460e8),5); uint32_t target=UINT32_C(0x44a38);push(s,UINT32_C(0x460ed),32);s->ip=target;return; }
case UINT32_C(0x460ed): { /* add esp, 8 */ tick(s,UINT32_C(0x460ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x460f0): { /* cmp byte ptr [0x66ea4], 2 */ tick(s,UINT32_C(0x460f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x460f7): { /* jne 0x46130 */ tick(s,UINT32_C(0x460f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46130);return;} }
case UINT32_C(0x460f9): { /* mov dword ptr [0x6c348], 3 */ tick(s,UINT32_C(0x460f9),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x3),32); }
case UINT32_C(0x46103): { /* cmp byte ptr [0x66ea3], 0 */ tick(s,UINT32_C(0x46103),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4610a): { /* je 0x46113 */ tick(s,UINT32_C(0x4610a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46113);return;} }
case UINT32_C(0x4610c): { /* mov eax, 0x65a98 */ tick(s,UINT32_C(0x4610c),5); s->r[0]=(UINT32_C(0x65a98)); }
case UINT32_C(0x46111): { /* jmp 0x46118 */ tick(s,UINT32_C(0x46111),2); s->ip=UINT32_C(0x46118);return; }
case UINT32_C(0x46113): { /* mov eax, 0x65aa8 */ tick(s,UINT32_C(0x46113),5); s->r[0]=(UINT32_C(0x65aa8)); }
case UINT32_C(0x46118): { /* push eax */ tick(s,UINT32_C(0x46118),1); push(s,s->r[0],32); }
case UINT32_C(0x46119): { /* push 0x65ab8 */ tick(s,UINT32_C(0x46119),5); push(s,UINT32_C(0x65ab8),32); }
case UINT32_C(0x4611e): { /* call 0x449d8 */ tick(s,UINT32_C(0x4611e),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x46123),32);s->ip=target;return; }
case UINT32_C(0x46123): { /* add esp, 8 */ tick(s,UINT32_C(0x46123),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46126): { /* mov dword ptr [0x6c348], 0 */ tick(s,UINT32_C(0x46126),10); wr(s,(sb(s,3)+(UINT32_C(0x6c348))),UINT32_C(0x0),32); }
case UINT32_C(0x46130): { /* cmp dword ptr [0x66cc1], 0 */ tick(s,UINT32_C(0x46130),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc1))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x46137): { /* je 0x46151 */ tick(s,UINT32_C(0x46137),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46151);return;} }
case UINT32_C(0x46139): { /* mov eax, dword ptr [0x66cc1] */ tick(s,UINT32_C(0x46139),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cc1))),32)); }
case UINT32_C(0x4613e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4613e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46141): { /* je 0x46151 */ tick(s,UINT32_C(0x46141),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46151);return;} }
case UINT32_C(0x46143): { /* push eax */ tick(s,UINT32_C(0x46143),1); push(s,s->r[0],32); }
case UINT32_C(0x46144): { /* push 0x65acc */ tick(s,UINT32_C(0x46144),5); push(s,UINT32_C(0x65acc),32); }
case UINT32_C(0x46149): { /* call 0x449d8 */ tick(s,UINT32_C(0x46149),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x4614e),32);s->ip=target;return; }
case UINT32_C(0x4614e): { /* add esp, 8 */ tick(s,UINT32_C(0x4614e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46151): { /* push 0x65adc */ tick(s,UINT32_C(0x46151),5); push(s,UINT32_C(0x65adc),32); }
case UINT32_C(0x46156): { /* push 0x65ae0 */ tick(s,UINT32_C(0x46156),5); push(s,UINT32_C(0x65ae0),32); }
case UINT32_C(0x4615b): { /* call 0x449d8 */ tick(s,UINT32_C(0x4615b),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x46160),32);s->ip=target;return; }
case UINT32_C(0x46160): { /* add esp, 8 */ tick(s,UINT32_C(0x46160),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46163): { /* push 0x64e0c */ tick(s,UINT32_C(0x46163),5); push(s,UINT32_C(0x64e0c),32); }
case UINT32_C(0x46168): { /* push 0x64e0c */ tick(s,UINT32_C(0x46168),5); push(s,UINT32_C(0x64e0c),32); }
case UINT32_C(0x4616d): { /* call 0x449d8 */ tick(s,UINT32_C(0x4616d),5); uint32_t target=UINT32_C(0x449d8);push(s,UINT32_C(0x46172),32);s->ip=target;return; }
case UINT32_C(0x46172): { /* add esp, 8 */ tick(s,UINT32_C(0x46172),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46175): { /* pop ebx */ tick(s,UINT32_C(0x46175),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46176): { /* ret  */ tick(s,UINT32_C(0x46176),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46178): { /* push ebx */ tick(s,UINT32_C(0x46178),1); push(s,s->r[3],32); }
case UINT32_C(0x46179): { /* push esi */ tick(s,UINT32_C(0x46179),1); push(s,s->r[6],32); }
case UINT32_C(0x4617a): { /* push edi */ tick(s,UINT32_C(0x4617a),1); push(s,s->r[7],32); }
case UINT32_C(0x4617b): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4617b),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x4617f): { /* mov byte ptr [0x66ea6], 1 */ tick(s,UINT32_C(0x4617f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea6))),UINT32_C(0x1),8); }
case UINT32_C(0x46186): { /* push esi */ tick(s,UINT32_C(0x46186),1); push(s,s->r[6],32); }
case UINT32_C(0x46187): { /* call 0x350ec */ tick(s,UINT32_C(0x46187),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x4618c),32);s->ip=target;return; }
case UINT32_C(0x4618c): { /* add esp, 4 */ tick(s,UINT32_C(0x4618c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4618f): { /* mov esi, eax */ tick(s,UINT32_C(0x4618f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x46191): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46191),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46193): { /* jmp 0x4619c */ tick(s,UINT32_C(0x46193),2); s->ip=UINT32_C(0x4619c);return; }
case UINT32_C(0x46195): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x46195),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x46198): { /* jne 0x4619b */ tick(s,UINT32_C(0x46198),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4619b);return;} }
case UINT32_C(0x4619a): { /* inc ebx */ tick(s,UINT32_C(0x4619a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4619b): { /* inc eax */ tick(s,UINT32_C(0x4619b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4619c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4619c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4619f): { /* jne 0x46195 */ tick(s,UINT32_C(0x4619f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46195);return;} }
case UINT32_C(0x461a1): { /* lea ebx, [ebx*4] */ tick(s,UINT32_C(0x461a1),7); s->r[3]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x461a8): { /* add ebx, 8 */ tick(s,UINT32_C(0x461a8),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x461ab): { /* push ebx */ tick(s,UINT32_C(0x461ab),1); push(s,s->r[3],32); }
case UINT32_C(0x461ac): { /* call 0x20050 */ tick(s,UINT32_C(0x461ac),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x461b1),32);s->ip=target;return; }
case UINT32_C(0x461b1): { /* add esp, 4 */ tick(s,UINT32_C(0x461b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x461b4): { /* mov edi, eax */ tick(s,UINT32_C(0x461b4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x461b6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x461b6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x461b8): { /* mov eax, esi */ tick(s,UINT32_C(0x461b8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x461ba): { /* jmp 0x461bd */ tick(s,UINT32_C(0x461ba),2); s->ip=UINT32_C(0x461bd);return; }
case UINT32_C(0x461bc): { /* inc eax */ tick(s,UINT32_C(0x461bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x461bd): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x461bd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x461c0): { /* je 0x461c7 */ tick(s,UINT32_C(0x461c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461c7);return;} }
case UINT32_C(0x461c2): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x461c2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x461c5): { /* je 0x461bc */ tick(s,UINT32_C(0x461c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461bc);return;} }
case UINT32_C(0x461c7): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x461c7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x461ca): { /* je 0x461f3 */ tick(s,UINT32_C(0x461ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461f3);return;} }
case UINT32_C(0x461cc): { /* lea edx, [ebx*4] */ tick(s,UINT32_C(0x461cc),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x461d3): { /* inc ebx */ tick(s,UINT32_C(0x461d3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x461d4): { /* mov dword ptr [edx + edi], eax */ tick(s,UINT32_C(0x461d4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 1u))),s->r[0],32); }
case UINT32_C(0x461d7): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x461d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x461da): { /* je 0x461e4 */ tick(s,UINT32_C(0x461da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461e4);return;} }
case UINT32_C(0x461dc): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x461dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x461df): { /* je 0x461e4 */ tick(s,UINT32_C(0x461df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461e4);return;} }
case UINT32_C(0x461e1): { /* inc eax */ tick(s,UINT32_C(0x461e1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x461e2): { /* jmp 0x461d7 */ tick(s,UINT32_C(0x461e2),2); s->ip=UINT32_C(0x461d7);return; }
case UINT32_C(0x461e4): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x461e4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x461e7): { /* je 0x461f3 */ tick(s,UINT32_C(0x461e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461f3);return;} }
case UINT32_C(0x461e9): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x461e9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x461ec): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x461ec),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x461ef): { /* mov eax, esi */ tick(s,UINT32_C(0x461ef),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x461f1): { /* jmp 0x461bd */ tick(s,UINT32_C(0x461f1),2); s->ip=UINT32_C(0x461bd);return; }
case UINT32_C(0x461f3): { /* test ebx, ebx */ tick(s,UINT32_C(0x461f3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x461f5): { /* jbe 0x46214 */ tick(s,UINT32_C(0x461f5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x46214);return;} }
case UINT32_C(0x461f7): { /* mov dword ptr [edi + ebx*4], 0 */ tick(s,UINT32_C(0x461f7),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x461fe): { /* push 0 */ tick(s,UINT32_C(0x461fe),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x46200): { /* push edi */ tick(s,UINT32_C(0x46200),1); push(s,s->r[7],32); }
case UINT32_C(0x46201): { /* push ebx */ tick(s,UINT32_C(0x46201),1); push(s,s->r[3],32); }
case UINT32_C(0x46202): { /* call 0x41918 */ tick(s,UINT32_C(0x46202),5); uint32_t target=UINT32_C(0x41918);push(s,UINT32_C(0x46207),32);s->ip=target;return; }
case UINT32_C(0x46207): { /* add esp, 0xc */ tick(s,UINT32_C(0x46207),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4620a): { /* push edi */ tick(s,UINT32_C(0x4620a),1); push(s,s->r[7],32); }
case UINT32_C(0x4620b): { /* push ebx */ tick(s,UINT32_C(0x4620b),1); push(s,s->r[3],32); }
case UINT32_C(0x4620c): { /* call 0x41304 */ tick(s,UINT32_C(0x4620c),5); uint32_t target=UINT32_C(0x41304);push(s,UINT32_C(0x46211),32);s->ip=target;return; }
case UINT32_C(0x46211): { /* add esp, 8 */ tick(s,UINT32_C(0x46211),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46214): { /* push edi */ tick(s,UINT32_C(0x46214),1); push(s,s->r[7],32); }
case UINT32_C(0x46215): { /* call 0x2008c */ tick(s,UINT32_C(0x46215),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x4621a),32);s->ip=target;return; }
case UINT32_C(0x4621a): { /* add esp, 4 */ tick(s,UINT32_C(0x4621a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4621d): { /* call 0x1e38c */ tick(s,UINT32_C(0x4621d),5); uint32_t target=UINT32_C(0x1e38c);push(s,UINT32_C(0x46222),32);s->ip=target;return; }
case UINT32_C(0x46222): { /* pop edi */ tick(s,UINT32_C(0x46222),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46223): { /* pop esi */ tick(s,UINT32_C(0x46223),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46224): { /* pop ebx */ tick(s,UINT32_C(0x46224),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46225): { /* ret  */ tick(s,UINT32_C(0x46225),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46228): { /* push ebx */ tick(s,UINT32_C(0x46228),1); push(s,s->r[3],32); }
case UINT32_C(0x46229): { /* mov ebx, 1 */ tick(s,UINT32_C(0x46229),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4622e): { /* cmp ebx, dword ptr [0x66c70] */ tick(s,UINT32_C(0x4622e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46234): { /* jb 0x46238 */ tick(s,UINT32_C(0x46234),2); if((s->flags&CF)){s->ip=UINT32_C(0x46238);return;} }
case UINT32_C(0x46236): { /* pop ebx */ tick(s,UINT32_C(0x46236),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46237): { /* ret  */ tick(s,UINT32_C(0x46237),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46238): { /* mov edx, dword ptr [0x66c74] */ tick(s,UINT32_C(0x46238),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x4623e): { /* mov eax, dword ptr [edx + ebx*4] */ tick(s,UINT32_C(0x4623e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x46241): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x46241),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x46244): { /* jne 0x46259 */ tick(s,UINT32_C(0x46244),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46259);return;} }
case UINT32_C(0x46246): { /* cmp byte ptr [eax + 1], 0x64 */ tick(s,UINT32_C(0x46246),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4624a): { /* jne 0x46259 */ tick(s,UINT32_C(0x4624a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46259);return;} }
case UINT32_C(0x4624c): { /* push ebx */ tick(s,UINT32_C(0x4624c),1); push(s,s->r[3],32); }
case UINT32_C(0x4624d): { /* call 0x46264 */ tick(s,UINT32_C(0x4624d),5); uint32_t target=UINT32_C(0x46264);push(s,UINT32_C(0x46252),32);s->ip=target;return; }
case UINT32_C(0x46252): { /* add esp, 4 */ tick(s,UINT32_C(0x46252),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46255): { /* test eax, eax */ tick(s,UINT32_C(0x46255),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46257): { /* jne 0x46229 */ tick(s,UINT32_C(0x46257),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46229);return;} }
case UINT32_C(0x46259): { /* inc ebx */ tick(s,UINT32_C(0x46259),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4625a): { /* cmp ebx, dword ptr [0x66c70] */ tick(s,UINT32_C(0x4625a),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46260): { /* jb 0x46238 */ tick(s,UINT32_C(0x46260),2); if((s->flags&CF)){s->ip=UINT32_C(0x46238);return;} }
case UINT32_C(0x46262): { /* pop ebx */ tick(s,UINT32_C(0x46262),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46263): { /* ret  */ tick(s,UINT32_C(0x46263),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46264): { /* push ebx */ tick(s,UINT32_C(0x46264),1); push(s,s->r[3],32); }
case UINT32_C(0x46265): { /* push esi */ tick(s,UINT32_C(0x46265),1); push(s,s->r[6],32); }
case UINT32_C(0x46266): { /* push edi */ tick(s,UINT32_C(0x46266),1); push(s,s->r[7],32); }
case UINT32_C(0x46267): { /* push ebp */ tick(s,UINT32_C(0x46267),1); push(s,s->r[5],32); }
case UINT32_C(0x46268): { /* sub esp, 8 */ tick(s,UINT32_C(0x46268),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4626b): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x4626b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x4626f): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x4626f),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x46273): { /* mov ebp, eax */ tick(s,UINT32_C(0x46273),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x46275): { /* mov eax, dword ptr [0x66c74] */ tick(s,UINT32_C(0x46275),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x4627a): { /* mov ebp, dword ptr [eax + ebp*4] */ tick(s,UINT32_C(0x4627a),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 4u))),32)); }
case UINT32_C(0x4627d): { /* cmp byte ptr [ebp + 2], 0 */ tick(s,UINT32_C(0x4627d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46281): { /* je 0x46288 */ tick(s,UINT32_C(0x46281),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46288);return;} }
case UINT32_C(0x46283): { /* add ebp, 2 */ tick(s,UINT32_C(0x46283),3); uint32_t a=s->r[5],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x46286): { /* jmp 0x462ab */ tick(s,UINT32_C(0x46286),2); s->ip=UINT32_C(0x462ab);return; }
case UINT32_C(0x46288): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46288),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x4628c): { /* inc edx */ tick(s,UINT32_C(0x4628c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4628d): { /* mov dword ptr [esp + 4], edx */ tick(s,UINT32_C(0x4628d),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[2],32); }
case UINT32_C(0x46291): { /* cmp edx, dword ptr [0x66c70] */ tick(s,UINT32_C(0x46291),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46297): { /* jb 0x462a6 */ tick(s,UINT32_C(0x46297),2); if((s->flags&CF)){s->ip=UINT32_C(0x462a6);return;} }
case UINT32_C(0x46299): { /* xor eax, eax */ tick(s,UINT32_C(0x46299),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4629b): { /* dec dword ptr [0x66c70] */ tick(s,UINT32_C(0x4629b),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66c70))),v,32); }
case UINT32_C(0x462a1): { /* jmp 0x46565 */ tick(s,UINT32_C(0x462a1),5); s->ip=UINT32_C(0x46565);return; }
case UINT32_C(0x462a6): { /* mov ebp, edx */ tick(s,UINT32_C(0x462a6),2); s->r[5]=(s->r[2]); }
case UINT32_C(0x462a8): { /* mov ebp, dword ptr [eax + ebp*4] */ tick(s,UINT32_C(0x462a8),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 4u))),32)); }
case UINT32_C(0x462ab): { /* push 0x64edc */ tick(s,UINT32_C(0x462ab),5); push(s,UINT32_C(0x64edc),32); }
case UINT32_C(0x462b0): { /* push ebp */ tick(s,UINT32_C(0x462b0),1); push(s,s->r[5],32); }
case UINT32_C(0x462b1): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x462b1),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x462b6),32);s->ip=target;return; }
case UINT32_C(0x462b6): { /* add esp, 8 */ tick(s,UINT32_C(0x462b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x462b9): { /* mov ebx, eax */ tick(s,UINT32_C(0x462b9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x462bb): { /* test eax, eax */ tick(s,UINT32_C(0x462bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x462bd): { /* jne 0x462d2 */ tick(s,UINT32_C(0x462bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x462d2);return;} }
case UINT32_C(0x462bf): { /* push ebp */ tick(s,UINT32_C(0x462bf),1); push(s,s->r[5],32); }
case UINT32_C(0x462c0): { /* call 0x2efe4 */ tick(s,UINT32_C(0x462c0),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x462c5),32);s->ip=target;return; }
case UINT32_C(0x462c5): { /* add esp, 4 */ tick(s,UINT32_C(0x462c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x462c8): { /* xor eax, eax */ tick(s,UINT32_C(0x462c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x462ca): { /* add esp, 8 */ tick(s,UINT32_C(0x462ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x462cd): { /* pop ebp */ tick(s,UINT32_C(0x462cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x462ce): { /* pop edi */ tick(s,UINT32_C(0x462ce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x462cf): { /* pop esi */ tick(s,UINT32_C(0x462cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x462d0): { /* pop ebx */ tick(s,UINT32_C(0x462d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x462d1): { /* ret  */ tick(s,UINT32_C(0x462d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x462d2): { /* xor edi, edi */ tick(s,UINT32_C(0x462d2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x462d4): { /* xor esi, esi */ tick(s,UINT32_C(0x462d4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x462d6): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x462d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x462da): { /* jle 0x462ee */ tick(s,UINT32_C(0x462da),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x462ee);return;} }
case UINT32_C(0x462dc): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x462dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x462e0): { /* jne 0x462ee */ tick(s,UINT32_C(0x462e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x462ee);return;} }
case UINT32_C(0x462e2): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x462e2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x462e4): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x462e4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x462e7): { /* je 0x462ee */ tick(s,UINT32_C(0x462e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462ee);return;} }
case UINT32_C(0x462e9): { /* cmp byte ptr [edx], 0x1a */ tick(s,UINT32_C(0x462e9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x462ec): { /* jne 0x462f9 */ tick(s,UINT32_C(0x462ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x462f9);return;} }
case UINT32_C(0x462ee): { /* push ebx */ tick(s,UINT32_C(0x462ee),1); push(s,s->r[3],32); }
case UINT32_C(0x462ef): { /* call 0x49ed0 */ tick(s,UINT32_C(0x462ef),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x462f4),32);s->ip=target;return; }
case UINT32_C(0x462f4): { /* add esp, 4 */ tick(s,UINT32_C(0x462f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x462f7): { /* jmp 0x46306 */ tick(s,UINT32_C(0x462f7),2); s->ip=UINT32_C(0x46306);return; }
case UINT32_C(0x462f9): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x462f9),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x462fc): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x462fc),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x462fe): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x462fe),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x46301): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x46301),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x46303): { /* movzx eax, byte ptr [edx] */ tick(s,UINT32_C(0x46303),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x46306): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46306),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46309): { /* je 0x4635b */ tick(s,UINT32_C(0x46309),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4635b);return;} }
case UINT32_C(0x4630b): { /* mov dl, al */ tick(s,UINT32_C(0x4630b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4630d): { /* inc dl */ tick(s,UINT32_C(0x4630d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4630f): { /* movzx edx, dl */ tick(s,UINT32_C(0x4630f),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46312): { /* mov dl, byte ptr [edx + 0x65e30] */ tick(s,UINT32_C(0x46312),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46318): { /* and dl, 0xa */ tick(s,UINT32_C(0x46318),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4631b): { /* cmp dl, 8 */ tick(s,UINT32_C(0x4631b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4631e): { /* setne dl */ tick(s,UINT32_C(0x4631e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46321): { /* movzx edx, dl */ tick(s,UINT32_C(0x46321),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46324): { /* test edx, edx */ tick(s,UINT32_C(0x46324),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x46326): { /* je 0x4635b */ tick(s,UINT32_C(0x46326),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4635b);return;} }
case UINT32_C(0x46328): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x46328),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4632c): { /* jle 0x46340 */ tick(s,UINT32_C(0x4632c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46340);return;} }
case UINT32_C(0x4632e): { /* test byte ptr [ebx + 0xc], 4 */ tick(s,UINT32_C(0x4632e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x46332): { /* jne 0x46340 */ tick(s,UINT32_C(0x46332),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46340);return;} }
case UINT32_C(0x46334): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x46334),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46336): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x46336),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x46339): { /* je 0x46340 */ tick(s,UINT32_C(0x46339),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46340);return;} }
case UINT32_C(0x4633b): { /* cmp byte ptr [eax], 0x1a */ tick(s,UINT32_C(0x4633b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4633e): { /* jne 0x4634b */ tick(s,UINT32_C(0x4633e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634b);return;} }
case UINT32_C(0x46340): { /* push ebx */ tick(s,UINT32_C(0x46340),1); push(s,s->r[3],32); }
case UINT32_C(0x46341): { /* call 0x49ed0 */ tick(s,UINT32_C(0x46341),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x46346),32);s->ip=target;return; }
case UINT32_C(0x46346): { /* add esp, 4 */ tick(s,UINT32_C(0x46346),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46349): { /* jmp 0x46358 */ tick(s,UINT32_C(0x46349),2); s->ip=UINT32_C(0x46358);return; }
case UINT32_C(0x4634b): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4634b),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4634e): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4634e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46350): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x46350),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x46353): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x46353),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x46355): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x46355),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x46358): { /* inc esi */ tick(s,UINT32_C(0x46358),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x46359): { /* jmp 0x46306 */ tick(s,UINT32_C(0x46359),2); s->ip=UINT32_C(0x46306);return; }
case UINT32_C(0x4635b): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4635b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4635e): { /* je 0x463a8 */ tick(s,UINT32_C(0x4635e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x463a8);return;} }
case UINT32_C(0x46360): { /* mov dl, al */ tick(s,UINT32_C(0x46360),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46362): { /* inc dl */ tick(s,UINT32_C(0x46362),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46364): { /* movzx edx, dl */ tick(s,UINT32_C(0x46364),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46367): { /* mov dl, byte ptr [edx + 0x65e30] */ tick(s,UINT32_C(0x46367),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4636d): { /* and dl, 0xa */ tick(s,UINT32_C(0x4636d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46370): { /* cmp dl, 8 */ tick(s,UINT32_C(0x46370),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46373): { /* jne 0x463a8 */ tick(s,UINT32_C(0x46373),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463a8);return;} }
case UINT32_C(0x46375): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x46375),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x46379): { /* jle 0x4638d */ tick(s,UINT32_C(0x46379),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4638d);return;} }
case UINT32_C(0x4637b): { /* test byte ptr [ebx + 0xc], 4 */ tick(s,UINT32_C(0x4637b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4637f): { /* jne 0x4638d */ tick(s,UINT32_C(0x4637f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4638d);return;} }
case UINT32_C(0x46381): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x46381),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46383): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x46383),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x46386): { /* je 0x4638d */ tick(s,UINT32_C(0x46386),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4638d);return;} }
case UINT32_C(0x46388): { /* cmp byte ptr [eax], 0x1a */ tick(s,UINT32_C(0x46388),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4638b): { /* jne 0x46398 */ tick(s,UINT32_C(0x4638b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46398);return;} }
case UINT32_C(0x4638d): { /* push ebx */ tick(s,UINT32_C(0x4638d),1); push(s,s->r[3],32); }
case UINT32_C(0x4638e): { /* call 0x49ed0 */ tick(s,UINT32_C(0x4638e),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x46393),32);s->ip=target;return; }
case UINT32_C(0x46393): { /* add esp, 4 */ tick(s,UINT32_C(0x46393),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46396): { /* jmp 0x463a5 */ tick(s,UINT32_C(0x46396),2); s->ip=UINT32_C(0x463a5);return; }
case UINT32_C(0x46398): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46398),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4639b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4639b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4639d): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x4639d),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x463a0): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x463a0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x463a2): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x463a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x463a5): { /* inc esi */ tick(s,UINT32_C(0x463a5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x463a6): { /* jmp 0x4635b */ tick(s,UINT32_C(0x463a6),2); s->ip=UINT32_C(0x4635b);return; }
case UINT32_C(0x463a8): { /* inc edi */ tick(s,UINT32_C(0x463a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x463a9): { /* cmp eax, -1 */ tick(s,UINT32_C(0x463a9),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x463ac): { /* jne 0x46306 */ tick(s,UINT32_C(0x463ac),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46306);return;} }
case UINT32_C(0x463b2): { /* push ebx */ tick(s,UINT32_C(0x463b2),1); push(s,s->r[3],32); }
case UINT32_C(0x463b3): { /* call 0x4a98f */ tick(s,UINT32_C(0x463b3),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x463b8),32);s->ip=target;return; }
case UINT32_C(0x463b8): { /* add esp, 4 */ tick(s,UINT32_C(0x463b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x463bb): { /* push 0x64edc */ tick(s,UINT32_C(0x463bb),5); push(s,UINT32_C(0x64edc),32); }
case UINT32_C(0x463c0): { /* push ebp */ tick(s,UINT32_C(0x463c0),1); push(s,s->r[5],32); }
case UINT32_C(0x463c1): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x463c1),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x463c6),32);s->ip=target;return; }
case UINT32_C(0x463c6): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x463c6),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x463ca): { /* add esp, 8 */ tick(s,UINT32_C(0x463ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x463cd): { /* test eax, eax */ tick(s,UINT32_C(0x463cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x463cf): { /* jne 0x463e4 */ tick(s,UINT32_C(0x463cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463e4);return;} }
case UINT32_C(0x463d1): { /* push ebp */ tick(s,UINT32_C(0x463d1),1); push(s,s->r[5],32); }
case UINT32_C(0x463d2): { /* call 0x2efe4 */ tick(s,UINT32_C(0x463d2),5); uint32_t target=UINT32_C(0x2efe4);push(s,UINT32_C(0x463d7),32);s->ip=target;return; }
case UINT32_C(0x463d7): { /* add esp, 4 */ tick(s,UINT32_C(0x463d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x463da): { /* xor eax, eax */ tick(s,UINT32_C(0x463da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x463dc): { /* add esp, 8 */ tick(s,UINT32_C(0x463dc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x463df): { /* pop ebp */ tick(s,UINT32_C(0x463df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x463e0): { /* pop edi */ tick(s,UINT32_C(0x463e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x463e1): { /* pop esi */ tick(s,UINT32_C(0x463e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x463e2): { /* pop ebx */ tick(s,UINT32_C(0x463e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x463e3): { /* ret  */ tick(s,UINT32_C(0x463e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x463e4): { /* lea eax, [esi + 1] */ tick(s,UINT32_C(0x463e4),3); s->r[0]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x463e7): { /* push eax */ tick(s,UINT32_C(0x463e7),1); push(s,s->r[0],32); }
case UINT32_C(0x463e8): { /* call 0x20050 */ tick(s,UINT32_C(0x463e8),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x463ed),32);s->ip=target;return; }
case UINT32_C(0x463ed): { /* mov ebx, eax */ tick(s,UINT32_C(0x463ed),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x463ef): { /* add esp, 4 */ tick(s,UINT32_C(0x463ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x463f2): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x463f2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x463f5): { /* push esi */ tick(s,UINT32_C(0x463f5),1); push(s,s->r[6],32); }
case UINT32_C(0x463f6): { /* push 1 */ tick(s,UINT32_C(0x463f6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x463f8): { /* push eax */ tick(s,UINT32_C(0x463f8),1); push(s,s->r[0],32); }
case UINT32_C(0x463f9): { /* call 0x4b573 */ tick(s,UINT32_C(0x463f9),5); uint32_t target=UINT32_C(0x4b573);push(s,UINT32_C(0x463fe),32);s->ip=target;return; }
case UINT32_C(0x463fe): { /* add esp, 0x10 */ tick(s,UINT32_C(0x463fe),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46401): { /* mov byte ptr [ebx + eax], 0 */ tick(s,UINT32_C(0x46401),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x46405): { /* add edi, dword ptr [0x66c70] */ tick(s,UINT32_C(0x46405),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4640b): { /* lea edi, [edi*4] */ tick(s,UINT32_C(0x4640b),7); s->r[7]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x46412): { /* push edi */ tick(s,UINT32_C(0x46412),1); push(s,s->r[7],32); }
case UINT32_C(0x46413): { /* call 0x20050 */ tick(s,UINT32_C(0x46413),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x46418),32);s->ip=target;return; }
case UINT32_C(0x46418): { /* add esp, 4 */ tick(s,UINT32_C(0x46418),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4641b): { /* mov ebp, eax */ tick(s,UINT32_C(0x4641b),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x4641d): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x4641d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x46421): { /* lea edx, [edx*4] */ tick(s,UINT32_C(0x46421),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x46428): { /* push edx */ tick(s,UINT32_C(0x46428),1); push(s,s->r[2],32); }
case UINT32_C(0x46429): { /* push dword ptr [0x66c74] */ tick(s,UINT32_C(0x46429),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32),32); }
case UINT32_C(0x4642f): { /* push eax */ tick(s,UINT32_C(0x4642f),1); push(s,s->r[0],32); }
case UINT32_C(0x46430): { /* call 0x49d99 */ tick(s,UINT32_C(0x46430),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x46435),32);s->ip=target;return; }
case UINT32_C(0x46435): { /* add esp, 0xc */ tick(s,UINT32_C(0x46435),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46438): { /* mov edi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46438),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x4643c): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4643c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4643f): { /* je 0x4645f */ tick(s,UINT32_C(0x4643f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4645f);return;} }
case UINT32_C(0x46441): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x46441),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46443): { /* inc al */ tick(s,UINT32_C(0x46443),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46445): { /* movzx eax, al */ tick(s,UINT32_C(0x46445),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46448): { /* mov al, byte ptr [eax + 0x65e30] */ tick(s,UINT32_C(0x46448),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4644e): { /* and al, 0xa */ tick(s,UINT32_C(0x4644e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46450): { /* cmp al, 8 */ tick(s,UINT32_C(0x46450),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46452): { /* setne al */ tick(s,UINT32_C(0x46452),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46455): { /* movzx eax, al */ tick(s,UINT32_C(0x46455),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46458): { /* test eax, eax */ tick(s,UINT32_C(0x46458),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4645a): { /* je 0x4645f */ tick(s,UINT32_C(0x4645a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4645f);return;} }
case UINT32_C(0x4645c): { /* inc ebx */ tick(s,UINT32_C(0x4645c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4645d): { /* jmp 0x4643c */ tick(s,UINT32_C(0x4645d),2); s->ip=UINT32_C(0x4643c);return; }
case UINT32_C(0x4645f): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4645f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46462): { /* je 0x46503 */ tick(s,UINT32_C(0x46462),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46503);return;} }
case UINT32_C(0x46468): { /* cmp byte ptr [ebx], 0x2f */ tick(s,UINT32_C(0x46468),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4646b): { /* jne 0x4649a */ tick(s,UINT32_C(0x4646b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4649a);return;} }
case UINT32_C(0x4646d): { /* cmp byte ptr [ebx + 1], 0x2a */ tick(s,UINT32_C(0x4646d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x46471): { /* jne 0x4649a */ tick(s,UINT32_C(0x46471),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4649a);return;} }
case UINT32_C(0x46473): { /* add ebx, 2 */ tick(s,UINT32_C(0x46473),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46476): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x46476),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46479): { /* je 0x46486 */ tick(s,UINT32_C(0x46479),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46486);return;} }
case UINT32_C(0x4647b): { /* cmp byte ptr [ebx], 0x2a */ tick(s,UINT32_C(0x4647b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4647e): { /* jne 0x46486 */ tick(s,UINT32_C(0x4647e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46486);return;} }
case UINT32_C(0x46480): { /* cmp byte ptr [ebx + 1], 0x2f */ tick(s,UINT32_C(0x46480),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x46484): { /* je 0x46495 */ tick(s,UINT32_C(0x46484),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46495);return;} }
case UINT32_C(0x46486): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x46486),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46489): { /* je 0x4648e */ tick(s,UINT32_C(0x46489),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4648e);return;} }
case UINT32_C(0x4648b): { /* inc ebx */ tick(s,UINT32_C(0x4648b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4648c): { /* jmp 0x46476 */ tick(s,UINT32_C(0x4648c),2); s->ip=UINT32_C(0x46476);return; }
case UINT32_C(0x4648e): { /* call 0x2f0bc */ tick(s,UINT32_C(0x4648e),5); uint32_t target=UINT32_C(0x2f0bc);push(s,UINT32_C(0x46493),32);s->ip=target;return; }
case UINT32_C(0x46493): { /* jmp 0x46476 */ tick(s,UINT32_C(0x46493),2); s->ip=UINT32_C(0x46476);return; }
case UINT32_C(0x46495): { /* add ebx, 2 */ tick(s,UINT32_C(0x46495),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46498): { /* jmp 0x464a5 */ tick(s,UINT32_C(0x46498),2); s->ip=UINT32_C(0x464a5);return; }
case UINT32_C(0x4649a): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4649a),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x464a1): { /* inc edi */ tick(s,UINT32_C(0x464a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x464a2): { /* mov dword ptr [eax + ebp], ebx */ tick(s,UINT32_C(0x464a2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),s->r[3],32); }
case UINT32_C(0x464a5): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x464a5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x464a8): { /* je 0x464f5 */ tick(s,UINT32_C(0x464a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464f5);return;} }
case UINT32_C(0x464aa): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x464aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x464ac): { /* inc al */ tick(s,UINT32_C(0x464ac),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x464ae): { /* movzx eax, al */ tick(s,UINT32_C(0x464ae),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x464b1): { /* mov al, byte ptr [eax + 0x65e30] */ tick(s,UINT32_C(0x464b1),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x464b7): { /* and al, 0xa */ tick(s,UINT32_C(0x464b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x464b9): { /* cmp al, 8 */ tick(s,UINT32_C(0x464b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x464bb): { /* jne 0x464f5 */ tick(s,UINT32_C(0x464bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x464f5);return;} }
case UINT32_C(0x464bd): { /* cmp byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x464bd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x464c0): { /* je 0x464c7 */ tick(s,UINT32_C(0x464c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464c7);return;} }
case UINT32_C(0x464c2): { /* cmp byte ptr [ebx], 0x27 */ tick(s,UINT32_C(0x464c2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x464c5): { /* jne 0x464f2 */ tick(s,UINT32_C(0x464c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x464f2);return;} }
case UINT32_C(0x464c7): { /* movsx esi, byte ptr [ebx] */ tick(s,UINT32_C(0x464c7),3); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x464ca): { /* push ebx */ tick(s,UINT32_C(0x464ca),1); push(s,s->r[3],32); }
case UINT32_C(0x464cb): { /* call 0x46570 */ tick(s,UINT32_C(0x464cb),5); uint32_t target=UINT32_C(0x46570);push(s,UINT32_C(0x464d0),32);s->ip=target;return; }
case UINT32_C(0x464d0): { /* add esp, 4 */ tick(s,UINT32_C(0x464d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x464d3): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x464d3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x464d6): { /* je 0x464e2 */ tick(s,UINT32_C(0x464d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464e2);return;} }
case UINT32_C(0x464d8): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x464d8),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x464db): { /* cmp eax, esi */ tick(s,UINT32_C(0x464db),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x464dd): { /* je 0x464e2 */ tick(s,UINT32_C(0x464dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464e2);return;} }
case UINT32_C(0x464df): { /* inc ebx */ tick(s,UINT32_C(0x464df),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x464e0): { /* jmp 0x464d3 */ tick(s,UINT32_C(0x464e0),2); s->ip=UINT32_C(0x464d3);return; }
case UINT32_C(0x464e2): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x464e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x464e5): { /* je 0x464a5 */ tick(s,UINT32_C(0x464e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464a5);return;} }
case UINT32_C(0x464e7): { /* push ebx */ tick(s,UINT32_C(0x464e7),1); push(s,s->r[3],32); }
case UINT32_C(0x464e8): { /* call 0x46570 */ tick(s,UINT32_C(0x464e8),5); uint32_t target=UINT32_C(0x46570);push(s,UINT32_C(0x464ed),32);s->ip=target;return; }
case UINT32_C(0x464ed): { /* add esp, 4 */ tick(s,UINT32_C(0x464ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x464f0): { /* jmp 0x464a5 */ tick(s,UINT32_C(0x464f0),2); s->ip=UINT32_C(0x464a5);return; }
case UINT32_C(0x464f2): { /* inc ebx */ tick(s,UINT32_C(0x464f2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x464f3): { /* jmp 0x464a5 */ tick(s,UINT32_C(0x464f3),2); s->ip=UINT32_C(0x464a5);return; }
case UINT32_C(0x464f5): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x464f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x464f8): { /* je 0x46503 */ tick(s,UINT32_C(0x464f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46503);return;} }
case UINT32_C(0x464fa): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x464fa),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x464fd): { /* inc ebx */ tick(s,UINT32_C(0x464fd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x464fe): { /* jmp 0x4643c */ tick(s,UINT32_C(0x464fe),5); s->ip=UINT32_C(0x4643c);return; }
case UINT32_C(0x46503): { /* mov eax, dword ptr [0x66c70] */ tick(s,UINT32_C(0x46503),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32)); }
case UINT32_C(0x46508): { /* sub eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46508),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4650c): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x4650c),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x46513): { /* sub eax, 4 */ tick(s,UINT32_C(0x46513),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46516): { /* push eax */ tick(s,UINT32_C(0x46516),1); push(s,s->r[0],32); }
case UINT32_C(0x46517): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46517),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4651b): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x4651b),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x46522): { /* mov edx, dword ptr [0x66c74] */ tick(s,UINT32_C(0x46522),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x46528): { /* add eax, edx */ tick(s,UINT32_C(0x46528),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4652a): { /* add eax, 4 */ tick(s,UINT32_C(0x4652a),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4652d): { /* push eax */ tick(s,UINT32_C(0x4652d),1); push(s,s->r[0],32); }
case UINT32_C(0x4652e): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4652e),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x46535): { /* add eax, ebp */ tick(s,UINT32_C(0x46535),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46537): { /* push eax */ tick(s,UINT32_C(0x46537),1); push(s,s->r[0],32); }
case UINT32_C(0x46538): { /* call 0x49d99 */ tick(s,UINT32_C(0x46538),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4653d),32);s->ip=target;return; }
case UINT32_C(0x4653d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4653d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46540): { /* mov eax, dword ptr [0x66c70] */ tick(s,UINT32_C(0x46540),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32)); }
case UINT32_C(0x46545): { /* sub eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46545),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46549): { /* dec eax */ tick(s,UINT32_C(0x46549),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4654a): { /* add edi, eax */ tick(s,UINT32_C(0x4654a),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4654c): { /* mov dword ptr [ebp + edi*4], 0 */ tick(s,UINT32_C(0x4654c),8); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5] + (s->r[7] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x46554): { /* mov dword ptr [0x66c74], ebp */ tick(s,UINT32_C(0x46554),6); wr(s,(sb(s,3)+(UINT32_C(0x66c74))),s->r[5],32); }
case UINT32_C(0x4655a): { /* mov dword ptr [0x66c70], edi */ tick(s,UINT32_C(0x4655a),6); wr(s,(sb(s,3)+(UINT32_C(0x66c70))),s->r[7],32); }
case UINT32_C(0x46560): { /* mov eax, 1 */ tick(s,UINT32_C(0x46560),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x46565): { /* add esp, 8 */ tick(s,UINT32_C(0x46565),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46568): { /* pop ebp */ tick(s,UINT32_C(0x46568),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46569): { /* pop edi */ tick(s,UINT32_C(0x46569),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4656a): { /* pop esi */ tick(s,UINT32_C(0x4656a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4656b): { /* pop ebx */ tick(s,UINT32_C(0x4656b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4656c): { /* ret  */ tick(s,UINT32_C(0x4656c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46570): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46570),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x46574): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x46574),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46577): { /* je 0x4656c */ tick(s,UINT32_C(0x46577),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4656c);return;} }
case UINT32_C(0x46579): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x46579),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4657c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x4657c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4657e): { /* inc eax */ tick(s,UINT32_C(0x4657e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4657f): { /* jmp 0x46574 */ tick(s,UINT32_C(0x4657f),2); s->ip=UINT32_C(0x46574);return; }
case UINT32_C(0x46590): { /* mov dword ptr [0x6c3ac], 0 */ tick(s,UINT32_C(0x46590),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3ac))),UINT32_C(0x0),32); }
case UINT32_C(0x4659a): { /* mov dword ptr [0x6c3a8], 0 */ tick(s,UINT32_C(0x4659a),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3a8))),UINT32_C(0x0),32); }
case UINT32_C(0x465a4): { /* mov dword ptr [0x6c3a4], 0 */ tick(s,UINT32_C(0x465a4),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3a4))),UINT32_C(0x0),32); }
case UINT32_C(0x465ae): { /* mov dword ptr [0x6c3a0], 0 */ tick(s,UINT32_C(0x465ae),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3a0))),UINT32_C(0x0),32); }
case UINT32_C(0x465b8): { /* ret  */ tick(s,UINT32_C(0x465b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x465bc): { /* cmp dword ptr [0x6c3ac], 0x3c */ tick(s,UINT32_C(0x465bc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32),b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x465c3): { /* jge 0x46634 */ tick(s,UINT32_C(0x465c3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x46634);return;} }
case UINT32_C(0x465c5): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x465c5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x465ca): { /* sete al */ tick(s,UINT32_C(0x465ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x465cd): { /* movzx eax, al */ tick(s,UINT32_C(0x465cd),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x465d0): { /* add eax, 0x15 */ tick(s,UINT32_C(0x465d0),3); uint32_t a=s->r[0],b=UINT32_C(0x15),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x465d3): { /* mov edx, eax */ tick(s,UINT32_C(0x465d3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x465d5): { /* mov eax, dword ptr [0x6c3ac] */ tick(s,UINT32_C(0x465d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32)); }
case UINT32_C(0x465da): { /* shl eax, 4 */ tick(s,UINT32_C(0x465da),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x465dd): { /* mov word ptr [eax + 0x702b8], dx */ tick(s,UINT32_C(0x465dd),7); wr(s,(sb(s,3)+(UINT32_C(0x702b8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x465e4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x465e4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x465e8): { /* push 1 */ tick(s,UINT32_C(0x465e8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x465ea): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x465ea),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x465ef): { /* push eax */ tick(s,UINT32_C(0x465ef),1); push(s,s->r[0],32); }
case UINT32_C(0x465f0): { /* call 0x46768 */ tick(s,UINT32_C(0x465f0),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x465f5),32);s->ip=target;return; }
case UINT32_C(0x465f5): { /* mov edx, eax */ tick(s,UINT32_C(0x465f5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x465f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x465f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x465fa): { /* mov eax, dword ptr [0x6c3ac] */ tick(s,UINT32_C(0x465fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32)); }
case UINT32_C(0x465ff): { /* shl eax, 4 */ tick(s,UINT32_C(0x465ff),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x46602): { /* mov dword ptr [eax + 0x702bc], edx */ tick(s,UINT32_C(0x46602),6); wr(s,(sb(s,3)+(UINT32_C(0x702bc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x46608): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46608),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4660c): { /* mov dword ptr [eax + 0x702c0], edx */ tick(s,UINT32_C(0x4660c),6); wr(s,(sb(s,3)+(UINT32_C(0x702c0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x46612): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x46612),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x46616): { /* mov dword ptr [eax + 0x702c4], edx */ tick(s,UINT32_C(0x46616),6); wr(s,(sb(s,3)+(UINT32_C(0x702c4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4661c): { /* mov eax, dword ptr [0x6c3ac] */ tick(s,UINT32_C(0x4661c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32)); }
case UINT32_C(0x46621): { /* mov edx, eax */ tick(s,UINT32_C(0x46621),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46623): { /* shl edx, 4 */ tick(s,UINT32_C(0x46623),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x46626): { /* inc eax */ tick(s,UINT32_C(0x46626),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46627): { /* mov dword ptr [0x6c3ac], eax */ tick(s,UINT32_C(0x46627),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3ac))),s->r[0],32); }
case UINT32_C(0x4662c): { /* mov eax, 0x702b8 */ tick(s,UINT32_C(0x4662c),5); s->r[0]=(UINT32_C(0x702b8)); }
case UINT32_C(0x46631): { /* add eax, edx */ tick(s,UINT32_C(0x46631),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46633): { /* ret  */ tick(s,UINT32_C(0x46633),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46634): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x46634),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46639): { /* sete al */ tick(s,UINT32_C(0x46639),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4663c): { /* movzx eax, al */ tick(s,UINT32_C(0x4663c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4663f): { /* add eax, 0x15 */ tick(s,UINT32_C(0x4663f),3); uint32_t a=s->r[0],b=UINT32_C(0x15),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46642): { /* mov word ptr [0x706d0], ax */ tick(s,UINT32_C(0x46642),6); wr(s,(sb(s,3)+(UINT32_C(0x706d0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x46648): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x46648),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x4664c): { /* push 1 */ tick(s,UINT32_C(0x4664c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4664e): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x4664e),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x46653): { /* push eax */ tick(s,UINT32_C(0x46653),1); push(s,s->r[0],32); }
case UINT32_C(0x46654): { /* call 0x46768 */ tick(s,UINT32_C(0x46654),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x46659),32);s->ip=target;return; }
case UINT32_C(0x46659): { /* add esp, 0xc */ tick(s,UINT32_C(0x46659),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4665c): { /* mov dword ptr [0x706d4], eax */ tick(s,UINT32_C(0x4665c),5); wr(s,(sb(s,3)+(UINT32_C(0x706d4))),s->r[0],32); }
case UINT32_C(0x46661): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46661),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x46665): { /* mov dword ptr [0x706d8], eax */ tick(s,UINT32_C(0x46665),5); wr(s,(sb(s,3)+(UINT32_C(0x706d8))),s->r[0],32); }
case UINT32_C(0x4666a): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4666a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x4666e): { /* mov dword ptr [0x706dc], eax */ tick(s,UINT32_C(0x4666e),5); wr(s,(sb(s,3)+(UINT32_C(0x706dc))),s->r[0],32); }
case UINT32_C(0x46673): { /* push 0x706d0 */ tick(s,UINT32_C(0x46673),5); push(s,UINT32_C(0x706d0),32); }
case UINT32_C(0x46678): { /* push 0x66be8 */ tick(s,UINT32_C(0x46678),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x4667d): { /* call 0x17acc */ tick(s,UINT32_C(0x4667d),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x46682),32);s->ip=target;return; }
case UINT32_C(0x46682): { /* add esp, 8 */ tick(s,UINT32_C(0x46682),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46685): { /* ret  */ tick(s,UINT32_C(0x46685),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46688): { /* cmp dword ptr [0x6c3ac], 0x3c */ tick(s,UINT32_C(0x46688),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32),b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x4668f): { /* jge 0x466e6 */ tick(s,UINT32_C(0x4668f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x466e6);return;} }
case UINT32_C(0x46691): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x46691),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46696): { /* sete al */ tick(s,UINT32_C(0x46696),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46699): { /* movzx eax, al */ tick(s,UINT32_C(0x46699),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4669c): { /* add eax, 0x17 */ tick(s,UINT32_C(0x4669c),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4669f): { /* mov edx, eax */ tick(s,UINT32_C(0x4669f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x466a1): { /* mov eax, dword ptr [0x6c3ac] */ tick(s,UINT32_C(0x466a1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32)); }
case UINT32_C(0x466a6): { /* shl eax, 4 */ tick(s,UINT32_C(0x466a6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x466a9): { /* mov word ptr [eax + 0x702b8], dx */ tick(s,UINT32_C(0x466a9),7); wr(s,(sb(s,3)+(UINT32_C(0x702b8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x466b0): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x466b0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x466b4): { /* mov dword ptr [eax + 0x702bc], edx */ tick(s,UINT32_C(0x466b4),6); wr(s,(sb(s,3)+(UINT32_C(0x702bc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x466ba): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x466ba),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x466be): { /* mov dword ptr [eax + 0x702c0], edx */ tick(s,UINT32_C(0x466be),6); wr(s,(sb(s,3)+(UINT32_C(0x702c0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x466c4): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x466c4),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x466c8): { /* mov dword ptr [eax + 0x702c4], edx */ tick(s,UINT32_C(0x466c8),6); wr(s,(sb(s,3)+(UINT32_C(0x702c4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x466ce): { /* mov eax, dword ptr [0x6c3ac] */ tick(s,UINT32_C(0x466ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ac))),32)); }
case UINT32_C(0x466d3): { /* mov edx, eax */ tick(s,UINT32_C(0x466d3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x466d5): { /* shl edx, 4 */ tick(s,UINT32_C(0x466d5),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x466d8): { /* inc eax */ tick(s,UINT32_C(0x466d8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x466d9): { /* mov dword ptr [0x6c3ac], eax */ tick(s,UINT32_C(0x466d9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3ac))),s->r[0],32); }
case UINT32_C(0x466de): { /* mov eax, 0x702b8 */ tick(s,UINT32_C(0x466de),5); s->r[0]=(UINT32_C(0x702b8)); }
case UINT32_C(0x466e3): { /* add eax, edx */ tick(s,UINT32_C(0x466e3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x466e5): { /* ret  */ tick(s,UINT32_C(0x466e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x466e6): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x466e6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x466eb): { /* sete al */ tick(s,UINT32_C(0x466eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x466ee): { /* movzx eax, al */ tick(s,UINT32_C(0x466ee),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x466f1): { /* add eax, 0x17 */ tick(s,UINT32_C(0x466f1),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x466f4): { /* mov word ptr [0x706e0], ax */ tick(s,UINT32_C(0x466f4),6); wr(s,(sb(s,3)+(UINT32_C(0x706e0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x466fa): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x466fa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x466fe): { /* mov dword ptr [0x706e4], eax */ tick(s,UINT32_C(0x466fe),5); wr(s,(sb(s,3)+(UINT32_C(0x706e4))),s->r[0],32); }
case UINT32_C(0x46703): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46703),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x46707): { /* mov dword ptr [0x706e8], eax */ tick(s,UINT32_C(0x46707),5); wr(s,(sb(s,3)+(UINT32_C(0x706e8))),s->r[0],32); }
case UINT32_C(0x4670c): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4670c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x46710): { /* mov dword ptr [0x706ec], eax */ tick(s,UINT32_C(0x46710),5); wr(s,(sb(s,3)+(UINT32_C(0x706ec))),s->r[0],32); }
case UINT32_C(0x46715): { /* push 0x706e0 */ tick(s,UINT32_C(0x46715),5); push(s,UINT32_C(0x706e0),32); }
case UINT32_C(0x4671a): { /* push 0x66be8 */ tick(s,UINT32_C(0x4671a),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x4671f): { /* call 0x17acc */ tick(s,UINT32_C(0x4671f),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x46724),32);s->ip=target;return; }
case UINT32_C(0x46724): { /* add esp, 8 */ tick(s,UINT32_C(0x46724),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46727): { /* ret  */ tick(s,UINT32_C(0x46727),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46728): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46728),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x4672c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4672c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x46730): { /* call 0x3f88c */ tick(s,UINT32_C(0x46730),5); uint32_t target=UINT32_C(0x3f88c);push(s,UINT32_C(0x46735),32);s->ip=target;return; }
case UINT32_C(0x46735): { /* add esp, 4 */ tick(s,UINT32_C(0x46735),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46738): { /* push eax */ tick(s,UINT32_C(0x46738),1); push(s,s->r[0],32); }
case UINT32_C(0x46739): { /* call 0x46804 */ tick(s,UINT32_C(0x46739),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4673e),32);s->ip=target;return; }
case UINT32_C(0x4673e): { /* add esp, 8 */ tick(s,UINT32_C(0x4673e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46741): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x46741),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x46744): { /* push dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x46744),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),32); }
case UINT32_C(0x4674a): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4674a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x4674e): { /* call 0x2e16c */ tick(s,UINT32_C(0x4674e),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x46753),32);s->ip=target;return; }
case UINT32_C(0x46753): { /* add esp, 4 */ tick(s,UINT32_C(0x46753),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46756): { /* push eax */ tick(s,UINT32_C(0x46756),1); push(s,s->r[0],32); }
case UINT32_C(0x46757): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x46757),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x4675c): { /* push eax */ tick(s,UINT32_C(0x4675c),1); push(s,s->r[0],32); }
case UINT32_C(0x4675d): { /* call 0x465bc */ tick(s,UINT32_C(0x4675d),5); uint32_t target=UINT32_C(0x465bc);push(s,UINT32_C(0x46762),32);s->ip=target;return; }
case UINT32_C(0x46762): { /* add esp, 0x10 */ tick(s,UINT32_C(0x46762),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46765): { /* ret  */ tick(s,UINT32_C(0x46765),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46768): { /* cmp dword ptr [0x6c3a8], 0x32 */ tick(s,UINT32_C(0x46768),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32),b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4676f): { /* jge 0x467cb */ tick(s,UINT32_C(0x4676f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x467cb);return;} }
case UINT32_C(0x46771): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x46771),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46776): { /* je 0x467cb */ tick(s,UINT32_C(0x46776),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467cb);return;} }
case UINT32_C(0x46778): { /* imul eax, dword ptr [0x6c3a8], 0x12 */ tick(s,UINT32_C(0x46778),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4677f): { /* mov word ptr [eax + 0x706f0], 5 */ tick(s,UINT32_C(0x4677f),9); wr(s,(sb(s,3)+(UINT32_C(0x706f0) + s->r[0])),UINT32_C(0x5),16); }
case UINT32_C(0x46788): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46788),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4678c): { /* mov dword ptr [eax + 0x706fa], edx */ tick(s,UINT32_C(0x4678c),6); wr(s,(sb(s,3)+(UINT32_C(0x706fa) + s->r[0])),s->r[2],32); }
case UINT32_C(0x46792): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x46792),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46797): { /* je 0x467a0 */ tick(s,UINT32_C(0x46797),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467a0);return;} }
case UINT32_C(0x46799): { /* mov al, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x46799),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4679e): { /* jmp 0x467a5 */ tick(s,UINT32_C(0x4679e),2); s->ip=UINT32_C(0x467a5);return; }
case UINT32_C(0x467a0): { /* mov al, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x467a0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x467a5): { /* movsx edx, al */ tick(s,UINT32_C(0x467a5),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x467a8): { /* imul eax, dword ptr [0x6c3a8], 0x12 */ tick(s,UINT32_C(0x467a8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x467af): { /* mov dword ptr [eax + 0x706fe], edx */ tick(s,UINT32_C(0x467af),6); wr(s,(sb(s,3)+(UINT32_C(0x706fe) + s->r[0])),s->r[2],32); }
case UINT32_C(0x467b5): { /* mov eax, dword ptr [0x6c3a8] */ tick(s,UINT32_C(0x467b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32)); }
case UINT32_C(0x467ba): { /* imul edx, eax, 0x12 */ tick(s,UINT32_C(0x467ba),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x467bd): { /* inc eax */ tick(s,UINT32_C(0x467bd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x467be): { /* mov dword ptr [0x6c3a8], eax */ tick(s,UINT32_C(0x467be),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a8))),s->r[0],32); }
case UINT32_C(0x467c3): { /* mov eax, 0x706f0 */ tick(s,UINT32_C(0x467c3),5); s->r[0]=(UINT32_C(0x706f0)); }
case UINT32_C(0x467c8): { /* add eax, edx */ tick(s,UINT32_C(0x467c8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x467ca): { /* ret  */ tick(s,UINT32_C(0x467ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x467cb): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x467cb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x467cf): { /* mov dword ptr [0x6c3ba], eax */ tick(s,UINT32_C(0x467cf),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3ba))),s->r[0],32); }
case UINT32_C(0x467d4): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x467d4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x467d9): { /* je 0x467e2 */ tick(s,UINT32_C(0x467d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467e2);return;} }
case UINT32_C(0x467db): { /* mov al, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x467db),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x467e0): { /* jmp 0x467e7 */ tick(s,UINT32_C(0x467e0),2); s->ip=UINT32_C(0x467e7);return; }
case UINT32_C(0x467e2): { /* mov al, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x467e2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x467e7): { /* cbw  */ tick(s,UINT32_C(0x467e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x467e9): { /* cwde  */ tick(s,UINT32_C(0x467e9),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x467ea): { /* mov dword ptr [0x6c3be], eax */ tick(s,UINT32_C(0x467ea),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3be))),s->r[0],32); }
case UINT32_C(0x467ef): { /* push 0x6c3b0 */ tick(s,UINT32_C(0x467ef),5); push(s,UINT32_C(0x6c3b0),32); }
case UINT32_C(0x467f4): { /* push 0x66be8 */ tick(s,UINT32_C(0x467f4),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x467f9): { /* call 0x17acc */ tick(s,UINT32_C(0x467f9),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x467fe),32);s->ip=target;return; }
case UINT32_C(0x467fe): { /* add esp, 8 */ tick(s,UINT32_C(0x467fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46801): { /* ret  */ tick(s,UINT32_C(0x46801),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46804): { /* cmp dword ptr [0x6c3a0], 0x1e */ tick(s,UINT32_C(0x46804),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32),b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4680b): { /* jge 0x46847 */ tick(s,UINT32_C(0x4680b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x46847);return;} }
case UINT32_C(0x4680d): { /* imul eax, dword ptr [0x6c3a0], 0xc */ tick(s,UINT32_C(0x4680d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46814): { /* mov word ptr [eax + 0x70a74], 0x13 */ tick(s,UINT32_C(0x46814),9); wr(s,(sb(s,3)+(UINT32_C(0x70a74) + s->r[0])),UINT32_C(0x13),16); }
case UINT32_C(0x4681d): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4681d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x46821): { /* mov dword ptr [eax + 0x70a78], edx */ tick(s,UINT32_C(0x46821),6); wr(s,(sb(s,3)+(UINT32_C(0x70a78) + s->r[0])),s->r[2],32); }
case UINT32_C(0x46827): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46827),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4682b): { /* mov dword ptr [eax + 0x70a7c], edx */ tick(s,UINT32_C(0x4682b),6); wr(s,(sb(s,3)+(UINT32_C(0x70a7c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x46831): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x46831),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x46836): { /* imul edx, eax, 0xc */ tick(s,UINT32_C(0x46836),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x46839): { /* inc eax */ tick(s,UINT32_C(0x46839),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4683a): { /* mov dword ptr [0x6c3a0], eax */ tick(s,UINT32_C(0x4683a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a0))),s->r[0],32); }
case UINT32_C(0x4683f): { /* mov eax, 0x70a74 */ tick(s,UINT32_C(0x4683f),5); s->r[0]=(UINT32_C(0x70a74)); }
case UINT32_C(0x46844): { /* add eax, edx */ tick(s,UINT32_C(0x46844),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46846): { /* ret  */ tick(s,UINT32_C(0x46846),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46847): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46847),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4684b): { /* mov dword ptr [0x6c3c8], eax */ tick(s,UINT32_C(0x4684b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3c8))),s->r[0],32); }
case UINT32_C(0x46850): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46850),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x46854): { /* mov dword ptr [0x6c3cc], eax */ tick(s,UINT32_C(0x46854),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3cc))),s->r[0],32); }
case UINT32_C(0x46859): { /* push 0x6c3c4 */ tick(s,UINT32_C(0x46859),5); push(s,UINT32_C(0x6c3c4),32); }
case UINT32_C(0x4685e): { /* push 0x66be8 */ tick(s,UINT32_C(0x4685e),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x46863): { /* call 0x17acc */ tick(s,UINT32_C(0x46863),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x46868),32);s->ip=target;return; }
case UINT32_C(0x46868): { /* add esp, 8 */ tick(s,UINT32_C(0x46868),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4686b): { /* ret  */ tick(s,UINT32_C(0x4686b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4686c): { /* push esi */ tick(s,UINT32_C(0x4686c),1); push(s,s->r[6],32); }
case UINT32_C(0x4686d): { /* push edi */ tick(s,UINT32_C(0x4686d),1); push(s,s->r[7],32); }
case UINT32_C(0x4686e): { /* cmp dword ptr [0x6c3a4], 5 */ tick(s,UINT32_C(0x4686e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3a4))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x46875): { /* jge 0x468bd */ tick(s,UINT32_C(0x46875),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x468bd);return;} }
case UINT32_C(0x46877): { /* mov esi, dword ptr [0x6c3a4] */ tick(s,UINT32_C(0x46877),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a4))),32)); }
case UINT32_C(0x4687d): { /* shl esi, 4 */ tick(s,UINT32_C(0x4687d),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x46880): { /* mov word ptr [esi + 0x70bdc], 0x14 */ tick(s,UINT32_C(0x46880),9); wr(s,(sb(s,3)+(UINT32_C(0x70bdc) + s->r[6])),UINT32_C(0x14),16); }
case UINT32_C(0x46889): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46889),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4688d): { /* mov dword ptr [esi + 0x70be0], eax */ tick(s,UINT32_C(0x4688d),6); wr(s,(sb(s,3)+(UINT32_C(0x70be0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x46893): { /* lea edi, [esi + 0x70be4] */ tick(s,UINT32_C(0x46893),6); s->r[7]=((UINT32_C(0x70be4) + s->r[6])); }
case UINT32_C(0x46899): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x46899),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x4689d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4689d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4689e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4689e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x4689f): { /* mov esi, dword ptr [0x6c3a4] */ tick(s,UINT32_C(0x4689f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a4))),32)); }
case UINT32_C(0x468a5): { /* mov eax, esi */ tick(s,UINT32_C(0x468a5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x468a7): { /* shl eax, 4 */ tick(s,UINT32_C(0x468a7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x468aa): { /* inc esi */ tick(s,UINT32_C(0x468aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x468ab): { /* mov dword ptr [0x6c3a4], esi */ tick(s,UINT32_C(0x468ab),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3a4))),s->r[6],32); }
case UINT32_C(0x468b1): { /* mov esi, 0x70bdc */ tick(s,UINT32_C(0x468b1),5); s->r[6]=(UINT32_C(0x70bdc)); }
case UINT32_C(0x468b6): { /* add esi, eax */ tick(s,UINT32_C(0x468b6),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x468b8): { /* mov eax, esi */ tick(s,UINT32_C(0x468b8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x468ba): { /* pop edi */ tick(s,UINT32_C(0x468ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x468bb): { /* pop esi */ tick(s,UINT32_C(0x468bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x468bc): { /* ret  */ tick(s,UINT32_C(0x468bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x468bd): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x468bd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x468c1): { /* mov dword ptr [0x6c3d4], eax */ tick(s,UINT32_C(0x468c1),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3d4))),s->r[0],32); }
case UINT32_C(0x468c6): { /* mov edi, 0x6c3d8 */ tick(s,UINT32_C(0x468c6),5); s->r[7]=(UINT32_C(0x6c3d8)); }
case UINT32_C(0x468cb): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x468cb),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x468cf): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x468cf),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x468d0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x468d0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x468d1): { /* push 0x6c3d0 */ tick(s,UINT32_C(0x468d1),5); push(s,UINT32_C(0x6c3d0),32); }
case UINT32_C(0x468d6): { /* push 0x66be8 */ tick(s,UINT32_C(0x468d6),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x468db): { /* call 0x17acc */ tick(s,UINT32_C(0x468db),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x468e0),32);s->ip=target;return; }
case UINT32_C(0x468e0): { /* mov esi, eax */ tick(s,UINT32_C(0x468e0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x468e2): { /* add esp, 8 */ tick(s,UINT32_C(0x468e2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x468e5): { /* mov eax, esi */ tick(s,UINT32_C(0x468e5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x468e7): { /* pop edi */ tick(s,UINT32_C(0x468e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x468e8): { /* pop esi */ tick(s,UINT32_C(0x468e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x468e9): { /* ret  */ tick(s,UINT32_C(0x468e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x468f0): { /* push ebx */ tick(s,UINT32_C(0x468f0),1); push(s,s->r[3],32); }
case UINT32_C(0x468f1): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x468f1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x468f5): { /* xor edx, edx */ tick(s,UINT32_C(0x468f5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x468f7): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x468f7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x468fa): { /* je 0x46904 */ tick(s,UINT32_C(0x468fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46904);return;} }
case UINT32_C(0x468fc): { /* movsx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x468fc),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x468ff): { /* inc eax */ tick(s,UINT32_C(0x468ff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46900): { /* add edx, ebx */ tick(s,UINT32_C(0x46900),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46902): { /* jmp 0x468f7 */ tick(s,UINT32_C(0x46902),2); s->ip=UINT32_C(0x468f7);return; }
case UINT32_C(0x46904): { /* mov eax, edx */ tick(s,UINT32_C(0x46904),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x46906): { /* pop ebx */ tick(s,UINT32_C(0x46906),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46907): { /* ret  */ tick(s,UINT32_C(0x46907),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46908): { /* push ebx */ tick(s,UINT32_C(0x46908),1); push(s,s->r[3],32); }
case UINT32_C(0x46909): { /* push 0x10 */ tick(s,UINT32_C(0x46909),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x4690b): { /* call 0x20050 */ tick(s,UINT32_C(0x4690b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x46910),32);s->ip=target;return; }
case UINT32_C(0x46910): { /* mov ebx, eax */ tick(s,UINT32_C(0x46910),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x46912): { /* add esp, 4 */ tick(s,UINT32_C(0x46912),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46915): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46915),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x46919): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x46919),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4691b): { /* mov ecx, 0x85 */ tick(s,UINT32_C(0x4691b),5); s->r[1]=(UINT32_C(0x85)); }
case UINT32_C(0x46920): { /* xor edx, edx */ tick(s,UINT32_C(0x46920),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46922): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46922),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x46926): { /* div ecx */ tick(s,UINT32_C(0x46926),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x46928): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x46928),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4692f): { /* mov edx, dword ptr [eax + 0x70c2c] */ tick(s,UINT32_C(0x4692f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c2c) + s->r[0])),32)); }
case UINT32_C(0x46935): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x46935),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x46938): { /* mov dword ptr [eax + 0x70c2c], ebx */ tick(s,UINT32_C(0x46938),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2c) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4693e): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4693e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x46942): { /* call 0x468f0 */ tick(s,UINT32_C(0x46942),5); uint32_t target=UINT32_C(0x468f0);push(s,UINT32_C(0x46947),32);s->ip=target;return; }
case UINT32_C(0x46947): { /* add esp, 4 */ tick(s,UINT32_C(0x46947),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4694a): { /* mov ecx, 0x85 */ tick(s,UINT32_C(0x4694a),5); s->r[1]=(UINT32_C(0x85)); }
case UINT32_C(0x4694f): { /* xor edx, edx */ tick(s,UINT32_C(0x4694f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46951): { /* div ecx */ tick(s,UINT32_C(0x46951),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x46953): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x46953),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4695a): { /* mov edx, dword ptr [eax + 0x70e40] */ tick(s,UINT32_C(0x4695a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70e40) + s->r[0])),32)); }
case UINT32_C(0x46960): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x46960),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x46963): { /* mov dword ptr [eax + 0x70e40], ebx */ tick(s,UINT32_C(0x46963),6); wr(s,(sb(s,3)+(UINT32_C(0x70e40) + s->r[0])),s->r[3],32); }
case UINT32_C(0x46969): { /* cmp dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46969),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4696e): { /* je 0x4699b */ tick(s,UINT32_C(0x4696e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4699b);return;} }
case UINT32_C(0x46970): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x46970),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x46974): { /* call 0x468f0 */ tick(s,UINT32_C(0x46974),5); uint32_t target=UINT32_C(0x468f0);push(s,UINT32_C(0x46979),32);s->ip=target;return; }
case UINT32_C(0x46979): { /* add esp, 4 */ tick(s,UINT32_C(0x46979),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4697c): { /* mov ecx, 0x85 */ tick(s,UINT32_C(0x4697c),5); s->r[1]=(UINT32_C(0x85)); }
case UINT32_C(0x46981): { /* xor edx, edx */ tick(s,UINT32_C(0x46981),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46983): { /* div ecx */ tick(s,UINT32_C(0x46983),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x46985): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x46985),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4698c): { /* mov edx, dword ptr [eax + 0x71054] */ tick(s,UINT32_C(0x4698c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71054) + s->r[0])),32)); }
case UINT32_C(0x46992): { /* mov dword ptr [ebx + 0xc], edx */ tick(s,UINT32_C(0x46992),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[2],32); }
case UINT32_C(0x46995): { /* mov dword ptr [eax + 0x71054], ebx */ tick(s,UINT32_C(0x46995),6); wr(s,(sb(s,3)+(UINT32_C(0x71054) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4699b): { /* pop ebx */ tick(s,UINT32_C(0x4699b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4699c): { /* ret  */ tick(s,UINT32_C(0x4699c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x469a0): { /* push ebx */ tick(s,UINT32_C(0x469a0),1); push(s,s->r[3],32); }
case UINT32_C(0x469a1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x469a1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x469a5): { /* mov ecx, 0x85 */ tick(s,UINT32_C(0x469a5),5); s->r[1]=(UINT32_C(0x85)); }
case UINT32_C(0x469aa): { /* xor edx, edx */ tick(s,UINT32_C(0x469aa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x469ac): { /* mov eax, ebx */ tick(s,UINT32_C(0x469ac),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x469ae): { /* div ecx */ tick(s,UINT32_C(0x469ae),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x469b0): { /* mov eax, dword ptr [edx*4 + 0x70c2c] */ tick(s,UINT32_C(0x469b0),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c2c) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x469b7): { /* test eax, eax */ tick(s,UINT32_C(0x469b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x469b9): { /* je 0x469c8 */ tick(s,UINT32_C(0x469b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x469c8);return;} }
case UINT32_C(0x469bb): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x469bb),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x469bd): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x469bd),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x469bf): { /* sub edx, ebx */ tick(s,UINT32_C(0x469bf),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x469c1): { /* je 0x469c8 */ tick(s,UINT32_C(0x469c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x469c8);return;} }
case UINT32_C(0x469c3): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x469c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x469c6): { /* jmp 0x469b7 */ tick(s,UINT32_C(0x469c6),2); s->ip=UINT32_C(0x469b7);return; }
case UINT32_C(0x469c8): { /* test eax, eax */ tick(s,UINT32_C(0x469c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x469ca): { /* je 0x469ce */ tick(s,UINT32_C(0x469ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x469ce);return;} }
case UINT32_C(0x469cc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x469cc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x469ce): { /* pop ebx */ tick(s,UINT32_C(0x469ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x469cf): { /* ret  */ tick(s,UINT32_C(0x469cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x469d0): { /* push ebx */ tick(s,UINT32_C(0x469d0),1); push(s,s->r[3],32); }
case UINT32_C(0x469d1): { /* push esi */ tick(s,UINT32_C(0x469d1),1); push(s,s->r[6],32); }
case UINT32_C(0x469d2): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x469d2),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x469d6): { /* push esi */ tick(s,UINT32_C(0x469d6),1); push(s,s->r[6],32); }
case UINT32_C(0x469d7): { /* call 0x468f0 */ tick(s,UINT32_C(0x469d7),5); uint32_t target=UINT32_C(0x468f0);push(s,UINT32_C(0x469dc),32);s->ip=target;return; }
case UINT32_C(0x469dc): { /* add esp, 4 */ tick(s,UINT32_C(0x469dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x469df): { /* mov ebx, 0x85 */ tick(s,UINT32_C(0x469df),5); s->r[3]=(UINT32_C(0x85)); }
case UINT32_C(0x469e4): { /* xor edx, edx */ tick(s,UINT32_C(0x469e4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x469e6): { /* div ebx */ tick(s,UINT32_C(0x469e6),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x469e8): { /* mov ebx, dword ptr [edx*4 + 0x70e40] */ tick(s,UINT32_C(0x469e8),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70e40) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x469ef): { /* test ebx, ebx */ tick(s,UINT32_C(0x469ef),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x469f1): { /* je 0x46a0a */ tick(s,UINT32_C(0x469f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a0a);return;} }
case UINT32_C(0x469f3): { /* push esi */ tick(s,UINT32_C(0x469f3),1); push(s,s->r[6],32); }
case UINT32_C(0x469f4): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x469f4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x469f6): { /* push dword ptr [eax + 5] */ tick(s,UINT32_C(0x469f6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32),32); }
case UINT32_C(0x469f9): { /* call 0x4a050 */ tick(s,UINT32_C(0x469f9),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x469fe),32);s->ip=target;return; }
case UINT32_C(0x469fe): { /* add esp, 8 */ tick(s,UINT32_C(0x469fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a01): { /* test eax, eax */ tick(s,UINT32_C(0x46a01),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a03): { /* je 0x46a0a */ tick(s,UINT32_C(0x46a03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a0a);return;} }
case UINT32_C(0x46a05): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x46a05),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46a08): { /* jmp 0x469ef */ tick(s,UINT32_C(0x46a08),2); s->ip=UINT32_C(0x469ef);return; }
case UINT32_C(0x46a0a): { /* test ebx, ebx */ tick(s,UINT32_C(0x46a0a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a0c): { /* je 0x46a13 */ tick(s,UINT32_C(0x46a0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a13);return;} }
case UINT32_C(0x46a0e): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x46a0e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46a10): { /* pop esi */ tick(s,UINT32_C(0x46a10),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a11): { /* pop ebx */ tick(s,UINT32_C(0x46a11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a12): { /* ret  */ tick(s,UINT32_C(0x46a12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a13): { /* xor eax, eax */ tick(s,UINT32_C(0x46a13),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46a15): { /* pop esi */ tick(s,UINT32_C(0x46a15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a16): { /* pop ebx */ tick(s,UINT32_C(0x46a16),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a17): { /* ret  */ tick(s,UINT32_C(0x46a17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a18): { /* push ebx */ tick(s,UINT32_C(0x46a18),1); push(s,s->r[3],32); }
case UINT32_C(0x46a19): { /* push esi */ tick(s,UINT32_C(0x46a19),1); push(s,s->r[6],32); }
case UINT32_C(0x46a1a): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46a1a),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x46a1e): { /* push esi */ tick(s,UINT32_C(0x46a1e),1); push(s,s->r[6],32); }
case UINT32_C(0x46a1f): { /* call 0x468f0 */ tick(s,UINT32_C(0x46a1f),5); uint32_t target=UINT32_C(0x468f0);push(s,UINT32_C(0x46a24),32);s->ip=target;return; }
case UINT32_C(0x46a24): { /* add esp, 4 */ tick(s,UINT32_C(0x46a24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a27): { /* mov ebx, 0x85 */ tick(s,UINT32_C(0x46a27),5); s->r[3]=(UINT32_C(0x85)); }
case UINT32_C(0x46a2c): { /* xor edx, edx */ tick(s,UINT32_C(0x46a2c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46a2e): { /* div ebx */ tick(s,UINT32_C(0x46a2e),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x46a30): { /* mov ebx, dword ptr [edx*4 + 0x71054] */ tick(s,UINT32_C(0x46a30),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71054) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x46a37): { /* test ebx, ebx */ tick(s,UINT32_C(0x46a37),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a39): { /* je 0x46a58 */ tick(s,UINT32_C(0x46a39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a58);return;} }
case UINT32_C(0x46a3b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x46a3b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46a3d): { /* cmp dword ptr [eax + 9], 0 */ tick(s,UINT32_C(0x46a3d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a41): { /* je 0x46a61 */ tick(s,UINT32_C(0x46a41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a61);return;} }
case UINT32_C(0x46a43): { /* push esi */ tick(s,UINT32_C(0x46a43),1); push(s,s->r[6],32); }
case UINT32_C(0x46a44): { /* push dword ptr [eax + 9] */ tick(s,UINT32_C(0x46a44),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),32),32); }
case UINT32_C(0x46a47): { /* call 0x4a050 */ tick(s,UINT32_C(0x46a47),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x46a4c),32);s->ip=target;return; }
case UINT32_C(0x46a4c): { /* add esp, 8 */ tick(s,UINT32_C(0x46a4c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a4f): { /* test eax, eax */ tick(s,UINT32_C(0x46a4f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a51): { /* je 0x46a58 */ tick(s,UINT32_C(0x46a51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a58);return;} }
case UINT32_C(0x46a53): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46a53),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46a56): { /* jmp 0x46a37 */ tick(s,UINT32_C(0x46a56),2); s->ip=UINT32_C(0x46a37);return; }
case UINT32_C(0x46a58): { /* test ebx, ebx */ tick(s,UINT32_C(0x46a58),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a5a): { /* je 0x46a61 */ tick(s,UINT32_C(0x46a5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a61);return;} }
case UINT32_C(0x46a5c): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x46a5c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x46a5e): { /* pop esi */ tick(s,UINT32_C(0x46a5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a5f): { /* pop ebx */ tick(s,UINT32_C(0x46a5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a60): { /* ret  */ tick(s,UINT32_C(0x46a60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a61): { /* xor eax, eax */ tick(s,UINT32_C(0x46a61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46a63): { /* pop esi */ tick(s,UINT32_C(0x46a63),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a64): { /* pop ebx */ tick(s,UINT32_C(0x46a64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a65): { /* ret  */ tick(s,UINT32_C(0x46a65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a70): { /* push ebx */ tick(s,UINT32_C(0x46a70),1); push(s,s->r[3],32); }
case UINT32_C(0x46a71): { /* push esi */ tick(s,UINT32_C(0x46a71),1); push(s,s->r[6],32); }
case UINT32_C(0x46a72): { /* sub esp, 0x804 */ tick(s,UINT32_C(0x46a72),6); uint32_t a=s->r[4],b=UINT32_C(0x804),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a78): { /* mov esi, dword ptr [esp + 0x810] */ tick(s,UINT32_C(0x46a78),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x810) + s->r[4])),32)); }
case UINT32_C(0x46a7f): { /* mov byte ptr [esp + 0x800], 0 */ tick(s,UINT32_C(0x46a7f),8); wr(s,(sb(s,2)+(UINT32_C(0x800) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x46a87): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46a87),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46a89): { /* jmp 0x46a9b */ tick(s,UINT32_C(0x46a89),2); s->ip=UINT32_C(0x46a9b);return; }
case UINT32_C(0x46a8b): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x46a8b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x46a8e): { /* push eax */ tick(s,UINT32_C(0x46a8e),1); push(s,s->r[0],32); }
case UINT32_C(0x46a8f): { /* call 0x4b351 */ tick(s,UINT32_C(0x46a8f),5); uint32_t target=UINT32_C(0x4b351);push(s,UINT32_C(0x46a94),32);s->ip=target;return; }
case UINT32_C(0x46a94): { /* add esp, 4 */ tick(s,UINT32_C(0x46a94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a97): { /* mov byte ptr [esp + ebx], al */ tick(s,UINT32_C(0x46a97),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46a9a): { /* inc ebx */ tick(s,UINT32_C(0x46a9a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x46a9b): { /* lea eax, [esi + ebx] */ tick(s,UINT32_C(0x46a9b),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x46a9e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x46a9e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46aa1): { /* jne 0x46a8b */ tick(s,UINT32_C(0x46aa1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a8b);return;} }
case UINT32_C(0x46aa3): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x46aa3),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x46aa7): { /* cmp byte ptr [esp + ebx - 1], 0x43 */ tick(s,UINT32_C(0x46aa7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[4] + (s->r[3] * 1u))),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x46aac): { /* je 0x46ab6 */ tick(s,UINT32_C(0x46aac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ab6);return;} }
case UINT32_C(0x46aae): { /* mov byte ptr [esp + 0x800], 1 */ tick(s,UINT32_C(0x46aae),8); wr(s,(sb(s,2)+(UINT32_C(0x800) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x46ab6): { /* cmp byte ptr [esp + ebx], 0x2e */ tick(s,UINT32_C(0x46ab6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x46aba): { /* je 0x46ac3 */ tick(s,UINT32_C(0x46aba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ac3);return;} }
case UINT32_C(0x46abc): { /* test ebx, ebx */ tick(s,UINT32_C(0x46abc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46abe): { /* je 0x46ac3 */ tick(s,UINT32_C(0x46abe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ac3);return;} }
case UINT32_C(0x46ac0): { /* dec ebx */ tick(s,UINT32_C(0x46ac0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x46ac1): { /* jmp 0x46ab6 */ tick(s,UINT32_C(0x46ac1),2); s->ip=UINT32_C(0x46ab6);return; }
case UINT32_C(0x46ac3): { /* test ebx, ebx */ tick(s,UINT32_C(0x46ac3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46ac5): { /* je 0x46adb */ tick(s,UINT32_C(0x46ac5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46adb);return;} }
case UINT32_C(0x46ac7): { /* cmp byte ptr [esp + 0x800], 0 */ tick(s,UINT32_C(0x46ac7),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x800) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46acf): { /* je 0x46ad7 */ tick(s,UINT32_C(0x46acf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ad7);return;} }
case UINT32_C(0x46ad1): { /* mov byte ptr [esp + ebx], 0x5f */ tick(s,UINT32_C(0x46ad1),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x5f),8); }
case UINT32_C(0x46ad5): { /* jmp 0x46adb */ tick(s,UINT32_C(0x46ad5),2); s->ip=UINT32_C(0x46adb);return; }
case UINT32_C(0x46ad7): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x46ad7),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x46adb): { /* mov eax, esp */ tick(s,UINT32_C(0x46adb),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x46add): { /* push eax */ tick(s,UINT32_C(0x46add),1); push(s,s->r[0],32); }
case UINT32_C(0x46ade): { /* call 0x4b745 */ tick(s,UINT32_C(0x46ade),5); uint32_t target=UINT32_C(0x4b745);push(s,UINT32_C(0x46ae3),32);s->ip=target;return; }
case UINT32_C(0x46ae3): { /* add esp, 4 */ tick(s,UINT32_C(0x46ae3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46ae6): { /* add esp, 0x804 */ tick(s,UINT32_C(0x46ae6),6); uint32_t a=s->r[4],b=UINT32_C(0x804),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46aec): { /* pop esi */ tick(s,UINT32_C(0x46aec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46aed): { /* pop ebx */ tick(s,UINT32_C(0x46aed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46aee): { /* ret  */ tick(s,UINT32_C(0x46aee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46af0): { /* sub byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x46af0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x46af4): { /* jg 0x46b61 */ tick(s,UINT32_C(0x46af4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x46b61);return;} }
case UINT32_C(0x46af6): { /* add al, 0 */ tick(s,UINT32_C(0x46af6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46af8): { /* jns 0x46b65 */ tick(s,UINT32_C(0x46af8),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x46b65);return;} }
case UINT32_C(0x46afa): { /* add al, 0 */ tick(s,UINT32_C(0x46afa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46afc): { /* jl 0x46b69 */ tick(s,UINT32_C(0x46afc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x46b69);return;} }
case UINT32_C(0x46afe): { /* add al, 0 */ tick(s,UINT32_C(0x46afe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b00): { /* jo 0x46b6d */ tick(s,UINT32_C(0x46b00),2); if((s->flags&OF)){s->ip=UINT32_C(0x46b6d);return;} }
case UINT32_C(0x46b02): { /* add al, 0 */ tick(s,UINT32_C(0x46b02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b04): { /* push 0x6b */ tick(s,UINT32_C(0x46b04),2); push(s,UINT32_C(0x6b),32); }
case UINT32_C(0x46b06): { /* add al, 0 */ tick(s,UINT32_C(0x46b06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b08): { /* jbe 0x46b75 */ tick(s,UINT32_C(0x46b08),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x46b75);return;} }
case UINT32_C(0x46b0a): { /* add al, 0 */ tick(s,UINT32_C(0x46b0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b0c): { /* imul eax, dword ptr [si], 0 */ tick(s,UINT32_C(0x46b0c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b10): { /* popal  */ tick(s,UINT32_C(0x46b10),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x46b11): { /* imul eax, dword ptr [eax + eax], 0x64 */ tick(s,UINT32_C(0x46b11),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x64);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b15): { /* imul eax, dword ptr [eax + eax], 0x6d */ tick(s,UINT32_C(0x46b15),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x6d);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b19): { /* imul eax, dword ptr [eax + eax], 0x5b */ tick(s,UINT32_C(0x46b19),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x5b);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b1d): { /* imul eax, dword ptr [eax + eax], -0x7c */ tick(s,UINT32_C(0x46b1d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffff84);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b21): { /* imul eax, dword ptr [eax + eax], 0x4f */ tick(s,UINT32_C(0x46b21),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x4f);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b25): { /* imul eax, dword ptr [eax + eax], 0x58 */ tick(s,UINT32_C(0x46b25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x58);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b29): { /* imul eax, dword ptr [eax + eax], 0x55 */ tick(s,UINT32_C(0x46b29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x55);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b2d): { /* imul eax, dword ptr [eax + eax], 0x73 */ tick(s,UINT32_C(0x46b2d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x73);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b31): { /* imul eax, dword ptr [eax + eax], 0x52 */ tick(s,UINT32_C(0x46b31),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x52);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b35): { /* imul eax, dword ptr [eax + eax], 0x5e */ tick(s,UINT32_C(0x46b35),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0x5e);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b39): { /* imul eax, dword ptr [eax + eax], -0x7d */ tick(s,UINT32_C(0x46b39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffff83);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
s->ip=UINT32_C(0x46b3d);return;
case UINT32_C(0x46b3c): { /* cmp dword ptr [esp + 4], 0x12 */ tick(s,UINT32_C(0x46b3c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x46b41);return;
case UINT32_C(0x46b3d): { /* jl 0x46b63 */ tick(s,UINT32_C(0x46b3d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x46b63);return;} }
case UINT32_C(0x46b3f): { /* add al, 0x12 */ tick(s,UINT32_C(0x46b3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b41): { /* ja 0x46b84 */ tick(s,UINT32_C(0x46b41),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x46b84);return;} }
case UINT32_C(0x46b43): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46b43),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x46b47): { /* jmp dword ptr cs:[edx*4 + 0x46af0] */ tick(s,UINT32_C(0x46b47),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x46af0) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x46b4f): { /* mov al, 1 */ tick(s,UINT32_C(0x46b4f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b51): { /* ret  */ tick(s,UINT32_C(0x46b51),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b52): { /* mov al, 2 */ tick(s,UINT32_C(0x46b52),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b54): { /* ret  */ tick(s,UINT32_C(0x46b54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b55): { /* mov al, 3 */ tick(s,UINT32_C(0x46b55),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b57): { /* ret  */ tick(s,UINT32_C(0x46b57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b58): { /* mov al, 4 */ tick(s,UINT32_C(0x46b58),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b5a): { /* ret  */ tick(s,UINT32_C(0x46b5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b5b): { /* mov al, 5 */ tick(s,UINT32_C(0x46b5b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b5d): { /* ret  */ tick(s,UINT32_C(0x46b5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b5e): { /* mov al, 6 */ tick(s,UINT32_C(0x46b5e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b60): { /* ret  */ tick(s,UINT32_C(0x46b60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b61): { /* mov al, 7 */ tick(s,UINT32_C(0x46b61),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b63): { /* ret  */ tick(s,UINT32_C(0x46b63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b64): { /* mov al, 8 */ tick(s,UINT32_C(0x46b64),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x46b66);return;
case UINT32_C(0x46b65): { /* or bl, al */ tick(s,UINT32_C(0x46b65),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x46b67);return;
case UINT32_C(0x46b66): { /* ret  */ tick(s,UINT32_C(0x46b66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b67): { /* mov al, 9 */ tick(s,UINT32_C(0x46b67),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b69): { /* ret  */ tick(s,UINT32_C(0x46b69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b6a): { /* mov al, 0xa */ tick(s,UINT32_C(0x46b6a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b6c): { /* ret  */ tick(s,UINT32_C(0x46b6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b6d): { /* mov al, 0xb */ tick(s,UINT32_C(0x46b6d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b6f): { /* ret  */ tick(s,UINT32_C(0x46b6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b70): { /* mov al, 0xc */ tick(s,UINT32_C(0x46b70),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b72): { /* ret  */ tick(s,UINT32_C(0x46b72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b73): { /* mov al, 0xd */ tick(s,UINT32_C(0x46b73),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b75): { /* ret  */ tick(s,UINT32_C(0x46b75),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b76): { /* mov al, 0xe */ tick(s,UINT32_C(0x46b76),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b78): { /* ret  */ tick(s,UINT32_C(0x46b78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b79): { /* mov al, 0xf */ tick(s,UINT32_C(0x46b79),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b7b): { /* ret  */ tick(s,UINT32_C(0x46b7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b7c): { /* mov al, 0x10 */ tick(s,UINT32_C(0x46b7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x10)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b7e): { /* ret  */ tick(s,UINT32_C(0x46b7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b7f): { /* mov al, 0x11 */ tick(s,UINT32_C(0x46b7f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x11)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b81): { /* ret  */ tick(s,UINT32_C(0x46b81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b82): { /* mov al, 0x12 */ tick(s,UINT32_C(0x46b82),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x12)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b84): { /* ret  */ tick(s,UINT32_C(0x46b84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b88): { /* out 0x6b, al */ tick(s,UINT32_C(0x46b88),2); fail(s,"unsupported out"); }
case UINT32_C(0x46b8a): { /* add al, 0 */ tick(s,UINT32_C(0x46b8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b8c): { /* out 0x6b, al */ tick(s,UINT32_C(0x46b8c),2); fail(s,"unsupported out"); }
case UINT32_C(0x46b8e): { /* add al, 0 */ tick(s,UINT32_C(0x46b8e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b90): { /* fisubr dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46b90),3); fail(s,"unsupported fisubr"); }
case UINT32_C(0x46b93): { /* add ch, bl */ tick(s,UINT32_C(0x46b93),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46b95): { /* imul eax, dword ptr [eax + eax], -0x20 */ tick(s,UINT32_C(0x46b95),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffffe0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b99): { /* imul eax, dword ptr [eax + eax], -0x1d */ tick(s,UINT32_C(0x46b99),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffffe3);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x46b9d): { /* imul eax, dword ptr [eax + eax], -0x75 */ tick(s,UINT32_C(0x46b9d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffff8b);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
s->ip=UINT32_C(0x46ba1);return;
case UINT32_C(0x46ba0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x46ba0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
s->ip=UINT32_C(0x46ba4);return;
case UINT32_C(0x46ba1): { /* inc esp */ tick(s,UINT32_C(0x46ba1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x46ba2): { /* and al, 4 */ tick(s,UINT32_C(0x46ba2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ba4): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x46ba4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46ba7): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x46ba7),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x46bab): { /* jb 0x46bb8 */ tick(s,UINT32_C(0x46bab),2); if((s->flags&CF)){s->ip=UINT32_C(0x46bb8);return;} }
case UINT32_C(0x46bad): { /* jbe 0x46bc3 */ tick(s,UINT32_C(0x46bad),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x46bc3);return;} }
case UINT32_C(0x46baf): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x46baf),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x46bb3): { /* je 0x46bc3 */ tick(s,UINT32_C(0x46bb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46bc3);return;} }
case UINT32_C(0x46bb5): { /* xor al, al */ tick(s,UINT32_C(0x46bb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bb7): { /* ret  */ tick(s,UINT32_C(0x46bb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46bb8): { /* cmp dx, 0xd */ tick(s,UINT32_C(0x46bb8),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x46bbc): { /* jne 0x46bc8 */ tick(s,UINT32_C(0x46bbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46bc8);return;} }
case UINT32_C(0x46bbe): { /* mov al, byte ptr [eax + 0x16] */ tick(s,UINT32_C(0x46bbe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bc1): { /* jmp 0x46bcb */ tick(s,UINT32_C(0x46bc1),2); s->ip=UINT32_C(0x46bcb);return; }
case UINT32_C(0x46bc3): { /* mov al, byte ptr [eax + 0x18] */ tick(s,UINT32_C(0x46bc3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bc6): { /* jmp 0x46bcb */ tick(s,UINT32_C(0x46bc6),2); s->ip=UINT32_C(0x46bcb);return; }
case UINT32_C(0x46bc8): { /* xor al, al */ tick(s,UINT32_C(0x46bc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bca): { /* ret  */ tick(s,UINT32_C(0x46bca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46bcb): { /* cmp al, 5 */ tick(s,UINT32_C(0x46bcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x46bcd): { /* ja 0x46be6 */ tick(s,UINT32_C(0x46bcd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x46be6);return;} }
case UINT32_C(0x46bcf): { /* movzx eax, al */ tick(s,UINT32_C(0x46bcf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46bd2): { /* jmp dword ptr cs:[eax*4 + 0x46b88] */ tick(s,UINT32_C(0x46bd2),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x46b88) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x46bda): { /* mov al, 3 */ tick(s,UINT32_C(0x46bda),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bdc): { /* ret  */ tick(s,UINT32_C(0x46bdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46bdd): { /* mov al, 4 */ tick(s,UINT32_C(0x46bdd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bdf): { /* ret  */ tick(s,UINT32_C(0x46bdf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46be0): { /* mov al, 5 */ tick(s,UINT32_C(0x46be0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46be2): { /* ret  */ tick(s,UINT32_C(0x46be2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46be3): { /* mov al, 6 */ tick(s,UINT32_C(0x46be3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46be5): { /* ret  */ tick(s,UINT32_C(0x46be5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46be6): { /* mov al, 1 */ tick(s,UINT32_C(0x46be6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46be8): { /* ret  */ tick(s,UINT32_C(0x46be8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46bec): { /* push ebx */ tick(s,UINT32_C(0x46bec),1); push(s,s->r[3],32); }
case UINT32_C(0x46bed): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46bed),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x46bf1): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x46bf1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x46bf5): { /* mov word ptr [edx], 0 */ tick(s,UINT32_C(0x46bf5),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x46bfa): { /* mov eax, ebx */ tick(s,UINT32_C(0x46bfa),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x46bfc): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x46bfc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c00): { /* jne 0x46c07 */ tick(s,UINT32_C(0x46c00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c07);return;} }
case UINT32_C(0x46c02): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x46c02),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x46c05): { /* jmp 0x46c1b */ tick(s,UINT32_C(0x46c05),2); s->ip=UINT32_C(0x46c1b);return; }
case UINT32_C(0x46c07): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x46c07),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c0b): { /* jne 0x46c12 */ tick(s,UINT32_C(0x46c0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c12);return;} }
case UINT32_C(0x46c0d): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x46c0d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x46c10): { /* jmp 0x46c1b */ tick(s,UINT32_C(0x46c10),2); s->ip=UINT32_C(0x46c1b);return; }
case UINT32_C(0x46c12): { /* cmp word ptr [ebx], 0x11 */ tick(s,UINT32_C(0x46c12),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c16): { /* jne 0x46c1b */ tick(s,UINT32_C(0x46c16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c1b);return;} }
case UINT32_C(0x46c18): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x46c18),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x46c1b): { /* cmp word ptr [eax], 0xb */ tick(s,UINT32_C(0x46c1b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c1f): { /* je 0x46c31 */ tick(s,UINT32_C(0x46c1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c31);return;} }
case UINT32_C(0x46c21): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x46c21),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c25): { /* je 0x46c31 */ tick(s,UINT32_C(0x46c25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c31);return;} }
case UINT32_C(0x46c27): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x46c27),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c2b): { /* jne 0x46aed */ tick(s,UINT32_C(0x46c2b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46aed);return;} }
case UINT32_C(0x46c31): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x46c31),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c35): { /* jne 0x46c41 */ tick(s,UINT32_C(0x46c35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c41);return;} }
case UINT32_C(0x46c37): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x46c37),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x46c3a): { /* mov word ptr [edx], 5 */ tick(s,UINT32_C(0x46c3a),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x5),16); }
case UINT32_C(0x46c3f): { /* jmp 0x46c1b */ tick(s,UINT32_C(0x46c3f),2); s->ip=UINT32_C(0x46c1b);return; }
case UINT32_C(0x46c41): { /* cmp word ptr [eax], 0xb */ tick(s,UINT32_C(0x46c41),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c45): { /* jne 0x46c4c */ tick(s,UINT32_C(0x46c45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c4c);return;} }
case UINT32_C(0x46c47): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46c47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x46c4a): { /* jmp 0x46c1b */ tick(s,UINT32_C(0x46c4a),2); s->ip=UINT32_C(0x46c1b);return; }
case UINT32_C(0x46c4c): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x46c4c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x46c4f): { /* mov word ptr [edx], 4 */ tick(s,UINT32_C(0x46c4f),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x4),16); }
case UINT32_C(0x46c54): { /* jmp 0x46c1b */ tick(s,UINT32_C(0x46c54),2); s->ip=UINT32_C(0x46c1b);return; }
case UINT32_C(0x46c58): { /* push ebx */ tick(s,UINT32_C(0x46c58),1); push(s,s->r[3],32); }
case UINT32_C(0x46c59): { /* push esi */ tick(s,UINT32_C(0x46c59),1); push(s,s->r[6],32); }
case UINT32_C(0x46c5a): { /* push edi */ tick(s,UINT32_C(0x46c5a),1); push(s,s->r[7],32); }
case UINT32_C(0x46c5b): { /* push ebp */ tick(s,UINT32_C(0x46c5b),1); push(s,s->r[5],32); }
case UINT32_C(0x46c5c): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x46c5c),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x46c60): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46c60),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x46c64): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x46c64),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x46c68): { /* test esi, esi */ tick(s,UINT32_C(0x46c68),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46c6a): { /* je 0x46c7a */ tick(s,UINT32_C(0x46c6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c7a);return;} }
case UINT32_C(0x46c6c): { /* push esi */ tick(s,UINT32_C(0x46c6c),1); push(s,s->r[6],32); }
case UINT32_C(0x46c6d): { /* call 0x49de3 */ tick(s,UINT32_C(0x46c6d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46c72),32);s->ip=target;return; }
case UINT32_C(0x46c72): { /* add esp, 4 */ tick(s,UINT32_C(0x46c72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46c75): { /* lea ebp, [eax + 1] */ tick(s,UINT32_C(0x46c75),3); s->r[5]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x46c78): { /* jmp 0x46c7c */ tick(s,UINT32_C(0x46c78),2); s->ip=UINT32_C(0x46c7c);return; }
case UINT32_C(0x46c7a): { /* xor ebp, ebp */ tick(s,UINT32_C(0x46c7a),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x46c7c): { /* test ebx, ebx */ tick(s,UINT32_C(0x46c7c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46c7e): { /* je 0x46c8b */ tick(s,UINT32_C(0x46c7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c8b);return;} }
case UINT32_C(0x46c80): { /* push ebx */ tick(s,UINT32_C(0x46c80),1); push(s,s->r[3],32); }
case UINT32_C(0x46c81): { /* call 0x49de3 */ tick(s,UINT32_C(0x46c81),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46c86),32);s->ip=target;return; }
case UINT32_C(0x46c86): { /* add esp, 4 */ tick(s,UINT32_C(0x46c86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46c89): { /* jmp 0x46c8d */ tick(s,UINT32_C(0x46c89),2); s->ip=UINT32_C(0x46c8d);return; }
case UINT32_C(0x46c8b): { /* xor eax, eax */ tick(s,UINT32_C(0x46c8b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46c8d): { /* add ebp, eax */ tick(s,UINT32_C(0x46c8d),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x46c8f): { /* test edi, edi */ tick(s,UINT32_C(0x46c8f),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x46c91): { /* je 0x46c9f */ tick(s,UINT32_C(0x46c91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c9f);return;} }
case UINT32_C(0x46c93): { /* push edi */ tick(s,UINT32_C(0x46c93),1); push(s,s->r[7],32); }
case UINT32_C(0x46c94): { /* call 0x49de3 */ tick(s,UINT32_C(0x46c94),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46c99),32);s->ip=target;return; }
case UINT32_C(0x46c99): { /* add esp, 4 */ tick(s,UINT32_C(0x46c99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46c9c): { /* inc eax */ tick(s,UINT32_C(0x46c9c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46c9d): { /* jmp 0x46ca1 */ tick(s,UINT32_C(0x46c9d),2); s->ip=UINT32_C(0x46ca1);return; }
case UINT32_C(0x46c9f): { /* xor eax, eax */ tick(s,UINT32_C(0x46c9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ca1): { /* add eax, ebp */ tick(s,UINT32_C(0x46ca1),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ca3): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46ca3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ca8): { /* setne dl */ tick(s,UINT32_C(0x46ca8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46cab): { /* movzx ebp, dl */ tick(s,UINT32_C(0x46cab),3); s->r[5]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46cae): { /* add eax, ebp */ tick(s,UINT32_C(0x46cae),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46cb0): { /* inc eax */ tick(s,UINT32_C(0x46cb0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46cb1): { /* push eax */ tick(s,UINT32_C(0x46cb1),1); push(s,s->r[0],32); }
case UINT32_C(0x46cb2): { /* call 0x20050 */ tick(s,UINT32_C(0x46cb2),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x46cb7),32);s->ip=target;return; }
case UINT32_C(0x46cb7): { /* add esp, 4 */ tick(s,UINT32_C(0x46cb7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46cba): { /* mov ebp, eax */ tick(s,UINT32_C(0x46cba),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x46cbc): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46cbc),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46cc1): { /* je 0x46cf8 */ tick(s,UINT32_C(0x46cc1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cf8);return;} }
case UINT32_C(0x46cc3): { /* test edi, edi */ tick(s,UINT32_C(0x46cc3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x46cc5): { /* je 0x46cda */ tick(s,UINT32_C(0x46cc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cda);return;} }
case UINT32_C(0x46cc7): { /* push edi */ tick(s,UINT32_C(0x46cc7),1); push(s,s->r[7],32); }
case UINT32_C(0x46cc8): { /* push esi */ tick(s,UINT32_C(0x46cc8),1); push(s,s->r[6],32); }
case UINT32_C(0x46cc9): { /* push ebx */ tick(s,UINT32_C(0x46cc9),1); push(s,s->r[3],32); }
case UINT32_C(0x46cca): { /* push 0x65ae8 */ tick(s,UINT32_C(0x46cca),5); push(s,UINT32_C(0x65ae8),32); }
case UINT32_C(0x46ccf): { /* push eax */ tick(s,UINT32_C(0x46ccf),1); push(s,s->r[0],32); }
case UINT32_C(0x46cd0): { /* call 0x4a279 */ tick(s,UINT32_C(0x46cd0),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46cd5),32);s->ip=target;return; }
case UINT32_C(0x46cd5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x46cd5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46cd8): { /* jmp 0x46d3e */ tick(s,UINT32_C(0x46cd8),2); s->ip=UINT32_C(0x46d3e);return; }
case UINT32_C(0x46cda): { /* test esi, esi */ tick(s,UINT32_C(0x46cda),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46cdc): { /* je 0x46cf0 */ tick(s,UINT32_C(0x46cdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cf0);return;} }
case UINT32_C(0x46cde): { /* push esi */ tick(s,UINT32_C(0x46cde),1); push(s,s->r[6],32); }
case UINT32_C(0x46cdf): { /* push ebx */ tick(s,UINT32_C(0x46cdf),1); push(s,s->r[3],32); }
case UINT32_C(0x46ce0): { /* push 0x65af4 */ tick(s,UINT32_C(0x46ce0),5); push(s,UINT32_C(0x65af4),32); }
case UINT32_C(0x46ce5): { /* push eax */ tick(s,UINT32_C(0x46ce5),1); push(s,s->r[0],32); }
case UINT32_C(0x46ce6): { /* call 0x4a279 */ tick(s,UINT32_C(0x46ce6),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46ceb),32);s->ip=target;return; }
case UINT32_C(0x46ceb): { /* add esp, 0x10 */ tick(s,UINT32_C(0x46ceb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46cee): { /* jmp 0x46d3e */ tick(s,UINT32_C(0x46cee),2); s->ip=UINT32_C(0x46d3e);return; }
case UINT32_C(0x46cf0): { /* push ebx */ tick(s,UINT32_C(0x46cf0),1); push(s,s->r[3],32); }
case UINT32_C(0x46cf1): { /* push 0x65afc */ tick(s,UINT32_C(0x46cf1),5); push(s,UINT32_C(0x65afc),32); }
case UINT32_C(0x46cf6): { /* jmp 0x46d35 */ tick(s,UINT32_C(0x46cf6),2); s->ip=UINT32_C(0x46d35);return; }
case UINT32_C(0x46cf8): { /* test edi, edi */ tick(s,UINT32_C(0x46cf8),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x46cfa): { /* je 0x46d14 */ tick(s,UINT32_C(0x46cfa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d14);return;} }
case UINT32_C(0x46cfc): { /* push edi */ tick(s,UINT32_C(0x46cfc),1); push(s,s->r[7],32); }
case UINT32_C(0x46cfd): { /* push esi */ tick(s,UINT32_C(0x46cfd),1); push(s,s->r[6],32); }
case UINT32_C(0x46cfe): { /* push ebx */ tick(s,UINT32_C(0x46cfe),1); push(s,s->r[3],32); }
case UINT32_C(0x46cff): { /* push 0x65b04 */ tick(s,UINT32_C(0x46cff),5); push(s,UINT32_C(0x65b04),32); }
case UINT32_C(0x46d04): { /* push eax */ tick(s,UINT32_C(0x46d04),1); push(s,s->r[0],32); }
case UINT32_C(0x46d05): { /* call 0x4a279 */ tick(s,UINT32_C(0x46d05),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46d0a),32);s->ip=target;return; }
case UINT32_C(0x46d0a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x46d0a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d0d): { /* mov eax, ebp */ tick(s,UINT32_C(0x46d0d),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x46d0f): { /* pop ebp */ tick(s,UINT32_C(0x46d0f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d10): { /* pop edi */ tick(s,UINT32_C(0x46d10),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46d11): { /* pop esi */ tick(s,UINT32_C(0x46d11),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46d12): { /* pop ebx */ tick(s,UINT32_C(0x46d12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d13): { /* ret  */ tick(s,UINT32_C(0x46d13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d14): { /* test esi, esi */ tick(s,UINT32_C(0x46d14),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46d16): { /* je 0x46d2f */ tick(s,UINT32_C(0x46d16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d2f);return;} }
case UINT32_C(0x46d18): { /* push esi */ tick(s,UINT32_C(0x46d18),1); push(s,s->r[6],32); }
case UINT32_C(0x46d19): { /* push ebx */ tick(s,UINT32_C(0x46d19),1); push(s,s->r[3],32); }
case UINT32_C(0x46d1a): { /* push 0x65b10 */ tick(s,UINT32_C(0x46d1a),5); push(s,UINT32_C(0x65b10),32); }
case UINT32_C(0x46d1f): { /* push eax */ tick(s,UINT32_C(0x46d1f),1); push(s,s->r[0],32); }
case UINT32_C(0x46d20): { /* call 0x4a279 */ tick(s,UINT32_C(0x46d20),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46d25),32);s->ip=target;return; }
case UINT32_C(0x46d25): { /* add esp, 0x10 */ tick(s,UINT32_C(0x46d25),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d28): { /* mov eax, ebp */ tick(s,UINT32_C(0x46d28),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x46d2a): { /* pop ebp */ tick(s,UINT32_C(0x46d2a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d2b): { /* pop edi */ tick(s,UINT32_C(0x46d2b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46d2c): { /* pop esi */ tick(s,UINT32_C(0x46d2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46d2d): { /* pop ebx */ tick(s,UINT32_C(0x46d2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d2e): { /* ret  */ tick(s,UINT32_C(0x46d2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d2f): { /* push ebx */ tick(s,UINT32_C(0x46d2f),1); push(s,s->r[3],32); }
case UINT32_C(0x46d30): { /* push 0x65b18 */ tick(s,UINT32_C(0x46d30),5); push(s,UINT32_C(0x65b18),32); }
case UINT32_C(0x46d35): { /* push eax */ tick(s,UINT32_C(0x46d35),1); push(s,s->r[0],32); }
case UINT32_C(0x46d36): { /* call 0x4a279 */ tick(s,UINT32_C(0x46d36),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46d3b),32);s->ip=target;return; }
case UINT32_C(0x46d3b): { /* add esp, 0xc */ tick(s,UINT32_C(0x46d3b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d3e): { /* mov eax, ebp */ tick(s,UINT32_C(0x46d3e),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x46d40): { /* pop ebp */ tick(s,UINT32_C(0x46d40),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d41): { /* pop edi */ tick(s,UINT32_C(0x46d41),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46d42): { /* pop esi */ tick(s,UINT32_C(0x46d42),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46d43): { /* pop ebx */ tick(s,UINT32_C(0x46d43),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d44): { /* ret  */ tick(s,UINT32_C(0x46d44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d48): { /* push ebx */ tick(s,UINT32_C(0x46d48),1); push(s,s->r[3],32); }
case UINT32_C(0x46d49): { /* push esi */ tick(s,UINT32_C(0x46d49),1); push(s,s->r[6],32); }
case UINT32_C(0x46d4a): { /* push edi */ tick(s,UINT32_C(0x46d4a),1); push(s,s->r[7],32); }
case UINT32_C(0x46d4b): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x46d4b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x46d4f): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x46d4f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x46d53): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x46d53),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d58): { /* je 0x46d85 */ tick(s,UINT32_C(0x46d58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d85);return;} }
case UINT32_C(0x46d5a): { /* test ebx, ebx */ tick(s,UINT32_C(0x46d5a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46d5c): { /* je 0x46d6b */ tick(s,UINT32_C(0x46d5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d6b);return;} }
case UINT32_C(0x46d5e): { /* push ebx */ tick(s,UINT32_C(0x46d5e),1); push(s,s->r[3],32); }
case UINT32_C(0x46d5f): { /* call 0x49de3 */ tick(s,UINT32_C(0x46d5f),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46d64),32);s->ip=target;return; }
case UINT32_C(0x46d64): { /* add esp, 4 */ tick(s,UINT32_C(0x46d64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d67): { /* mov edi, eax */ tick(s,UINT32_C(0x46d67),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x46d69): { /* jmp 0x46d6d */ tick(s,UINT32_C(0x46d69),2); s->ip=UINT32_C(0x46d6d);return; }
case UINT32_C(0x46d6b): { /* xor edi, edi */ tick(s,UINT32_C(0x46d6b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x46d6d): { /* test esi, esi */ tick(s,UINT32_C(0x46d6d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46d6f): { /* je 0x46d7c */ tick(s,UINT32_C(0x46d6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d7c);return;} }
case UINT32_C(0x46d71): { /* push esi */ tick(s,UINT32_C(0x46d71),1); push(s,s->r[6],32); }
case UINT32_C(0x46d72): { /* call 0x49de3 */ tick(s,UINT32_C(0x46d72),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46d77),32);s->ip=target;return; }
case UINT32_C(0x46d77): { /* add esp, 4 */ tick(s,UINT32_C(0x46d77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d7a): { /* jmp 0x46d7e */ tick(s,UINT32_C(0x46d7a),2); s->ip=UINT32_C(0x46d7e);return; }
case UINT32_C(0x46d7c): { /* xor eax, eax */ tick(s,UINT32_C(0x46d7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46d7e): { /* add eax, edi */ tick(s,UINT32_C(0x46d7e),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46d80): { /* add eax, 0xb */ tick(s,UINT32_C(0x46d80),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46d83): { /* jmp 0x46dae */ tick(s,UINT32_C(0x46d83),2); s->ip=UINT32_C(0x46dae);return; }
case UINT32_C(0x46d85): { /* test ebx, ebx */ tick(s,UINT32_C(0x46d85),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46d87): { /* je 0x46d96 */ tick(s,UINT32_C(0x46d87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d96);return;} }
case UINT32_C(0x46d89): { /* push ebx */ tick(s,UINT32_C(0x46d89),1); push(s,s->r[3],32); }
case UINT32_C(0x46d8a): { /* call 0x49de3 */ tick(s,UINT32_C(0x46d8a),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46d8f),32);s->ip=target;return; }
case UINT32_C(0x46d8f): { /* add esp, 4 */ tick(s,UINT32_C(0x46d8f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46d92): { /* mov edi, eax */ tick(s,UINT32_C(0x46d92),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x46d94): { /* jmp 0x46d98 */ tick(s,UINT32_C(0x46d94),2); s->ip=UINT32_C(0x46d98);return; }
case UINT32_C(0x46d96): { /* xor edi, edi */ tick(s,UINT32_C(0x46d96),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x46d98): { /* test esi, esi */ tick(s,UINT32_C(0x46d98),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46d9a): { /* je 0x46da7 */ tick(s,UINT32_C(0x46d9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46da7);return;} }
case UINT32_C(0x46d9c): { /* push esi */ tick(s,UINT32_C(0x46d9c),1); push(s,s->r[6],32); }
case UINT32_C(0x46d9d): { /* call 0x49de3 */ tick(s,UINT32_C(0x46d9d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46da2),32);s->ip=target;return; }
case UINT32_C(0x46da2): { /* add esp, 4 */ tick(s,UINT32_C(0x46da2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46da5): { /* jmp 0x46da9 */ tick(s,UINT32_C(0x46da5),2); s->ip=UINT32_C(0x46da9);return; }
case UINT32_C(0x46da7): { /* xor eax, eax */ tick(s,UINT32_C(0x46da7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46da9): { /* add eax, edi */ tick(s,UINT32_C(0x46da9),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46dab): { /* add eax, 2 */ tick(s,UINT32_C(0x46dab),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46dae): { /* cmp dword ptr [esp + 0x20], 4 */ tick(s,UINT32_C(0x46dae),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46db3): { /* jne 0x46db8 */ tick(s,UINT32_C(0x46db3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46db8);return;} }
case UINT32_C(0x46db5): { /* add eax, 2 */ tick(s,UINT32_C(0x46db5),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46db8): { /* cmp dword ptr [esp + 0x20], 5 */ tick(s,UINT32_C(0x46db8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x46dbd): { /* jne 0x46dc0 */ tick(s,UINT32_C(0x46dbd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46dc0);return;} }
case UINT32_C(0x46dbf): { /* inc eax */ tick(s,UINT32_C(0x46dbf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46dc0): { /* push eax */ tick(s,UINT32_C(0x46dc0),1); push(s,s->r[0],32); }
case UINT32_C(0x46dc1): { /* call 0x20050 */ tick(s,UINT32_C(0x46dc1),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x46dc6),32);s->ip=target;return; }
case UINT32_C(0x46dc6): { /* add esp, 4 */ tick(s,UINT32_C(0x46dc6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46dc9): { /* mov edi, eax */ tick(s,UINT32_C(0x46dc9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x46dcb): { /* cmp dword ptr [esp + 0x20], 5 */ tick(s,UINT32_C(0x46dcb),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x46dd0): { /* jne 0x46df8 */ tick(s,UINT32_C(0x46dd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46df8);return;} }
case UINT32_C(0x46dd2): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x46dd2),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46dd7): { /* je 0x46def */ tick(s,UINT32_C(0x46dd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46def);return;} }
case UINT32_C(0x46dd9): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46dd9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x46ddd): { /* push esi */ tick(s,UINT32_C(0x46ddd),1); push(s,s->r[6],32); }
case UINT32_C(0x46dde): { /* push ebx */ tick(s,UINT32_C(0x46dde),1); push(s,s->r[3],32); }
case UINT32_C(0x46ddf): { /* push 0x65b1c */ tick(s,UINT32_C(0x46ddf),5); push(s,UINT32_C(0x65b1c),32); }
case UINT32_C(0x46de4): { /* push eax */ tick(s,UINT32_C(0x46de4),1); push(s,s->r[0],32); }
case UINT32_C(0x46de5): { /* call 0x4a279 */ tick(s,UINT32_C(0x46de5),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46dea),32);s->ip=target;return; }
case UINT32_C(0x46dea): { /* add esp, 0x14 */ tick(s,UINT32_C(0x46dea),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46ded): { /* jmp 0x46e5a */ tick(s,UINT32_C(0x46ded),2); s->ip=UINT32_C(0x46e5a);return; }
case UINT32_C(0x46def): { /* push esi */ tick(s,UINT32_C(0x46def),1); push(s,s->r[6],32); }
case UINT32_C(0x46df0): { /* push ebx */ tick(s,UINT32_C(0x46df0),1); push(s,s->r[3],32); }
case UINT32_C(0x46df1): { /* push 0x65b28 */ tick(s,UINT32_C(0x46df1),5); push(s,UINT32_C(0x65b28),32); }
case UINT32_C(0x46df6): { /* jmp 0x46e51 */ tick(s,UINT32_C(0x46df6),2); s->ip=UINT32_C(0x46e51);return; }
case UINT32_C(0x46df8): { /* cmp dword ptr [esp + 0x20], 4 */ tick(s,UINT32_C(0x46df8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46dfd): { /* jne 0x46e29 */ tick(s,UINT32_C(0x46dfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46e29);return;} }
case UINT32_C(0x46dff): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x46dff),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46e04): { /* je 0x46e20 */ tick(s,UINT32_C(0x46e04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e20);return;} }
case UINT32_C(0x46e06): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46e06),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x46e0a): { /* push esi */ tick(s,UINT32_C(0x46e0a),1); push(s,s->r[6],32); }
case UINT32_C(0x46e0b): { /* push ebx */ tick(s,UINT32_C(0x46e0b),1); push(s,s->r[3],32); }
case UINT32_C(0x46e0c): { /* push 0x65b30 */ tick(s,UINT32_C(0x46e0c),5); push(s,UINT32_C(0x65b30),32); }
case UINT32_C(0x46e11): { /* push eax */ tick(s,UINT32_C(0x46e11),1); push(s,s->r[0],32); }
case UINT32_C(0x46e12): { /* call 0x4a279 */ tick(s,UINT32_C(0x46e12),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46e17),32);s->ip=target;return; }
case UINT32_C(0x46e17): { /* add esp, 0x14 */ tick(s,UINT32_C(0x46e17),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e1a): { /* mov eax, edi */ tick(s,UINT32_C(0x46e1a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46e1c): { /* pop edi */ tick(s,UINT32_C(0x46e1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46e1d): { /* pop esi */ tick(s,UINT32_C(0x46e1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46e1e): { /* pop ebx */ tick(s,UINT32_C(0x46e1e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46e1f): { /* ret  */ tick(s,UINT32_C(0x46e1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46e20): { /* push esi */ tick(s,UINT32_C(0x46e20),1); push(s,s->r[6],32); }
case UINT32_C(0x46e21): { /* push ebx */ tick(s,UINT32_C(0x46e21),1); push(s,s->r[3],32); }
case UINT32_C(0x46e22): { /* push 0x65b40 */ tick(s,UINT32_C(0x46e22),5); push(s,UINT32_C(0x65b40),32); }
case UINT32_C(0x46e27): { /* jmp 0x46e51 */ tick(s,UINT32_C(0x46e27),2); s->ip=UINT32_C(0x46e51);return; }
case UINT32_C(0x46e29): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x46e29),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46e2e): { /* je 0x46e4a */ tick(s,UINT32_C(0x46e2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e4a);return;} }
case UINT32_C(0x46e30): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46e30),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x46e34): { /* push esi */ tick(s,UINT32_C(0x46e34),1); push(s,s->r[6],32); }
case UINT32_C(0x46e35): { /* push ebx */ tick(s,UINT32_C(0x46e35),1); push(s,s->r[3],32); }
case UINT32_C(0x46e36): { /* push 0x65b4c */ tick(s,UINT32_C(0x46e36),5); push(s,UINT32_C(0x65b4c),32); }
case UINT32_C(0x46e3b): { /* push eax */ tick(s,UINT32_C(0x46e3b),1); push(s,s->r[0],32); }
case UINT32_C(0x46e3c): { /* call 0x4a279 */ tick(s,UINT32_C(0x46e3c),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46e41),32);s->ip=target;return; }
case UINT32_C(0x46e41): { /* add esp, 0x14 */ tick(s,UINT32_C(0x46e41),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e44): { /* mov eax, edi */ tick(s,UINT32_C(0x46e44),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46e46): { /* pop edi */ tick(s,UINT32_C(0x46e46),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46e47): { /* pop esi */ tick(s,UINT32_C(0x46e47),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46e48): { /* pop ebx */ tick(s,UINT32_C(0x46e48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46e49): { /* ret  */ tick(s,UINT32_C(0x46e49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46e4a): { /* push esi */ tick(s,UINT32_C(0x46e4a),1); push(s,s->r[6],32); }
case UINT32_C(0x46e4b): { /* push ebx */ tick(s,UINT32_C(0x46e4b),1); push(s,s->r[3],32); }
case UINT32_C(0x46e4c): { /* push 0x65b58 */ tick(s,UINT32_C(0x46e4c),5); push(s,UINT32_C(0x65b58),32); }
case UINT32_C(0x46e51): { /* push eax */ tick(s,UINT32_C(0x46e51),1); push(s,s->r[0],32); }
case UINT32_C(0x46e52): { /* call 0x4a279 */ tick(s,UINT32_C(0x46e52),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46e57),32);s->ip=target;return; }
case UINT32_C(0x46e57): { /* add esp, 0x10 */ tick(s,UINT32_C(0x46e57),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e5a): { /* mov eax, edi */ tick(s,UINT32_C(0x46e5a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46e5c): { /* pop edi */ tick(s,UINT32_C(0x46e5c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46e5d): { /* pop esi */ tick(s,UINT32_C(0x46e5d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46e5e): { /* pop ebx */ tick(s,UINT32_C(0x46e5e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46e5f): { /* ret  */ tick(s,UINT32_C(0x46e5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46e60): { /* push ebx */ tick(s,UINT32_C(0x46e60),1); push(s,s->r[3],32); }
case UINT32_C(0x46e61): { /* push esi */ tick(s,UINT32_C(0x46e61),1); push(s,s->r[6],32); }
case UINT32_C(0x46e62): { /* push edi */ tick(s,UINT32_C(0x46e62),1); push(s,s->r[7],32); }
case UINT32_C(0x46e63): { /* push ebp */ tick(s,UINT32_C(0x46e63),1); push(s,s->r[5],32); }
case UINT32_C(0x46e64): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x46e64),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x46e68): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x46e68),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x46e6c): { /* mov ebp, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x46e6c),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x46e70): { /* test ebx, ebx */ tick(s,UINT32_C(0x46e70),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x46e72): { /* je 0x46e82 */ tick(s,UINT32_C(0x46e72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e82);return;} }
case UINT32_C(0x46e74): { /* push ebx */ tick(s,UINT32_C(0x46e74),1); push(s,s->r[3],32); }
case UINT32_C(0x46e75): { /* call 0x49de3 */ tick(s,UINT32_C(0x46e75),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46e7a),32);s->ip=target;return; }
case UINT32_C(0x46e7a): { /* add esp, 4 */ tick(s,UINT32_C(0x46e7a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e7d): { /* lea edi, [eax + 1] */ tick(s,UINT32_C(0x46e7d),3); s->r[7]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x46e80): { /* jmp 0x46e84 */ tick(s,UINT32_C(0x46e80),2); s->ip=UINT32_C(0x46e84);return; }
case UINT32_C(0x46e82): { /* xor edi, edi */ tick(s,UINT32_C(0x46e82),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x46e84): { /* test esi, esi */ tick(s,UINT32_C(0x46e84),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46e86): { /* je 0x46e93 */ tick(s,UINT32_C(0x46e86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e93);return;} }
case UINT32_C(0x46e88): { /* push esi */ tick(s,UINT32_C(0x46e88),1); push(s,s->r[6],32); }
case UINT32_C(0x46e89): { /* call 0x49de3 */ tick(s,UINT32_C(0x46e89),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46e8e),32);s->ip=target;return; }
case UINT32_C(0x46e8e): { /* add esp, 4 */ tick(s,UINT32_C(0x46e8e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e91): { /* jmp 0x46e95 */ tick(s,UINT32_C(0x46e91),2); s->ip=UINT32_C(0x46e95);return; }
case UINT32_C(0x46e93): { /* xor eax, eax */ tick(s,UINT32_C(0x46e93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46e95): { /* add edi, eax */ tick(s,UINT32_C(0x46e95),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x46e97): { /* test ebp, ebp */ tick(s,UINT32_C(0x46e97),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x46e99): { /* je 0x46ea7 */ tick(s,UINT32_C(0x46e99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ea7);return;} }
case UINT32_C(0x46e9b): { /* push ebp */ tick(s,UINT32_C(0x46e9b),1); push(s,s->r[5],32); }
case UINT32_C(0x46e9c): { /* call 0x49de3 */ tick(s,UINT32_C(0x46e9c),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46ea1),32);s->ip=target;return; }
case UINT32_C(0x46ea1): { /* add esp, 4 */ tick(s,UINT32_C(0x46ea1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46ea4): { /* inc eax */ tick(s,UINT32_C(0x46ea4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46ea5): { /* jmp 0x46ea9 */ tick(s,UINT32_C(0x46ea5),2); s->ip=UINT32_C(0x46ea9);return; }
case UINT32_C(0x46ea7): { /* xor eax, eax */ tick(s,UINT32_C(0x46ea7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ea9): { /* add edi, eax */ tick(s,UINT32_C(0x46ea9),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x46eab): { /* cmp dword ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x46eab),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x46eb0): { /* je 0x46ec1 */ tick(s,UINT32_C(0x46eb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46ec1);return;} }
case UINT32_C(0x46eb2): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x46eb2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x46eb6): { /* call 0x49de3 */ tick(s,UINT32_C(0x46eb6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x46ebb),32);s->ip=target;return; }
case UINT32_C(0x46ebb): { /* add esp, 4 */ tick(s,UINT32_C(0x46ebb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46ebe): { /* inc eax */ tick(s,UINT32_C(0x46ebe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x46ebf): { /* jmp 0x46ec3 */ tick(s,UINT32_C(0x46ebf),2); s->ip=UINT32_C(0x46ec3);return; }
case UINT32_C(0x46ec1): { /* xor eax, eax */ tick(s,UINT32_C(0x46ec1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ec3): { /* add eax, edi */ tick(s,UINT32_C(0x46ec3),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ec5): { /* lea edi, [eax + 7] */ tick(s,UINT32_C(0x46ec5),3); s->r[7]=((UINT32_C(0x7) + s->r[0])); }
case UINT32_C(0x46ec8): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46ec8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ecd): { /* setne al */ tick(s,UINT32_C(0x46ecd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ed0): { /* movzx eax, al */ tick(s,UINT32_C(0x46ed0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x46ed3): { /* add eax, edi */ tick(s,UINT32_C(0x46ed3),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ed5): { /* add eax, 2 */ tick(s,UINT32_C(0x46ed5),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ed8): { /* push eax */ tick(s,UINT32_C(0x46ed8),1); push(s,s->r[0],32); }
case UINT32_C(0x46ed9): { /* call 0x20050 */ tick(s,UINT32_C(0x46ed9),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x46ede),32);s->ip=target;return; }
case UINT32_C(0x46ede): { /* add esp, 4 */ tick(s,UINT32_C(0x46ede),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46ee1): { /* mov edi, eax */ tick(s,UINT32_C(0x46ee1),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x46ee3): { /* test ebp, ebp */ tick(s,UINT32_C(0x46ee3),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x46ee5): { /* je 0x46f0a */ tick(s,UINT32_C(0x46ee5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f0a);return;} }
case UINT32_C(0x46ee7): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46ee7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46eec): { /* je 0x46efc */ tick(s,UINT32_C(0x46eec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46efc);return;} }
case UINT32_C(0x46eee): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x46eee),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x46ef2): { /* push ebp */ tick(s,UINT32_C(0x46ef2),1); push(s,s->r[5],32); }
case UINT32_C(0x46ef3): { /* push ebx */ tick(s,UINT32_C(0x46ef3),1); push(s,s->r[3],32); }
case UINT32_C(0x46ef4): { /* push esi */ tick(s,UINT32_C(0x46ef4),1); push(s,s->r[6],32); }
case UINT32_C(0x46ef5): { /* push 0x65b60 */ tick(s,UINT32_C(0x46ef5),5); push(s,UINT32_C(0x65b60),32); }
case UINT32_C(0x46efa): { /* jmp 0x46f3f */ tick(s,UINT32_C(0x46efa),2); s->ip=UINT32_C(0x46f3f);return; }
case UINT32_C(0x46efc): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x46efc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x46f00): { /* push ebp */ tick(s,UINT32_C(0x46f00),1); push(s,s->r[5],32); }
case UINT32_C(0x46f01): { /* push ebx */ tick(s,UINT32_C(0x46f01),1); push(s,s->r[3],32); }
case UINT32_C(0x46f02): { /* push esi */ tick(s,UINT32_C(0x46f02),1); push(s,s->r[6],32); }
case UINT32_C(0x46f03): { /* push 0x65b70 */ tick(s,UINT32_C(0x46f03),5); push(s,UINT32_C(0x65b70),32); }
case UINT32_C(0x46f08): { /* jmp 0x46f3f */ tick(s,UINT32_C(0x46f08),2); s->ip=UINT32_C(0x46f3f);return; }
case UINT32_C(0x46f0a): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x46f0a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46f0f): { /* je 0x46f30 */ tick(s,UINT32_C(0x46f0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f30);return;} }
case UINT32_C(0x46f11): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x46f11),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x46f15): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x46f15),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x46f19): { /* push ebx */ tick(s,UINT32_C(0x46f19),1); push(s,s->r[3],32); }
case UINT32_C(0x46f1a): { /* push esi */ tick(s,UINT32_C(0x46f1a),1); push(s,s->r[6],32); }
case UINT32_C(0x46f1b): { /* push 0x65b80 */ tick(s,UINT32_C(0x46f1b),5); push(s,UINT32_C(0x65b80),32); }
case UINT32_C(0x46f20): { /* push eax */ tick(s,UINT32_C(0x46f20),1); push(s,s->r[0],32); }
case UINT32_C(0x46f21): { /* call 0x4a279 */ tick(s,UINT32_C(0x46f21),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46f26),32);s->ip=target;return; }
case UINT32_C(0x46f26): { /* add esp, 0x18 */ tick(s,UINT32_C(0x46f26),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46f29): { /* mov eax, edi */ tick(s,UINT32_C(0x46f29),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46f2b): { /* pop ebp */ tick(s,UINT32_C(0x46f2b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46f2c): { /* pop edi */ tick(s,UINT32_C(0x46f2c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46f2d): { /* pop esi */ tick(s,UINT32_C(0x46f2d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46f2e): { /* pop ebx */ tick(s,UINT32_C(0x46f2e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46f2f): { /* ret  */ tick(s,UINT32_C(0x46f2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46f30): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x46f30),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x46f34): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x46f34),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x46f38): { /* push ebx */ tick(s,UINT32_C(0x46f38),1); push(s,s->r[3],32); }
case UINT32_C(0x46f39): { /* push esi */ tick(s,UINT32_C(0x46f39),1); push(s,s->r[6],32); }
case UINT32_C(0x46f3a): { /* push 0x65b90 */ tick(s,UINT32_C(0x46f3a),5); push(s,UINT32_C(0x65b90),32); }
case UINT32_C(0x46f3f): { /* push eax */ tick(s,UINT32_C(0x46f3f),1); push(s,s->r[0],32); }
case UINT32_C(0x46f40): { /* call 0x4a279 */ tick(s,UINT32_C(0x46f40),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x46f45),32);s->ip=target;return; }
case UINT32_C(0x46f45): { /* add esp, 0x18 */ tick(s,UINT32_C(0x46f45),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46f48): { /* mov eax, edi */ tick(s,UINT32_C(0x46f48),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46f4a): { /* pop ebp */ tick(s,UINT32_C(0x46f4a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46f4b): { /* pop edi */ tick(s,UINT32_C(0x46f4b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46f4c): { /* pop esi */ tick(s,UINT32_C(0x46f4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46f4d): { /* pop ebx */ tick(s,UINT32_C(0x46f4d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46f4e): { /* ret  */ tick(s,UINT32_C(0x46f4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46f50): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x46f50),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x46f55): { /* shl eax, 4 */ tick(s,UINT32_C(0x46f55),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x46f58): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x46f58),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x46f5e): { /* add eax, edx */ tick(s,UINT32_C(0x46f5e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46f60): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x46f60),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x46f63): { /* movzx eax, word ptr [eax + 8] */ tick(s,UINT32_C(0x46f63),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)); }
case UINT32_C(0x46f67): { /* mov dword ptr [0x6c404], eax */ tick(s,UINT32_C(0x46f67),5); wr(s,(sb(s,3)+(UINT32_C(0x6c404))),s->r[0],32); }
case UINT32_C(0x46f6c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x46f6c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x46f70): { /* push edx */ tick(s,UINT32_C(0x46f70),1); push(s,s->r[2],32); }
case UINT32_C(0x46f71): { /* call 0x475f0 */ tick(s,UINT32_C(0x46f71),5); uint32_t target=UINT32_C(0x475f0);push(s,UINT32_C(0x46f76),32);s->ip=target;return; }
case UINT32_C(0x46f76): { /* add esp, 8 */ tick(s,UINT32_C(0x46f76),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46f79): { /* ret  */ tick(s,UINT32_C(0x46f79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46f7c): { /* push ebx */ tick(s,UINT32_C(0x46f7c),1); push(s,s->r[3],32); }
case UINT32_C(0x46f7d): { /* mov ecx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46f7d),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x46f81): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46f81),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46f83): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x46f83),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x46f8a): { /* sub eax, ebx */ tick(s,UINT32_C(0x46f8a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46f8c): { /* add eax, eax */ tick(s,UINT32_C(0x46f8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46f8e): { /* mov edx, eax */ tick(s,UINT32_C(0x46f8e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46f90): { /* shl eax, 4 */ tick(s,UINT32_C(0x46f90),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x46f93): { /* sub eax, edx */ tick(s,UINT32_C(0x46f93),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46f95): { /* mov byte ptr [ecx + eax + 4], 0 */ tick(s,UINT32_C(0x46f95),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x46f9a): { /* mov dword ptr [ecx + eax + 6], 0 */ tick(s,UINT32_C(0x46f9a),8); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x46fa2): { /* mov byte ptr [ecx + eax + 5], 0 */ tick(s,UINT32_C(0x46fa2),5); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x46fa7): { /* mov dword ptr [ecx + eax + 0xd2], 0 */ tick(s,UINT32_C(0x46fa7),11); wr(s,(sb(s,3)+(UINT32_C(0xd2) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x46fb2): { /* inc ebx */ tick(s,UINT32_C(0x46fb2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x46fb3): { /* cmp ebx, 0xb */ tick(s,UINT32_C(0x46fb3),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x46fb6): { /* jl 0x46f83 */ tick(s,UINT32_C(0x46fb6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x46f83);return;} }
case UINT32_C(0x46fb8): { /* mov byte ptr [ecx + 0x90a], 0 */ tick(s,UINT32_C(0x46fb8),7); wr(s,(sb(s,3)+(UINT32_C(0x90a) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x46fbf): { /* mov byte ptr [ecx + 0x90c], 0 */ tick(s,UINT32_C(0x46fbf),7); wr(s,(sb(s,3)+(UINT32_C(0x90c) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x46fc6): { /* mov byte ptr [ecx + 0x90b], 0 */ tick(s,UINT32_C(0x46fc6),7); wr(s,(sb(s,3)+(UINT32_C(0x90b) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x46fcd): { /* mov dword ptr [ecx], 0 */ tick(s,UINT32_C(0x46fcd),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x46fd3): { /* pop ebx */ tick(s,UINT32_C(0x46fd3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46fd4): { /* ret  */ tick(s,UINT32_C(0x46fd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46fd8): { /* push ebx */ tick(s,UINT32_C(0x46fd8),1); push(s,s->r[3],32); }
case UINT32_C(0x46fd9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x46fd9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x46fdd): { /* mov ebx, eax */ tick(s,UINT32_C(0x46fdd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x46fdf): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x46fdf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fe2): { /* jne 0x46fff */ tick(s,UINT32_C(0x46fe2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46fff);return;} }
case UINT32_C(0x46fe4): { /* mov dl, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x46fe4),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46fe8): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x46fe8),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46feb): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x46feb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x46fee): { /* mov dword ptr [eax + 0xce], 0 */ tick(s,UINT32_C(0x46fee),10); wr(s,(sb(s,3)+(UINT32_C(0xce) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x46ff8): { /* mov dword ptr [eax + 2], 0 */ tick(s,UINT32_C(0x46ff8),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x46fff): { /* cmp dword ptr [ebx + 0xce], 0 */ tick(s,UINT32_C(0x46fff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x47006);return;
default: fail(s,"untranslated instruction address"); }}
