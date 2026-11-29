static void page_3a(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a001): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3a001),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3a004): { /* mov dword ptr [0x6ffdc], ecx */ tick(s,UINT32_C(0x3a004),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffdc))),s->r[1],32); }
case UINT32_C(0x3a00a): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3a00a),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3a00d): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3a00d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3a013): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3a013),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a015): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3a015),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a018): { /* jmp 0x39fd4 */ tick(s,UINT32_C(0x3a018),2); s->ip=UINT32_C(0x39fd4);return; }
case UINT32_C(0x3a01a): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a01a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a01d): { /* test esi, esi */ tick(s,UINT32_C(0x3a01d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a01f): { /* jne 0x39c47 */ tick(s,UINT32_C(0x3a01f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39c47);return;} }
case UINT32_C(0x3a025): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3a025),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3a02a): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3a02a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a030): { /* jb 0x3a037 */ tick(s,UINT32_C(0x3a030),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a037);return;} }
case UINT32_C(0x3a032): { /* call 0x17b98 */ tick(s,UINT32_C(0x3a032),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3a037),32);s->ip=target;return; }
case UINT32_C(0x3a037): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3a037),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3a03c): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3a03c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3a042): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3a042),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3a045): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3a045),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3a04b): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3a04b),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3a04f): { /* mov eax, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3a04f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3a054): { /* pop esi */ tick(s,UINT32_C(0x3a054),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a055): { /* pop ebx */ tick(s,UINT32_C(0x3a055),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a056): { /* ret  */ tick(s,UINT32_C(0x3a056),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a058): { /* push ebx */ tick(s,UINT32_C(0x3a058),1); push(s,s->r[3],32); }
case UINT32_C(0x3a059): { /* push esi */ tick(s,UINT32_C(0x3a059),1); push(s,s->r[6],32); }
case UINT32_C(0x3a05a): { /* xor esi, esi */ tick(s,UINT32_C(0x3a05a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3a05c): { /* cmp esi, dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x3a05c),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a062): { /* jb 0x3a067 */ tick(s,UINT32_C(0x3a062),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a067);return;} }
case UINT32_C(0x3a064): { /* pop esi */ tick(s,UINT32_C(0x3a064),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a065): { /* pop ebx */ tick(s,UINT32_C(0x3a065),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a066): { /* ret  */ tick(s,UINT32_C(0x3a066),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a067): { /* mov ebx, dword ptr [0x6ff80] */ tick(s,UINT32_C(0x3a067),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff80))),32)); }
case UINT32_C(0x3a06d): { /* mov ebx, dword ptr [ebx + esi*4] */ tick(s,UINT32_C(0x3a06d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x3a070): { /* test ebx, ebx */ tick(s,UINT32_C(0x3a070),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a072): { /* je 0x3a082 */ tick(s,UINT32_C(0x3a072),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a082);return;} }
case UINT32_C(0x3a074): { /* push ebx */ tick(s,UINT32_C(0x3a074),1); push(s,s->r[3],32); }
case UINT32_C(0x3a075): { /* call 0x3e6c8 */ tick(s,UINT32_C(0x3a075),5); uint32_t target=UINT32_C(0x3e6c8);push(s,UINT32_C(0x3a07a),32);s->ip=target;return; }
case UINT32_C(0x3a07a): { /* add esp, 4 */ tick(s,UINT32_C(0x3a07a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a07d): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x3a07d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x3a080): { /* jmp 0x3a070 */ tick(s,UINT32_C(0x3a080),2); s->ip=UINT32_C(0x3a070);return; }
case UINT32_C(0x3a082): { /* inc esi */ tick(s,UINT32_C(0x3a082),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3a083): { /* cmp esi, dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x3a083),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a089): { /* jb 0x3a067 */ tick(s,UINT32_C(0x3a089),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a067);return;} }
case UINT32_C(0x3a08b): { /* pop esi */ tick(s,UINT32_C(0x3a08b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a08c): { /* pop ebx */ tick(s,UINT32_C(0x3a08c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a08d): { /* ret  */ tick(s,UINT32_C(0x3a08d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a090): { /* cmp dword ptr [esp + 4], 0x800 */ tick(s,UINT32_C(0x3a090),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x800),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a098): { /* jbe 0x3a0a5 */ tick(s,UINT32_C(0x3a098),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a0a5);return;} }
case UINT32_C(0x3a09a): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a09a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3a09e): { /* mov dword ptr [0x6c294], eax */ tick(s,UINT32_C(0x3a09e),5); wr(s,(sb(s,3)+(UINT32_C(0x6c294))),s->r[0],32); }
case UINT32_C(0x3a0a3): { /* jmp 0x3a0af */ tick(s,UINT32_C(0x3a0a3),2); s->ip=UINT32_C(0x3a0af);return; }
case UINT32_C(0x3a0a5): { /* mov dword ptr [0x6c294], 0x800 */ tick(s,UINT32_C(0x3a0a5),10); wr(s,(sb(s,3)+(UINT32_C(0x6c294))),UINT32_C(0x800),32); }
case UINT32_C(0x3a0af): { /* mov eax, 4 */ tick(s,UINT32_C(0x3a0af),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3a0b4): { /* add eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a0b4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a0ba): { /* push eax */ tick(s,UINT32_C(0x3a0ba),1); push(s,s->r[0],32); }
case UINT32_C(0x3a0bb): { /* call 0x20050 */ tick(s,UINT32_C(0x3a0bb),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3a0c0),32);s->ip=target;return; }
case UINT32_C(0x3a0c0): { /* add esp, 4 */ tick(s,UINT32_C(0x3a0c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a0c3): { /* mov edx, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a0c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a0c9): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x3a0c9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3a0cb): { /* mov dword ptr [0x6c290], eax */ tick(s,UINT32_C(0x3a0cb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c290))),s->r[0],32); }
case UINT32_C(0x3a0d0): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a0d0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3a0d4): { /* mov dword ptr [0x6c298], edx */ tick(s,UINT32_C(0x3a0d4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c298))),s->r[2],32); }
case UINT32_C(0x3a0da): { /* add eax, 4 */ tick(s,UINT32_C(0x3a0da),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a0dd): { /* ret  */ tick(s,UINT32_C(0x3a0dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a0e0): { /* push ebx */ tick(s,UINT32_C(0x3a0e0),1); push(s,s->r[3],32); }
case UINT32_C(0x3a0e1): { /* cmp dword ptr [0x6c290], 0 */ tick(s,UINT32_C(0x3a0e1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a0e8): { /* je 0x3a102 */ tick(s,UINT32_C(0x3a0e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a102);return;} }
case UINT32_C(0x3a0ea): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a0ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a0ef): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3a0ef),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a0f1): { /* push eax */ tick(s,UINT32_C(0x3a0f1),1); push(s,s->r[0],32); }
case UINT32_C(0x3a0f2): { /* call 0x2008c */ tick(s,UINT32_C(0x3a0f2),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3a0f7),32);s->ip=target;return; }
case UINT32_C(0x3a0f7): { /* add esp, 4 */ tick(s,UINT32_C(0x3a0f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a0fa): { /* mov dword ptr [0x6c290], ebx */ tick(s,UINT32_C(0x3a0fa),6); wr(s,(sb(s,3)+(UINT32_C(0x6c290))),s->r[3],32); }
case UINT32_C(0x3a100): { /* jmp 0x3a0e1 */ tick(s,UINT32_C(0x3a100),2); s->ip=UINT32_C(0x3a0e1);return; }
case UINT32_C(0x3a102): { /* mov dword ptr [0x6c294], 0 */ tick(s,UINT32_C(0x3a102),10); wr(s,(sb(s,3)+(UINT32_C(0x6c294))),UINT32_C(0x0),32); }
case UINT32_C(0x3a10c): { /* mov dword ptr [0x6c298], 0 */ tick(s,UINT32_C(0x3a10c),10); wr(s,(sb(s,3)+(UINT32_C(0x6c298))),UINT32_C(0x0),32); }
case UINT32_C(0x3a116): { /* pop ebx */ tick(s,UINT32_C(0x3a116),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a117): { /* ret  */ tick(s,UINT32_C(0x3a117),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a118): { /* mov dword ptr [0x6ffe0], 0x10 */ tick(s,UINT32_C(0x3a118),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),UINT32_C(0x10),32); }
case UINT32_C(0x3a122): { /* add dword ptr [0x6c298], 0x10 */ tick(s,UINT32_C(0x3a122),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3a129): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3a129),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3a12e): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a12e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a134): { /* jbe 0x3a142 */ tick(s,UINT32_C(0x3a134),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a142);return;} }
case UINT32_C(0x3a136): { /* push 0x10 */ tick(s,UINT32_C(0x3a136),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x3a138): { /* call 0x3a090 */ tick(s,UINT32_C(0x3a138),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3a13d),32);s->ip=target;return; }
case UINT32_C(0x3a13d): { /* add esp, 4 */ tick(s,UINT32_C(0x3a13d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a140): { /* jmp 0x3a14f */ tick(s,UINT32_C(0x3a140),2); s->ip=UINT32_C(0x3a14f);return; }
case UINT32_C(0x3a142): { /* lea edx, [eax - 0x10] */ tick(s,UINT32_C(0x3a142),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[0])); }
case UINT32_C(0x3a145): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a145),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a14a): { /* add eax, 4 */ tick(s,UINT32_C(0x3a14a),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a14d): { /* add eax, edx */ tick(s,UINT32_C(0x3a14d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a14f): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a14f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3a153): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x3a153),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3a155): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x3a155),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3a158): { /* mov dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x3a158),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3a15f): { /* ret  */ tick(s,UINT32_C(0x3a15f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a160): { /* push ebx */ tick(s,UINT32_C(0x3a160),1); push(s,s->r[3],32); }
case UINT32_C(0x3a161): { /* push esi */ tick(s,UINT32_C(0x3a161),1); push(s,s->r[6],32); }
case UINT32_C(0x3a162): { /* push edi */ tick(s,UINT32_C(0x3a162),1); push(s,s->r[7],32); }
case UINT32_C(0x3a163): { /* push ebp */ tick(s,UINT32_C(0x3a163),1); push(s,s->r[5],32); }
case UINT32_C(0x3a164): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a164),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a166): { /* mov dword ptr [0x6ffe0], 0x10 */ tick(s,UINT32_C(0x3a166),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),UINT32_C(0x10),32); }
case UINT32_C(0x3a170): { /* add dword ptr [0x6c298], 0x10 */ tick(s,UINT32_C(0x3a170),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3a177): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3a177),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3a17c): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a17c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a182): { /* jbe 0x3a192 */ tick(s,UINT32_C(0x3a182),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a192);return;} }
case UINT32_C(0x3a184): { /* push 0x10 */ tick(s,UINT32_C(0x3a184),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x3a186): { /* call 0x3a090 */ tick(s,UINT32_C(0x3a186),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3a18b),32);s->ip=target;return; }
case UINT32_C(0x3a18b): { /* add esp, 4 */ tick(s,UINT32_C(0x3a18b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a18e): { /* mov edi, eax */ tick(s,UINT32_C(0x3a18e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3a190): { /* jmp 0x3a19f */ tick(s,UINT32_C(0x3a190),2); s->ip=UINT32_C(0x3a19f);return; }
case UINT32_C(0x3a192): { /* lea edi, [eax - 0x10] */ tick(s,UINT32_C(0x3a192),3); s->r[7]=((UINT32_C(0xfffffff0) + s->r[0])); }
case UINT32_C(0x3a195): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a195),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a19a): { /* add eax, 4 */ tick(s,UINT32_C(0x3a19a),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a19d): { /* add edi, eax */ tick(s,UINT32_C(0x3a19d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3a19f): { /* mov ebx, edi */ tick(s,UINT32_C(0x3a19f),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3a1a1): { /* lea esi, [ebp + 0x18] */ tick(s,UINT32_C(0x3a1a1),3); s->r[6]=((UINT32_C(0x18) + s->r[5])); }
case UINT32_C(0x3a1a4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3a1a4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3a1a5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3a1a5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3a1a6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3a1a6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3a1a7): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3a1a7),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3a1a9): { /* push dword ptr [ebp + 0x1e] */ tick(s,UINT32_C(0x3a1a9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[5])),32),32); }
case UINT32_C(0x3a1ac): { /* push dword ptr [ebp + 0x1e] */ tick(s,UINT32_C(0x3a1ac),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[5])),32),32); }
case UINT32_C(0x3a1af): { /* call 0x49de3 */ tick(s,UINT32_C(0x3a1af),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3a1b4),32);s->ip=target;return; }
case UINT32_C(0x3a1b4): { /* add esp, 4 */ tick(s,UINT32_C(0x3a1b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a1b7): { /* add eax, 4 */ tick(s,UINT32_C(0x3a1b7),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a1ba): { /* and al, 0xfc */ tick(s,UINT32_C(0x3a1ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a1bc): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3a1bc),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3a1c1): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3a1c1),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3a1c7): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3a1c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3a1cc): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a1cc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a1d2): { /* jbe 0x3a1e4 */ tick(s,UINT32_C(0x3a1d2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a1e4);return;} }
case UINT32_C(0x3a1d4): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a1d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3a1da): { /* call 0x3a090 */ tick(s,UINT32_C(0x3a1da),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3a1df),32);s->ip=target;return; }
case UINT32_C(0x3a1df): { /* add esp, 4 */ tick(s,UINT32_C(0x3a1df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a1e2): { /* jmp 0x3a1f6 */ tick(s,UINT32_C(0x3a1e2),2); s->ip=UINT32_C(0x3a1f6);return; }
case UINT32_C(0x3a1e4): { /* mov edi, eax */ tick(s,UINT32_C(0x3a1e4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3a1e6): { /* sub edi, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a1e6),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3a1ec): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a1ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a1f1): { /* add eax, 4 */ tick(s,UINT32_C(0x3a1f1),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a1f4): { /* add eax, edi */ tick(s,UINT32_C(0x3a1f4),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a1f6): { /* push eax */ tick(s,UINT32_C(0x3a1f6),1); push(s,s->r[0],32); }
case UINT32_C(0x3a1f7): { /* call 0x49dff */ tick(s,UINT32_C(0x3a1f7),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3a1fc),32);s->ip=target;return; }
case UINT32_C(0x3a1fc): { /* add esp, 8 */ tick(s,UINT32_C(0x3a1fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a1ff): { /* mov dword ptr [ebx + 6], eax */ tick(s,UINT32_C(0x3a1ff),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a202): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x3a202),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x3a205): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3a205),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3a208): { /* mov eax, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3a208),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3a20b): { /* mov dword ptr [ebx + 0xa], eax */ tick(s,UINT32_C(0x3a20b),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a20e): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x3a20e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x3a211): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a211),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a214): { /* mov dword ptr [eax + 0xa], ebx */ tick(s,UINT32_C(0x3a214),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3a217): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x3a217),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x3a21a): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3a21a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3a21d): { /* pop ebp */ tick(s,UINT32_C(0x3a21d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a21e): { /* pop edi */ tick(s,UINT32_C(0x3a21e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a21f): { /* pop esi */ tick(s,UINT32_C(0x3a21f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a220): { /* pop ebx */ tick(s,UINT32_C(0x3a220),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a221): { /* ret  */ tick(s,UINT32_C(0x3a221),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a224): { /* push ebx */ tick(s,UINT32_C(0x3a224),1); push(s,s->r[3],32); }
case UINT32_C(0x3a225): { /* sub esp, 4 */ tick(s,UINT32_C(0x3a225),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a228): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a228),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3a22c): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3a22c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3a230): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a230),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a233): { /* mov ecx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x3a233),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x3a236): { /* mov dword ptr [esp], ecx */ tick(s,UINT32_C(0x3a236),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[1],32); }
case UINT32_C(0x3a239): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a239),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3a23c): { /* mov ecx, dword ptr [ecx + 0xa] */ tick(s,UINT32_C(0x3a23c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),32)); }
case UINT32_C(0x3a23f): { /* mov dword ptr [edx + 0xa], ecx */ tick(s,UINT32_C(0x3a23f),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),s->r[1],32); }
case UINT32_C(0x3a242): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3a242),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a244): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a244),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3a247): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x3a247),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x3a24a): { /* mov dword ptr [ecx + 0xa], edx */ tick(s,UINT32_C(0x3a24a),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),s->r[2],32); }
case UINT32_C(0x3a24d): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3a24d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a24f): { /* cmp edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a24f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a252): { /* je 0x3a25a */ tick(s,UINT32_C(0x3a252),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a25a);return;} }
case UINT32_C(0x3a254): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a254),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a257): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x3a257),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3a25a): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3a25a),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a25c): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3a25c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3a25f): { /* mov eax, edx */ tick(s,UINT32_C(0x3a25f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3a261): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x3a261),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3a264): { /* mov dword ptr [eax + 0xa], edx */ tick(s,UINT32_C(0x3a264),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3a267): { /* add esp, 4 */ tick(s,UINT32_C(0x3a267),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a26a): { /* pop ebx */ tick(s,UINT32_C(0x3a26a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a26b): { /* ret  */ tick(s,UINT32_C(0x3a26b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a26c): { /* push ebx */ tick(s,UINT32_C(0x3a26c),1); push(s,s->r[3],32); }
case UINT32_C(0x3a26d): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3a26d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3a271): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a271),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a274): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3a274),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a276): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3a276),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3a279): { /* mov dword ptr [edx + 0xa], ebx */ tick(s,UINT32_C(0x3a279),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3a27c): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3a27c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3a27e): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3a27e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3a281): { /* pop ebx */ tick(s,UINT32_C(0x3a281),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a282): { /* ret  */ tick(s,UINT32_C(0x3a282),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a284): { /* push ebx */ tick(s,UINT32_C(0x3a284),1); push(s,s->r[3],32); }
case UINT32_C(0x3a285): { /* push esi */ tick(s,UINT32_C(0x3a285),1); push(s,s->r[6],32); }
case UINT32_C(0x3a286): { /* push edi */ tick(s,UINT32_C(0x3a286),1); push(s,s->r[7],32); }
case UINT32_C(0x3a287): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3a287),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3a28b): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3a28b),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3a28f): { /* push edi */ tick(s,UINT32_C(0x3a28f),1); push(s,s->r[7],32); }
case UINT32_C(0x3a290): { /* call 0x3a118 */ tick(s,UINT32_C(0x3a290),5); uint32_t target=UINT32_C(0x3a118);push(s,UINT32_C(0x3a295),32);s->ip=target;return; }
case UINT32_C(0x3a295): { /* add esp, 4 */ tick(s,UINT32_C(0x3a295),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a298): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x3a298),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3a29a): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3a29a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3a29d): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3a29d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3a2a0): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a2a0),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a2a3): { /* cmp ebx, esi */ tick(s,UINT32_C(0x3a2a3),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x3a2a5): { /* je 0x3a21e */ tick(s,UINT32_C(0x3a2a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a21e);return;} }
case UINT32_C(0x3a2ab): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a2ab),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x3a2ae): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a2ae),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x3a2b1): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a2b1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3a2b4): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3a2b4),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3a2b6): { /* push edi */ tick(s,UINT32_C(0x3a2b6),1); push(s,s->r[7],32); }
case UINT32_C(0x3a2b7): { /* call 0x3a160 */ tick(s,UINT32_C(0x3a2b7),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3a2bc),32);s->ip=target;return; }
case UINT32_C(0x3a2bc): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a2bc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a2bf): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3a2bf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3a2c2): { /* jmp 0x3a2a3 */ tick(s,UINT32_C(0x3a2c2),2); s->ip=UINT32_C(0x3a2a3);return; }
case UINT32_C(0x3a2c4): { /* push ebx */ tick(s,UINT32_C(0x3a2c4),1); push(s,s->r[3],32); }
case UINT32_C(0x3a2c5): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3a2c5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a2c8): { /* mov ebx, dword ptr [0x6cc48] */ tick(s,UINT32_C(0x3a2c8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32)); }
case UINT32_C(0x3a2ce): { /* mov al, byte ptr [0x6f4a1] */ tick(s,UINT32_C(0x3a2ce),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2d3): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x3a2d3),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a2d7): { /* mov byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x3a2d7),7); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),UINT32_C(0x0),8); }
case UINT32_C(0x3a2de): { /* mov eax, esp */ tick(s,UINT32_C(0x3a2de),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a2e0): { /* push eax */ tick(s,UINT32_C(0x3a2e0),1); push(s,s->r[0],32); }
case UINT32_C(0x3a2e1): { /* call 0x3a118 */ tick(s,UINT32_C(0x3a2e1),5); uint32_t target=UINT32_C(0x3a118);push(s,UINT32_C(0x3a2e6),32);s->ip=target;return; }
case UINT32_C(0x3a2e6): { /* add esp, 4 */ tick(s,UINT32_C(0x3a2e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a2e9): { /* mov eax, esp */ tick(s,UINT32_C(0x3a2e9),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a2eb): { /* push eax */ tick(s,UINT32_C(0x3a2eb),1); push(s,s->r[0],32); }
case UINT32_C(0x3a2ec): { /* call 0x3a3a0 */ tick(s,UINT32_C(0x3a2ec),5); uint32_t target=UINT32_C(0x3a3a0);push(s,UINT32_C(0x3a2f1),32);s->ip=target;return; }
case UINT32_C(0x3a2f1): { /* add esp, 4 */ tick(s,UINT32_C(0x3a2f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a2f4): { /* push 1 */ tick(s,UINT32_C(0x3a2f4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3a2f6): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x3a2f6),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3a2fa): { /* push eax */ tick(s,UINT32_C(0x3a2fa),1); push(s,s->r[0],32); }
case UINT32_C(0x3a2fb): { /* call 0x3a434 */ tick(s,UINT32_C(0x3a2fb),5); uint32_t target=UINT32_C(0x3a434);push(s,UINT32_C(0x3a300),32);s->ip=target;return; }
case UINT32_C(0x3a300): { /* add esp, 8 */ tick(s,UINT32_C(0x3a300),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a303): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a303),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3a307): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a307),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3a30b): { /* call 0x3b7f8 */ tick(s,UINT32_C(0x3a30b),5); uint32_t target=UINT32_C(0x3b7f8);push(s,UINT32_C(0x3a310),32);s->ip=target;return; }
case UINT32_C(0x3a310): { /* add esp, 8 */ tick(s,UINT32_C(0x3a310),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a313): { /* mov byte ptr [esp + 0xc], al */ tick(s,UINT32_C(0x3a313),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a317): { /* mov edx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3a317),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3a31b): { /* cmp dword ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x3a31b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a31f): { /* je 0x3a341 */ tick(s,UINT32_C(0x3a31f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a341);return;} }
case UINT32_C(0x3a321): { /* test al, al */ tick(s,UINT32_C(0x3a321),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a323): { /* jne 0x3a341 */ tick(s,UINT32_C(0x3a323),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a341);return;} }
case UINT32_C(0x3a325): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a325),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3a329): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x3a329),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x3a32c): { /* call 0x49de3 */ tick(s,UINT32_C(0x3a32c),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3a331),32);s->ip=target;return; }
case UINT32_C(0x3a331): { /* add esp, 4 */ tick(s,UINT32_C(0x3a331),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a334): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a334),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a336): { /* movzx edx, bh */ tick(s,UINT32_C(0x3a336),3); s->r[2]=(((s->r[3] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x3a339): { /* sub edx, eax */ tick(s,UINT32_C(0x3a339),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a33b): { /* test edx, edx */ tick(s,UINT32_C(0x3a33b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a33d): { /* jle 0x3a341 */ tick(s,UINT32_C(0x3a33d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a341);return;} }
case UINT32_C(0x3a33f): { /* sub bh, al */ tick(s,UINT32_C(0x3a33f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a341): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a341),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3a345): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a345),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3a349): { /* call 0x3b5e4 */ tick(s,UINT32_C(0x3a349),5); uint32_t target=UINT32_C(0x3b5e4);push(s,UINT32_C(0x3a34e),32);s->ip=target;return; }
case UINT32_C(0x3a34e): { /* add esp, 8 */ tick(s,UINT32_C(0x3a34e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a351): { /* push eax */ tick(s,UINT32_C(0x3a351),1); push(s,s->r[0],32); }
case UINT32_C(0x3a352): { /* push eax */ tick(s,UINT32_C(0x3a352),1); push(s,s->r[0],32); }
case UINT32_C(0x3a353): { /* call 0x49de3 */ tick(s,UINT32_C(0x3a353),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3a358),32);s->ip=target;return; }
case UINT32_C(0x3a358): { /* add esp, 4 */ tick(s,UINT32_C(0x3a358),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a35b): { /* inc eax */ tick(s,UINT32_C(0x3a35b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3a35c): { /* push eax */ tick(s,UINT32_C(0x3a35c),1); push(s,s->r[0],32); }
case UINT32_C(0x3a35d): { /* call 0x20050 */ tick(s,UINT32_C(0x3a35d),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3a362),32);s->ip=target;return; }
case UINT32_C(0x3a362): { /* add esp, 4 */ tick(s,UINT32_C(0x3a362),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a365): { /* push eax */ tick(s,UINT32_C(0x3a365),1); push(s,s->r[0],32); }
case UINT32_C(0x3a366): { /* call 0x49dff */ tick(s,UINT32_C(0x3a366),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3a36b),32);s->ip=target;return; }
case UINT32_C(0x3a36b): { /* add esp, 8 */ tick(s,UINT32_C(0x3a36b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a36e): { /* push eax */ tick(s,UINT32_C(0x3a36e),1); push(s,s->r[0],32); }
case UINT32_C(0x3a36f): { /* push ebx */ tick(s,UINT32_C(0x3a36f),1); push(s,s->r[3],32); }
case UINT32_C(0x3a370): { /* call 0x11d10 */ tick(s,UINT32_C(0x3a370),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x3a375),32);s->ip=target;return; }
case UINT32_C(0x3a375): { /* add esp, 8 */ tick(s,UINT32_C(0x3a375),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a378): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x3a378),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a37d): { /* jne 0x3a384 */ tick(s,UINT32_C(0x3a37d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a384);return;} }
case UINT32_C(0x3a37f): { /* call 0x247a4 */ tick(s,UINT32_C(0x3a37f),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3a384),32);s->ip=target;return; }
case UINT32_C(0x3a384): { /* mov al, byte ptr [esp + 8] */ tick(s,UINT32_C(0x3a384),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a388): { /* mov byte ptr [0x6f4a1], al */ tick(s,UINT32_C(0x3a388),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a38d): { /* call 0x3a0e0 */ tick(s,UINT32_C(0x3a38d),5); uint32_t target=UINT32_C(0x3a0e0);push(s,UINT32_C(0x3a392),32);s->ip=target;return; }
case UINT32_C(0x3a392): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x3a392),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a397): { /* sete al */ tick(s,UINT32_C(0x3a397),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a39a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3a39a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a39d): { /* pop ebx */ tick(s,UINT32_C(0x3a39d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a39e): { /* ret  */ tick(s,UINT32_C(0x3a39e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a3a0): { /* push ebp */ tick(s,UINT32_C(0x3a3a0),1); push(s,s->r[5],32); }
case UINT32_C(0x3a3a1): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a3a1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a3a3): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3a3a3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a3a6): { /* mov al, byte ptr [0x6f495] */ tick(s,UINT32_C(0x3a3a6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3ab): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x3a3ab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3ae): { /* mov dword ptr [ebp - 0xe], 0 */ tick(s,UINT32_C(0x3a3ae),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x3a3b5): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3a3b5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3ba): { /* mov byte ptr [ebp - 0xf], al */ tick(s,UINT32_C(0x3a3ba),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3bd): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3a3bd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3a3c3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3a3c3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3a3c9): { /* call 0x49de3 */ tick(s,UINT32_C(0x3a3c9),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3a3ce),32);s->ip=target;return; }
case UINT32_C(0x3a3ce): { /* add esp, 4 */ tick(s,UINT32_C(0x3a3ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a3d1): { /* add eax, 4 */ tick(s,UINT32_C(0x3a3d1),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a3d4): { /* and al, 0xfc */ tick(s,UINT32_C(0x3a3d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d6): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3a3d6),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3a3db): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3a3db),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3a3e1): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3a3e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3a3e6): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a3e6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3ec): { /* jbe 0x3a3fe */ tick(s,UINT32_C(0x3a3ec),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a3fe);return;} }
case UINT32_C(0x3a3ee): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a3ee),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3a3f4): { /* call 0x3a090 */ tick(s,UINT32_C(0x3a3f4),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3a3f9),32);s->ip=target;return; }
case UINT32_C(0x3a3f9): { /* add esp, 4 */ tick(s,UINT32_C(0x3a3f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a3fc): { /* jmp 0x3a40f */ tick(s,UINT32_C(0x3a3fc),2); s->ip=UINT32_C(0x3a40f);return; }
case UINT32_C(0x3a3fe): { /* sub eax, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a3fe),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a404): { /* mov edx, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a404),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a40a): { /* add edx, 4 */ tick(s,UINT32_C(0x3a40a),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a40d): { /* add eax, edx */ tick(s,UINT32_C(0x3a40d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a40f): { /* push eax */ tick(s,UINT32_C(0x3a40f),1); push(s,s->r[0],32); }
case UINT32_C(0x3a410): { /* call 0x49dff */ tick(s,UINT32_C(0x3a410),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3a415),32);s->ip=target;return; }
case UINT32_C(0x3a415): { /* add esp, 8 */ tick(s,UINT32_C(0x3a415),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a418): { /* mov dword ptr [ebp - 0xa], eax */ tick(s,UINT32_C(0x3a418),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a41b): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a41b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x3a41e): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3a41e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x3a421): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3a421),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x3a424): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3a424),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x3a427): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x3a427),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x3a42a): { /* call 0x3a160 */ tick(s,UINT32_C(0x3a42a),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3a42f),32);s->ip=target;return; }
case UINT32_C(0x3a42f): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a42f),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a432): { /* leave  */ tick(s,UINT32_C(0x3a432),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3a433): { /* ret  */ tick(s,UINT32_C(0x3a433),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a434): { /* push ebx */ tick(s,UINT32_C(0x3a434),1); push(s,s->r[3],32); }
case UINT32_C(0x3a435): { /* push esi */ tick(s,UINT32_C(0x3a435),1); push(s,s->r[6],32); }
case UINT32_C(0x3a436): { /* push edi */ tick(s,UINT32_C(0x3a436),1); push(s,s->r[7],32); }
case UINT32_C(0x3a437): { /* push ebp */ tick(s,UINT32_C(0x3a437),1); push(s,s->r[5],32); }
case UINT32_C(0x3a438): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x3a438),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a43b): { /* mov ebx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x3a43b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x3a43f): { /* mov ebp, dword ptr [ebx] */ tick(s,UINT32_C(0x3a43f),2); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3a441): { /* mov edi, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x3a441),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x3a444): { /* mov esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a444),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3a447): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a447),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a44a): { /* cmp edi, esi */ tick(s,UINT32_C(0x3a44a),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x3a44c): { /* je 0x3a4d5 */ tick(s,UINT32_C(0x3a44c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a4d5);return;} }
case UINT32_C(0x3a452): { /* cmp byte ptr [edi + 1], 0xd */ tick(s,UINT32_C(0x3a452),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a456): { /* jne 0x3a4cb */ tick(s,UINT32_C(0x3a456),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a4cb);return;} }
case UINT32_C(0x3a45c): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x3a45c),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3a460): { /* push eax */ tick(s,UINT32_C(0x3a460),1); push(s,s->r[0],32); }
case UINT32_C(0x3a461): { /* push dword ptr [edi + 6] */ tick(s,UINT32_C(0x3a461),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),32); }
case UINT32_C(0x3a464): { /* call 0x395e0 */ tick(s,UINT32_C(0x3a464),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3a469),32);s->ip=target;return; }
case UINT32_C(0x3a469): { /* add esp, 8 */ tick(s,UINT32_C(0x3a469),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a46c): { /* test al, al */ tick(s,UINT32_C(0x3a46c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a46e): { /* je 0x3a4cb */ tick(s,UINT32_C(0x3a46e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a4cb);return;} }
case UINT32_C(0x3a470): { /* mov dword ptr [esp], ebp */ tick(s,UINT32_C(0x3a470),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[5],32); }
case UINT32_C(0x3a473): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a473),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3a476): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x3a476),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a47a): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3a47a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3a47e): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x3a47e),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x3a482): { /* push eax */ tick(s,UINT32_C(0x3a482),1); push(s,s->r[0],32); }
case UINT32_C(0x3a483): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x3a483),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3a487): { /* push eax */ tick(s,UINT32_C(0x3a487),1); push(s,s->r[0],32); }
case UINT32_C(0x3a488): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a488),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a48c): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3a48c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3a48e): { /* call 0x3a4e0 */ tick(s,UINT32_C(0x3a48e),5); uint32_t target=UINT32_C(0x3a4e0);push(s,UINT32_C(0x3a493),32);s->ip=target;return; }
case UINT32_C(0x3a493): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3a493),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a496): { /* test al, al */ tick(s,UINT32_C(0x3a496),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a498): { /* je 0x3a4b9 */ tick(s,UINT32_C(0x3a498),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a4b9);return;} }
case UINT32_C(0x3a49a): { /* mov eax, esp */ tick(s,UINT32_C(0x3a49a),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a49c): { /* push eax */ tick(s,UINT32_C(0x3a49c),1); push(s,s->r[0],32); }
case UINT32_C(0x3a49d): { /* call 0x3a26c */ tick(s,UINT32_C(0x3a49d),5); uint32_t target=UINT32_C(0x3a26c);push(s,UINT32_C(0x3a4a2),32);s->ip=target;return; }
case UINT32_C(0x3a4a2): { /* add esp, 4 */ tick(s,UINT32_C(0x3a4a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a4a5): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x3a4a5),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3a4a9): { /* push eax */ tick(s,UINT32_C(0x3a4a9),1); push(s,s->r[0],32); }
case UINT32_C(0x3a4aa): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x3a4aa),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3a4ae): { /* push eax */ tick(s,UINT32_C(0x3a4ae),1); push(s,s->r[0],32); }
case UINT32_C(0x3a4af): { /* call 0x3a224 */ tick(s,UINT32_C(0x3a4af),5); uint32_t target=UINT32_C(0x3a224);push(s,UINT32_C(0x3a4b4),32);s->ip=target;return; }
case UINT32_C(0x3a4b4): { /* add esp, 8 */ tick(s,UINT32_C(0x3a4b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a4b7): { /* mov edi, ebp */ tick(s,UINT32_C(0x3a4b7),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x3a4b9): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3a4b9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3a4bb): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x3a4bb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a4be): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a4be),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3a4c1): { /* cmp esi, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a4c1),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a4c4): { /* je 0x3a4cb */ tick(s,UINT32_C(0x3a4c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a4cb);return;} }
case UINT32_C(0x3a4c6): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a4c6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3a4c9): { /* jmp 0x3a4bb */ tick(s,UINT32_C(0x3a4c9),2); s->ip=UINT32_C(0x3a4bb);return; }
case UINT32_C(0x3a4cb): { /* mov ebp, edi */ tick(s,UINT32_C(0x3a4cb),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x3a4cd): { /* mov edi, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3a4cd),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3a4d0): { /* jmp 0x3a44a */ tick(s,UINT32_C(0x3a4d0),5); s->ip=UINT32_C(0x3a44a);return; }
case UINT32_C(0x3a4d5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a4d5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a4d8): { /* pop ebp */ tick(s,UINT32_C(0x3a4d8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a4d9): { /* pop edi */ tick(s,UINT32_C(0x3a4d9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a4da): { /* pop esi */ tick(s,UINT32_C(0x3a4da),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a4db): { /* pop ebx */ tick(s,UINT32_C(0x3a4db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a4dc): { /* ret  */ tick(s,UINT32_C(0x3a4dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a4e0): { /* push ebx */ tick(s,UINT32_C(0x3a4e0),1); push(s,s->r[3],32); }
case UINT32_C(0x3a4e1): { /* push esi */ tick(s,UINT32_C(0x3a4e1),1); push(s,s->r[6],32); }
case UINT32_C(0x3a4e2): { /* push edi */ tick(s,UINT32_C(0x3a4e2),1); push(s,s->r[7],32); }
case UINT32_C(0x3a4e3): { /* push ebp */ tick(s,UINT32_C(0x3a4e3),1); push(s,s->r[5],32); }
case UINT32_C(0x3a4e4): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x3a4e4),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a4e7): { /* mov edi, dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x3a4e7),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32)); }
case UINT32_C(0x3a4eb): { /* mov ebp, dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x3a4eb),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32)); }
case UINT32_C(0x3a4ef): { /* mov byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x3a4ef),5); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3a4f4): { /* mov esi, dword ptr [edi] */ tick(s,UINT32_C(0x3a4f4),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x3a4f6): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a4f6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a4f9): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a4f9),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a4fd): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3a4fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3a500): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a500),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3a503): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x3a503),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a507): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3a507),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3a509): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a509),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a50d): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3a50d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a50f): { /* mov byte ptr [esp + 0x2c], al */ tick(s,UINT32_C(0x3a50f),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a513): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a513),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a517): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x3a517),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a51b): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a51b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a51f): { /* mov byte ptr [eax + 5], 1 */ tick(s,UINT32_C(0x3a51f),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x3a523): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x3a523),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x3a527): { /* call 0x3a848 */ tick(s,UINT32_C(0x3a527),5); uint32_t target=UINT32_C(0x3a848);push(s,UINT32_C(0x3a52c),32);s->ip=target;return; }
case UINT32_C(0x3a52c): { /* add esp, 4 */ tick(s,UINT32_C(0x3a52c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a52f): { /* test al, al */ tick(s,UINT32_C(0x3a52f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a531): { /* jne 0x3a741 */ tick(s,UINT32_C(0x3a531),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a741);return;} }
case UINT32_C(0x3a537): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a537),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a53b): { /* cmp byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3a53b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a53f): { /* je 0x3a6aa */ tick(s,UINT32_C(0x3a53f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a6aa);return;} }
case UINT32_C(0x3a545): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a545),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a549): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a549),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3a54c): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a54c),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a550): { /* test eax, eax */ tick(s,UINT32_C(0x3a550),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a552): { /* jne 0x3a563 */ tick(s,UINT32_C(0x3a552),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a563);return;} }
case UINT32_C(0x3a554): { /* push ebp */ tick(s,UINT32_C(0x3a554),1); push(s,s->r[5],32); }
case UINT32_C(0x3a555): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x3a555),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3a559): { /* push eax */ tick(s,UINT32_C(0x3a559),1); push(s,s->r[0],32); }
case UINT32_C(0x3a55a): { /* push edi */ tick(s,UINT32_C(0x3a55a),1); push(s,s->r[7],32); }
case UINT32_C(0x3a55b): { /* call 0x3a74c */ tick(s,UINT32_C(0x3a55b),5); uint32_t target=UINT32_C(0x3a74c);push(s,UINT32_C(0x3a560),32);s->ip=target;return; }
case UINT32_C(0x3a560): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a560),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a563): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a563),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a567): { /* cmp eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x3a567),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a56b): { /* je 0x3a741 */ tick(s,UINT32_C(0x3a56b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a741);return;} }
case UINT32_C(0x3a571): { /* cmp byte ptr [eax + 1], 0x1f */ tick(s,UINT32_C(0x3a571),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a575): { /* jne 0x3a741 */ tick(s,UINT32_C(0x3a575),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a741);return;} }
case UINT32_C(0x3a57b): { /* mov esi, eax */ tick(s,UINT32_C(0x3a57b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3a57d): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a57d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3a580): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a580),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a584): { /* test eax, eax */ tick(s,UINT32_C(0x3a584),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a586): { /* jne 0x3a597 */ tick(s,UINT32_C(0x3a586),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a597);return;} }
case UINT32_C(0x3a588): { /* push ebp */ tick(s,UINT32_C(0x3a588),1); push(s,s->r[5],32); }
case UINT32_C(0x3a589): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x3a589),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3a58d): { /* push eax */ tick(s,UINT32_C(0x3a58d),1); push(s,s->r[0],32); }
case UINT32_C(0x3a58e): { /* push edi */ tick(s,UINT32_C(0x3a58e),1); push(s,s->r[7],32); }
case UINT32_C(0x3a58f): { /* call 0x3a74c */ tick(s,UINT32_C(0x3a58f),5); uint32_t target=UINT32_C(0x3a74c);push(s,UINT32_C(0x3a594),32);s->ip=target;return; }
case UINT32_C(0x3a594): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a594),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a597): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a597),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a59b): { /* cmp eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x3a59b),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a59f): { /* je 0x3a741 */ tick(s,UINT32_C(0x3a59f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a741);return;} }
case UINT32_C(0x3a5a5): { /* mov eax, esp */ tick(s,UINT32_C(0x3a5a5),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a5a7): { /* push eax */ tick(s,UINT32_C(0x3a5a7),1); push(s,s->r[0],32); }
case UINT32_C(0x3a5a8): { /* call 0x3b540 */ tick(s,UINT32_C(0x3a5a8),5); uint32_t target=UINT32_C(0x3b540);push(s,UINT32_C(0x3a5ad),32);s->ip=target;return; }
case UINT32_C(0x3a5ad): { /* add esp, 4 */ tick(s,UINT32_C(0x3a5ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a5b0): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a5b0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a5b4): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x3a5b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5b8): { /* je 0x3a68a */ tick(s,UINT32_C(0x3a5b8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a68a);return;} }
case UINT32_C(0x3a5be): { /* mov dword ptr [esp + 0x14], esi */ tick(s,UINT32_C(0x3a5be),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[6],32); }
case UINT32_C(0x3a5c2): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a5c2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a5c6): { /* cmp eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x3a5c6),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a5ca): { /* je 0x3a72c */ tick(s,UINT32_C(0x3a5ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a72c);return;} }
case UINT32_C(0x3a5d0): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3a5d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a5d3): { /* cmp al, 0x1f */ tick(s,UINT32_C(0x3a5d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5d5): { /* jb 0x3a5e3 */ tick(s,UINT32_C(0x3a5d5),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a5e3);return;} }
case UINT32_C(0x3a5d7): { /* jbe 0x3a5ed */ tick(s,UINT32_C(0x3a5d7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a5ed);return;} }
case UINT32_C(0x3a5d9): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x3a5d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5db): { /* jbe 0x3a5f0 */ tick(s,UINT32_C(0x3a5db),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a5f0);return;} }
case UINT32_C(0x3a5dd): { /* cmp al, 0x26 */ tick(s,UINT32_C(0x3a5dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5df): { /* je 0x3a5fe */ tick(s,UINT32_C(0x3a5df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a5fe);return;} }
case UINT32_C(0x3a5e1): { /* jmp 0x3a602 */ tick(s,UINT32_C(0x3a5e1),2); s->ip=UINT32_C(0x3a602);return; }
case UINT32_C(0x3a5e3): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3a5e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5e5): { /* je 0x3a72c */ tick(s,UINT32_C(0x3a5e5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a72c);return;} }
case UINT32_C(0x3a5eb): { /* jmp 0x3a602 */ tick(s,UINT32_C(0x3a5eb),2); s->ip=UINT32_C(0x3a602);return; }
case UINT32_C(0x3a5ed): { /* inc ebx */ tick(s,UINT32_C(0x3a5ed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3a5ee): { /* jmp 0x3a602 */ tick(s,UINT32_C(0x3a5ee),2); s->ip=UINT32_C(0x3a602);return; }
case UINT32_C(0x3a5f0): { /* test ebx, ebx */ tick(s,UINT32_C(0x3a5f0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a5f2): { /* jne 0x3a5fb */ tick(s,UINT32_C(0x3a5f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a5fb);return;} }
case UINT32_C(0x3a5f4): { /* mov byte ptr [esp + 0x28], 1 */ tick(s,UINT32_C(0x3a5f4),5); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3a5f9): { /* jmp 0x3a622 */ tick(s,UINT32_C(0x3a5f9),2); s->ip=UINT32_C(0x3a622);return; }
case UINT32_C(0x3a5fb): { /* dec ebx */ tick(s,UINT32_C(0x3a5fb),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3a5fc): { /* jmp 0x3a602 */ tick(s,UINT32_C(0x3a5fc),2); s->ip=UINT32_C(0x3a602);return; }
case UINT32_C(0x3a5fe): { /* test ebx, ebx */ tick(s,UINT32_C(0x3a5fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a600): { /* je 0x3a622 */ tick(s,UINT32_C(0x3a600),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a622);return;} }
case UINT32_C(0x3a602): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a602),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a606): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a606),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a609): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a609),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a60d): { /* test eax, eax */ tick(s,UINT32_C(0x3a60d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a60f): { /* jne 0x3a5c2 */ tick(s,UINT32_C(0x3a60f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a5c2);return;} }
case UINT32_C(0x3a611): { /* push ebp */ tick(s,UINT32_C(0x3a611),1); push(s,s->r[5],32); }
case UINT32_C(0x3a612): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x3a612),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3a616): { /* push eax */ tick(s,UINT32_C(0x3a616),1); push(s,s->r[0],32); }
case UINT32_C(0x3a617): { /* push edi */ tick(s,UINT32_C(0x3a617),1); push(s,s->r[7],32); }
case UINT32_C(0x3a618): { /* call 0x3a74c */ tick(s,UINT32_C(0x3a618),5); uint32_t target=UINT32_C(0x3a74c);push(s,UINT32_C(0x3a61d),32);s->ip=target;return; }
case UINT32_C(0x3a61d): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a61d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a620): { /* jmp 0x3a5c2 */ tick(s,UINT32_C(0x3a620),2); s->ip=UINT32_C(0x3a5c2);return; }
case UINT32_C(0x3a622): { /* mov dword ptr [esp + 0x18], esi */ tick(s,UINT32_C(0x3a622),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[6],32); }
case UINT32_C(0x3a626): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x3a626),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x3a62a): { /* push eax */ tick(s,UINT32_C(0x3a62a),1); push(s,s->r[0],32); }
case UINT32_C(0x3a62b): { /* lea eax, [esp + 0x18] */ tick(s,UINT32_C(0x3a62b),4); s->r[0]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3a62f): { /* push eax */ tick(s,UINT32_C(0x3a62f),1); push(s,s->r[0],32); }
case UINT32_C(0x3a630): { /* call 0x3a284 */ tick(s,UINT32_C(0x3a630),5); uint32_t target=UINT32_C(0x3a284);push(s,UINT32_C(0x3a635),32);s->ip=target;return; }
case UINT32_C(0x3a635): { /* add esp, 8 */ tick(s,UINT32_C(0x3a635),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a638): { /* push 0 */ tick(s,UINT32_C(0x3a638),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3a63a): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x3a63a),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3a63e): { /* push eax */ tick(s,UINT32_C(0x3a63e),1); push(s,s->r[0],32); }
case UINT32_C(0x3a63f): { /* call 0x3a7fc */ tick(s,UINT32_C(0x3a63f),5); uint32_t target=UINT32_C(0x3a7fc);push(s,UINT32_C(0x3a644),32);s->ip=target;return; }
case UINT32_C(0x3a644): { /* add esp, 8 */ tick(s,UINT32_C(0x3a644),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a647): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3a647),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3a64b): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3a64b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3a64f): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x3a64f),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3a653): { /* push eax */ tick(s,UINT32_C(0x3a653),1); push(s,s->r[0],32); }
case UINT32_C(0x3a654): { /* call 0x3b5b0 */ tick(s,UINT32_C(0x3a654),5); uint32_t target=UINT32_C(0x3b5b0);push(s,UINT32_C(0x3a659),32);s->ip=target;return; }
case UINT32_C(0x3a659): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a659),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a65c): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x3a65c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a661): { /* jne 0x3a68a */ tick(s,UINT32_C(0x3a661),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a68a);return;} }
case UINT32_C(0x3a663): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a663),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a667): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a667),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a66a): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a66a),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a66e): { /* test eax, eax */ tick(s,UINT32_C(0x3a66e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a670): { /* jne 0x3a5be */ tick(s,UINT32_C(0x3a670),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a5be);return;} }
case UINT32_C(0x3a676): { /* push ebp */ tick(s,UINT32_C(0x3a676),1); push(s,s->r[5],32); }
case UINT32_C(0x3a677): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x3a677),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3a67b): { /* push eax */ tick(s,UINT32_C(0x3a67b),1); push(s,s->r[0],32); }
case UINT32_C(0x3a67c): { /* push edi */ tick(s,UINT32_C(0x3a67c),1); push(s,s->r[7],32); }
case UINT32_C(0x3a67d): { /* call 0x3a74c */ tick(s,UINT32_C(0x3a67d),5); uint32_t target=UINT32_C(0x3a74c);push(s,UINT32_C(0x3a682),32);s->ip=target;return; }
case UINT32_C(0x3a682): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a682),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a685): { /* jmp 0x3a5be */ tick(s,UINT32_C(0x3a685),5); s->ip=UINT32_C(0x3a5be);return; }
case UINT32_C(0x3a68a): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a68a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a68e): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x3a68e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x3a691): { /* cmp eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3a691),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a695): { /* je 0x3a6aa */ tick(s,UINT32_C(0x3a695),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a6aa);return;} }
case UINT32_C(0x3a697): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a697),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a69b): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3a69b),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3a69d): { /* call 0x3c8fc */ tick(s,UINT32_C(0x3a69d),5); uint32_t target=UINT32_C(0x3c8fc);push(s,UINT32_C(0x3a6a2),32);s->ip=target;return; }
case UINT32_C(0x3a6a2): { /* add esp, 4 */ tick(s,UINT32_C(0x3a6a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a6a5): { /* jmp 0x3a72c */ tick(s,UINT32_C(0x3a6a5),5); s->ip=UINT32_C(0x3a72c);return; }
case UINT32_C(0x3a6aa): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a6aa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a6ae): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a6ae),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a6b1): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3a6b1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3a6b5): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x3a6b5),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3a6b9): { /* push eax */ tick(s,UINT32_C(0x3a6b9),1); push(s,s->r[0],32); }
case UINT32_C(0x3a6ba): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3a6ba),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3a6be): { /* call 0x3a8c0 */ tick(s,UINT32_C(0x3a6be),5); uint32_t target=UINT32_C(0x3a8c0);push(s,UINT32_C(0x3a6c3),32);s->ip=target;return; }
case UINT32_C(0x3a6c3): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a6c3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a6c6): { /* cmp byte ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x3a6c6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a6cb): { /* je 0x3a6db */ tick(s,UINT32_C(0x3a6cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a6db);return;} }
case UINT32_C(0x3a6cd): { /* push 1 */ tick(s,UINT32_C(0x3a6cd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3a6cf): { /* push dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x3a6cf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32),32); }
case UINT32_C(0x3a6d3): { /* call 0x3a7fc */ tick(s,UINT32_C(0x3a6d3),5); uint32_t target=UINT32_C(0x3a7fc);push(s,UINT32_C(0x3a6d8),32);s->ip=target;return; }
case UINT32_C(0x3a6d8): { /* add esp, 8 */ tick(s,UINT32_C(0x3a6d8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a6db): { /* mov esi, dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3a6db),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32)); }
case UINT32_C(0x3a6df): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3a6df),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3a6e1): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3a6e1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3a6e4): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a6e4),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a6e8): { /* mov ebx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x3a6e8),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x3a6ec): { /* cmp dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x3a6ec),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a6f1): { /* je 0x3a70d */ tick(s,UINT32_C(0x3a6f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a70d);return;} }
case UINT32_C(0x3a6f3): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a6f3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a6f7): { /* cmp dword ptr [eax + 2], 0 */ tick(s,UINT32_C(0x3a6f7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a6fb): { /* jne 0x3a700 */ tick(s,UINT32_C(0x3a6fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a700);return;} }
case UINT32_C(0x3a6fd): { /* mov dword ptr [eax + 2], ebx */ tick(s,UINT32_C(0x3a6fd),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3a700): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a700),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a704): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3a704),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3a707): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x3a707),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3a70b): { /* jmp 0x3a6ec */ tick(s,UINT32_C(0x3a70b),2); s->ip=UINT32_C(0x3a6ec);return; }
case UINT32_C(0x3a70d): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a70d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a711): { /* cmp byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x3a711),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a715): { /* jne 0x3a722 */ tick(s,UINT32_C(0x3a715),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a722);return;} }
case UINT32_C(0x3a717): { /* mov eax, esp */ tick(s,UINT32_C(0x3a717),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a719): { /* push eax */ tick(s,UINT32_C(0x3a719),1); push(s,s->r[0],32); }
case UINT32_C(0x3a71a): { /* call 0x3b590 */ tick(s,UINT32_C(0x3a71a),5); uint32_t target=UINT32_C(0x3b590);push(s,UINT32_C(0x3a71f),32);s->ip=target;return; }
case UINT32_C(0x3a71f): { /* add esp, 4 */ tick(s,UINT32_C(0x3a71f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a722): { /* mov al, 1 */ tick(s,UINT32_C(0x3a722),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a724): { /* add esp, 0x30 */ tick(s,UINT32_C(0x3a724),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a727): { /* pop ebp */ tick(s,UINT32_C(0x3a727),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a728): { /* pop edi */ tick(s,UINT32_C(0x3a728),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a729): { /* pop esi */ tick(s,UINT32_C(0x3a729),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a72a): { /* pop ebx */ tick(s,UINT32_C(0x3a72a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a72b): { /* ret  */ tick(s,UINT32_C(0x3a72b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a72c): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x3a72c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3a730): { /* cmp byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x3a730),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a734): { /* jne 0x3a741 */ tick(s,UINT32_C(0x3a734),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a741);return;} }
case UINT32_C(0x3a736): { /* mov eax, esp */ tick(s,UINT32_C(0x3a736),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3a738): { /* push eax */ tick(s,UINT32_C(0x3a738),1); push(s,s->r[0],32); }
case UINT32_C(0x3a739): { /* call 0x3b590 */ tick(s,UINT32_C(0x3a739),5); uint32_t target=UINT32_C(0x3b590);push(s,UINT32_C(0x3a73e),32);s->ip=target;return; }
case UINT32_C(0x3a73e): { /* add esp, 4 */ tick(s,UINT32_C(0x3a73e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a741): { /* xor al, al */ tick(s,UINT32_C(0x3a741),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a743): { /* add esp, 0x30 */ tick(s,UINT32_C(0x3a743),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a746): { /* pop ebp */ tick(s,UINT32_C(0x3a746),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a747): { /* pop edi */ tick(s,UINT32_C(0x3a747),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a748): { /* pop esi */ tick(s,UINT32_C(0x3a748),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a749): { /* pop ebx */ tick(s,UINT32_C(0x3a749),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a74a): { /* ret  */ tick(s,UINT32_C(0x3a74a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a74c): { /* push ebp */ tick(s,UINT32_C(0x3a74c),1); push(s,s->r[5],32); }
case UINT32_C(0x3a74d): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a74d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a74f): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3a74f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a752): { /* cmp dword ptr [ebp + 0x10], 0 */ tick(s,UINT32_C(0x3a752),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a756): { /* je 0x3a7f9 */ tick(s,UINT32_C(0x3a756),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a7f9);return;} }
case UINT32_C(0x3a75c): { /* call 0x247ec */ tick(s,UINT32_C(0x3a75c),5); uint32_t target=UINT32_C(0x247ec);push(s,UINT32_C(0x3a761),32);s->ip=target;return; }
case UINT32_C(0x3a761): { /* mov al, byte ptr [0x6f495] */ tick(s,UINT32_C(0x3a761),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a766): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x3a766),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a769): { /* mov dword ptr [ebp - 0xe], 0 */ tick(s,UINT32_C(0x3a769),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x3a770): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3a770),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a775): { /* mov byte ptr [ebp - 0xf], al */ tick(s,UINT32_C(0x3a775),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a778): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3a778),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3a77e): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3a77e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3a784): { /* call 0x49de3 */ tick(s,UINT32_C(0x3a784),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3a789),32);s->ip=target;return; }
case UINT32_C(0x3a789): { /* add esp, 4 */ tick(s,UINT32_C(0x3a789),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a78c): { /* add eax, 4 */ tick(s,UINT32_C(0x3a78c),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a78f): { /* and al, 0xfc */ tick(s,UINT32_C(0x3a78f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a791): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3a791),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3a796): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3a796),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3a79c): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3a79c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3a7a1): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3a7a1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a7a7): { /* jbe 0x3a7b9 */ tick(s,UINT32_C(0x3a7a7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a7b9);return;} }
case UINT32_C(0x3a7a9): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a7a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3a7af): { /* call 0x3a090 */ tick(s,UINT32_C(0x3a7af),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3a7b4),32);s->ip=target;return; }
case UINT32_C(0x3a7b4): { /* add esp, 4 */ tick(s,UINT32_C(0x3a7b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a7b7): { /* jmp 0x3a7cb */ tick(s,UINT32_C(0x3a7b7),2); s->ip=UINT32_C(0x3a7cb);return; }
case UINT32_C(0x3a7b9): { /* mov edx, eax */ tick(s,UINT32_C(0x3a7b9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3a7bb): { /* sub edx, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3a7bb),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a7c1): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3a7c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3a7c6): { /* add eax, 4 */ tick(s,UINT32_C(0x3a7c6),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a7c9): { /* add eax, edx */ tick(s,UINT32_C(0x3a7c9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a7cb): { /* push eax */ tick(s,UINT32_C(0x3a7cb),1); push(s,s->r[0],32); }
case UINT32_C(0x3a7cc): { /* call 0x49dff */ tick(s,UINT32_C(0x3a7cc),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3a7d1),32);s->ip=target;return; }
case UINT32_C(0x3a7d1): { /* add esp, 8 */ tick(s,UINT32_C(0x3a7d1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a7d4): { /* mov dword ptr [ebp - 0xa], eax */ tick(s,UINT32_C(0x3a7d4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a7d7): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a7d7),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x3a7da): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3a7da),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x3a7dd): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3a7dd),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x3a7e0): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3a7e0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x3a7e3): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x3a7e3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x3a7e6): { /* call 0x3a160 */ tick(s,UINT32_C(0x3a7e6),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3a7eb),32);s->ip=target;return; }
case UINT32_C(0x3a7eb): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a7eb),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a7ee): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x3a7ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x3a7f1): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a7f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a7f4): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x3a7f4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x3a7f7): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x3a7f7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3a7f9): { /* leave  */ tick(s,UINT32_C(0x3a7f9),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3a7fa): { /* ret  */ tick(s,UINT32_C(0x3a7fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a7fc): { /* push ebx */ tick(s,UINT32_C(0x3a7fc),1); push(s,s->r[3],32); }
case UINT32_C(0x3a7fd): { /* push esi */ tick(s,UINT32_C(0x3a7fd),1); push(s,s->r[6],32); }
case UINT32_C(0x3a7fe): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3a7fe),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a801): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3a801),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3a805): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x3a805),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3a807): { /* cmp esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a807),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a80a): { /* jne 0x3a836 */ tick(s,UINT32_C(0x3a80a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a836);return;} }
case UINT32_C(0x3a80c): { /* push 0x6437c */ tick(s,UINT32_C(0x3a80c),5); push(s,UINT32_C(0x6437c),32); }
case UINT32_C(0x3a811): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x3a811),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3a815): { /* call 0x3b374 */ tick(s,UINT32_C(0x3a815),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3a81a),32);s->ip=target;return; }
case UINT32_C(0x3a81a): { /* add esp, 4 */ tick(s,UINT32_C(0x3a81a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a81d): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a81d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3a821): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a821),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3a825): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a825),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3a829): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a829),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3a82d): { /* push ebx */ tick(s,UINT32_C(0x3a82d),1); push(s,s->r[3],32); }
case UINT32_C(0x3a82e): { /* call 0x3a160 */ tick(s,UINT32_C(0x3a82e),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3a833),32);s->ip=target;return; }
case UINT32_C(0x3a833): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a833),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a836): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x3a836),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3a838): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3a838),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3a83b): { /* mov al, byte ptr [esp + 0x20] */ tick(s,UINT32_C(0x3a83b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a83f): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3a83f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a841): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3a841),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a844): { /* pop esi */ tick(s,UINT32_C(0x3a844),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a845): { /* pop ebx */ tick(s,UINT32_C(0x3a845),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a846): { /* ret  */ tick(s,UINT32_C(0x3a846),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a848): { /* push ebx */ tick(s,UINT32_C(0x3a848),1); push(s,s->r[3],32); }
case UINT32_C(0x3a849): { /* push esi */ tick(s,UINT32_C(0x3a849),1); push(s,s->r[6],32); }
case UINT32_C(0x3a84a): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3a84a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3a84e): { /* mov esi, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x3a84e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x3a851): { /* mov ebx, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x3a851),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x3a854): { /* test ebx, ebx */ tick(s,UINT32_C(0x3a854),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a856): { /* jne 0x3a85d */ tick(s,UINT32_C(0x3a856),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a85d);return;} }
case UINT32_C(0x3a858): { /* xor al, al */ tick(s,UINT32_C(0x3a858),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a85a): { /* pop esi */ tick(s,UINT32_C(0x3a85a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a85b): { /* pop ebx */ tick(s,UINT32_C(0x3a85b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a85c): { /* ret  */ tick(s,UINT32_C(0x3a85c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a85d): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x3a85d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x3a860): { /* push esi */ tick(s,UINT32_C(0x3a860),1); push(s,s->r[6],32); }
case UINT32_C(0x3a861): { /* call 0x4a050 */ tick(s,UINT32_C(0x3a861),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3a866),32);s->ip=target;return; }
case UINT32_C(0x3a866): { /* add esp, 8 */ tick(s,UINT32_C(0x3a866),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a869): { /* test eax, eax */ tick(s,UINT32_C(0x3a869),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a86b): { /* jne 0x3a851 */ tick(s,UINT32_C(0x3a86b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a851);return;} }
case UINT32_C(0x3a86d): { /* mov al, 1 */ tick(s,UINT32_C(0x3a86d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a86f): { /* pop esi */ tick(s,UINT32_C(0x3a86f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a870): { /* pop ebx */ tick(s,UINT32_C(0x3a870),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a871): { /* ret  */ tick(s,UINT32_C(0x3a871),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a874): { /* or byte ptr [edi - 0x51f7fffd], ch */ tick(s,UINT32_C(0x3a874),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xae080003) + s->r[7])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xae080003) + s->r[7])),v,8); }
case UINT32_C(0x3a87a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a87a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a87c): { /* or byte ptr [esi - 0x54f7fffd], ch */ tick(s,UINT32_C(0x3a87c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xab080003) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xab080003) + s->r[6])),v,8); }
case UINT32_C(0x3a882): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a882),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a884): { /* and ebp, dword ptr [edx - 0x56b2fffd] */ tick(s,UINT32_C(0x3a884),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0xa94d0003) + s->r[2])),32),v=alu(s,4,a,b,32);s->r[5]=(v); }
case UINT32_C(0x3a88a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a88a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a88c): { /* dec ebp */ tick(s,UINT32_C(0x3a88c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x3a88d): { /* test eax, 0xa94d0003 */ tick(s,UINT32_C(0x3a88d),5); uint32_t a=s->r[0],b=UINT32_C(0xa94d0003),v=alu(s,4,a,b,32); }
case UINT32_C(0x3a892): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a892),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a894): { /* dec ebp */ tick(s,UINT32_C(0x3a894),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x3a895): { /* test eax, 0xb0270003 */ tick(s,UINT32_C(0x3a895),5); uint32_t a=s->r[0],b=UINT32_C(0xb0270003),v=alu(s,4,a,b,32); }
case UINT32_C(0x3a89a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a89a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a89c): { /* lcall 0x3b3, 0x220003a9 */ tick(s,UINT32_C(0x3a89c),7); uint32_t selector=UINT32_C(0x3b3),offset=UINT32_C(0x220003a9);push(s,s->seg[CS],32);push(s,UINT32_C(0x3a8a3),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a8a3): { /* add byte ptr [edx], ah */ tick(s,UINT32_C(0x3a8a3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x3a8a5): { /* mov bl, 3 */ tick(s,UINT32_C(0x3a8a5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a8a7): { /* add byte ptr [ebp - 0x57], cl */ tick(s,UINT32_C(0x3a8a7),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffa9) + s->r[5])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xffffffa9) + s->r[5])),v,8); }
case UINT32_C(0x3a8aa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a8aa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a8ac): { /* xchg ebp, eax */ tick(s,UINT32_C(0x3a8ac),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x3a8ad): { /* stosd dword ptr es:[edi], eax */ tick(s,UINT32_C(0x3a8ad),1); stringop(s,1,32,0,3,32); }
case UINT32_C(0x3a8ae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3a8ae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a8b0): { /* adc byte ptr [ebx + eax + 0x3ac9800], ch */ tick(s,UINT32_C(0x3a8b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3ac9800) + s->r[3] + (s->r[0] * 1u))),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3ac9800) + s->r[3] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x3a8b7): { /* add byte ptr [ebp + ebp*4 + 3], ch */ tick(s,UINT32_C(0x3a8b7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[5] * 4u))),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[5] * 4u))),v,8); }
case UINT32_C(0x3a8bb): { /* add byte ptr [edx], ah */ tick(s,UINT32_C(0x3a8bb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x3a8bd): { /* mov bl, 3 */ tick(s,UINT32_C(0x3a8bd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a8bf): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x3a8bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x3a8c2);return;
case UINT32_C(0x3a8c0): { /* push ebx */ tick(s,UINT32_C(0x3a8c0),1); push(s,s->r[3],32); }
case UINT32_C(0x3a8c1): { /* push esi */ tick(s,UINT32_C(0x3a8c1),1); push(s,s->r[6],32); }
case UINT32_C(0x3a8c2): { /* push edi */ tick(s,UINT32_C(0x3a8c2),1); push(s,s->r[7],32); }
case UINT32_C(0x3a8c3): { /* push ebp */ tick(s,UINT32_C(0x3a8c3),1); push(s,s->r[5],32); }
case UINT32_C(0x3a8c4): { /* sub esp, 0x114 */ tick(s,UINT32_C(0x3a8c4),6); uint32_t a=s->r[4],b=UINT32_C(0x114),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a8ca): { /* mov ebp, dword ptr [esp + 0x130] */ tick(s,UINT32_C(0x3a8ca),7); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x130) + s->r[4])),32)); }
case UINT32_C(0x3a8d1): { /* mov dword ptr [esp + 0x104], 0 */ tick(s,UINT32_C(0x3a8d1),11); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3a8dc): { /* mov ebx, dword ptr [esp + 0x128] */ tick(s,UINT32_C(0x3a8dc),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x128) + s->r[4])),32)); }
case UINT32_C(0x3a8e3): { /* mov ebx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x3a8e3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x3a8e6): { /* push ebp */ tick(s,UINT32_C(0x3a8e6),1); push(s,s->r[5],32); }
case UINT32_C(0x3a8e7): { /* call 0x3a118 */ tick(s,UINT32_C(0x3a8e7),5); uint32_t target=UINT32_C(0x3a118);push(s,UINT32_C(0x3a8ec),32);s->ip=target;return; }
case UINT32_C(0x3a8ec): { /* add esp, 4 */ tick(s,UINT32_C(0x3a8ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a8ef): { /* test ebx, ebx */ tick(s,UINT32_C(0x3a8ef),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a8f1): { /* je 0x3b331 */ tick(s,UINT32_C(0x3a8f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b331);return;} }
case UINT32_C(0x3a8f7): { /* cmp dword ptr [esp + 0x104], 0 */ tick(s,UINT32_C(0x3a8f7),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a8ff): { /* je 0x3a91a */ tick(s,UINT32_C(0x3a8ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a91a);return;} }
case UINT32_C(0x3a901): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3a901),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x3a908): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x3a908),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x3a90b): { /* cmp eax, -3 */ tick(s,UINT32_C(0x3a90b),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a90e): { /* jne 0x3a91a */ tick(s,UINT32_C(0x3a90e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a91a);return;} }
case UINT32_C(0x3a910): { /* mov byte ptr [esp + 0x110], 1 */ tick(s,UINT32_C(0x3a910),8); wr(s,(sb(s,2)+(UINT32_C(0x110) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3a918): { /* jmp 0x3a922 */ tick(s,UINT32_C(0x3a918),2); s->ip=UINT32_C(0x3a922);return; }
case UINT32_C(0x3a91a): { /* mov byte ptr [esp + 0x110], 0 */ tick(s,UINT32_C(0x3a91a),8); wr(s,(sb(s,2)+(UINT32_C(0x110) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3a922): { /* mov al, byte ptr [esp + 0x110] */ tick(s,UINT32_C(0x3a922),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x110) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a929): { /* mov byte ptr [esp + 0x108], al */ tick(s,UINT32_C(0x3a929),7); wr(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a930): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3a930),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a933): { /* add eax, 0xe */ tick(s,UINT32_C(0x3a933),5); uint32_t a=s->r[0],b=UINT32_C(0xe),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a938): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x3a938),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a93c): { /* ja 0x3b100 */ tick(s,UINT32_C(0x3a93c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3b100);return;} }
case UINT32_C(0x3a942): { /* movzx eax, ax */ tick(s,UINT32_C(0x3a942),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a945): { /* jmp dword ptr cs:[eax*4 + 0x3a874] */ tick(s,UINT32_C(0x3a945),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3a874) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3a94d): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3a94d),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a955): { /* je 0x3a965 */ tick(s,UINT32_C(0x3a955),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a965);return;} }
case UINT32_C(0x3a957): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3a957),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3a95a): { /* push ebp */ tick(s,UINT32_C(0x3a95a),1); push(s,s->r[5],32); }
case UINT32_C(0x3a95b): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3a95b),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3a960),32);s->ip=target;return; }
case UINT32_C(0x3a960): { /* jmp 0x3b31f */ tick(s,UINT32_C(0x3a960),5); s->ip=UINT32_C(0x3b31f);return; }
case UINT32_C(0x3a965): { /* push ebx */ tick(s,UINT32_C(0x3a965),1); push(s,s->r[3],32); }
case UINT32_C(0x3a966): { /* lea esi, [esp + 0x74] */ tick(s,UINT32_C(0x3a966),4); s->r[6]=((UINT32_C(0x74) + s->r[4])); }
case UINT32_C(0x3a96a): { /* call 0x3b33c */ tick(s,UINT32_C(0x3a96a),5); uint32_t target=UINT32_C(0x3b33c);push(s,UINT32_C(0x3a96f),32);s->ip=target;return; }
case UINT32_C(0x3a96f): { /* add esp, 4 */ tick(s,UINT32_C(0x3a96f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a972): { /* push dword ptr [esp + 0x7c] */ tick(s,UINT32_C(0x3a972),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),32),32); }
case UINT32_C(0x3a976): { /* push dword ptr [esp + 0x7c] */ tick(s,UINT32_C(0x3a976),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),32),32); }
case UINT32_C(0x3a97a): { /* push dword ptr [esp + 0x7c] */ tick(s,UINT32_C(0x3a97a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),32),32); }
case UINT32_C(0x3a97e): { /* push dword ptr [esp + 0x7c] */ tick(s,UINT32_C(0x3a97e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),32),32); }
case UINT32_C(0x3a982): { /* push ebp */ tick(s,UINT32_C(0x3a982),1); push(s,s->r[5],32); }
case UINT32_C(0x3a983): { /* call 0x3a160 */ tick(s,UINT32_C(0x3a983),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3a988),32);s->ip=target;return; }
case UINT32_C(0x3a988): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3a988),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a98b): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3a98b),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3a992): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a992),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a995): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3a995),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3a99a): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x3a99a),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x3a9a1): { /* push eax */ tick(s,UINT32_C(0x3a9a1),1); push(s,s->r[0],32); }
case UINT32_C(0x3a9a2): { /* push 0x64380 */ tick(s,UINT32_C(0x3a9a2),5); push(s,UINT32_C(0x64380),32); }
case UINT32_C(0x3a9a7): { /* push 0x6ffe4 */ tick(s,UINT32_C(0x3a9a7),5); push(s,UINT32_C(0x6ffe4),32); }
case UINT32_C(0x3a9ac): { /* call 0x4a279 */ tick(s,UINT32_C(0x3a9ac),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3a9b1),32);s->ip=target;return; }
case UINT32_C(0x3a9b1): { /* add esp, 0xc */ tick(s,UINT32_C(0x3a9b1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a9b4): { /* cmp byte ptr [esp + 0x110], 0 */ tick(s,UINT32_C(0x3a9b4),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x110) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a9bc): { /* je 0x3a9db */ tick(s,UINT32_C(0x3a9bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9db);return;} }
case UINT32_C(0x3a9be): { /* push 0x6ffe4 */ tick(s,UINT32_C(0x3a9be),5); push(s,UINT32_C(0x6ffe4),32); }
case UINT32_C(0x3a9c3): { /* push ebp */ tick(s,UINT32_C(0x3a9c3),1); push(s,s->r[5],32); }
case UINT32_C(0x3a9c4): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3a9c4),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3a9c9),32);s->ip=target;return; }
case UINT32_C(0x3a9c9): { /* add esp, 8 */ tick(s,UINT32_C(0x3a9c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a9cc): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3a9cc),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3a9d3): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a9d3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a9d6): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3a9d6),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3a9db): { /* push 0x6ffe4 */ tick(s,UINT32_C(0x3a9db),5); push(s,UINT32_C(0x6ffe4),32); }
case UINT32_C(0x3a9e0): { /* lea esi, [esp + 0x94] */ tick(s,UINT32_C(0x3a9e0),7); s->r[6]=((UINT32_C(0x94) + s->r[4])); }
case UINT32_C(0x3a9e7): { /* call 0x3b374 */ tick(s,UINT32_C(0x3a9e7),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3a9ec),32);s->ip=target;return; }
case UINT32_C(0x3a9ec): { /* add esp, 4 */ tick(s,UINT32_C(0x3a9ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a9ef): { /* push dword ptr [esp + 0x9c] */ tick(s,UINT32_C(0x3a9ef),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),32),32); }
case UINT32_C(0x3a9f6): { /* push dword ptr [esp + 0x9c] */ tick(s,UINT32_C(0x3a9f6),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),32),32); }
case UINT32_C(0x3a9fd): { /* push dword ptr [esp + 0x9c] */ tick(s,UINT32_C(0x3a9fd),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),32),32); }
case UINT32_C(0x3aa04): { /* push dword ptr [esp + 0x9c] */ tick(s,UINT32_C(0x3aa04),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),32),32); }
case UINT32_C(0x3aa0b): { /* push ebp */ tick(s,UINT32_C(0x3aa0b),1); push(s,s->r[5],32); }
case UINT32_C(0x3aa0c): { /* call 0x3a160 */ tick(s,UINT32_C(0x3aa0c),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3aa11),32);s->ip=target;return; }
case UINT32_C(0x3aa11): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3aa11),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aa14): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3aa14),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3aa1b): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3aa1b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3aa1e): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3aa1e),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3aa23): { /* mov byte ptr [esp + 0x10c], 0 */ tick(s,UINT32_C(0x3aa23),8); wr(s,(sb(s,2)+(UINT32_C(0x10c) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3aa2b): { /* mov eax, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3aa2b),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3aa32): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3aa32),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3aa35): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x3aa35),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3aa37): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3aa37),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3aa3a): { /* test esi, esi */ tick(s,UINT32_C(0x3aa3a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aa3c): { /* je 0x3aa80 */ tick(s,UINT32_C(0x3aa3c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa80);return;} }
case UINT32_C(0x3aa3e): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x3aa3e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa42): { /* jne 0x3aa80 */ tick(s,UINT32_C(0x3aa42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aa80);return;} }
case UINT32_C(0x3aa44): { /* cmp byte ptr [esi + 1], 0xd */ tick(s,UINT32_C(0x3aa44),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa48): { /* je 0x3aa50 */ tick(s,UINT32_C(0x3aa48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa50);return;} }
case UINT32_C(0x3aa4a): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3aa4a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa4e): { /* jne 0x3aa80 */ tick(s,UINT32_C(0x3aa4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aa80);return;} }
case UINT32_C(0x3aa50): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3aa50),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa54): { /* jne 0x3aa6c */ tick(s,UINT32_C(0x3aa54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aa6c);return;} }
case UINT32_C(0x3aa56): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3aa56),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3aa59): { /* call 0x49de3 */ tick(s,UINT32_C(0x3aa59),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3aa5e),32);s->ip=target;return; }
case UINT32_C(0x3aa5e): { /* add esp, 4 */ tick(s,UINT32_C(0x3aa5e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aa61): { /* mov edi, dword ptr [esi + 6] */ tick(s,UINT32_C(0x3aa61),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x3aa64): { /* mov byte ptr [edi + eax - 1], 0 */ tick(s,UINT32_C(0x3aa64),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3aa69): { /* inc dword ptr [esi + 6] */ tick(s,UINT32_C(0x3aa69),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),v,32); }
case UINT32_C(0x3aa6c): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3aa6c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3aa6f): { /* call 0x1fb38 */ tick(s,UINT32_C(0x3aa6f),5); uint32_t target=UINT32_C(0x1fb38);push(s,UINT32_C(0x3aa74),32);s->ip=target;return; }
case UINT32_C(0x3aa74): { /* add esp, 4 */ tick(s,UINT32_C(0x3aa74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aa77): { /* mov byte ptr [esp + 0x10c], al */ tick(s,UINT32_C(0x3aa77),7); wr(s,(sb(s,2)+(UINT32_C(0x10c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3aa7e): { /* jmp 0x3aa8d */ tick(s,UINT32_C(0x3aa7e),2); s->ip=UINT32_C(0x3aa8d);return; }
case UINT32_C(0x3aa80): { /* push 0x64384 */ tick(s,UINT32_C(0x3aa80),5); push(s,UINT32_C(0x64384),32); }
case UINT32_C(0x3aa85): { /* call 0x3c94c */ tick(s,UINT32_C(0x3aa85),5); uint32_t target=UINT32_C(0x3c94c);push(s,UINT32_C(0x3aa8a),32);s->ip=target;return; }
case UINT32_C(0x3aa8a): { /* add esp, 4 */ tick(s,UINT32_C(0x3aa8a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aa8d): { /* movsx eax, byte ptr [esp + 0x10c] */ tick(s,UINT32_C(0x3aa8d),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10c) + s->r[4])),8),8)); }
case UINT32_C(0x3aa95): { /* push eax */ tick(s,UINT32_C(0x3aa95),1); push(s,s->r[0],32); }
case UINT32_C(0x3aa96): { /* push 0x64380 */ tick(s,UINT32_C(0x3aa96),5); push(s,UINT32_C(0x64380),32); }
case UINT32_C(0x3aa9b): { /* push 0x6ffea */ tick(s,UINT32_C(0x3aa9b),5); push(s,UINT32_C(0x6ffea),32); }
case UINT32_C(0x3aaa0): { /* call 0x4a279 */ tick(s,UINT32_C(0x3aaa0),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3aaa5),32);s->ip=target;return; }
case UINT32_C(0x3aaa5): { /* add esp, 0xc */ tick(s,UINT32_C(0x3aaa5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aaa8): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3aaa8),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aab0): { /* je 0x3aacf */ tick(s,UINT32_C(0x3aab0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aacf);return;} }
case UINT32_C(0x3aab2): { /* push 0x6ffea */ tick(s,UINT32_C(0x3aab2),5); push(s,UINT32_C(0x6ffea),32); }
case UINT32_C(0x3aab7): { /* push ebp */ tick(s,UINT32_C(0x3aab7),1); push(s,s->r[5],32); }
case UINT32_C(0x3aab8): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3aab8),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3aabd),32);s->ip=target;return; }
case UINT32_C(0x3aabd): { /* add esp, 8 */ tick(s,UINT32_C(0x3aabd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aac0): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3aac0),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3aac7): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3aac7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3aaca): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3aaca),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3aacf): { /* push 0x6ffea */ tick(s,UINT32_C(0x3aacf),5); push(s,UINT32_C(0x6ffea),32); }
case UINT32_C(0x3aad4): { /* lea esi, [esp + 0x24] */ tick(s,UINT32_C(0x3aad4),4); s->r[6]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x3aad8): { /* call 0x3b374 */ tick(s,UINT32_C(0x3aad8),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3aadd),32);s->ip=target;return; }
case UINT32_C(0x3aadd): { /* add esp, 4 */ tick(s,UINT32_C(0x3aadd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aae0): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3aae0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3aae4): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3aae4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3aae8): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3aae8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3aaec): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3aaec),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x3aaf0): { /* push ebp */ tick(s,UINT32_C(0x3aaf0),1); push(s,s->r[5],32); }
case UINT32_C(0x3aaf1): { /* call 0x3a160 */ tick(s,UINT32_C(0x3aaf1),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3aaf6),32);s->ip=target;return; }
case UINT32_C(0x3aaf6): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3aaf6),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aaf9): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3aaf9),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ab00): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ab00),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ab03): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ab03),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ab08): { /* mov eax, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3ab08),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3ab0f): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3ab0f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3ab12): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x3ab12),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3ab14): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3ab14),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3ab17): { /* test esi, esi */ tick(s,UINT32_C(0x3ab17),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ab19): { /* je 0x3adec */ tick(s,UINT32_C(0x3ab19),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3adec);return;} }
case UINT32_C(0x3ab1f): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x3ab1f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ab23): { /* jne 0x3adec */ tick(s,UINT32_C(0x3ab23),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3adec);return;} }
case UINT32_C(0x3ab29): { /* cmp byte ptr [esi + 1], 0xd */ tick(s,UINT32_C(0x3ab29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab2d): { /* je 0x3ab39 */ tick(s,UINT32_C(0x3ab2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab39);return;} }
case UINT32_C(0x3ab2f): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3ab2f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab33): { /* jne 0x3adec */ tick(s,UINT32_C(0x3ab33),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3adec);return;} }
case UINT32_C(0x3ab39): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3ab39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab3d): { /* jne 0x3ab55 */ tick(s,UINT32_C(0x3ab3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ab55);return;} }
case UINT32_C(0x3ab3f): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ab3f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3ab42): { /* call 0x49de3 */ tick(s,UINT32_C(0x3ab42),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3ab47),32);s->ip=target;return; }
case UINT32_C(0x3ab47): { /* add esp, 4 */ tick(s,UINT32_C(0x3ab47),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ab4a): { /* mov edi, dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ab4a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x3ab4d): { /* mov byte ptr [edi + eax - 1], 0 */ tick(s,UINT32_C(0x3ab4d),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3ab52): { /* inc dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ab52),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),v,32); }
case UINT32_C(0x3ab55): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ab55),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3ab58): { /* lea esi, [esp + 0xfc] */ tick(s,UINT32_C(0x3ab58),7); s->r[6]=((UINT32_C(0xfc) + s->r[4])); }
case UINT32_C(0x3ab5f): { /* call 0x1fbc0 */ tick(s,UINT32_C(0x3ab5f),5); uint32_t target=UINT32_C(0x1fbc0);push(s,UINT32_C(0x3ab64),32);s->ip=target;return; }
case UINT32_C(0x3ab64): { /* add esp, 4 */ tick(s,UINT32_C(0x3ab64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ab67): { /* lea edi, [esp + 0xf0] */ tick(s,UINT32_C(0x3ab67),7); s->r[7]=((UINT32_C(0xf0) + s->r[4])); }
case UINT32_C(0x3ab6e): { /* lea esi, [esp + 0xf8] */ tick(s,UINT32_C(0x3ab6e),7); s->r[6]=((UINT32_C(0xf8) + s->r[4])); }
case UINT32_C(0x3ab75): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3ab75),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3ab76): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3ab76),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3ab77): { /* cmp byte ptr [esp + 0xf0], 4 */ tick(s,UINT32_C(0x3ab77),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xf0) + s->r[4])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab7f): { /* ja 0x3add0 */ tick(s,UINT32_C(0x3ab7f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3add0);return;} }
case UINT32_C(0x3ab85): { /* movzx eax, byte ptr [esp + 0xf0] */ tick(s,UINT32_C(0x3ab85),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xf0) + s->r[4])),8)); }
case UINT32_C(0x3ab8d): { /* jmp dword ptr cs:[eax*4 + 0x3a8ac] */ tick(s,UINT32_C(0x3ab8d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3a8ac) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ab95): { /* movsx eax, byte ptr [esp + 0xf1] */ tick(s,UINT32_C(0x3ab95),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),8),8)); }
case UINT32_C(0x3ab9d): { /* push eax */ tick(s,UINT32_C(0x3ab9d),1); push(s,s->r[0],32); }
case UINT32_C(0x3ab9e): { /* push 0x64380 */ tick(s,UINT32_C(0x3ab9e),5); push(s,UINT32_C(0x64380),32); }
case UINT32_C(0x3aba3): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3aba3),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3aba8): { /* call 0x4a279 */ tick(s,UINT32_C(0x3aba8),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3abad),32);s->ip=target;return; }
case UINT32_C(0x3abad): { /* add esp, 0xc */ tick(s,UINT32_C(0x3abad),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3abb0): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3abb0),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3abb8): { /* je 0x3abd7 */ tick(s,UINT32_C(0x3abb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abd7);return;} }
case UINT32_C(0x3abba): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3abba),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3abbf): { /* push ebp */ tick(s,UINT32_C(0x3abbf),1); push(s,s->r[5],32); }
case UINT32_C(0x3abc0): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3abc0),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3abc5),32);s->ip=target;return; }
case UINT32_C(0x3abc5): { /* add esp, 8 */ tick(s,UINT32_C(0x3abc5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3abc8): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3abc8),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3abcf): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3abcf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3abd2): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3abd2),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3abd7): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3abd7),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3abdc): { /* lea esi, [esp + 0x54] */ tick(s,UINT32_C(0x3abdc),4); s->r[6]=((UINT32_C(0x54) + s->r[4])); }
case UINT32_C(0x3abe0): { /* call 0x3b374 */ tick(s,UINT32_C(0x3abe0),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3abe5),32);s->ip=target;return; }
case UINT32_C(0x3abe5): { /* add esp, 4 */ tick(s,UINT32_C(0x3abe5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3abe8): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x3abe8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x3abec): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x3abec),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x3abf0): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x3abf0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x3abf4): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x3abf4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x3abf8): { /* push ebp */ tick(s,UINT32_C(0x3abf8),1); push(s,s->r[5],32); }
case UINT32_C(0x3abf9): { /* call 0x3a160 */ tick(s,UINT32_C(0x3abf9),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3abfe),32);s->ip=target;return; }
case UINT32_C(0x3abfe): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3abfe),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ac01): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ac01),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ac08): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ac08),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ac0b): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ac0b),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ac10): { /* push dword ptr [esp + 0xf1] */ tick(s,UINT32_C(0x3ac10),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),32),32); }
case UINT32_C(0x3ac17): { /* push 0x64394 */ tick(s,UINT32_C(0x3ac17),5); push(s,UINT32_C(0x64394),32); }
case UINT32_C(0x3ac1c): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3ac1c),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3ac21): { /* call 0x4a279 */ tick(s,UINT32_C(0x3ac21),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3ac26),32);s->ip=target;return; }
case UINT32_C(0x3ac26): { /* add esp, 0xc */ tick(s,UINT32_C(0x3ac26),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ac29): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3ac29),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ac31): { /* je 0x3ac50 */ tick(s,UINT32_C(0x3ac31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ac50);return;} }
case UINT32_C(0x3ac33): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3ac33),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3ac38): { /* push ebp */ tick(s,UINT32_C(0x3ac38),1); push(s,s->r[5],32); }
case UINT32_C(0x3ac39): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3ac39),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3ac3e),32);s->ip=target;return; }
case UINT32_C(0x3ac3e): { /* add esp, 8 */ tick(s,UINT32_C(0x3ac3e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ac41): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ac41),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ac48): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ac48),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ac4b): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ac4b),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ac50): { /* push 0x6fff0 */ tick(s,UINT32_C(0x3ac50),5); push(s,UINT32_C(0x6fff0),32); }
case UINT32_C(0x3ac55): { /* lea esi, [esp + 0xb4] */ tick(s,UINT32_C(0x3ac55),7); s->r[6]=((UINT32_C(0xb4) + s->r[4])); }
case UINT32_C(0x3ac5c): { /* call 0x3b374 */ tick(s,UINT32_C(0x3ac5c),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3ac61),32);s->ip=target;return; }
case UINT32_C(0x3ac61): { /* add esp, 4 */ tick(s,UINT32_C(0x3ac61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ac64): { /* push dword ptr [esp + 0xbc] */ tick(s,UINT32_C(0x3ac64),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xbc) + s->r[4])),32),32); }
case UINT32_C(0x3ac6b): { /* push dword ptr [esp + 0xbc] */ tick(s,UINT32_C(0x3ac6b),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xbc) + s->r[4])),32),32); }
case UINT32_C(0x3ac72): { /* push dword ptr [esp + 0xbc] */ tick(s,UINT32_C(0x3ac72),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xbc) + s->r[4])),32),32); }
case UINT32_C(0x3ac79): { /* push dword ptr [esp + 0xbc] */ tick(s,UINT32_C(0x3ac79),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xbc) + s->r[4])),32),32); }
case UINT32_C(0x3ac80): { /* push ebp */ tick(s,UINT32_C(0x3ac80),1); push(s,s->r[5],32); }
case UINT32_C(0x3ac81): { /* call 0x3a160 */ tick(s,UINT32_C(0x3ac81),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3ac86),32);s->ip=target;return; }
case UINT32_C(0x3ac86): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3ac86),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ac89): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ac89),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ac90): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ac90),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ac93): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ac93),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ac98): { /* cmp dword ptr [esp + 0xf1], 0 */ tick(s,UINT32_C(0x3ac98),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aca0): { /* je 0x3acab */ tick(s,UINT32_C(0x3aca0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3acab);return;} }
case UINT32_C(0x3aca2): { /* mov eax, dword ptr [esp + 0xf1] */ tick(s,UINT32_C(0x3aca2),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),32)); }
case UINT32_C(0x3aca9): { /* jmp 0x3acb0 */ tick(s,UINT32_C(0x3aca9),2); s->ip=UINT32_C(0x3acb0);return; }
case UINT32_C(0x3acab): { /* mov eax, 0x6437c */ tick(s,UINT32_C(0x3acab),5); s->r[0]=(UINT32_C(0x6437c)); }
case UINT32_C(0x3acb0): { /* push eax */ tick(s,UINT32_C(0x3acb0),1); push(s,s->r[0],32); }
case UINT32_C(0x3acb1): { /* call 0x39b94 */ tick(s,UINT32_C(0x3acb1),5); uint32_t target=UINT32_C(0x39b94);push(s,UINT32_C(0x3acb6),32);s->ip=target;return; }
case UINT32_C(0x3acb6): { /* add esp, 4 */ tick(s,UINT32_C(0x3acb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3acb9): { /* mov edi, eax */ tick(s,UINT32_C(0x3acb9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3acbb): { /* push eax */ tick(s,UINT32_C(0x3acbb),1); push(s,s->r[0],32); }
case UINT32_C(0x3acbc): { /* call 0x49de3 */ tick(s,UINT32_C(0x3acbc),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3acc1),32);s->ip=target;return; }
case UINT32_C(0x3acc1): { /* add esp, 4 */ tick(s,UINT32_C(0x3acc1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3acc4): { /* add eax, 6 */ tick(s,UINT32_C(0x3acc4),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3acc7): { /* and al, 0xfc */ tick(s,UINT32_C(0x3acc7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3acc9): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3acc9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3acce): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3acce),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3acd4): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3acd4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3acd9): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3acd9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3acdf): { /* jbe 0x3acf3 */ tick(s,UINT32_C(0x3acdf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3acf3);return;} }
case UINT32_C(0x3ace1): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3ace1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3ace7): { /* call 0x3a090 */ tick(s,UINT32_C(0x3ace7),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3acec),32);s->ip=target;return; }
case UINT32_C(0x3acec): { /* add esp, 4 */ tick(s,UINT32_C(0x3acec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3acef): { /* mov esi, eax */ tick(s,UINT32_C(0x3acef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3acf1): { /* jmp 0x3ad05 */ tick(s,UINT32_C(0x3acf1),2); s->ip=UINT32_C(0x3ad05);return; }
case UINT32_C(0x3acf3): { /* mov esi, eax */ tick(s,UINT32_C(0x3acf3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3acf5): { /* sub esi, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3acf5),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3acfb): { /* mov eax, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3acfb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3ad00): { /* add eax, 4 */ tick(s,UINT32_C(0x3ad00),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ad03): { /* add esi, eax */ tick(s,UINT32_C(0x3ad03),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ad05): { /* push edi */ tick(s,UINT32_C(0x3ad05),1); push(s,s->r[7],32); }
case UINT32_C(0x3ad06): { /* push 0x64398 */ tick(s,UINT32_C(0x3ad06),5); push(s,UINT32_C(0x64398),32); }
case UINT32_C(0x3ad0b): { /* push esi */ tick(s,UINT32_C(0x3ad0b),1); push(s,s->r[6],32); }
case UINT32_C(0x3ad0c): { /* call 0x4a279 */ tick(s,UINT32_C(0x3ad0c),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3ad11),32);s->ip=target;return; }
case UINT32_C(0x3ad11): { /* add esp, 0xc */ tick(s,UINT32_C(0x3ad11),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ad14): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3ad14),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ad1c): { /* je 0x3ad37 */ tick(s,UINT32_C(0x3ad1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ad37);return;} }
case UINT32_C(0x3ad1e): { /* push esi */ tick(s,UINT32_C(0x3ad1e),1); push(s,s->r[6],32); }
case UINT32_C(0x3ad1f): { /* push ebp */ tick(s,UINT32_C(0x3ad1f),1); push(s,s->r[5],32); }
case UINT32_C(0x3ad20): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3ad20),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3ad25),32);s->ip=target;return; }
case UINT32_C(0x3ad25): { /* add esp, 8 */ tick(s,UINT32_C(0x3ad25),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ad28): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ad28),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ad2f): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ad2f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ad32): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ad32),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ad37): { /* push esi */ tick(s,UINT32_C(0x3ad37),1); push(s,s->r[6],32); }
case UINT32_C(0x3ad38): { /* lea esi, [esp + 0x64] */ tick(s,UINT32_C(0x3ad38),4); s->r[6]=((UINT32_C(0x64) + s->r[4])); }
case UINT32_C(0x3ad3c): { /* call 0x3b374 */ tick(s,UINT32_C(0x3ad3c),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3ad41),32);s->ip=target;return; }
case UINT32_C(0x3ad41): { /* add esp, 4 */ tick(s,UINT32_C(0x3ad41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ad44): { /* push dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x3ad44),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32),32); }
case UINT32_C(0x3ad48): { /* push dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x3ad48),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32),32); }
case UINT32_C(0x3ad4c): { /* push dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x3ad4c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32),32); }
case UINT32_C(0x3ad50): { /* push dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x3ad50),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32),32); }
case UINT32_C(0x3ad54): { /* push ebp */ tick(s,UINT32_C(0x3ad54),1); push(s,s->r[5],32); }
case UINT32_C(0x3ad55): { /* call 0x3a160 */ tick(s,UINT32_C(0x3ad55),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3ad5a),32);s->ip=target;return; }
case UINT32_C(0x3ad5a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3ad5a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ad5d): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ad5d),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ad64): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ad64),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ad67): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ad67),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ad6c): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3ad6c),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ad74): { /* je 0x3ad95 */ tick(s,UINT32_C(0x3ad74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ad95);return;} }
case UINT32_C(0x3ad76): { /* push dword ptr [esp + 0xf1] */ tick(s,UINT32_C(0x3ad76),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),32),32); }
case UINT32_C(0x3ad7d): { /* push ebp */ tick(s,UINT32_C(0x3ad7d),1); push(s,s->r[5],32); }
case UINT32_C(0x3ad7e): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3ad7e),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3ad83),32);s->ip=target;return; }
case UINT32_C(0x3ad83): { /* add esp, 8 */ tick(s,UINT32_C(0x3ad83),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ad86): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3ad86),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ad8d): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ad8d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ad90): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ad90),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ad95): { /* push dword ptr [esp + 0xf1] */ tick(s,UINT32_C(0x3ad95),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xf1) + s->r[4])),32),32); }
case UINT32_C(0x3ad9c): { /* lea esi, [esp + 0x44] */ tick(s,UINT32_C(0x3ad9c),4); s->r[6]=((UINT32_C(0x44) + s->r[4])); }
case UINT32_C(0x3ada0): { /* call 0x3b374 */ tick(s,UINT32_C(0x3ada0),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3ada5),32);s->ip=target;return; }
case UINT32_C(0x3ada5): { /* add esp, 4 */ tick(s,UINT32_C(0x3ada5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ada8): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3ada8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3adac): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3adac),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3adb0): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3adb0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3adb4): { /* push dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x3adb4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32),32); }
case UINT32_C(0x3adb8): { /* push ebp */ tick(s,UINT32_C(0x3adb8),1); push(s,s->r[5],32); }
case UINT32_C(0x3adb9): { /* call 0x3a160 */ tick(s,UINT32_C(0x3adb9),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3adbe),32);s->ip=target;return; }
case UINT32_C(0x3adbe): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3adbe),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3adc1): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3adc1),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3adc8): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3adc8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3adcb): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3adcb),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3add0): { /* push 0x643a0 */ tick(s,UINT32_C(0x3add0),5); push(s,UINT32_C(0x643a0),32); }
case UINT32_C(0x3add5): { /* call 0x3c94c */ tick(s,UINT32_C(0x3add5),5); uint32_t target=UINT32_C(0x3c94c);push(s,UINT32_C(0x3adda),32);s->ip=target;return; }
case UINT32_C(0x3adda): { /* add esp, 4 */ tick(s,UINT32_C(0x3adda),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3addd): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3addd),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ade4): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ade4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ade7): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ade7),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3adec): { /* push 0x64384 */ tick(s,UINT32_C(0x3adec),5); push(s,UINT32_C(0x64384),32); }
case UINT32_C(0x3adf1): { /* call 0x3c94c */ tick(s,UINT32_C(0x3adf1),5); uint32_t target=UINT32_C(0x3c94c);push(s,UINT32_C(0x3adf6),32);s->ip=target;return; }
case UINT32_C(0x3adf6): { /* add esp, 4 */ tick(s,UINT32_C(0x3adf6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3adf9): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3adf9),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3ae00): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ae00),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ae03): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3ae03),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3ae08): { /* mov esi, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3ae08),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3ae0f): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3ae0f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3ae12): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3ae12),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3ae14): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3ae14),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x3ae17): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3ae17),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3ae1a): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3ae1a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3ae1d): { /* test eax, eax */ tick(s,UINT32_C(0x3ae1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ae1f): { /* je 0x3aeeb */ tick(s,UINT32_C(0x3ae1f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae25): { /* cmp dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x3ae25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ae29): { /* jne 0x3aeeb */ tick(s,UINT32_C(0x3ae29),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae2f): { /* test esi, esi */ tick(s,UINT32_C(0x3ae2f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ae31): { /* je 0x3aeeb */ tick(s,UINT32_C(0x3ae31),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae37): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x3ae37),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ae3b): { /* jne 0x3aeeb */ tick(s,UINT32_C(0x3ae3b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae41): { /* cmp byte ptr [eax + 1], 0x14 */ tick(s,UINT32_C(0x3ae41),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae45): { /* jne 0x3aeeb */ tick(s,UINT32_C(0x3ae45),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae4b): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3ae4b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae4f): { /* jne 0x3aeeb */ tick(s,UINT32_C(0x3ae4f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aeeb);return;} }
case UINT32_C(0x3ae55): { /* movsx edi, word ptr [ebx] */ tick(s,UINT32_C(0x3ae55),3); s->r[7]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3ae58): { /* cmp edi, -0xc */ tick(s,UINT32_C(0x3ae58),3); uint32_t a=s->r[7],b=UINT32_C(0xfffffff4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ae5b): { /* jne 0x3ae6a */ tick(s,UINT32_C(0x3ae5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ae6a);return;} }
case UINT32_C(0x3ae5d): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ae5d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3ae60): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x3ae60),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x3ae63): { /* call 0x4a050 */ tick(s,UINT32_C(0x3ae63),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3ae68),32);s->ip=target;return; }
case UINT32_C(0x3ae68): { /* jmp 0x3ae75 */ tick(s,UINT32_C(0x3ae68),2); s->ip=UINT32_C(0x3ae75);return; }
case UINT32_C(0x3ae6a): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3ae6a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3ae6d): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x3ae6d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x3ae70): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x3ae70),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x3ae75),32);s->ip=target;return; }
case UINT32_C(0x3ae75): { /* add esp, 8 */ tick(s,UINT32_C(0x3ae75),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ae78): { /* push eax */ tick(s,UINT32_C(0x3ae78),1); push(s,s->r[0],32); }
case UINT32_C(0x3ae79): { /* push 0x64380 */ tick(s,UINT32_C(0x3ae79),5); push(s,UINT32_C(0x64380),32); }
case UINT32_C(0x3ae7e): { /* push 0x70004 */ tick(s,UINT32_C(0x3ae7e),5); push(s,UINT32_C(0x70004),32); }
case UINT32_C(0x3ae83): { /* call 0x4a279 */ tick(s,UINT32_C(0x3ae83),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3ae88),32);s->ip=target;return; }
case UINT32_C(0x3ae88): { /* add esp, 0xc */ tick(s,UINT32_C(0x3ae88),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ae8b): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3ae8b),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae93): { /* je 0x3aeb2 */ tick(s,UINT32_C(0x3ae93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aeb2);return;} }
case UINT32_C(0x3ae95): { /* push 0x70004 */ tick(s,UINT32_C(0x3ae95),5); push(s,UINT32_C(0x70004),32); }
case UINT32_C(0x3ae9a): { /* push ebp */ tick(s,UINT32_C(0x3ae9a),1); push(s,s->r[5],32); }
case UINT32_C(0x3ae9b): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3ae9b),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3aea0),32);s->ip=target;return; }
case UINT32_C(0x3aea0): { /* add esp, 8 */ tick(s,UINT32_C(0x3aea0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aea3): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3aea3),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3aeaa): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3aeaa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3aead): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3aead),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3aeb2): { /* push 0x70004 */ tick(s,UINT32_C(0x3aeb2),5); push(s,UINT32_C(0x70004),32); }
case UINT32_C(0x3aeb7): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x3aeb7),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3aebb): { /* call 0x3b374 */ tick(s,UINT32_C(0x3aebb),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3aec0),32);s->ip=target;return; }
case UINT32_C(0x3aec0): { /* add esp, 4 */ tick(s,UINT32_C(0x3aec0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aec3): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3aec3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3aec7): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3aec7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3aecb): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3aecb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3aecf): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3aecf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3aed3): { /* push ebp */ tick(s,UINT32_C(0x3aed3),1); push(s,s->r[5],32); }
case UINT32_C(0x3aed4): { /* call 0x3a160 */ tick(s,UINT32_C(0x3aed4),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3aed9),32);s->ip=target;return; }
case UINT32_C(0x3aed9): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3aed9),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aedc): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3aedc),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3aee3): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3aee3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3aee6): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3aee6),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3aeeb): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x3aeeb),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x3aeee): { /* cmp eax, -0xc */ tick(s,UINT32_C(0x3aeee),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aef1): { /* jne 0x3aefa */ tick(s,UINT32_C(0x3aef1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aefa);return;} }
case UINT32_C(0x3aef3): { /* mov eax, 0x643b0 */ tick(s,UINT32_C(0x3aef3),5); s->r[0]=(UINT32_C(0x643b0)); }
case UINT32_C(0x3aef8): { /* jmp 0x3aeff */ tick(s,UINT32_C(0x3aef8),2); s->ip=UINT32_C(0x3aeff);return; }
case UINT32_C(0x3aefa): { /* mov eax, 0x643bc */ tick(s,UINT32_C(0x3aefa),5); s->r[0]=(UINT32_C(0x643bc)); }
case UINT32_C(0x3aeff): { /* push eax */ tick(s,UINT32_C(0x3aeff),1); push(s,s->r[0],32); }
case UINT32_C(0x3af00): { /* call 0x3c94c */ tick(s,UINT32_C(0x3af00),5); uint32_t target=UINT32_C(0x3c94c);push(s,UINT32_C(0x3af05),32);s->ip=target;return; }
case UINT32_C(0x3af05): { /* add esp, 4 */ tick(s,UINT32_C(0x3af05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3af08): { /* mov eax, dword ptr [esp + 0x12c] */ tick(s,UINT32_C(0x3af08),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),32)); }
case UINT32_C(0x3af0f): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3af0f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3af12): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x3af12),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3af14): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3af14),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x3af17): { /* test esi, esi */ tick(s,UINT32_C(0x3af17),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3af19): { /* je 0x3b00b */ tick(s,UINT32_C(0x3af19),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3b00b);return;} }
case UINT32_C(0x3af1f): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x3af1f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3af23): { /* jne 0x3b00b */ tick(s,UINT32_C(0x3af23),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b00b);return;} }
case UINT32_C(0x3af29): { /* cmp byte ptr [esi + 1], 0x14 */ tick(s,UINT32_C(0x3af29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af2d): { /* jne 0x3b00b */ tick(s,UINT32_C(0x3af2d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b00b);return;} }
case UINT32_C(0x3af33): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x3af33),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x3af36): { /* call 0x49de3 */ tick(s,UINT32_C(0x3af36),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3af3b),32);s->ip=target;return; }
case UINT32_C(0x3af3b): { /* add esp, 4 */ tick(s,UINT32_C(0x3af3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3af3e): { /* mov dword ptr [esp + 0x100], eax */ tick(s,UINT32_C(0x3af3e),7); wr(s,(sb(s,2)+(UINT32_C(0x100) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3af45): { /* add eax, 5 */ tick(s,UINT32_C(0x3af45),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3af48): { /* and al, 0xfc */ tick(s,UINT32_C(0x3af48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3af4a): { /* mov dword ptr [0x6ffe0], eax */ tick(s,UINT32_C(0x3af4a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffe0))),s->r[0],32); }
case UINT32_C(0x3af4f): { /* add dword ptr [0x6c298], eax */ tick(s,UINT32_C(0x3af4f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c298))),v,32); }
case UINT32_C(0x3af55): { /* mov eax, dword ptr [0x6c298] */ tick(s,UINT32_C(0x3af55),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c298))),32)); }
case UINT32_C(0x3af5a): { /* cmp eax, dword ptr [0x6c294] */ tick(s,UINT32_C(0x3af5a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c294))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3af60): { /* jbe 0x3af74 */ tick(s,UINT32_C(0x3af60),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3af74);return;} }
case UINT32_C(0x3af62): { /* push dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3af62),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),32); }
case UINT32_C(0x3af68): { /* call 0x3a090 */ tick(s,UINT32_C(0x3af68),5); uint32_t target=UINT32_C(0x3a090);push(s,UINT32_C(0x3af6d),32);s->ip=target;return; }
case UINT32_C(0x3af6d): { /* add esp, 4 */ tick(s,UINT32_C(0x3af6d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3af70): { /* mov edi, eax */ tick(s,UINT32_C(0x3af70),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3af72): { /* jmp 0x3af85 */ tick(s,UINT32_C(0x3af72),2); s->ip=UINT32_C(0x3af85);return; }
case UINT32_C(0x3af74): { /* sub eax, dword ptr [0x6ffe0] */ tick(s,UINT32_C(0x3af74),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ffe0))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3af7a): { /* mov edi, dword ptr [0x6c290] */ tick(s,UINT32_C(0x3af7a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c290))),32)); }
case UINT32_C(0x3af80): { /* add edi, 4 */ tick(s,UINT32_C(0x3af80),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3af83): { /* add edi, eax */ tick(s,UINT32_C(0x3af83),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3af85): { /* mov eax, dword ptr [esi + 6] */ tick(s,UINT32_C(0x3af85),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x3af88): { /* inc eax */ tick(s,UINT32_C(0x3af88),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3af89): { /* push eax */ tick(s,UINT32_C(0x3af89),1); push(s,s->r[0],32); }
case UINT32_C(0x3af8a): { /* push 0x643cc */ tick(s,UINT32_C(0x3af8a),5); push(s,UINT32_C(0x643cc),32); }
case UINT32_C(0x3af8f): { /* push edi */ tick(s,UINT32_C(0x3af8f),1); push(s,s->r[7],32); }
case UINT32_C(0x3af90): { /* call 0x4a279 */ tick(s,UINT32_C(0x3af90),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3af95),32);s->ip=target;return; }
case UINT32_C(0x3af95): { /* add esp, 0xc */ tick(s,UINT32_C(0x3af95),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3af98): { /* mov eax, dword ptr [esp + 0x100] */ tick(s,UINT32_C(0x3af98),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x100) + s->r[4])),32)); }
case UINT32_C(0x3af9f): { /* mov byte ptr [edi + eax - 2], 0 */ tick(s,UINT32_C(0x3af9f),5); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3afa4): { /* cmp byte ptr [esp + 0x108], 0 */ tick(s,UINT32_C(0x3afa4),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afac): { /* je 0x3afc7 */ tick(s,UINT32_C(0x3afac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afc7);return;} }
case UINT32_C(0x3afae): { /* push edi */ tick(s,UINT32_C(0x3afae),1); push(s,s->r[7],32); }
case UINT32_C(0x3afaf): { /* push ebp */ tick(s,UINT32_C(0x3afaf),1); push(s,s->r[5],32); }
case UINT32_C(0x3afb0): { /* call 0x3b3f8 */ tick(s,UINT32_C(0x3afb0),5); uint32_t target=UINT32_C(0x3b3f8);push(s,UINT32_C(0x3afb5),32);s->ip=target;return; }
case UINT32_C(0x3afb5): { /* add esp, 8 */ tick(s,UINT32_C(0x3afb5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3afb8): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3afb8),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3afbf): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3afbf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3afc2): { /* jmp 0x3a8ef */ tick(s,UINT32_C(0x3afc2),5); s->ip=UINT32_C(0x3a8ef);return; }
case UINT32_C(0x3afc7): { /* push edi */ tick(s,UINT32_C(0x3afc7),1); push(s,s->r[7],32); }
case UINT32_C(0x3afc8): { /* lea esi, [esp + 0xa4] */ tick(s,UINT32_C(0x3afc8),7); s->r[6]=((UINT32_C(0xa4) + s->r[4])); }
case UINT32_C(0x3afcf): { /* call 0x3b374 */ tick(s,UINT32_C(0x3afcf),5); uint32_t target=UINT32_C(0x3b374);push(s,UINT32_C(0x3afd4),32);s->ip=target;return; }
case UINT32_C(0x3afd4): { /* add esp, 4 */ tick(s,UINT32_C(0x3afd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3afd7): { /* push dword ptr [esp + 0xac] */ tick(s,UINT32_C(0x3afd7),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),32),32); }
case UINT32_C(0x3afde): { /* push dword ptr [esp + 0xac] */ tick(s,UINT32_C(0x3afde),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),32),32); }
case UINT32_C(0x3afe5): { /* push dword ptr [esp + 0xac] */ tick(s,UINT32_C(0x3afe5),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),32),32); }
case UINT32_C(0x3afec): { /* push dword ptr [esp + 0xac] */ tick(s,UINT32_C(0x3afec),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),32),32); }
case UINT32_C(0x3aff3): { /* push ebp */ tick(s,UINT32_C(0x3aff3),1); push(s,s->r[5],32); }
case UINT32_C(0x3aff4): { /* call 0x3a160 */ tick(s,UINT32_C(0x3aff4),5); uint32_t target=UINT32_C(0x3a160);push(s,UINT32_C(0x3aff9),32);s->ip=target;return; }
case UINT32_C(0x3aff9): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3aff9),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3affc): { /* mov dword ptr [esp + 0x104], ebx */ tick(s,UINT32_C(0x3affc),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[3],32); }
s->ip=UINT32_C(0x3b003);return;
default: fail(s,"untranslated instruction address"); }}
