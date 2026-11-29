static void page_2e(CPU *s) { switch(s->ip) {
case UINT32_C(0x2e001): { /* ja 0x2e057 */ tick(s,UINT32_C(0x2e001),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e057);return;} }
case UINT32_C(0x2e003): { /* mov edi, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x2e003),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x2e009): { /* push esi */ tick(s,UINT32_C(0x2e009),1); push(s,s->r[6],32); }
case UINT32_C(0x2e00a): { /* push edi */ tick(s,UINT32_C(0x2e00a),1); push(s,s->r[7],32); }
case UINT32_C(0x2e00b): { /* call 0x46804 */ tick(s,UINT32_C(0x2e00b),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2e010),32);s->ip=target;return; }
case UINT32_C(0x2e010): { /* add esp, 8 */ tick(s,UINT32_C(0x2e010),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e013): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2e013),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e016): { /* pop ebp */ tick(s,UINT32_C(0x2e016),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e017): { /* pop edi */ tick(s,UINT32_C(0x2e017),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e018): { /* pop esi */ tick(s,UINT32_C(0x2e018),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e019): { /* pop ebx */ tick(s,UINT32_C(0x2e019),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e01a): { /* ret  */ tick(s,UINT32_C(0x2e01a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e01b): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2e01b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e020): { /* jne 0x2e049 */ tick(s,UINT32_C(0x2e020),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e049);return;} }
case UINT32_C(0x2e022): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2e022),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e027): { /* je 0x2e049 */ tick(s,UINT32_C(0x2e027),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e049);return;} }
case UINT32_C(0x2e029): { /* cmp esi, dword ptr [0x66d06] */ tick(s,UINT32_C(0x2e029),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d06))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e02f): { /* ja 0x2e057 */ tick(s,UINT32_C(0x2e02f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e057);return;} }
case UINT32_C(0x2e031): { /* mov edi, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x2e031),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x2e037): { /* push esi */ tick(s,UINT32_C(0x2e037),1); push(s,s->r[6],32); }
case UINT32_C(0x2e038): { /* push edi */ tick(s,UINT32_C(0x2e038),1); push(s,s->r[7],32); }
case UINT32_C(0x2e039): { /* call 0x46804 */ tick(s,UINT32_C(0x2e039),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2e03e),32);s->ip=target;return; }
case UINT32_C(0x2e03e): { /* add esp, 8 */ tick(s,UINT32_C(0x2e03e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e041): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2e041),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e044): { /* pop ebp */ tick(s,UINT32_C(0x2e044),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e045): { /* pop edi */ tick(s,UINT32_C(0x2e045),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e046): { /* pop esi */ tick(s,UINT32_C(0x2e046),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e047): { /* pop ebx */ tick(s,UINT32_C(0x2e047),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e048): { /* ret  */ tick(s,UINT32_C(0x2e048),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e049): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2e049),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e04e): { /* je 0x2e05d */ tick(s,UINT32_C(0x2e04e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e05d);return;} }
case UINT32_C(0x2e050): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2e050),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e055): { /* je 0x2e05d */ tick(s,UINT32_C(0x2e055),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e05d);return;} }
case UINT32_C(0x2e057): { /* mov edi, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x2e057),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x2e05d): { /* push esi */ tick(s,UINT32_C(0x2e05d),1); push(s,s->r[6],32); }
case UINT32_C(0x2e05e): { /* push edi */ tick(s,UINT32_C(0x2e05e),1); push(s,s->r[7],32); }
case UINT32_C(0x2e05f): { /* call 0x46804 */ tick(s,UINT32_C(0x2e05f),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2e064),32);s->ip=target;return; }
case UINT32_C(0x2e064): { /* add esp, 8 */ tick(s,UINT32_C(0x2e064),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e067): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2e067),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e06a): { /* pop ebp */ tick(s,UINT32_C(0x2e06a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e06b): { /* pop edi */ tick(s,UINT32_C(0x2e06b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e06c): { /* pop esi */ tick(s,UINT32_C(0x2e06c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e06d): { /* pop ebx */ tick(s,UINT32_C(0x2e06d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e06e): { /* ret  */ tick(s,UINT32_C(0x2e06e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e070): { /* push ebx */ tick(s,UINT32_C(0x2e070),1); push(s,s->r[3],32); }
case UINT32_C(0x2e071): { /* push esi */ tick(s,UINT32_C(0x2e071),1); push(s,s->r[6],32); }
case UINT32_C(0x2e072): { /* push edi */ tick(s,UINT32_C(0x2e072),1); push(s,s->r[7],32); }
case UINT32_C(0x2e073): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x2e073),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e076): { /* movzx esi, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2e076),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2e07b): { /* mov edx, esi */ tick(s,UINT32_C(0x2e07b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2e07d): { /* shl edx, 4 */ tick(s,UINT32_C(0x2e07d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2e080): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2e080),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2e085): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x2e085),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2e089): { /* push eax */ tick(s,UINT32_C(0x2e089),1); push(s,s->r[0],32); }
case UINT32_C(0x2e08a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2e08a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2e08f),32);s->ip=target;return; }
case UINT32_C(0x2e08f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2e08f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2e091): { /* add esp, 4 */ tick(s,UINT32_C(0x2e091),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e094): { /* mov edx, eax */ tick(s,UINT32_C(0x2e094),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2e096): { /* mov edi, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2e096),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x2e09c): { /* cmp byte ptr [0x66d2d], 0 */ tick(s,UINT32_C(0x2e09c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0a3): { /* jne 0x2e0e2 */ tick(s,UINT32_C(0x2e0a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e0e2);return;} }
case UINT32_C(0x2e0a5): { /* push esi */ tick(s,UINT32_C(0x2e0a5),1); push(s,s->r[6],32); }
case UINT32_C(0x2e0a6): { /* call 0x2f374 */ tick(s,UINT32_C(0x2e0a6),5); uint32_t target=UINT32_C(0x2f374);push(s,UINT32_C(0x2e0ab),32);s->ip=target;return; }
case UINT32_C(0x2e0ab): { /* add esp, 4 */ tick(s,UINT32_C(0x2e0ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e0ae): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x2e0ae),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x2e0b4): { /* push ebx */ tick(s,UINT32_C(0x2e0b4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e0b5): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x2e0b5),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x2e0b9): { /* call 0x1b840 */ tick(s,UINT32_C(0x2e0b9),5); uint32_t target=UINT32_C(0x1b840);push(s,UINT32_C(0x2e0be),32);s->ip=target;return; }
case UINT32_C(0x2e0be): { /* add esp, 4 */ tick(s,UINT32_C(0x2e0be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e0c1): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e0c1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e0c5): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e0c5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e0c9): { /* push dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2e0c9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32),32); }
case UINT32_C(0x2e0cf): { /* call 0x4686c */ tick(s,UINT32_C(0x2e0cf),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x2e0d4),32);s->ip=target;return; }
case UINT32_C(0x2e0d4): { /* add esp, 0xc */ tick(s,UINT32_C(0x2e0d4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e0d7): { /* push eax */ tick(s,UINT32_C(0x2e0d7),1); push(s,s->r[0],32); }
case UINT32_C(0x2e0d8): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2e0d8),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2e0dd),32);s->ip=target;return; }
case UINT32_C(0x2e0dd): { /* add esp, 8 */ tick(s,UINT32_C(0x2e0dd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e0e0): { /* jmp 0x2e12c */ tick(s,UINT32_C(0x2e0e0),2); s->ip=UINT32_C(0x2e12c);return; }
case UINT32_C(0x2e0e2): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x2e0e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0e5): { /* je 0x2e10e */ tick(s,UINT32_C(0x2e0e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e10e);return;} }
case UINT32_C(0x2e0e7): { /* cmp byte ptr [eax], 0x66 */ tick(s,UINT32_C(0x2e0e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0ea): { /* je 0x2e0f1 */ tick(s,UINT32_C(0x2e0ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e0f1);return;} }
case UINT32_C(0x2e0ec): { /* cmp byte ptr [eax], 0x46 */ tick(s,UINT32_C(0x2e0ec),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0ef): { /* jne 0x2e0f9 */ tick(s,UINT32_C(0x2e0ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e0f9);return;} }
case UINT32_C(0x2e0f1): { /* mov edi, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x2e0f1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32)); }
case UINT32_C(0x2e0f7): { /* jmp 0x2e10e */ tick(s,UINT32_C(0x2e0f7),2); s->ip=UINT32_C(0x2e10e);return; }
case UINT32_C(0x2e0f9): { /* cmp byte ptr [eax], 0x6c */ tick(s,UINT32_C(0x2e0f9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0fc): { /* je 0x2e103 */ tick(s,UINT32_C(0x2e0fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e103);return;} }
case UINT32_C(0x2e0fe): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x2e0fe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e101): { /* jne 0x2e10b */ tick(s,UINT32_C(0x2e101),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e10b);return;} }
case UINT32_C(0x2e103): { /* mov edi, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x2e103),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32)); }
case UINT32_C(0x2e109): { /* jmp 0x2e10e */ tick(s,UINT32_C(0x2e109),2); s->ip=UINT32_C(0x2e10e);return; }
case UINT32_C(0x2e10b): { /* inc eax */ tick(s,UINT32_C(0x2e10b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e10c): { /* jmp 0x2e0e2 */ tick(s,UINT32_C(0x2e10c),2); s->ip=UINT32_C(0x2e0e2);return; }
case UINT32_C(0x2e10e): { /* push edx */ tick(s,UINT32_C(0x2e10e),1); push(s,s->r[2],32); }
case UINT32_C(0x2e10f): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x2e10f),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x2e113): { /* call 0x1b840 */ tick(s,UINT32_C(0x2e113),5); uint32_t target=UINT32_C(0x1b840);push(s,UINT32_C(0x2e118),32);s->ip=target;return; }
case UINT32_C(0x2e118): { /* add esp, 4 */ tick(s,UINT32_C(0x2e118),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e11b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e11b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e11f): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e11f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e123): { /* push edi */ tick(s,UINT32_C(0x2e123),1); push(s,s->r[7],32); }
case UINT32_C(0x2e124): { /* call 0x4686c */ tick(s,UINT32_C(0x2e124),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x2e129),32);s->ip=target;return; }
case UINT32_C(0x2e129): { /* add esp, 0xc */ tick(s,UINT32_C(0x2e129),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e12c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2e12c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e12f): { /* pop edi */ tick(s,UINT32_C(0x2e12f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e130): { /* pop esi */ tick(s,UINT32_C(0x2e130),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e131): { /* pop ebx */ tick(s,UINT32_C(0x2e131),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e132): { /* ret  */ tick(s,UINT32_C(0x2e132),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e134): { /* push ebx */ tick(s,UINT32_C(0x2e134),1); push(s,s->r[3],32); }
case UINT32_C(0x2e135): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2e135),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2e13a): { /* push eax */ tick(s,UINT32_C(0x2e13a),1); push(s,s->r[0],32); }
case UINT32_C(0x2e13b): { /* call 0x3fccc */ tick(s,UINT32_C(0x2e13b),5); uint32_t target=UINT32_C(0x3fccc);push(s,UINT32_C(0x2e140),32);s->ip=target;return; }
case UINT32_C(0x2e140): { /* mov ebx, eax */ tick(s,UINT32_C(0x2e140),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2e142): { /* add esp, 4 */ tick(s,UINT32_C(0x2e142),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e145): { /* push 0 */ tick(s,UINT32_C(0x2e145),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2e147): { /* push eax */ tick(s,UINT32_C(0x2e147),1); push(s,s->r[0],32); }
case UINT32_C(0x2e148): { /* push eax */ tick(s,UINT32_C(0x2e148),1); push(s,s->r[0],32); }
case UINT32_C(0x2e149): { /* call 0x169ac */ tick(s,UINT32_C(0x2e149),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2e14e),32);s->ip=target;return; }
case UINT32_C(0x2e14e): { /* add esp, 4 */ tick(s,UINT32_C(0x2e14e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e151): { /* push eax */ tick(s,UINT32_C(0x2e151),1); push(s,s->r[0],32); }
case UINT32_C(0x2e152): { /* push ebx */ tick(s,UINT32_C(0x2e152),1); push(s,s->r[3],32); }
case UINT32_C(0x2e153): { /* call 0x34ee0 */ tick(s,UINT32_C(0x2e153),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x2e158),32);s->ip=target;return; }
case UINT32_C(0x2e158): { /* add esp, 4 */ tick(s,UINT32_C(0x2e158),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e15b): { /* cbw  */ tick(s,UINT32_C(0x2e15b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e15d): { /* cwde  */ tick(s,UINT32_C(0x2e15d),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2e15e): { /* push eax */ tick(s,UINT32_C(0x2e15e),1); push(s,s->r[0],32); }
case UINT32_C(0x2e15f): { /* call 0x46688 */ tick(s,UINT32_C(0x2e15f),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x2e164),32);s->ip=target;return; }
case UINT32_C(0x2e164): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2e164),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e167): { /* pop ebx */ tick(s,UINT32_C(0x2e167),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e168): { /* ret  */ tick(s,UINT32_C(0x2e168),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e16c): { /* push ebx */ tick(s,UINT32_C(0x2e16c),1); push(s,s->r[3],32); }
case UINT32_C(0x2e16d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e16d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e171): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2e171),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e174): { /* cmp ax, 0xc */ tick(s,UINT32_C(0x2e174),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e178): { /* jb 0x2e1b7 */ tick(s,UINT32_C(0x2e178),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e1b7);return;} }
case UINT32_C(0x2e17a): { /* jbe 0x2e1ec */ tick(s,UINT32_C(0x2e17a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e1ec);return;} }
case UINT32_C(0x2e180): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x2e180),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e184): { /* jb 0x2e1af */ tick(s,UINT32_C(0x2e184),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e1af);return;} }
case UINT32_C(0x2e186): { /* jbe 0x2e1f1 */ tick(s,UINT32_C(0x2e186),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e1f1);return;} }
case UINT32_C(0x2e18c): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x2e18c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e190): { /* jb 0x2e21e */ tick(s,UINT32_C(0x2e190),6); if((s->flags&CF)){s->ip=UINT32_C(0x2e21e);return;} }
case UINT32_C(0x2e196): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x2e196),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e19a): { /* jbe 0x2e207 */ tick(s,UINT32_C(0x2e19a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e207);return;} }
case UINT32_C(0x2e1a0): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x2e1a0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1a4): { /* jbe 0x2e216 */ tick(s,UINT32_C(0x2e1a4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e216);return;} }
case UINT32_C(0x2e1aa): { /* jmp 0x2e21e */ tick(s,UINT32_C(0x2e1aa),5); s->ip=UINT32_C(0x2e21e);return; }
case UINT32_C(0x2e1af): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x2e1af),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1b3): { /* jbe 0x2e1f9 */ tick(s,UINT32_C(0x2e1b3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e1f9);return;} }
case UINT32_C(0x2e1b5): { /* jmp 0x2e1f1 */ tick(s,UINT32_C(0x2e1b5),2); s->ip=UINT32_C(0x2e1f1);return; }
case UINT32_C(0x2e1b7): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2e1b7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1bb): { /* jb 0x2e1d1 */ tick(s,UINT32_C(0x2e1bb),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e1d1);return;} }
case UINT32_C(0x2e1bd): { /* jbe 0x2e200 */ tick(s,UINT32_C(0x2e1bd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e200);return;} }
case UINT32_C(0x2e1bf): { /* cmp ax, 6 */ tick(s,UINT32_C(0x2e1bf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1c3): { /* jbe 0x2e220 */ tick(s,UINT32_C(0x2e1c3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e220);return;} }
case UINT32_C(0x2e1c5): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x2e1c5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1c9): { /* je 0x2e1ec */ tick(s,UINT32_C(0x2e1c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e1ec);return;} }
case UINT32_C(0x2e1cb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2e1cb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e1cd): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e1cd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e1cf): { /* pop ebx */ tick(s,UINT32_C(0x2e1cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e1d0): { /* ret  */ tick(s,UINT32_C(0x2e1d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e1d1): { /* test ax, ax */ tick(s,UINT32_C(0x2e1d1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2e1d4): { /* jbe 0x2e1e2 */ tick(s,UINT32_C(0x2e1d4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e1e2);return;} }
case UINT32_C(0x2e1d6): { /* cmp ax, 4 */ tick(s,UINT32_C(0x2e1d6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e1da): { /* je 0x2e200 */ tick(s,UINT32_C(0x2e1da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e200);return;} }
case UINT32_C(0x2e1dc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2e1dc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e1de): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e1de),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e1e0): { /* pop ebx */ tick(s,UINT32_C(0x2e1e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e1e1): { /* ret  */ tick(s,UINT32_C(0x2e1e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e1e2): { /* mov ebx, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x2e1e2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x2e1e8): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e1e8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e1ea): { /* pop ebx */ tick(s,UINT32_C(0x2e1ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e1eb): { /* ret  */ tick(s,UINT32_C(0x2e1eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e1ec): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2e1ec),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2e1ef): { /* jmp 0x2e171 */ tick(s,UINT32_C(0x2e1ef),2); s->ip=UINT32_C(0x2e171);return; }
case UINT32_C(0x2e1f1): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2e1f1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x2e1f4): { /* jmp 0x2e171 */ tick(s,UINT32_C(0x2e1f4),5); s->ip=UINT32_C(0x2e171);return; }
case UINT32_C(0x2e1f9): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2e1f9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x2e1fc): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e1fc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e1fe): { /* pop ebx */ tick(s,UINT32_C(0x2e1fe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e1ff): { /* ret  */ tick(s,UINT32_C(0x2e1ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e200): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2e200),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x2e203): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e203),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e205): { /* pop ebx */ tick(s,UINT32_C(0x2e205),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e206): { /* ret  */ tick(s,UINT32_C(0x2e206),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e207): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2e207),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x2e20a): { /* call 0x49060 */ tick(s,UINT32_C(0x2e20a),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e20f),32);s->ip=target;return; }
case UINT32_C(0x2e20f): { /* add esp, 4 */ tick(s,UINT32_C(0x2e20f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e212): { /* test al, al */ tick(s,UINT32_C(0x2e212),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e214): { /* je 0x2e1ec */ tick(s,UINT32_C(0x2e214),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e1ec);return;} }
case UINT32_C(0x2e216): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2e216),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x2e219): { /* jmp 0x2e171 */ tick(s,UINT32_C(0x2e219),5); s->ip=UINT32_C(0x2e171);return; }
case UINT32_C(0x2e21e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2e21e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e220): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e220),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e222): { /* pop ebx */ tick(s,UINT32_C(0x2e222),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e223): { /* ret  */ tick(s,UINT32_C(0x2e223),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e224): { /* push ebx */ tick(s,UINT32_C(0x2e224),1); push(s,s->r[3],32); }
case UINT32_C(0x2e225): { /* push esi */ tick(s,UINT32_C(0x2e225),1); push(s,s->r[6],32); }
case UINT32_C(0x2e226): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e226),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2e22a): { /* xor esi, esi */ tick(s,UINT32_C(0x2e22a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2e22c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e22c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e230): { /* call 0x4912c */ tick(s,UINT32_C(0x2e230),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e235),32);s->ip=target;return; }
case UINT32_C(0x2e235): { /* add esp, 4 */ tick(s,UINT32_C(0x2e235),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e238): { /* test al, al */ tick(s,UINT32_C(0x2e238),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e23a): { /* jne 0x2e249 */ tick(s,UINT32_C(0x2e23a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e249);return;} }
case UINT32_C(0x2e23c): { /* push ebx */ tick(s,UINT32_C(0x2e23c),1); push(s,s->r[3],32); }
case UINT32_C(0x2e23d): { /* call 0x4912c */ tick(s,UINT32_C(0x2e23d),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e242),32);s->ip=target;return; }
case UINT32_C(0x2e242): { /* add esp, 4 */ tick(s,UINT32_C(0x2e242),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e245): { /* test al, al */ tick(s,UINT32_C(0x2e245),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e247): { /* je 0x2e24e */ tick(s,UINT32_C(0x2e247),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e24e);return;} }
case UINT32_C(0x2e249): { /* mov al, 1 */ tick(s,UINT32_C(0x2e249),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e24b): { /* pop esi */ tick(s,UINT32_C(0x2e24b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e24c): { /* pop ebx */ tick(s,UINT32_C(0x2e24c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e24d): { /* ret  */ tick(s,UINT32_C(0x2e24d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e24e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e24e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e252): { /* call 0x49060 */ tick(s,UINT32_C(0x2e252),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e257),32);s->ip=target;return; }
case UINT32_C(0x2e257): { /* add esp, 4 */ tick(s,UINT32_C(0x2e257),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e25a): { /* test al, al */ tick(s,UINT32_C(0x2e25a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e25c): { /* je 0x2e318 */ tick(s,UINT32_C(0x2e25c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e262): { /* push ebx */ tick(s,UINT32_C(0x2e262),1); push(s,s->r[3],32); }
case UINT32_C(0x2e263): { /* call 0x49060 */ tick(s,UINT32_C(0x2e263),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e268),32);s->ip=target;return; }
case UINT32_C(0x2e268): { /* add esp, 4 */ tick(s,UINT32_C(0x2e268),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e26b): { /* test al, al */ tick(s,UINT32_C(0x2e26b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e26d): { /* je 0x2e318 */ tick(s,UINT32_C(0x2e26d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e273): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e273),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e277): { /* call 0x2e16c */ tick(s,UINT32_C(0x2e277),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2e27c),32);s->ip=target;return; }
case UINT32_C(0x2e27c): { /* add esp, 4 */ tick(s,UINT32_C(0x2e27c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e27f): { /* push eax */ tick(s,UINT32_C(0x2e27f),1); push(s,s->r[0],32); }
case UINT32_C(0x2e280): { /* call 0x48e24 */ tick(s,UINT32_C(0x2e280),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x2e285),32);s->ip=target;return; }
case UINT32_C(0x2e285): { /* add esp, 4 */ tick(s,UINT32_C(0x2e285),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e288): { /* test al, al */ tick(s,UINT32_C(0x2e288),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e28a): { /* jne 0x2e2a9 */ tick(s,UINT32_C(0x2e28a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e2a9);return;} }
case UINT32_C(0x2e28c): { /* push ebx */ tick(s,UINT32_C(0x2e28c),1); push(s,s->r[3],32); }
case UINT32_C(0x2e28d): { /* call 0x2e16c */ tick(s,UINT32_C(0x2e28d),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2e292),32);s->ip=target;return; }
case UINT32_C(0x2e292): { /* add esp, 4 */ tick(s,UINT32_C(0x2e292),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e295): { /* push eax */ tick(s,UINT32_C(0x2e295),1); push(s,s->r[0],32); }
case UINT32_C(0x2e296): { /* call 0x48e24 */ tick(s,UINT32_C(0x2e296),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x2e29b),32);s->ip=target;return; }
case UINT32_C(0x2e29b): { /* add esp, 4 */ tick(s,UINT32_C(0x2e29b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e29e): { /* test al, al */ tick(s,UINT32_C(0x2e29e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e2a0): { /* je 0x2e2a9 */ tick(s,UINT32_C(0x2e2a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e2a9);return;} }
case UINT32_C(0x2e2a2): { /* mov esi, 0x35 */ tick(s,UINT32_C(0x2e2a2),5); s->r[6]=(UINT32_C(0x35)); }
case UINT32_C(0x2e2a7): { /* jmp 0x2e2dd */ tick(s,UINT32_C(0x2e2a7),2); s->ip=UINT32_C(0x2e2dd);return; }
case UINT32_C(0x2e2a9): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e2a9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e2ad): { /* call 0x2e16c */ tick(s,UINT32_C(0x2e2ad),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2e2b2),32);s->ip=target;return; }
case UINT32_C(0x2e2b2): { /* add esp, 4 */ tick(s,UINT32_C(0x2e2b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e2b5): { /* push eax */ tick(s,UINT32_C(0x2e2b5),1); push(s,s->r[0],32); }
case UINT32_C(0x2e2b6): { /* call 0x48e10 */ tick(s,UINT32_C(0x2e2b6),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x2e2bb),32);s->ip=target;return; }
case UINT32_C(0x2e2bb): { /* add esp, 4 */ tick(s,UINT32_C(0x2e2bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e2be): { /* test al, al */ tick(s,UINT32_C(0x2e2be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e2c0): { /* jne 0x2e2dd */ tick(s,UINT32_C(0x2e2c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e2dd);return;} }
case UINT32_C(0x2e2c2): { /* push ebx */ tick(s,UINT32_C(0x2e2c2),1); push(s,s->r[3],32); }
case UINT32_C(0x2e2c3): { /* call 0x2e16c */ tick(s,UINT32_C(0x2e2c3),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2e2c8),32);s->ip=target;return; }
case UINT32_C(0x2e2c8): { /* add esp, 4 */ tick(s,UINT32_C(0x2e2c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e2cb): { /* push eax */ tick(s,UINT32_C(0x2e2cb),1); push(s,s->r[0],32); }
case UINT32_C(0x2e2cc): { /* call 0x48e10 */ tick(s,UINT32_C(0x2e2cc),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x2e2d1),32);s->ip=target;return; }
case UINT32_C(0x2e2d1): { /* add esp, 4 */ tick(s,UINT32_C(0x2e2d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e2d4): { /* test al, al */ tick(s,UINT32_C(0x2e2d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e2d6): { /* je 0x2e2dd */ tick(s,UINT32_C(0x2e2d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e2dd);return;} }
case UINT32_C(0x2e2d8): { /* mov esi, 0x34 */ tick(s,UINT32_C(0x2e2d8),5); s->r[6]=(UINT32_C(0x34)); }
case UINT32_C(0x2e2dd): { /* test si, si */ tick(s,UINT32_C(0x2e2dd),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2e2e0): { /* je 0x2e318 */ tick(s,UINT32_C(0x2e2e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e2e2): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2e2e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e2e5): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x2e2e5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e2e9): { /* jb 0x2e318 */ tick(s,UINT32_C(0x2e2e9),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e2eb): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x2e2eb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e2ef): { /* ja 0x2e318 */ tick(s,UINT32_C(0x2e2ef),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e2f1): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2e2f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2f5): { /* je 0x2e318 */ tick(s,UINT32_C(0x2e2f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e2f7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2e2f7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2e2fa): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x2e2fa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x2e2fe): { /* push eax */ tick(s,UINT32_C(0x2e2fe),1); push(s,s->r[0],32); }
case UINT32_C(0x2e2ff): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2e2ff),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2e304),32);s->ip=target;return; }
case UINT32_C(0x2e304): { /* add esp, 4 */ tick(s,UINT32_C(0x2e304),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e307): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x2e307),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e30a): { /* je 0x2e318 */ tick(s,UINT32_C(0x2e30a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e318);return;} }
case UINT32_C(0x2e30c): { /* movzx eax, si */ tick(s,UINT32_C(0x2e30c),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e30f): { /* push eax */ tick(s,UINT32_C(0x2e30f),1); push(s,s->r[0],32); }
case UINT32_C(0x2e310): { /* call 0x3118c */ tick(s,UINT32_C(0x2e310),5); uint32_t target=UINT32_C(0x3118c);push(s,UINT32_C(0x2e315),32);s->ip=target;return; }
case UINT32_C(0x2e315): { /* add esp, 4 */ tick(s,UINT32_C(0x2e315),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e318): { /* xor al, al */ tick(s,UINT32_C(0x2e318),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e31a): { /* pop esi */ tick(s,UINT32_C(0x2e31a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e31b): { /* pop ebx */ tick(s,UINT32_C(0x2e31b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e31c): { /* ret  */ tick(s,UINT32_C(0x2e31c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e320): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e320),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e324): { /* call 0x4912c */ tick(s,UINT32_C(0x2e324),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e329),32);s->ip=target;return; }
case UINT32_C(0x2e329): { /* add esp, 4 */ tick(s,UINT32_C(0x2e329),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e32c): { /* test al, al */ tick(s,UINT32_C(0x2e32c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e32e): { /* jne 0x2e350 */ tick(s,UINT32_C(0x2e32e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e350);return;} }
case UINT32_C(0x2e330): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e330),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e334): { /* call 0x49060 */ tick(s,UINT32_C(0x2e334),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e339),32);s->ip=target;return; }
case UINT32_C(0x2e339): { /* add esp, 4 */ tick(s,UINT32_C(0x2e339),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e33c): { /* test al, al */ tick(s,UINT32_C(0x2e33c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e33e): { /* je 0x2e352 */ tick(s,UINT32_C(0x2e33e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e352);return;} }
case UINT32_C(0x2e340): { /* push 0x45 */ tick(s,UINT32_C(0x2e340),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e342): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e342),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e347): { /* push eax */ tick(s,UINT32_C(0x2e347),1); push(s,s->r[0],32); }
case UINT32_C(0x2e348): { /* call 0x30830 */ tick(s,UINT32_C(0x2e348),5); uint32_t target=UINT32_C(0x30830);push(s,UINT32_C(0x2e34d),32);s->ip=target;return; }
case UINT32_C(0x2e34d): { /* add esp, 8 */ tick(s,UINT32_C(0x2e34d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e350): { /* mov al, 1 */ tick(s,UINT32_C(0x2e350),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e352): { /* ret  */ tick(s,UINT32_C(0x2e352),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e354): { /* push ebx */ tick(s,UINT32_C(0x2e354),1); push(s,s->r[3],32); }
case UINT32_C(0x2e355): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e355),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e359): { /* push ebx */ tick(s,UINT32_C(0x2e359),1); push(s,s->r[3],32); }
case UINT32_C(0x2e35a): { /* call 0x4912c */ tick(s,UINT32_C(0x2e35a),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e35f),32);s->ip=target;return; }
case UINT32_C(0x2e35f): { /* add esp, 4 */ tick(s,UINT32_C(0x2e35f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e362): { /* test al, al */ tick(s,UINT32_C(0x2e362),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e364): { /* je 0x2e36a */ tick(s,UINT32_C(0x2e364),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e36a);return;} }
case UINT32_C(0x2e366): { /* mov al, 1 */ tick(s,UINT32_C(0x2e366),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e368): { /* pop ebx */ tick(s,UINT32_C(0x2e368),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e369): { /* ret  */ tick(s,UINT32_C(0x2e369),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e36a): { /* push ebx */ tick(s,UINT32_C(0x2e36a),1); push(s,s->r[3],32); }
case UINT32_C(0x2e36b): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e36b),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e370),32);s->ip=target;return; }
case UINT32_C(0x2e370): { /* add esp, 4 */ tick(s,UINT32_C(0x2e370),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e373): { /* test al, al */ tick(s,UINT32_C(0x2e373),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e375): { /* je 0x2e380 */ tick(s,UINT32_C(0x2e375),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e380);return;} }
case UINT32_C(0x2e377): { /* call 0x30858 */ tick(s,UINT32_C(0x2e377),5); uint32_t target=UINT32_C(0x30858);push(s,UINT32_C(0x2e37c),32);s->ip=target;return; }
case UINT32_C(0x2e37c): { /* xor al, al */ tick(s,UINT32_C(0x2e37c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e37e): { /* pop ebx */ tick(s,UINT32_C(0x2e37e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e37f): { /* ret  */ tick(s,UINT32_C(0x2e37f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e380): { /* push ebx */ tick(s,UINT32_C(0x2e380),1); push(s,s->r[3],32); }
case UINT32_C(0x2e381): { /* call 0x48f04 */ tick(s,UINT32_C(0x2e381),5); uint32_t target=UINT32_C(0x48f04);push(s,UINT32_C(0x2e386),32);s->ip=target;return; }
case UINT32_C(0x2e386): { /* add esp, 4 */ tick(s,UINT32_C(0x2e386),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e389): { /* test al, al */ tick(s,UINT32_C(0x2e389),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e38b): { /* jne 0x2e39a */ tick(s,UINT32_C(0x2e38b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e39a);return;} }
case UINT32_C(0x2e38d): { /* push ebx */ tick(s,UINT32_C(0x2e38d),1); push(s,s->r[3],32); }
case UINT32_C(0x2e38e): { /* call 0x490fc */ tick(s,UINT32_C(0x2e38e),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x2e393),32);s->ip=target;return; }
case UINT32_C(0x2e393): { /* add esp, 4 */ tick(s,UINT32_C(0x2e393),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e396): { /* test al, al */ tick(s,UINT32_C(0x2e396),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e398): { /* je 0x2e3a3 */ tick(s,UINT32_C(0x2e398),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e3a3);return;} }
case UINT32_C(0x2e39a): { /* call 0x30880 */ tick(s,UINT32_C(0x2e39a),5); uint32_t target=UINT32_C(0x30880);push(s,UINT32_C(0x2e39f),32);s->ip=target;return; }
case UINT32_C(0x2e39f): { /* mov al, 1 */ tick(s,UINT32_C(0x2e39f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3a1): { /* pop ebx */ tick(s,UINT32_C(0x2e3a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e3a2): { /* ret  */ tick(s,UINT32_C(0x2e3a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e3a3): { /* push ebx */ tick(s,UINT32_C(0x2e3a3),1); push(s,s->r[3],32); }
case UINT32_C(0x2e3a4): { /* call 0x49114 */ tick(s,UINT32_C(0x2e3a4),5); uint32_t target=UINT32_C(0x49114);push(s,UINT32_C(0x2e3a9),32);s->ip=target;return; }
case UINT32_C(0x2e3a9): { /* add esp, 4 */ tick(s,UINT32_C(0x2e3a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e3ac): { /* test al, al */ tick(s,UINT32_C(0x2e3ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e3ae): { /* je 0x2e3b9 */ tick(s,UINT32_C(0x2e3ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e3b9);return;} }
case UINT32_C(0x2e3b0): { /* call 0x308a8 */ tick(s,UINT32_C(0x2e3b0),5); uint32_t target=UINT32_C(0x308a8);push(s,UINT32_C(0x2e3b5),32);s->ip=target;return; }
case UINT32_C(0x2e3b5): { /* mov al, 1 */ tick(s,UINT32_C(0x2e3b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3b7): { /* pop ebx */ tick(s,UINT32_C(0x2e3b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e3b8): { /* ret  */ tick(s,UINT32_C(0x2e3b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e3b9): { /* push ebx */ tick(s,UINT32_C(0x2e3b9),1); push(s,s->r[3],32); }
case UINT32_C(0x2e3ba): { /* call 0x16880 */ tick(s,UINT32_C(0x2e3ba),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2e3bf),32);s->ip=target;return; }
case UINT32_C(0x2e3bf): { /* add esp, 4 */ tick(s,UINT32_C(0x2e3bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e3c2): { /* test eax, eax */ tick(s,UINT32_C(0x2e3c2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e3c4): { /* jne 0x2e3cf */ tick(s,UINT32_C(0x2e3c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e3cf);return;} }
case UINT32_C(0x2e3c6): { /* call 0x308d0 */ tick(s,UINT32_C(0x2e3c6),5); uint32_t target=UINT32_C(0x308d0);push(s,UINT32_C(0x2e3cb),32);s->ip=target;return; }
case UINT32_C(0x2e3cb): { /* mov al, 1 */ tick(s,UINT32_C(0x2e3cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3cd): { /* pop ebx */ tick(s,UINT32_C(0x2e3cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e3ce): { /* ret  */ tick(s,UINT32_C(0x2e3ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e3cf): { /* xor al, al */ tick(s,UINT32_C(0x2e3cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3d1): { /* pop ebx */ tick(s,UINT32_C(0x2e3d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e3d2): { /* ret  */ tick(s,UINT32_C(0x2e3d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e3d4): { /* push ebx */ tick(s,UINT32_C(0x2e3d4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e3d5): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e3d5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2e3d9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e3d9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e3dd): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e3dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e3e1): { /* je 0x2e3e9 */ tick(s,UINT32_C(0x2e3e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e3e9);return;} }
case UINT32_C(0x2e3e3): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2e3e3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e3e7): { /* jne 0x2e3ed */ tick(s,UINT32_C(0x2e3e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e3ed);return;} }
case UINT32_C(0x2e3e9): { /* mov al, 1 */ tick(s,UINT32_C(0x2e3e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3eb): { /* pop ebx */ tick(s,UINT32_C(0x2e3eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e3ec): { /* ret  */ tick(s,UINT32_C(0x2e3ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e3ed): { /* push ebx */ tick(s,UINT32_C(0x2e3ed),1); push(s,s->r[3],32); }
case UINT32_C(0x2e3ee): { /* push eax */ tick(s,UINT32_C(0x2e3ee),1); push(s,s->r[0],32); }
case UINT32_C(0x2e3ef): { /* call 0x496b0 */ tick(s,UINT32_C(0x2e3ef),5); uint32_t target=UINT32_C(0x496b0);push(s,UINT32_C(0x2e3f4),32);s->ip=target;return; }
case UINT32_C(0x2e3f4): { /* add esp, 8 */ tick(s,UINT32_C(0x2e3f4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e3f7): { /* test al, al */ tick(s,UINT32_C(0x2e3f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e3f9): { /* jne 0x2e440 */ tick(s,UINT32_C(0x2e3f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e440);return;} }
case UINT32_C(0x2e3fb): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e3fb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e3ff): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e3ff),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e404),32);s->ip=target;return; }
case UINT32_C(0x2e404): { /* add esp, 4 */ tick(s,UINT32_C(0x2e404),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e407): { /* test al, al */ tick(s,UINT32_C(0x2e407),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e409): { /* je 0x2e41f */ tick(s,UINT32_C(0x2e409),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e41f);return;} }
case UINT32_C(0x2e40b): { /* push ebx */ tick(s,UINT32_C(0x2e40b),1); push(s,s->r[3],32); }
case UINT32_C(0x2e40c): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e40c),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e411),32);s->ip=target;return; }
case UINT32_C(0x2e411): { /* add esp, 4 */ tick(s,UINT32_C(0x2e411),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e414): { /* test al, al */ tick(s,UINT32_C(0x2e414),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e416): { /* je 0x2e41f */ tick(s,UINT32_C(0x2e416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e41f);return;} }
case UINT32_C(0x2e418): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x2e418),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x2e41d): { /* jmp 0x2e424 */ tick(s,UINT32_C(0x2e41d),2); s->ip=UINT32_C(0x2e424);return; }
case UINT32_C(0x2e41f): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x2e41f),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x2e424): { /* mov bl, al */ tick(s,UINT32_C(0x2e424),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e426): { /* cbw  */ tick(s,UINT32_C(0x2e426),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e428): { /* cwde  */ tick(s,UINT32_C(0x2e428),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2e429): { /* push eax */ tick(s,UINT32_C(0x2e429),1); push(s,s->r[0],32); }
case UINT32_C(0x2e42a): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2e42a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2e42f): { /* push eax */ tick(s,UINT32_C(0x2e42f),1); push(s,s->r[0],32); }
case UINT32_C(0x2e430): { /* call 0x30970 */ tick(s,UINT32_C(0x2e430),5); uint32_t target=UINT32_C(0x30970);push(s,UINT32_C(0x2e435),32);s->ip=target;return; }
case UINT32_C(0x2e435): { /* add esp, 8 */ tick(s,UINT32_C(0x2e435),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e438): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x2e438),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e43b): { /* sete al */ tick(s,UINT32_C(0x2e43b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e43e): { /* pop ebx */ tick(s,UINT32_C(0x2e43e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e43f): { /* ret  */ tick(s,UINT32_C(0x2e43f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e440): { /* xor al, al */ tick(s,UINT32_C(0x2e440),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e442): { /* pop ebx */ tick(s,UINT32_C(0x2e442),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e443): { /* ret  */ tick(s,UINT32_C(0x2e443),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e444): { /* push ebx */ tick(s,UINT32_C(0x2e444),1); push(s,s->r[3],32); }
case UINT32_C(0x2e445): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e445),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2e449): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e449),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e44d): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e44d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e451): { /* je 0x2e459 */ tick(s,UINT32_C(0x2e451),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e459);return;} }
case UINT32_C(0x2e453): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2e453),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e457): { /* jne 0x2e45d */ tick(s,UINT32_C(0x2e457),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e45d);return;} }
case UINT32_C(0x2e459): { /* mov al, 1 */ tick(s,UINT32_C(0x2e459),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e45b): { /* pop ebx */ tick(s,UINT32_C(0x2e45b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e45c): { /* ret  */ tick(s,UINT32_C(0x2e45c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e45d): { /* push ebx */ tick(s,UINT32_C(0x2e45d),1); push(s,s->r[3],32); }
case UINT32_C(0x2e45e): { /* push eax */ tick(s,UINT32_C(0x2e45e),1); push(s,s->r[0],32); }
case UINT32_C(0x2e45f): { /* call 0x4924c */ tick(s,UINT32_C(0x2e45f),5); uint32_t target=UINT32_C(0x4924c);push(s,UINT32_C(0x2e464),32);s->ip=target;return; }
case UINT32_C(0x2e464): { /* add esp, 8 */ tick(s,UINT32_C(0x2e464),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e467): { /* test al, al */ tick(s,UINT32_C(0x2e467),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e469): { /* jne 0x2e4b0 */ tick(s,UINT32_C(0x2e469),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e4b0);return;} }
case UINT32_C(0x2e46b): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e46b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e46f): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e46f),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e474),32);s->ip=target;return; }
case UINT32_C(0x2e474): { /* add esp, 4 */ tick(s,UINT32_C(0x2e474),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e477): { /* test al, al */ tick(s,UINT32_C(0x2e477),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e479): { /* je 0x2e48f */ tick(s,UINT32_C(0x2e479),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e48f);return;} }
case UINT32_C(0x2e47b): { /* push ebx */ tick(s,UINT32_C(0x2e47b),1); push(s,s->r[3],32); }
case UINT32_C(0x2e47c): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e47c),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e481),32);s->ip=target;return; }
case UINT32_C(0x2e481): { /* add esp, 4 */ tick(s,UINT32_C(0x2e481),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e484): { /* test al, al */ tick(s,UINT32_C(0x2e484),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e486): { /* je 0x2e48f */ tick(s,UINT32_C(0x2e486),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e48f);return;} }
case UINT32_C(0x2e488): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x2e488),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x2e48d): { /* jmp 0x2e494 */ tick(s,UINT32_C(0x2e48d),2); s->ip=UINT32_C(0x2e494);return; }
case UINT32_C(0x2e48f): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x2e48f),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x2e494): { /* mov bl, al */ tick(s,UINT32_C(0x2e494),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e496): { /* cbw  */ tick(s,UINT32_C(0x2e496),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e498): { /* cwde  */ tick(s,UINT32_C(0x2e498),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2e499): { /* push eax */ tick(s,UINT32_C(0x2e499),1); push(s,s->r[0],32); }
case UINT32_C(0x2e49a): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2e49a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2e49f): { /* push eax */ tick(s,UINT32_C(0x2e49f),1); push(s,s->r[0],32); }
case UINT32_C(0x2e4a0): { /* call 0x30970 */ tick(s,UINT32_C(0x2e4a0),5); uint32_t target=UINT32_C(0x30970);push(s,UINT32_C(0x2e4a5),32);s->ip=target;return; }
case UINT32_C(0x2e4a5): { /* add esp, 8 */ tick(s,UINT32_C(0x2e4a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e4a8): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x2e4a8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e4ab): { /* sete al */ tick(s,UINT32_C(0x2e4ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e4ae): { /* pop ebx */ tick(s,UINT32_C(0x2e4ae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e4af): { /* ret  */ tick(s,UINT32_C(0x2e4af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e4b0): { /* xor al, al */ tick(s,UINT32_C(0x2e4b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e4b2): { /* pop ebx */ tick(s,UINT32_C(0x2e4b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e4b3): { /* ret  */ tick(s,UINT32_C(0x2e4b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e4b4): { /* push ebx */ tick(s,UINT32_C(0x2e4b4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e4b5): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e4b5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e4b9): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e4b9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e4bd): { /* call 0x493e4 */ tick(s,UINT32_C(0x2e4bd),5); uint32_t target=UINT32_C(0x493e4);push(s,UINT32_C(0x2e4c2),32);s->ip=target;return; }
case UINT32_C(0x2e4c2): { /* add esp, 8 */ tick(s,UINT32_C(0x2e4c2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e4c5): { /* test al, al */ tick(s,UINT32_C(0x2e4c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e4c7): { /* jne 0x2e511 */ tick(s,UINT32_C(0x2e4c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e511);return;} }
case UINT32_C(0x2e4c9): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e4c9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e4cd): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e4cd),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e4d2),32);s->ip=target;return; }
case UINT32_C(0x2e4d2): { /* add esp, 4 */ tick(s,UINT32_C(0x2e4d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e4d5): { /* test al, al */ tick(s,UINT32_C(0x2e4d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e4d7): { /* je 0x2e4f0 */ tick(s,UINT32_C(0x2e4d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e4f0);return;} }
case UINT32_C(0x2e4d9): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e4d9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2e4dd): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e4dd),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e4e2),32);s->ip=target;return; }
case UINT32_C(0x2e4e2): { /* add esp, 4 */ tick(s,UINT32_C(0x2e4e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e4e5): { /* test al, al */ tick(s,UINT32_C(0x2e4e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e4e7): { /* je 0x2e4f0 */ tick(s,UINT32_C(0x2e4e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e4f0);return;} }
case UINT32_C(0x2e4e9): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x2e4e9),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x2e4ee): { /* jmp 0x2e4f5 */ tick(s,UINT32_C(0x2e4ee),2); s->ip=UINT32_C(0x2e4f5);return; }
case UINT32_C(0x2e4f0): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x2e4f0),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x2e4f5): { /* mov bl, al */ tick(s,UINT32_C(0x2e4f5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e4f7): { /* cbw  */ tick(s,UINT32_C(0x2e4f7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e4f9): { /* cwde  */ tick(s,UINT32_C(0x2e4f9),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2e4fa): { /* push eax */ tick(s,UINT32_C(0x2e4fa),1); push(s,s->r[0],32); }
case UINT32_C(0x2e4fb): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2e4fb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2e500): { /* push eax */ tick(s,UINT32_C(0x2e500),1); push(s,s->r[0],32); }
case UINT32_C(0x2e501): { /* call 0x30970 */ tick(s,UINT32_C(0x2e501),5); uint32_t target=UINT32_C(0x30970);push(s,UINT32_C(0x2e506),32);s->ip=target;return; }
case UINT32_C(0x2e506): { /* add esp, 8 */ tick(s,UINT32_C(0x2e506),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e509): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x2e509),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e50c): { /* sete al */ tick(s,UINT32_C(0x2e50c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e50f): { /* pop ebx */ tick(s,UINT32_C(0x2e50f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e510): { /* ret  */ tick(s,UINT32_C(0x2e510),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e511): { /* xor al, al */ tick(s,UINT32_C(0x2e511),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e513): { /* pop ebx */ tick(s,UINT32_C(0x2e513),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e514): { /* ret  */ tick(s,UINT32_C(0x2e514),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e518): { /* push ebx */ tick(s,UINT32_C(0x2e518),1); push(s,s->r[3],32); }
case UINT32_C(0x2e519): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e519),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e51d): { /* call 0x16a54 */ tick(s,UINT32_C(0x2e51d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2e522),32);s->ip=target;return; }
case UINT32_C(0x2e522): { /* mov ebx, eax */ tick(s,UINT32_C(0x2e522),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2e524): { /* add esp, 4 */ tick(s,UINT32_C(0x2e524),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e527): { /* push eax */ tick(s,UINT32_C(0x2e527),1); push(s,s->r[0],32); }
case UINT32_C(0x2e528): { /* call 0x4912c */ tick(s,UINT32_C(0x2e528),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e52d),32);s->ip=target;return; }
case UINT32_C(0x2e52d): { /* add esp, 4 */ tick(s,UINT32_C(0x2e52d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e530): { /* test al, al */ tick(s,UINT32_C(0x2e530),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e532): { /* jne 0x2e582 */ tick(s,UINT32_C(0x2e532),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e582);return;} }
case UINT32_C(0x2e534): { /* push ebx */ tick(s,UINT32_C(0x2e534),1); push(s,s->r[3],32); }
case UINT32_C(0x2e535): { /* call 0x490fc */ tick(s,UINT32_C(0x2e535),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x2e53a),32);s->ip=target;return; }
case UINT32_C(0x2e53a): { /* add esp, 4 */ tick(s,UINT32_C(0x2e53a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e53d): { /* test al, al */ tick(s,UINT32_C(0x2e53d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e53f): { /* je 0x2e54e */ tick(s,UINT32_C(0x2e53f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e54e);return;} }
case UINT32_C(0x2e541): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e541),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e546): { /* push ebx */ tick(s,UINT32_C(0x2e546),1); push(s,s->r[3],32); }
case UINT32_C(0x2e547): { /* call 0x30aec */ tick(s,UINT32_C(0x2e547),5); uint32_t target=UINT32_C(0x30aec);push(s,UINT32_C(0x2e54c),32);s->ip=target;return; }
case UINT32_C(0x2e54c): { /* jmp 0x2e57f */ tick(s,UINT32_C(0x2e54c),2); s->ip=UINT32_C(0x2e57f);return; }
case UINT32_C(0x2e54e): { /* push ebx */ tick(s,UINT32_C(0x2e54e),1); push(s,s->r[3],32); }
case UINT32_C(0x2e54f): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e54f),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e554),32);s->ip=target;return; }
case UINT32_C(0x2e554): { /* add esp, 4 */ tick(s,UINT32_C(0x2e554),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e557): { /* test al, al */ tick(s,UINT32_C(0x2e557),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e559): { /* je 0x2e56d */ tick(s,UINT32_C(0x2e559),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e56d);return;} }
case UINT32_C(0x2e55b): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e55b),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e560): { /* push ebx */ tick(s,UINT32_C(0x2e560),1); push(s,s->r[3],32); }
case UINT32_C(0x2e561): { /* call 0x30b10 */ tick(s,UINT32_C(0x2e561),5); uint32_t target=UINT32_C(0x30b10);push(s,UINT32_C(0x2e566),32);s->ip=target;return; }
case UINT32_C(0x2e566): { /* add esp, 4 */ tick(s,UINT32_C(0x2e566),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e569): { /* xor al, al */ tick(s,UINT32_C(0x2e569),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e56b): { /* pop ebx */ tick(s,UINT32_C(0x2e56b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e56c): { /* ret  */ tick(s,UINT32_C(0x2e56c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e56d): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2e56d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e572): { /* jne 0x2e584 */ tick(s,UINT32_C(0x2e572),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e584);return;} }
case UINT32_C(0x2e574): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e574),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e579): { /* push ebx */ tick(s,UINT32_C(0x2e579),1); push(s,s->r[3],32); }
case UINT32_C(0x2e57a): { /* call 0x30b4c */ tick(s,UINT32_C(0x2e57a),5); uint32_t target=UINT32_C(0x30b4c);push(s,UINT32_C(0x2e57f),32);s->ip=target;return; }
case UINT32_C(0x2e57f): { /* add esp, 4 */ tick(s,UINT32_C(0x2e57f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e582): { /* mov al, 1 */ tick(s,UINT32_C(0x2e582),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e584): { /* pop ebx */ tick(s,UINT32_C(0x2e584),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e585): { /* ret  */ tick(s,UINT32_C(0x2e585),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e588): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e588),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e58c): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e58c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e590): { /* jne 0x2e595 */ tick(s,UINT32_C(0x2e590),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e595);return;} }
case UINT32_C(0x2e592): { /* mov al, 1 */ tick(s,UINT32_C(0x2e592),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e594): { /* ret  */ tick(s,UINT32_C(0x2e594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e595): { /* push eax */ tick(s,UINT32_C(0x2e595),1); push(s,s->r[0],32); }
case UINT32_C(0x2e596): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e596),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e59b),32);s->ip=target;return; }
case UINT32_C(0x2e59b): { /* add esp, 4 */ tick(s,UINT32_C(0x2e59b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e59e): { /* test al, al */ tick(s,UINT32_C(0x2e59e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e5a0): { /* jne 0x2e5b5 */ tick(s,UINT32_C(0x2e5a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e5b5);return;} }
case UINT32_C(0x2e5a2): { /* push 0x45 */ tick(s,UINT32_C(0x2e5a2),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e5a4): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e5a4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e5a9): { /* push eax */ tick(s,UINT32_C(0x2e5a9),1); push(s,s->r[0],32); }
case UINT32_C(0x2e5aa): { /* call 0x30b94 */ tick(s,UINT32_C(0x2e5aa),5); uint32_t target=UINT32_C(0x30b94);push(s,UINT32_C(0x2e5af),32);s->ip=target;return; }
case UINT32_C(0x2e5af): { /* add esp, 8 */ tick(s,UINT32_C(0x2e5af),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e5b2): { /* mov al, 1 */ tick(s,UINT32_C(0x2e5b2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e5b4): { /* ret  */ tick(s,UINT32_C(0x2e5b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e5b5): { /* xor al, al */ tick(s,UINT32_C(0x2e5b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e5b7): { /* ret  */ tick(s,UINT32_C(0x2e5b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e5b8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e5b8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e5bc): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e5bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e5c0): { /* jne 0x2e5c5 */ tick(s,UINT32_C(0x2e5c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e5c5);return;} }
case UINT32_C(0x2e5c2): { /* mov al, 1 */ tick(s,UINT32_C(0x2e5c2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e5c4): { /* ret  */ tick(s,UINT32_C(0x2e5c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e5c5): { /* push eax */ tick(s,UINT32_C(0x2e5c5),1); push(s,s->r[0],32); }
case UINT32_C(0x2e5c6): { /* call 0x49018 */ tick(s,UINT32_C(0x2e5c6),5); uint32_t target=UINT32_C(0x49018);push(s,UINT32_C(0x2e5cb),32);s->ip=target;return; }
case UINT32_C(0x2e5cb): { /* add esp, 4 */ tick(s,UINT32_C(0x2e5cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e5ce): { /* test al, al */ tick(s,UINT32_C(0x2e5ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e5d0): { /* jne 0x2e5b5 */ tick(s,UINT32_C(0x2e5d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e5b5);return;} }
case UINT32_C(0x2e5d2): { /* push 0x45 */ tick(s,UINT32_C(0x2e5d2),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e5d4): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e5d4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e5d9): { /* push eax */ tick(s,UINT32_C(0x2e5d9),1); push(s,s->r[0],32); }
case UINT32_C(0x2e5da): { /* call 0x30bbc */ tick(s,UINT32_C(0x2e5da),5); uint32_t target=UINT32_C(0x30bbc);push(s,UINT32_C(0x2e5df),32);s->ip=target;return; }
case UINT32_C(0x2e5df): { /* add esp, 8 */ tick(s,UINT32_C(0x2e5df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e5e2): { /* mov al, 1 */ tick(s,UINT32_C(0x2e5e2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e5e4): { /* ret  */ tick(s,UINT32_C(0x2e5e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e5e8): { /* push ebx */ tick(s,UINT32_C(0x2e5e8),1); push(s,s->r[3],32); }
case UINT32_C(0x2e5e9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e5e9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e5ed): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2e5ed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e5f1): { /* jne 0x2e5f7 */ tick(s,UINT32_C(0x2e5f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e5f7);return;} }
case UINT32_C(0x2e5f3): { /* mov al, 1 */ tick(s,UINT32_C(0x2e5f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e5f5): { /* pop ebx */ tick(s,UINT32_C(0x2e5f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e5f6): { /* ret  */ tick(s,UINT32_C(0x2e5f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e5f7): { /* push ebx */ tick(s,UINT32_C(0x2e5f7),1); push(s,s->r[3],32); }
case UINT32_C(0x2e5f8): { /* call 0x48f6c */ tick(s,UINT32_C(0x2e5f8),5); uint32_t target=UINT32_C(0x48f6c);push(s,UINT32_C(0x2e5fd),32);s->ip=target;return; }
case UINT32_C(0x2e5fd): { /* add esp, 4 */ tick(s,UINT32_C(0x2e5fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e600): { /* test al, al */ tick(s,UINT32_C(0x2e600),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e602): { /* jne 0x2e639 */ tick(s,UINT32_C(0x2e602),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e639);return;} }
case UINT32_C(0x2e604): { /* push ebx */ tick(s,UINT32_C(0x2e604),1); push(s,s->r[3],32); }
case UINT32_C(0x2e605): { /* call 0x49060 */ tick(s,UINT32_C(0x2e605),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e60a),32);s->ip=target;return; }
case UINT32_C(0x2e60a): { /* add esp, 4 */ tick(s,UINT32_C(0x2e60a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e60d): { /* test al, al */ tick(s,UINT32_C(0x2e60d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e60f): { /* je 0x2e618 */ tick(s,UINT32_C(0x2e60f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e618);return;} }
case UINT32_C(0x2e611): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x2e611),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x2e616): { /* jmp 0x2e61d */ tick(s,UINT32_C(0x2e616),2); s->ip=UINT32_C(0x2e61d);return; }
case UINT32_C(0x2e618): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x2e618),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x2e61d): { /* mov bl, al */ tick(s,UINT32_C(0x2e61d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e61f): { /* cbw  */ tick(s,UINT32_C(0x2e61f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e621): { /* cwde  */ tick(s,UINT32_C(0x2e621),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2e622): { /* push eax */ tick(s,UINT32_C(0x2e622),1); push(s,s->r[0],32); }
case UINT32_C(0x2e623): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e623),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e628): { /* push eax */ tick(s,UINT32_C(0x2e628),1); push(s,s->r[0],32); }
case UINT32_C(0x2e629): { /* call 0x30be4 */ tick(s,UINT32_C(0x2e629),5); uint32_t target=UINT32_C(0x30be4);push(s,UINT32_C(0x2e62e),32);s->ip=target;return; }
case UINT32_C(0x2e62e): { /* add esp, 8 */ tick(s,UINT32_C(0x2e62e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e631): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x2e631),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e634): { /* sete al */ tick(s,UINT32_C(0x2e634),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e637): { /* pop ebx */ tick(s,UINT32_C(0x2e637),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e638): { /* ret  */ tick(s,UINT32_C(0x2e638),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e639): { /* xor al, al */ tick(s,UINT32_C(0x2e639),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e63b): { /* pop ebx */ tick(s,UINT32_C(0x2e63b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e63c): { /* ret  */ tick(s,UINT32_C(0x2e63c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e640): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e640),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e644): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e644),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e648): { /* jne 0x2e64d */ tick(s,UINT32_C(0x2e648),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e64d);return;} }
case UINT32_C(0x2e64a): { /* mov al, 1 */ tick(s,UINT32_C(0x2e64a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e64c): { /* ret  */ tick(s,UINT32_C(0x2e64c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e64d): { /* cmp word ptr [esp + 4], 0x55 */ tick(s,UINT32_C(0x2e64d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x55),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e653): { /* je 0x2e65d */ tick(s,UINT32_C(0x2e653),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e65d);return;} }
case UINT32_C(0x2e655): { /* cmp word ptr [esp + 4], 0x56 */ tick(s,UINT32_C(0x2e655),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x56),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e65b): { /* jne 0x2e6a2 */ tick(s,UINT32_C(0x2e65b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6a2);return;} }
case UINT32_C(0x2e65d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e65d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e661): { /* call 0x48ec8 */ tick(s,UINT32_C(0x2e661),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x2e666),32);s->ip=target;return; }
case UINT32_C(0x2e666): { /* add esp, 4 */ tick(s,UINT32_C(0x2e666),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e669): { /* test al, al */ tick(s,UINT32_C(0x2e669),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e66b): { /* jne 0x2e67d */ tick(s,UINT32_C(0x2e66b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e67d);return;} }
case UINT32_C(0x2e66d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e66d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e671): { /* call 0x48ee0 */ tick(s,UINT32_C(0x2e671),5); uint32_t target=UINT32_C(0x48ee0);push(s,UINT32_C(0x2e676),32);s->ip=target;return; }
case UINT32_C(0x2e676): { /* add esp, 4 */ tick(s,UINT32_C(0x2e676),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e679): { /* test al, al */ tick(s,UINT32_C(0x2e679),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e67b): { /* je 0x2e6a2 */ tick(s,UINT32_C(0x2e67b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e6a2);return;} }
case UINT32_C(0x2e67d): { /* cmp word ptr [esp + 4], 0x55 */ tick(s,UINT32_C(0x2e67d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x55),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e683): { /* jne 0x2e68c */ tick(s,UINT32_C(0x2e683),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e68c);return;} }
case UINT32_C(0x2e685): { /* mov eax, 0x61f30 */ tick(s,UINT32_C(0x2e685),5); s->r[0]=(UINT32_C(0x61f30)); }
case UINT32_C(0x2e68a): { /* jmp 0x2e691 */ tick(s,UINT32_C(0x2e68a),2); s->ip=UINT32_C(0x2e691);return; }
case UINT32_C(0x2e68c): { /* mov eax, 0x61f3c */ tick(s,UINT32_C(0x2e68c),5); s->r[0]=(UINT32_C(0x61f3c)); }
case UINT32_C(0x2e691): { /* push eax */ tick(s,UINT32_C(0x2e691),1); push(s,s->r[0],32); }
case UINT32_C(0x2e692): { /* push 0x57 */ tick(s,UINT32_C(0x2e692),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2e694): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2e694),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2e699): { /* push eax */ tick(s,UINT32_C(0x2e699),1); push(s,s->r[0],32); }
case UINT32_C(0x2e69a): { /* call 0x30c0c */ tick(s,UINT32_C(0x2e69a),5); uint32_t target=UINT32_C(0x30c0c);push(s,UINT32_C(0x2e69f),32);s->ip=target;return; }
case UINT32_C(0x2e69f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2e69f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e6a2): { /* xor al, al */ tick(s,UINT32_C(0x2e6a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e6a4): { /* ret  */ tick(s,UINT32_C(0x2e6a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e6a8): { /* push ebx */ tick(s,UINT32_C(0x2e6a8),1); push(s,s->r[3],32); }
case UINT32_C(0x2e6a9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e6a9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e6ad): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2e6ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e6b1): { /* je 0x2e6ed */ tick(s,UINT32_C(0x2e6b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e6ed);return;} }
case UINT32_C(0x2e6b3): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x2e6b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e6b7): { /* je 0x2e6bf */ tick(s,UINT32_C(0x2e6b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e6bf);return;} }
case UINT32_C(0x2e6b9): { /* cmp word ptr [ebx], 0x18 */ tick(s,UINT32_C(0x2e6b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e6bd): { /* jne 0x2e6dd */ tick(s,UINT32_C(0x2e6bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6dd);return;} }
case UINT32_C(0x2e6bf): { /* push ebx */ tick(s,UINT32_C(0x2e6bf),1); push(s,s->r[3],32); }
case UINT32_C(0x2e6c0): { /* call 0x48e10 */ tick(s,UINT32_C(0x2e6c0),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x2e6c5),32);s->ip=target;return; }
case UINT32_C(0x2e6c5): { /* add esp, 4 */ tick(s,UINT32_C(0x2e6c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e6c8): { /* test al, al */ tick(s,UINT32_C(0x2e6c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e6ca): { /* je 0x2e6d9 */ tick(s,UINT32_C(0x2e6ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e6d9);return;} }
case UINT32_C(0x2e6cc): { /* push ebx */ tick(s,UINT32_C(0x2e6cc),1); push(s,s->r[3],32); }
case UINT32_C(0x2e6cd): { /* call 0x48e84 */ tick(s,UINT32_C(0x2e6cd),5); uint32_t target=UINT32_C(0x48e84);push(s,UINT32_C(0x2e6d2),32);s->ip=target;return; }
case UINT32_C(0x2e6d2): { /* add esp, 4 */ tick(s,UINT32_C(0x2e6d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e6d5): { /* test al, al */ tick(s,UINT32_C(0x2e6d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e6d7): { /* jne 0x2e6dd */ tick(s,UINT32_C(0x2e6d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6dd);return;} }
case UINT32_C(0x2e6d9): { /* xor al, al */ tick(s,UINT32_C(0x2e6d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e6db): { /* pop ebx */ tick(s,UINT32_C(0x2e6db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e6dc): { /* ret  */ tick(s,UINT32_C(0x2e6dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e6dd): { /* push 0x45 */ tick(s,UINT32_C(0x2e6dd),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e6df): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e6df),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e6e4): { /* push ebx */ tick(s,UINT32_C(0x2e6e4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e6e5): { /* call 0x30c38 */ tick(s,UINT32_C(0x2e6e5),5); uint32_t target=UINT32_C(0x30c38);push(s,UINT32_C(0x2e6ea),32);s->ip=target;return; }
case UINT32_C(0x2e6ea): { /* add esp, 8 */ tick(s,UINT32_C(0x2e6ea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e6ed): { /* mov al, 1 */ tick(s,UINT32_C(0x2e6ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e6ef): { /* pop ebx */ tick(s,UINT32_C(0x2e6ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e6f0): { /* ret  */ tick(s,UINT32_C(0x2e6f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e6f4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e6f4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e6f8): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e6f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e6fc): { /* je 0x2e72b */ tick(s,UINT32_C(0x2e6fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e72b);return;} }
case UINT32_C(0x2e6fe): { /* push eax */ tick(s,UINT32_C(0x2e6fe),1); push(s,s->r[0],32); }
case UINT32_C(0x2e6ff): { /* call 0x490b4 */ tick(s,UINT32_C(0x2e6ff),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x2e704),32);s->ip=target;return; }
case UINT32_C(0x2e704): { /* add esp, 4 */ tick(s,UINT32_C(0x2e704),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e707): { /* test al, al */ tick(s,UINT32_C(0x2e707),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e709): { /* jne 0x2e71b */ tick(s,UINT32_C(0x2e709),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e71b);return;} }
case UINT32_C(0x2e70b): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e70b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e70f): { /* call 0x490fc */ tick(s,UINT32_C(0x2e70f),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x2e714),32);s->ip=target;return; }
case UINT32_C(0x2e714): { /* add esp, 4 */ tick(s,UINT32_C(0x2e714),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e717): { /* test al, al */ tick(s,UINT32_C(0x2e717),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e719): { /* je 0x2e72d */ tick(s,UINT32_C(0x2e719),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e72d);return;} }
case UINT32_C(0x2e71b): { /* push 0x45 */ tick(s,UINT32_C(0x2e71b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e71d): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e71d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e722): { /* push eax */ tick(s,UINT32_C(0x2e722),1); push(s,s->r[0],32); }
case UINT32_C(0x2e723): { /* call 0x30c60 */ tick(s,UINT32_C(0x2e723),5); uint32_t target=UINT32_C(0x30c60);push(s,UINT32_C(0x2e728),32);s->ip=target;return; }
case UINT32_C(0x2e728): { /* add esp, 8 */ tick(s,UINT32_C(0x2e728),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e72b): { /* mov al, 1 */ tick(s,UINT32_C(0x2e72b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e72d): { /* ret  */ tick(s,UINT32_C(0x2e72d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e730): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e730),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e734): { /* call 0x490b4 */ tick(s,UINT32_C(0x2e734),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x2e739),32);s->ip=target;return; }
case UINT32_C(0x2e739): { /* add esp, 4 */ tick(s,UINT32_C(0x2e739),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e73c): { /* test al, al */ tick(s,UINT32_C(0x2e73c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e73e): { /* jne 0x2e750 */ tick(s,UINT32_C(0x2e73e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e750);return;} }
case UINT32_C(0x2e740): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e740),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e744): { /* call 0x490fc */ tick(s,UINT32_C(0x2e744),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x2e749),32);s->ip=target;return; }
case UINT32_C(0x2e749): { /* add esp, 4 */ tick(s,UINT32_C(0x2e749),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e74c): { /* test al, al */ tick(s,UINT32_C(0x2e74c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e74e): { /* je 0x2e762 */ tick(s,UINT32_C(0x2e74e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e762);return;} }
case UINT32_C(0x2e750): { /* push 0x45 */ tick(s,UINT32_C(0x2e750),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e752): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e752),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e757): { /* push eax */ tick(s,UINT32_C(0x2e757),1); push(s,s->r[0],32); }
case UINT32_C(0x2e758): { /* call 0x30c88 */ tick(s,UINT32_C(0x2e758),5); uint32_t target=UINT32_C(0x30c88);push(s,UINT32_C(0x2e75d),32);s->ip=target;return; }
case UINT32_C(0x2e75d): { /* add esp, 8 */ tick(s,UINT32_C(0x2e75d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e760): { /* mov al, 1 */ tick(s,UINT32_C(0x2e760),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e762): { /* ret  */ tick(s,UINT32_C(0x2e762),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e764): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e764),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e768): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e768),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e76c): { /* jne 0x2e771 */ tick(s,UINT32_C(0x2e76c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e771);return;} }
case UINT32_C(0x2e76e): { /* mov al, 1 */ tick(s,UINT32_C(0x2e76e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e770): { /* ret  */ tick(s,UINT32_C(0x2e770),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e771): { /* push eax */ tick(s,UINT32_C(0x2e771),1); push(s,s->r[0],32); }
case UINT32_C(0x2e772): { /* call 0x49060 */ tick(s,UINT32_C(0x2e772),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2e777),32);s->ip=target;return; }
case UINT32_C(0x2e777): { /* add esp, 4 */ tick(s,UINT32_C(0x2e777),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e77a): { /* test al, al */ tick(s,UINT32_C(0x2e77a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e77c): { /* jne 0x2e6a2 */ tick(s,UINT32_C(0x2e77c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6a2);return;} }
case UINT32_C(0x2e782): { /* push 0x45 */ tick(s,UINT32_C(0x2e782),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e784): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e784),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e789): { /* push eax */ tick(s,UINT32_C(0x2e789),1); push(s,s->r[0],32); }
case UINT32_C(0x2e78a): { /* call 0x30cb0 */ tick(s,UINT32_C(0x2e78a),5); uint32_t target=UINT32_C(0x30cb0);push(s,UINT32_C(0x2e78f),32);s->ip=target;return; }
case UINT32_C(0x2e78f): { /* add esp, 8 */ tick(s,UINT32_C(0x2e78f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e792): { /* mov al, 1 */ tick(s,UINT32_C(0x2e792),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e794): { /* ret  */ tick(s,UINT32_C(0x2e794),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e798): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e798),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e79c): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e79c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e7a0): { /* jne 0x2e7a5 */ tick(s,UINT32_C(0x2e7a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e7a5);return;} }
case UINT32_C(0x2e7a2): { /* mov al, 1 */ tick(s,UINT32_C(0x2e7a2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e7a4): { /* ret  */ tick(s,UINT32_C(0x2e7a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7a5): { /* push eax */ tick(s,UINT32_C(0x2e7a5),1); push(s,s->r[0],32); }
case UINT32_C(0x2e7a6): { /* call 0x490d4 */ tick(s,UINT32_C(0x2e7a6),5); uint32_t target=UINT32_C(0x490d4);push(s,UINT32_C(0x2e7ab),32);s->ip=target;return; }
case UINT32_C(0x2e7ab): { /* add esp, 4 */ tick(s,UINT32_C(0x2e7ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e7ae): { /* test al, al */ tick(s,UINT32_C(0x2e7ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e7b0): { /* jne 0x2e6a2 */ tick(s,UINT32_C(0x2e7b0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6a2);return;} }
case UINT32_C(0x2e7b6): { /* push 0x45 */ tick(s,UINT32_C(0x2e7b6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e7b8): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e7b8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e7bd): { /* push eax */ tick(s,UINT32_C(0x2e7bd),1); push(s,s->r[0],32); }
case UINT32_C(0x2e7be): { /* call 0x30cd8 */ tick(s,UINT32_C(0x2e7be),5); uint32_t target=UINT32_C(0x30cd8);push(s,UINT32_C(0x2e7c3),32);s->ip=target;return; }
case UINT32_C(0x2e7c3): { /* add esp, 8 */ tick(s,UINT32_C(0x2e7c3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e7c6): { /* mov al, 1 */ tick(s,UINT32_C(0x2e7c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e7c8): { /* ret  */ tick(s,UINT32_C(0x2e7c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7cc): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2e7cc),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e7d1): { /* jne 0x2e6a2 */ tick(s,UINT32_C(0x2e7d1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e6a2);return;} }
case UINT32_C(0x2e7d7): { /* push 0x45 */ tick(s,UINT32_C(0x2e7d7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e7d9): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e7d9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e7de): { /* push eax */ tick(s,UINT32_C(0x2e7de),1); push(s,s->r[0],32); }
case UINT32_C(0x2e7df): { /* call 0x30d00 */ tick(s,UINT32_C(0x2e7df),5); uint32_t target=UINT32_C(0x30d00);push(s,UINT32_C(0x2e7e4),32);s->ip=target;return; }
case UINT32_C(0x2e7e4): { /* add esp, 8 */ tick(s,UINT32_C(0x2e7e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e7e7): { /* mov al, 1 */ tick(s,UINT32_C(0x2e7e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e7e9): { /* ret  */ tick(s,UINT32_C(0x2e7e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7ec): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e7ec),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e7f0): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e7f0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e7f4): { /* jne 0x2e7f9 */ tick(s,UINT32_C(0x2e7f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e7f9);return;} }
case UINT32_C(0x2e7f6): { /* mov al, 1 */ tick(s,UINT32_C(0x2e7f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e7f8): { /* ret  */ tick(s,UINT32_C(0x2e7f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7f9): { /* push eax */ tick(s,UINT32_C(0x2e7f9),1); push(s,s->r[0],32); }
case UINT32_C(0x2e7fa): { /* call 0x491f8 */ tick(s,UINT32_C(0x2e7fa),5); uint32_t target=UINT32_C(0x491f8);push(s,UINT32_C(0x2e7ff),32);s->ip=target;return; }
case UINT32_C(0x2e7ff): { /* add esp, 4 */ tick(s,UINT32_C(0x2e7ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e802): { /* test al, al */ tick(s,UINT32_C(0x2e802),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e804): { /* jne 0x2e829 */ tick(s,UINT32_C(0x2e804),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e829);return;} }
case UINT32_C(0x2e806): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e806),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e80a): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e80a),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e80f),32);s->ip=target;return; }
case UINT32_C(0x2e80f): { /* add esp, 4 */ tick(s,UINT32_C(0x2e80f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e812): { /* test al, al */ tick(s,UINT32_C(0x2e812),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e814): { /* jne 0x2e829 */ tick(s,UINT32_C(0x2e814),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e829);return;} }
case UINT32_C(0x2e816): { /* push 0x45 */ tick(s,UINT32_C(0x2e816),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e818): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e818),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e81d): { /* push eax */ tick(s,UINT32_C(0x2e81d),1); push(s,s->r[0],32); }
case UINT32_C(0x2e81e): { /* call 0x30d54 */ tick(s,UINT32_C(0x2e81e),5); uint32_t target=UINT32_C(0x30d54);push(s,UINT32_C(0x2e823),32);s->ip=target;return; }
case UINT32_C(0x2e823): { /* add esp, 8 */ tick(s,UINT32_C(0x2e823),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e826): { /* mov al, 1 */ tick(s,UINT32_C(0x2e826),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e828): { /* ret  */ tick(s,UINT32_C(0x2e828),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e829): { /* xor al, al */ tick(s,UINT32_C(0x2e829),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e82b): { /* ret  */ tick(s,UINT32_C(0x2e82b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e82c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e82c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e830): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e830),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e834): { /* je 0x2e840 */ tick(s,UINT32_C(0x2e834),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e840);return;} }
case UINT32_C(0x2e836): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e836),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e83a): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e83a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e83e): { /* jne 0x2e843 */ tick(s,UINT32_C(0x2e83e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e843);return;} }
case UINT32_C(0x2e840): { /* mov al, 1 */ tick(s,UINT32_C(0x2e840),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e842): { /* ret  */ tick(s,UINT32_C(0x2e842),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e843): { /* push eax */ tick(s,UINT32_C(0x2e843),1); push(s,s->r[0],32); }
case UINT32_C(0x2e844): { /* call 0x491a4 */ tick(s,UINT32_C(0x2e844),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2e849),32);s->ip=target;return; }
case UINT32_C(0x2e849): { /* add esp, 4 */ tick(s,UINT32_C(0x2e849),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e84c): { /* test al, al */ tick(s,UINT32_C(0x2e84c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e84e): { /* jne 0x2e883 */ tick(s,UINT32_C(0x2e84e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e883);return;} }
case UINT32_C(0x2e850): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e850),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2e854): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e854),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e859),32);s->ip=target;return; }
case UINT32_C(0x2e859): { /* add esp, 4 */ tick(s,UINT32_C(0x2e859),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e85c): { /* test al, al */ tick(s,UINT32_C(0x2e85c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e85e): { /* jne 0x2e883 */ tick(s,UINT32_C(0x2e85e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e883);return;} }
case UINT32_C(0x2e860): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e860),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e864): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e864),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e869),32);s->ip=target;return; }
case UINT32_C(0x2e869): { /* add esp, 4 */ tick(s,UINT32_C(0x2e869),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e86c): { /* test al, al */ tick(s,UINT32_C(0x2e86c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e86e): { /* jne 0x2e883 */ tick(s,UINT32_C(0x2e86e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e883);return;} }
case UINT32_C(0x2e870): { /* push 0x45 */ tick(s,UINT32_C(0x2e870),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e872): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e872),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e877): { /* push eax */ tick(s,UINT32_C(0x2e877),1); push(s,s->r[0],32); }
case UINT32_C(0x2e878): { /* call 0x30d7c */ tick(s,UINT32_C(0x2e878),5); uint32_t target=UINT32_C(0x30d7c);push(s,UINT32_C(0x2e87d),32);s->ip=target;return; }
case UINT32_C(0x2e87d): { /* add esp, 8 */ tick(s,UINT32_C(0x2e87d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e880): { /* mov al, 1 */ tick(s,UINT32_C(0x2e880),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e882): { /* ret  */ tick(s,UINT32_C(0x2e882),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e883): { /* xor al, al */ tick(s,UINT32_C(0x2e883),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e885): { /* ret  */ tick(s,UINT32_C(0x2e885),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e888): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e888),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e88c): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e88c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e890): { /* cmp word ptr [edx], 0 */ tick(s,UINT32_C(0x2e890),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e894): { /* je 0x2e89c */ tick(s,UINT32_C(0x2e894),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e89c);return;} }
case UINT32_C(0x2e896): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e896),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e89a): { /* jne 0x2e89f */ tick(s,UINT32_C(0x2e89a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e89f);return;} }
case UINT32_C(0x2e89c): { /* mov al, 1 */ tick(s,UINT32_C(0x2e89c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e89e): { /* ret  */ tick(s,UINT32_C(0x2e89e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e89f): { /* push eax */ tick(s,UINT32_C(0x2e89f),1); push(s,s->r[0],32); }
case UINT32_C(0x2e8a0): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e8a0),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e8a5),32);s->ip=target;return; }
case UINT32_C(0x2e8a5): { /* add esp, 4 */ tick(s,UINT32_C(0x2e8a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e8a8): { /* test al, al */ tick(s,UINT32_C(0x2e8a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e8aa): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2e8aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2e8ac): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e8ac),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e8b0): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e8b0),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e8b5),32);s->ip=target;return; }
case UINT32_C(0x2e8b5): { /* add esp, 4 */ tick(s,UINT32_C(0x2e8b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e8b8): { /* test al, al */ tick(s,UINT32_C(0x2e8b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e8ba): { /* jne 0x2e8cf */ tick(s,UINT32_C(0x2e8ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2e8bc): { /* push 0x45 */ tick(s,UINT32_C(0x2e8bc),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e8be): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e8be),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2e8c3): { /* push eax */ tick(s,UINT32_C(0x2e8c3),1); push(s,s->r[0],32); }
case UINT32_C(0x2e8c4): { /* call 0x30da4 */ tick(s,UINT32_C(0x2e8c4),5); uint32_t target=UINT32_C(0x30da4);push(s,UINT32_C(0x2e8c9),32);s->ip=target;return; }
case UINT32_C(0x2e8c9): { /* add esp, 8 */ tick(s,UINT32_C(0x2e8c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e8cc): { /* mov al, 1 */ tick(s,UINT32_C(0x2e8cc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e8ce): { /* ret  */ tick(s,UINT32_C(0x2e8ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e8cf): { /* xor al, al */ tick(s,UINT32_C(0x2e8cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e8d1): { /* ret  */ tick(s,UINT32_C(0x2e8d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e8d4): { /* push ebx */ tick(s,UINT32_C(0x2e8d4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e8d5): { /* push esi */ tick(s,UINT32_C(0x2e8d5),1); push(s,s->r[6],32); }
case UINT32_C(0x2e8d6): { /* push edi */ tick(s,UINT32_C(0x2e8d6),1); push(s,s->r[7],32); }
case UINT32_C(0x2e8d7): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2e8d7),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2e8db): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2e8db),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2e8df): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2e8df),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e8e3): { /* je 0x2e97d */ tick(s,UINT32_C(0x2e8e3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e97d);return;} }
case UINT32_C(0x2e8e9): { /* push ebx */ tick(s,UINT32_C(0x2e8e9),1); push(s,s->r[3],32); }
case UINT32_C(0x2e8ea): { /* call 0x16a54 */ tick(s,UINT32_C(0x2e8ea),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2e8ef),32);s->ip=target;return; }
case UINT32_C(0x2e8ef): { /* mov esi, eax */ tick(s,UINT32_C(0x2e8ef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2e8f1): { /* add esp, 4 */ tick(s,UINT32_C(0x2e8f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e8f4): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x2e8f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e8f8): { /* je 0x2e900 */ tick(s,UINT32_C(0x2e8f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e900);return;} }
case UINT32_C(0x2e8fa): { /* cmp word ptr [ebx], 0x18 */ tick(s,UINT32_C(0x2e8fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e8fe): { /* jne 0x2e94f */ tick(s,UINT32_C(0x2e8fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e94f);return;} }
case UINT32_C(0x2e900): { /* cmp word ptr [esi], 6 */ tick(s,UINT32_C(0x2e900),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e904): { /* jne 0x2e91a */ tick(s,UINT32_C(0x2e904),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e91a);return;} }
case UINT32_C(0x2e906): { /* push 0x57 */ tick(s,UINT32_C(0x2e906),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2e908): { /* movzx ebx, di */ tick(s,UINT32_C(0x2e908),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e90b): { /* push ebx */ tick(s,UINT32_C(0x2e90b),1); push(s,s->r[3],32); }
case UINT32_C(0x2e90c): { /* call 0x30e28 */ tick(s,UINT32_C(0x2e90c),5); uint32_t target=UINT32_C(0x30e28);push(s,UINT32_C(0x2e911),32);s->ip=target;return; }
case UINT32_C(0x2e911): { /* add esp, 8 */ tick(s,UINT32_C(0x2e911),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e914): { /* xor al, al */ tick(s,UINT32_C(0x2e914),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e916): { /* pop edi */ tick(s,UINT32_C(0x2e916),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e917): { /* pop esi */ tick(s,UINT32_C(0x2e917),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e918): { /* pop ebx */ tick(s,UINT32_C(0x2e918),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e919): { /* ret  */ tick(s,UINT32_C(0x2e919),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e91a): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2e91a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e91e): { /* je 0x2e93c */ tick(s,UINT32_C(0x2e91e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e93c);return;} }
case UINT32_C(0x2e920): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2e920),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x2e923): { /* call 0x165e0 */ tick(s,UINT32_C(0x2e923),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x2e928),32);s->ip=target;return; }
case UINT32_C(0x2e928): { /* add esp, 4 */ tick(s,UINT32_C(0x2e928),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e92b): { /* cmp al, 4 */ tick(s,UINT32_C(0x2e92b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e92d): { /* jne 0x2e93c */ tick(s,UINT32_C(0x2e92d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e93c);return;} }
case UINT32_C(0x2e92f): { /* push 0x45 */ tick(s,UINT32_C(0x2e92f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e931): { /* movzx ebx, di */ tick(s,UINT32_C(0x2e931),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e934): { /* push ebx */ tick(s,UINT32_C(0x2e934),1); push(s,s->r[3],32); }
case UINT32_C(0x2e935): { /* call 0x30e50 */ tick(s,UINT32_C(0x2e935),5); uint32_t target=UINT32_C(0x30e50);push(s,UINT32_C(0x2e93a),32);s->ip=target;return; }
case UINT32_C(0x2e93a): { /* jmp 0x2e97a */ tick(s,UINT32_C(0x2e93a),2); s->ip=UINT32_C(0x2e97a);return; }
case UINT32_C(0x2e93c): { /* cmp word ptr [esi], 0xa */ tick(s,UINT32_C(0x2e93c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e940): { /* jne 0x2e914 */ tick(s,UINT32_C(0x2e940),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e914);return;} }
case UINT32_C(0x2e942): { /* push 0x45 */ tick(s,UINT32_C(0x2e942),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e944): { /* movzx ebx, di */ tick(s,UINT32_C(0x2e944),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e947): { /* push ebx */ tick(s,UINT32_C(0x2e947),1); push(s,s->r[3],32); }
case UINT32_C(0x2e948): { /* call 0x30e78 */ tick(s,UINT32_C(0x2e948),5); uint32_t target=UINT32_C(0x30e78);push(s,UINT32_C(0x2e94d),32);s->ip=target;return; }
case UINT32_C(0x2e94d): { /* jmp 0x2e97a */ tick(s,UINT32_C(0x2e94d),2); s->ip=UINT32_C(0x2e97a);return; }
case UINT32_C(0x2e94f): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x2e94f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e953): { /* je 0x2e95b */ tick(s,UINT32_C(0x2e953),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e95b);return;} }
case UINT32_C(0x2e955): { /* cmp word ptr [ebx], 0x16 */ tick(s,UINT32_C(0x2e955),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e959): { /* jne 0x2e96f */ tick(s,UINT32_C(0x2e959),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e96f);return;} }
case UINT32_C(0x2e95b): { /* push 0x57 */ tick(s,UINT32_C(0x2e95b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2e95d): { /* movzx ebx, di */ tick(s,UINT32_C(0x2e95d),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e960): { /* push ebx */ tick(s,UINT32_C(0x2e960),1); push(s,s->r[3],32); }
case UINT32_C(0x2e961): { /* call 0x30e28 */ tick(s,UINT32_C(0x2e961),5); uint32_t target=UINT32_C(0x30e28);push(s,UINT32_C(0x2e966),32);s->ip=target;return; }
case UINT32_C(0x2e966): { /* add esp, 8 */ tick(s,UINT32_C(0x2e966),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e969): { /* xor al, al */ tick(s,UINT32_C(0x2e969),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e96b): { /* pop edi */ tick(s,UINT32_C(0x2e96b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e96c): { /* pop esi */ tick(s,UINT32_C(0x2e96c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e96d): { /* pop ebx */ tick(s,UINT32_C(0x2e96d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e96e): { /* ret  */ tick(s,UINT32_C(0x2e96e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e96f): { /* push 0x45 */ tick(s,UINT32_C(0x2e96f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e971): { /* movzx ebx, di */ tick(s,UINT32_C(0x2e971),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2e974): { /* push ebx */ tick(s,UINT32_C(0x2e974),1); push(s,s->r[3],32); }
case UINT32_C(0x2e975): { /* call 0x30ea0 */ tick(s,UINT32_C(0x2e975),5); uint32_t target=UINT32_C(0x30ea0);push(s,UINT32_C(0x2e97a),32);s->ip=target;return; }
case UINT32_C(0x2e97a): { /* add esp, 8 */ tick(s,UINT32_C(0x2e97a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e97d): { /* mov al, 1 */ tick(s,UINT32_C(0x2e97d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e97f): { /* pop edi */ tick(s,UINT32_C(0x2e97f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e980): { /* pop esi */ tick(s,UINT32_C(0x2e980),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e981): { /* pop ebx */ tick(s,UINT32_C(0x2e981),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e982): { /* ret  */ tick(s,UINT32_C(0x2e982),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e984): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e984),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2e988): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2e988),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e98c): { /* jne 0x2e991 */ tick(s,UINT32_C(0x2e98c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e991);return;} }
case UINT32_C(0x2e98e): { /* mov al, 1 */ tick(s,UINT32_C(0x2e98e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e990): { /* ret  */ tick(s,UINT32_C(0x2e990),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e991): { /* push eax */ tick(s,UINT32_C(0x2e991),1); push(s,s->r[0],32); }
case UINT32_C(0x2e992): { /* call 0x490fc */ tick(s,UINT32_C(0x2e992),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x2e997),32);s->ip=target;return; }
case UINT32_C(0x2e997): { /* add esp, 4 */ tick(s,UINT32_C(0x2e997),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e99a): { /* test al, al */ tick(s,UINT32_C(0x2e99a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e99c): { /* jne 0x2e8cf */ tick(s,UINT32_C(0x2e99c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2e9a2): { /* push 0x45 */ tick(s,UINT32_C(0x2e9a2),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e9a4): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e9a4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e9a9): { /* push eax */ tick(s,UINT32_C(0x2e9a9),1); push(s,s->r[0],32); }
case UINT32_C(0x2e9aa): { /* call 0x30f6c */ tick(s,UINT32_C(0x2e9aa),5); uint32_t target=UINT32_C(0x30f6c);push(s,UINT32_C(0x2e9af),32);s->ip=target;return; }
case UINT32_C(0x2e9af): { /* add esp, 8 */ tick(s,UINT32_C(0x2e9af),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e9b2): { /* mov al, 1 */ tick(s,UINT32_C(0x2e9b2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e9b4): { /* ret  */ tick(s,UINT32_C(0x2e9b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e9b8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e9b8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e9bc): { /* call 0x4912c */ tick(s,UINT32_C(0x2e9bc),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2e9c1),32);s->ip=target;return; }
case UINT32_C(0x2e9c1): { /* add esp, 4 */ tick(s,UINT32_C(0x2e9c1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e9c4): { /* test al, al */ tick(s,UINT32_C(0x2e9c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e9c6): { /* jne 0x2e9e8 */ tick(s,UINT32_C(0x2e9c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e9e8);return;} }
case UINT32_C(0x2e9c8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2e9c8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2e9cc): { /* call 0x48f34 */ tick(s,UINT32_C(0x2e9cc),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2e9d1),32);s->ip=target;return; }
case UINT32_C(0x2e9d1): { /* add esp, 4 */ tick(s,UINT32_C(0x2e9d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e9d4): { /* test al, al */ tick(s,UINT32_C(0x2e9d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e9d6): { /* je 0x2e9ea */ tick(s,UINT32_C(0x2e9d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e9ea);return;} }
case UINT32_C(0x2e9d8): { /* push 0x45 */ tick(s,UINT32_C(0x2e9d8),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2e9da): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e9da),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2e9df): { /* push eax */ tick(s,UINT32_C(0x2e9df),1); push(s,s->r[0],32); }
case UINT32_C(0x2e9e0): { /* call 0x30f94 */ tick(s,UINT32_C(0x2e9e0),5); uint32_t target=UINT32_C(0x30f94);push(s,UINT32_C(0x2e9e5),32);s->ip=target;return; }
case UINT32_C(0x2e9e5): { /* add esp, 8 */ tick(s,UINT32_C(0x2e9e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e9e8): { /* mov al, 1 */ tick(s,UINT32_C(0x2e9e8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e9ea): { /* ret  */ tick(s,UINT32_C(0x2e9ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e9ec): { /* push ebx */ tick(s,UINT32_C(0x2e9ec),1); push(s,s->r[3],32); }
case UINT32_C(0x2e9ed): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2e9ed),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2e9f1): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2e9f1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9f7): { /* jne 0x2e9fd */ tick(s,UINT32_C(0x2e9f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e9fd);return;} }
case UINT32_C(0x2e9f9): { /* xor al, al */ tick(s,UINT32_C(0x2e9f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e9fb): { /* pop ebx */ tick(s,UINT32_C(0x2e9fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e9fc): { /* ret  */ tick(s,UINT32_C(0x2e9fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e9fd): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2e9fd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2ea01): { /* push eax */ tick(s,UINT32_C(0x2ea01),1); push(s,s->r[0],32); }
case UINT32_C(0x2ea02): { /* call 0x493e4 */ tick(s,UINT32_C(0x2ea02),5); uint32_t target=UINT32_C(0x493e4);push(s,UINT32_C(0x2ea07),32);s->ip=target;return; }
case UINT32_C(0x2ea07): { /* add esp, 8 */ tick(s,UINT32_C(0x2ea07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ea0a): { /* test al, al */ tick(s,UINT32_C(0x2ea0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ea0c): { /* je 0x2ea12 */ tick(s,UINT32_C(0x2ea0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ea12);return;} }
case UINT32_C(0x2ea0e): { /* xor al, al */ tick(s,UINT32_C(0x2ea0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ea10): { /* pop ebx */ tick(s,UINT32_C(0x2ea10),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ea11): { /* ret  */ tick(s,UINT32_C(0x2ea11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ea12): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2ea12),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2ea16): { /* call 0x491a4 */ tick(s,UINT32_C(0x2ea16),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2ea1b),32);s->ip=target;return; }
case UINT32_C(0x2ea1b): { /* add esp, 4 */ tick(s,UINT32_C(0x2ea1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ea1e): { /* test al, al */ tick(s,UINT32_C(0x2ea1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ea20): { /* je 0x2ea39 */ tick(s,UINT32_C(0x2ea20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ea39);return;} }
case UINT32_C(0x2ea22): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ea22),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2ea26): { /* call 0x491a4 */ tick(s,UINT32_C(0x2ea26),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x2ea2b),32);s->ip=target;return; }
case UINT32_C(0x2ea2b): { /* add esp, 4 */ tick(s,UINT32_C(0x2ea2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ea2e): { /* test al, al */ tick(s,UINT32_C(0x2ea2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ea30): { /* je 0x2ea39 */ tick(s,UINT32_C(0x2ea30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ea39);return;} }
case UINT32_C(0x2ea32): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x2ea32),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x2ea37): { /* jmp 0x2ea3e */ tick(s,UINT32_C(0x2ea37),2); s->ip=UINT32_C(0x2ea3e);return; }
case UINT32_C(0x2ea39): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x2ea39),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x2ea3e): { /* mov bl, al */ tick(s,UINT32_C(0x2ea3e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ea40): { /* cbw  */ tick(s,UINT32_C(0x2ea40),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ea42): { /* cwde  */ tick(s,UINT32_C(0x2ea42),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2ea43): { /* push eax */ tick(s,UINT32_C(0x2ea43),1); push(s,s->r[0],32); }
case UINT32_C(0x2ea44): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2ea44),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2ea49): { /* push eax */ tick(s,UINT32_C(0x2ea49),1); push(s,s->r[0],32); }
case UINT32_C(0x2ea4a): { /* call 0x30fbc */ tick(s,UINT32_C(0x2ea4a),5); uint32_t target=UINT32_C(0x30fbc);push(s,UINT32_C(0x2ea4f),32);s->ip=target;return; }
case UINT32_C(0x2ea4f): { /* add esp, 8 */ tick(s,UINT32_C(0x2ea4f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ea52): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x2ea52),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ea55): { /* sete al */ tick(s,UINT32_C(0x2ea55),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ea58): { /* pop ebx */ tick(s,UINT32_C(0x2ea58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ea59): { /* ret  */ tick(s,UINT32_C(0x2ea59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ea5c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2ea5c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2ea60): { /* call 0x4912c */ tick(s,UINT32_C(0x2ea60),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2ea65),32);s->ip=target;return; }
case UINT32_C(0x2ea65): { /* add esp, 4 */ tick(s,UINT32_C(0x2ea65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ea68): { /* test al, al */ tick(s,UINT32_C(0x2ea68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ea6a): { /* jne 0x2e8cf */ tick(s,UINT32_C(0x2ea6a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2ea70): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2ea70),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2ea74): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x2ea74),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ea78): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2ea78),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2ea7e): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2ea7e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2ea82): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2ea82),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ea88): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2ea88),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2ea8e): { /* test eax, eax */ tick(s,UINT32_C(0x2ea8e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ea90): { /* jne 0x2e8cf */ tick(s,UINT32_C(0x2ea90),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2ea96): { /* push 0x45 */ tick(s,UINT32_C(0x2ea96),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2ea98): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2ea98),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2ea9d): { /* push eax */ tick(s,UINT32_C(0x2ea9d),1); push(s,s->r[0],32); }
case UINT32_C(0x2ea9e): { /* call 0x30fe4 */ tick(s,UINT32_C(0x2ea9e),5); uint32_t target=UINT32_C(0x30fe4);push(s,UINT32_C(0x2eaa3),32);s->ip=target;return; }
case UINT32_C(0x2eaa3): { /* add esp, 8 */ tick(s,UINT32_C(0x2eaa3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eaa6): { /* mov al, 1 */ tick(s,UINT32_C(0x2eaa6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eaa8): { /* ret  */ tick(s,UINT32_C(0x2eaa8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eaac): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eaac),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2eab0): { /* call 0x4912c */ tick(s,UINT32_C(0x2eab0),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2eab5),32);s->ip=target;return; }
case UINT32_C(0x2eab5): { /* add esp, 4 */ tick(s,UINT32_C(0x2eab5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eab8): { /* test al, al */ tick(s,UINT32_C(0x2eab8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2eaba): { /* jne 0x2e8cf */ tick(s,UINT32_C(0x2eaba),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2eac0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eac0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2eac4): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x2eac4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2eac8): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2eac8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2eace): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2eace),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2ead2): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2ead2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ead8): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2ead8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2eade): { /* test eax, eax */ tick(s,UINT32_C(0x2eade),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2eae0): { /* je 0x2e8cf */ tick(s,UINT32_C(0x2eae0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e8cf);return;} }
case UINT32_C(0x2eae6): { /* push 0x45 */ tick(s,UINT32_C(0x2eae6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2eae8): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2eae8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2eaed): { /* push eax */ tick(s,UINT32_C(0x2eaed),1); push(s,s->r[0],32); }
case UINT32_C(0x2eaee): { /* call 0x3100c */ tick(s,UINT32_C(0x2eaee),5); uint32_t target=UINT32_C(0x3100c);push(s,UINT32_C(0x2eaf3),32);s->ip=target;return; }
case UINT32_C(0x2eaf3): { /* add esp, 8 */ tick(s,UINT32_C(0x2eaf3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eaf6): { /* mov al, 1 */ tick(s,UINT32_C(0x2eaf6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eaf8): { /* ret  */ tick(s,UINT32_C(0x2eaf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eafc): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eafc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2eb00): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2eb00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2eb04): { /* jne 0x2eb09 */ tick(s,UINT32_C(0x2eb04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eb09);return;} }
case UINT32_C(0x2eb06): { /* mov al, 1 */ tick(s,UINT32_C(0x2eb06),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb08): { /* ret  */ tick(s,UINT32_C(0x2eb08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eb09): { /* push eax */ tick(s,UINT32_C(0x2eb09),1); push(s,s->r[0],32); }
case UINT32_C(0x2eb0a): { /* call 0x16880 */ tick(s,UINT32_C(0x2eb0a),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2eb0f),32);s->ip=target;return; }
case UINT32_C(0x2eb0f): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb12): { /* test eax, eax */ tick(s,UINT32_C(0x2eb12),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2eb14): { /* jne 0x2eb39 */ tick(s,UINT32_C(0x2eb14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eb39);return;} }
case UINT32_C(0x2eb16): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eb16),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2eb1a): { /* call 0x490d4 */ tick(s,UINT32_C(0x2eb1a),5); uint32_t target=UINT32_C(0x490d4);push(s,UINT32_C(0x2eb1f),32);s->ip=target;return; }
case UINT32_C(0x2eb1f): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb1f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb22): { /* test al, al */ tick(s,UINT32_C(0x2eb22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2eb24): { /* je 0x2eb39 */ tick(s,UINT32_C(0x2eb24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eb39);return;} }
case UINT32_C(0x2eb26): { /* push 0x45 */ tick(s,UINT32_C(0x2eb26),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2eb28): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2eb28),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2eb2d): { /* push eax */ tick(s,UINT32_C(0x2eb2d),1); push(s,s->r[0],32); }
case UINT32_C(0x2eb2e): { /* call 0x3111c */ tick(s,UINT32_C(0x2eb2e),5); uint32_t target=UINT32_C(0x3111c);push(s,UINT32_C(0x2eb33),32);s->ip=target;return; }
case UINT32_C(0x2eb33): { /* add esp, 8 */ tick(s,UINT32_C(0x2eb33),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb36): { /* mov al, 1 */ tick(s,UINT32_C(0x2eb36),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb38): { /* ret  */ tick(s,UINT32_C(0x2eb38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eb39): { /* xor al, al */ tick(s,UINT32_C(0x2eb39),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb3b): { /* ret  */ tick(s,UINT32_C(0x2eb3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eb3c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eb3c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2eb40): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2eb40),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2eb44): { /* je 0x2eb61 */ tick(s,UINT32_C(0x2eb44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eb61);return;} }
case UINT32_C(0x2eb46): { /* push eax */ tick(s,UINT32_C(0x2eb46),1); push(s,s->r[0],32); }
case UINT32_C(0x2eb47): { /* call 0x48e10 */ tick(s,UINT32_C(0x2eb47),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x2eb4c),32);s->ip=target;return; }
case UINT32_C(0x2eb4c): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb4c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb4f): { /* test al, al */ tick(s,UINT32_C(0x2eb4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2eb51): { /* je 0x2eb63 */ tick(s,UINT32_C(0x2eb51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eb63);return;} }
case UINT32_C(0x2eb53): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2eb53),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2eb58): { /* push eax */ tick(s,UINT32_C(0x2eb58),1); push(s,s->r[0],32); }
case UINT32_C(0x2eb59): { /* call 0x31168 */ tick(s,UINT32_C(0x2eb59),5); uint32_t target=UINT32_C(0x31168);push(s,UINT32_C(0x2eb5e),32);s->ip=target;return; }
case UINT32_C(0x2eb5e): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb5e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb61): { /* mov al, 1 */ tick(s,UINT32_C(0x2eb61),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb63): { /* ret  */ tick(s,UINT32_C(0x2eb63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eb64): { /* push ebx */ tick(s,UINT32_C(0x2eb64),1); push(s,s->r[3],32); }
case UINT32_C(0x2eb65): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2eb65),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2eb69): { /* mov word ptr [0x6c000], bx */ tick(s,UINT32_C(0x2eb69),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2eb70): { /* movzx ebx, bx */ tick(s,UINT32_C(0x2eb70),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2eb73): { /* push ebx */ tick(s,UINT32_C(0x2eb73),1); push(s,s->r[3],32); }
case UINT32_C(0x2eb74): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2eb74),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2eb79),32);s->ip=target;return; }
case UINT32_C(0x2eb79): { /* mov ebx, eax */ tick(s,UINT32_C(0x2eb79),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2eb7b): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb7e): { /* push eax */ tick(s,UINT32_C(0x2eb7e),1); push(s,s->r[0],32); }
case UINT32_C(0x2eb7f): { /* call 0x4912c */ tick(s,UINT32_C(0x2eb7f),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x2eb84),32);s->ip=target;return; }
case UINT32_C(0x2eb84): { /* add esp, 4 */ tick(s,UINT32_C(0x2eb84),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eb87): { /* test al, al */ tick(s,UINT32_C(0x2eb87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2eb89): { /* je 0x2eb95 */ tick(s,UINT32_C(0x2eb89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eb95);return;} }
case UINT32_C(0x2eb8b): { /* mov ebx, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2eb8b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2eb91): { /* mov eax, ebx */ tick(s,UINT32_C(0x2eb91),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2eb93): { /* pop ebx */ tick(s,UINT32_C(0x2eb93),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2eb94): { /* ret  */ tick(s,UINT32_C(0x2eb94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eb95): { /* push 0 */ tick(s,UINT32_C(0x2eb95),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2eb97): { /* push ebx */ tick(s,UINT32_C(0x2eb97),1); push(s,s->r[3],32); }
case UINT32_C(0x2eb98): { /* call 0x2d85c */ tick(s,UINT32_C(0x2eb98),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2eb9d),32);s->ip=target;return; }
case UINT32_C(0x2eb9d): { /* add esp, 8 */ tick(s,UINT32_C(0x2eb9d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eba0): { /* mov eax, ebx */ tick(s,UINT32_C(0x2eba0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2eba2): { /* pop ebx */ tick(s,UINT32_C(0x2eba2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2eba3): { /* ret  */ tick(s,UINT32_C(0x2eba3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eba4): { /* push ebx */ tick(s,UINT32_C(0x2eba4),1); push(s,s->r[3],32); }
case UINT32_C(0x2eba5): { /* push esi */ tick(s,UINT32_C(0x2eba5),1); push(s,s->r[6],32); }
case UINT32_C(0x2eba6): { /* push edi */ tick(s,UINT32_C(0x2eba6),1); push(s,s->r[7],32); }
case UINT32_C(0x2eba7): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2eba7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2ebab): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2ebab),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ebb1): { /* movzx esi, ax */ tick(s,UINT32_C(0x2ebb1),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ebb4): { /* push esi */ tick(s,UINT32_C(0x2ebb4),1); push(s,s->r[6],32); }
case UINT32_C(0x2ebb5): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ebb5),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ebba),32);s->ip=target;return; }
case UINT32_C(0x2ebba): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ebba),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ebbc): { /* add esp, 4 */ tick(s,UINT32_C(0x2ebbc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ebbf): { /* push eax */ tick(s,UINT32_C(0x2ebbf),1); push(s,s->r[0],32); }
case UINT32_C(0x2ebc0): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ebc0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ebc5),32);s->ip=target;return; }
case UINT32_C(0x2ebc5): { /* add esp, 4 */ tick(s,UINT32_C(0x2ebc5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ebc8): { /* push esi */ tick(s,UINT32_C(0x2ebc8),1); push(s,s->r[6],32); }
case UINT32_C(0x2ebc9): { /* push eax */ tick(s,UINT32_C(0x2ebc9),1); push(s,s->r[0],32); }
case UINT32_C(0x2ebca): { /* call 0x2e588 */ tick(s,UINT32_C(0x2ebca),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2ebcf),32);s->ip=target;return; }
case UINT32_C(0x2ebcf): { /* add esp, 8 */ tick(s,UINT32_C(0x2ebcf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ebd2): { /* test al, al */ tick(s,UINT32_C(0x2ebd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ebd4): { /* je 0x2ebdf */ tick(s,UINT32_C(0x2ebd4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ebdf);return;} }
case UINT32_C(0x2ebd6): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ebd6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ebdb): { /* pop edi */ tick(s,UINT32_C(0x2ebdb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ebdc): { /* pop esi */ tick(s,UINT32_C(0x2ebdc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ebdd): { /* pop ebx */ tick(s,UINT32_C(0x2ebdd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ebde): { /* ret  */ tick(s,UINT32_C(0x2ebde),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ebdf): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ebdf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2ebe5): { /* push ebx */ tick(s,UINT32_C(0x2ebe5),1); push(s,s->r[3],32); }
case UINT32_C(0x2ebe6): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2ebe6),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2ebeb),32);s->ip=target;return; }
case UINT32_C(0x2ebeb): { /* mov esi, eax */ tick(s,UINT32_C(0x2ebeb),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2ebed): { /* add esp, 8 */ tick(s,UINT32_C(0x2ebed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ebf0): { /* push eax */ tick(s,UINT32_C(0x2ebf0),1); push(s,s->r[0],32); }
case UINT32_C(0x2ebf1): { /* push 0 */ tick(s,UINT32_C(0x2ebf1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2ebf3): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ebf3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2ebf9): { /* call 0x46804 */ tick(s,UINT32_C(0x2ebf9),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2ebfe),32);s->ip=target;return; }
case UINT32_C(0x2ebfe): { /* add esp, 8 */ tick(s,UINT32_C(0x2ebfe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec01): { /* push eax */ tick(s,UINT32_C(0x2ec01),1); push(s,s->r[0],32); }
case UINT32_C(0x2ec02): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2ec02),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2ec07),32);s->ip=target;return; }
case UINT32_C(0x2ec07): { /* mov edi, eax */ tick(s,UINT32_C(0x2ec07),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2ec09): { /* add esp, 8 */ tick(s,UINT32_C(0x2ec09),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec0c): { /* push eax */ tick(s,UINT32_C(0x2ec0c),1); push(s,s->r[0],32); }
case UINT32_C(0x2ec0d): { /* push ebx */ tick(s,UINT32_C(0x2ec0d),1); push(s,s->r[3],32); }
case UINT32_C(0x2ec0e): { /* push 0x5d */ tick(s,UINT32_C(0x2ec0e),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x2ec10): { /* call 0x4029c */ tick(s,UINT32_C(0x2ec10),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2ec15),32);s->ip=target;return; }
case UINT32_C(0x2ec15): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ec15),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec18): { /* test eax, eax */ tick(s,UINT32_C(0x2ec18),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ec1a): { /* jne 0x2ec4d */ tick(s,UINT32_C(0x2ec1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ec4d);return;} }
case UINT32_C(0x2ec1c): { /* push esi */ tick(s,UINT32_C(0x2ec1c),1); push(s,s->r[6],32); }
case UINT32_C(0x2ec1d): { /* push ebx */ tick(s,UINT32_C(0x2ec1d),1); push(s,s->r[3],32); }
case UINT32_C(0x2ec1e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ec1e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ec23),32);s->ip=target;return; }
case UINT32_C(0x2ec23): { /* add esp, 8 */ tick(s,UINT32_C(0x2ec23),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec26): { /* cmp esi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ec26),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ec2c): { /* je 0x2ec48 */ tick(s,UINT32_C(0x2ec2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ec48);return;} }
case UINT32_C(0x2ec2e): { /* push esi */ tick(s,UINT32_C(0x2ec2e),1); push(s,s->r[6],32); }
case UINT32_C(0x2ec2f): { /* push edi */ tick(s,UINT32_C(0x2ec2f),1); push(s,s->r[7],32); }
case UINT32_C(0x2ec30): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ec30),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ec35),32);s->ip=target;return; }
case UINT32_C(0x2ec35): { /* add esp, 8 */ tick(s,UINT32_C(0x2ec35),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec38): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ec38),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2ec3e): { /* push 0x1d */ tick(s,UINT32_C(0x2ec3e),2); push(s,UINT32_C(0x1d),32); }
case UINT32_C(0x2ec40): { /* call 0x33e0c */ tick(s,UINT32_C(0x2ec40),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2ec45),32);s->ip=target;return; }
case UINT32_C(0x2ec45): { /* add esp, 8 */ tick(s,UINT32_C(0x2ec45),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec48): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ec48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2ec4d): { /* pop edi */ tick(s,UINT32_C(0x2ec4d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ec4e): { /* pop esi */ tick(s,UINT32_C(0x2ec4e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ec4f): { /* pop ebx */ tick(s,UINT32_C(0x2ec4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ec50): { /* ret  */ tick(s,UINT32_C(0x2ec50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ec54): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x2ec54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ec5b): { /* je 0x2ec8b */ tick(s,UINT32_C(0x2ec5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ec8b);return;} }
case UINT32_C(0x2ec5d): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2ec5d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2ec61): { /* call 0x48f6c */ tick(s,UINT32_C(0x2ec61),5); uint32_t target=UINT32_C(0x48f6c);push(s,UINT32_C(0x2ec66),32);s->ip=target;return; }
case UINT32_C(0x2ec66): { /* add esp, 4 */ tick(s,UINT32_C(0x2ec66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec69): { /* test al, al */ tick(s,UINT32_C(0x2ec69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ec6b): { /* je 0x2ec8b */ tick(s,UINT32_C(0x2ec6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ec8b);return;} }
case UINT32_C(0x2ec6d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2ec6d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2ec71): { /* call 0x49000 */ tick(s,UINT32_C(0x2ec71),5); uint32_t target=UINT32_C(0x49000);push(s,UINT32_C(0x2ec76),32);s->ip=target;return; }
case UINT32_C(0x2ec76): { /* add esp, 4 */ tick(s,UINT32_C(0x2ec76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec79): { /* test al, al */ tick(s,UINT32_C(0x2ec79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ec7b): { /* je 0x2ec8b */ tick(s,UINT32_C(0x2ec7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ec8b);return;} }
case UINT32_C(0x2ec7d): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ec7d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2ec82): { /* push eax */ tick(s,UINT32_C(0x2ec82),1); push(s,s->r[0],32); }
case UINT32_C(0x2ec83): { /* call 0x31144 */ tick(s,UINT32_C(0x2ec83),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x2ec88),32);s->ip=target;return; }
case UINT32_C(0x2ec88): { /* add esp, 4 */ tick(s,UINT32_C(0x2ec88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec8b): { /* ret  */ tick(s,UINT32_C(0x2ec8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ec8c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2ec8c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2ec90): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ec90),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ec95),32);s->ip=target;return; }
case UINT32_C(0x2ec95): { /* add esp, 4 */ tick(s,UINT32_C(0x2ec95),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ec98): { /* mov edx, eax */ tick(s,UINT32_C(0x2ec98),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ec9a): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x2ec9a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ec9e): { /* jne 0x2ecb7 */ tick(s,UINT32_C(0x2ec9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ecb7);return;} }
case UINT32_C(0x2eca0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2eca0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2eca4): { /* call 0x3f220 */ tick(s,UINT32_C(0x2eca4),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2eca9),32);s->ip=target;return; }
case UINT32_C(0x2eca9): { /* add esp, 4 */ tick(s,UINT32_C(0x2eca9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ecac): { /* push eax */ tick(s,UINT32_C(0x2ecac),1); push(s,s->r[0],32); }
case UINT32_C(0x2ecad): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ecad),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ecb2),32);s->ip=target;return; }
case UINT32_C(0x2ecb2): { /* add esp, 4 */ tick(s,UINT32_C(0x2ecb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ecb5): { /* mov edx, eax */ tick(s,UINT32_C(0x2ecb5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ecb7): { /* mov eax, edx */ tick(s,UINT32_C(0x2ecb7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ecb9): { /* ret  */ tick(s,UINT32_C(0x2ecb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ecc0): { /* push ebx */ tick(s,UINT32_C(0x2ecc0),1); push(s,s->r[3],32); }
case UINT32_C(0x2ecc1): { /* push ebp */ tick(s,UINT32_C(0x2ecc1),1); push(s,s->r[5],32); }
case UINT32_C(0x2ecc2): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ecc2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ecc4): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2ecc4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ecc7): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x2ecc7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x2ecca): { /* mov byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x2ecca),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x2ecce): { /* mov byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x2ecce),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x2ecd2): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x2ecd2),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x2ecd6): { /* cmp byte ptr [0x66e58], 0 */ tick(s,UINT32_C(0x2ecd6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ecdd): { /* jne 0x2ee86 */ tick(s,UINT32_C(0x2ecdd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ee86);return;} }
case UINT32_C(0x2ece3): { /* mov eax, dword ptr [0x6c0b0] */ tick(s,UINT32_C(0x2ece3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32)); }
case UINT32_C(0x2ece8): { /* add eax, dword ptr [0x6c0b4] */ tick(s,UINT32_C(0x2ece8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ecee): { /* add eax, dword ptr [0x6c0b8] */ tick(s,UINT32_C(0x2ecee),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ecf4): { /* je 0x2ee86 */ tick(s,UINT32_C(0x2ecf4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee86);return;} }
case UINT32_C(0x2ecfa): { /* mov al, byte ptr [0x66e56] */ tick(s,UINT32_C(0x2ecfa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e56))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ecff): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x2ecff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed01): { /* jb 0x2ed0b */ tick(s,UINT32_C(0x2ed01),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ed0b);return;} }
case UINT32_C(0x2ed03): { /* jbe 0x2ed17 */ tick(s,UINT32_C(0x2ed03),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ed17);return;} }
case UINT32_C(0x2ed05): { /* cmp al, 0x57 */ tick(s,UINT32_C(0x2ed05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed07): { /* je 0x2ed13 */ tick(s,UINT32_C(0x2ed07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ed13);return;} }
case UINT32_C(0x2ed09): { /* jmp 0x2ed1b */ tick(s,UINT32_C(0x2ed09),2); s->ip=UINT32_C(0x2ed1b);return; }
case UINT32_C(0x2ed0b): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x2ed0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed0d): { /* jne 0x2ed1b */ tick(s,UINT32_C(0x2ed0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ed1b);return;} }
case UINT32_C(0x2ed0f): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x2ed0f),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x2ed13): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x2ed13),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x2ed17): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x2ed17),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x2ed1b): { /* push 0x61f40 */ tick(s,UINT32_C(0x2ed1b),5); push(s,UINT32_C(0x61f40),32); }
case UINT32_C(0x2ed20): { /* push ebx */ tick(s,UINT32_C(0x2ed20),1); push(s,s->r[3],32); }
case UINT32_C(0x2ed21): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2ed21),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2ed26),32);s->ip=target;return; }
case UINT32_C(0x2ed26): { /* add esp, 8 */ tick(s,UINT32_C(0x2ed26),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ed29): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x2ed29),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ed30): { /* je 0x2ed71 */ tick(s,UINT32_C(0x2ed30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ed71);return;} }
case UINT32_C(0x2ed32): { /* cmp dword ptr [0x6c0b4], 0 */ tick(s,UINT32_C(0x2ed32),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ed39): { /* je 0x2ed71 */ tick(s,UINT32_C(0x2ed39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ed71);return;} }
case UINT32_C(0x2ed3b): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x2ed3b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed3f): { /* je 0x2ed48 */ tick(s,UINT32_C(0x2ed3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ed48);return;} }
case UINT32_C(0x2ed41): { /* mov eax, 0x61f4c */ tick(s,UINT32_C(0x2ed41),5); s->r[0]=(UINT32_C(0x61f4c)); }
case UINT32_C(0x2ed46): { /* jmp 0x2ed4d */ tick(s,UINT32_C(0x2ed46),2); s->ip=UINT32_C(0x2ed4d);return; }
case UINT32_C(0x2ed48): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ed48),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ed4d): { /* push eax */ tick(s,UINT32_C(0x2ed4d),1); push(s,s->r[0],32); }
case UINT32_C(0x2ed4e): { /* cmp dword ptr [0x6c0b0], 1 */ tick(s,UINT32_C(0x2ed4e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ed55): { /* jne 0x2ed5e */ tick(s,UINT32_C(0x2ed55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ed5e);return;} }
case UINT32_C(0x2ed57): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ed57),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ed5c): { /* jmp 0x2ed63 */ tick(s,UINT32_C(0x2ed5c),2); s->ip=UINT32_C(0x2ed63);return; }
case UINT32_C(0x2ed5e): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2ed5e),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2ed63): { /* push eax */ tick(s,UINT32_C(0x2ed63),1); push(s,s->r[0],32); }
case UINT32_C(0x2ed64): { /* push dword ptr [0x6c0b0] */ tick(s,UINT32_C(0x2ed64),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),32); }
case UINT32_C(0x2ed6a): { /* push 0x61f5c */ tick(s,UINT32_C(0x2ed6a),5); push(s,UINT32_C(0x61f5c),32); }
case UINT32_C(0x2ed6f): { /* jmp 0x2edae */ tick(s,UINT32_C(0x2ed6f),2); s->ip=UINT32_C(0x2edae);return; }
case UINT32_C(0x2ed71): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x2ed71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ed78): { /* je 0x2edb7 */ tick(s,UINT32_C(0x2ed78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2edb7);return;} }
case UINT32_C(0x2ed7a): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x2ed7a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed7e): { /* je 0x2ed87 */ tick(s,UINT32_C(0x2ed7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ed87);return;} }
case UINT32_C(0x2ed80): { /* mov eax, 0x61f4c */ tick(s,UINT32_C(0x2ed80),5); s->r[0]=(UINT32_C(0x61f4c)); }
case UINT32_C(0x2ed85): { /* jmp 0x2ed8c */ tick(s,UINT32_C(0x2ed85),2); s->ip=UINT32_C(0x2ed8c);return; }
case UINT32_C(0x2ed87): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ed87),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ed8c): { /* push eax */ tick(s,UINT32_C(0x2ed8c),1); push(s,s->r[0],32); }
case UINT32_C(0x2ed8d): { /* cmp dword ptr [0x6c0b0], 1 */ tick(s,UINT32_C(0x2ed8d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ed94): { /* jne 0x2ed9d */ tick(s,UINT32_C(0x2ed94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ed9d);return;} }
case UINT32_C(0x2ed96): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ed96),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ed9b): { /* jmp 0x2eda2 */ tick(s,UINT32_C(0x2ed9b),2); s->ip=UINT32_C(0x2eda2);return; }
case UINT32_C(0x2ed9d): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2ed9d),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2eda2): { /* push eax */ tick(s,UINT32_C(0x2eda2),1); push(s,s->r[0],32); }
case UINT32_C(0x2eda3): { /* push dword ptr [0x6c0b0] */ tick(s,UINT32_C(0x2eda3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),32); }
case UINT32_C(0x2eda9): { /* push 0x61f6c */ tick(s,UINT32_C(0x2eda9),5); push(s,UINT32_C(0x61f6c),32); }
case UINT32_C(0x2edae): { /* push ebx */ tick(s,UINT32_C(0x2edae),1); push(s,s->r[3],32); }
case UINT32_C(0x2edaf): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2edaf),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2edb4),32);s->ip=target;return; }
case UINT32_C(0x2edb4): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2edb4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2edb7): { /* cmp dword ptr [0x6c0b4], 0 */ tick(s,UINT32_C(0x2edb7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2edbe): { /* je 0x2ee13 */ tick(s,UINT32_C(0x2edbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee13);return;} }
case UINT32_C(0x2edc0): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x2edc0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2edc4): { /* je 0x2edcd */ tick(s,UINT32_C(0x2edc4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2edcd);return;} }
case UINT32_C(0x2edc6): { /* mov eax, 0x61f4c */ tick(s,UINT32_C(0x2edc6),5); s->r[0]=(UINT32_C(0x61f4c)); }
case UINT32_C(0x2edcb): { /* jmp 0x2edd2 */ tick(s,UINT32_C(0x2edcb),2); s->ip=UINT32_C(0x2edd2);return; }
case UINT32_C(0x2edcd): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2edcd),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2edd2): { /* push eax */ tick(s,UINT32_C(0x2edd2),1); push(s,s->r[0],32); }
case UINT32_C(0x2edd3): { /* cmp dword ptr [0x6c0b4], 1 */ tick(s,UINT32_C(0x2edd3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2edda): { /* jne 0x2ede3 */ tick(s,UINT32_C(0x2edda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ede3);return;} }
case UINT32_C(0x2eddc): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2eddc),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ede1): { /* jmp 0x2ede8 */ tick(s,UINT32_C(0x2ede1),2); s->ip=UINT32_C(0x2ede8);return; }
case UINT32_C(0x2ede3): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2ede3),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2ede8): { /* push eax */ tick(s,UINT32_C(0x2ede8),1); push(s,s->r[0],32); }
case UINT32_C(0x2ede9): { /* push dword ptr [0x6c0b4] */ tick(s,UINT32_C(0x2ede9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),32); }
case UINT32_C(0x2edef): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x2edef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2edf6): { /* je 0x2edff */ tick(s,UINT32_C(0x2edf6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2edff);return;} }
case UINT32_C(0x2edf8): { /* mov eax, 0x61f7c */ tick(s,UINT32_C(0x2edf8),5); s->r[0]=(UINT32_C(0x61f7c)); }
case UINT32_C(0x2edfd): { /* jmp 0x2ee04 */ tick(s,UINT32_C(0x2edfd),2); s->ip=UINT32_C(0x2ee04);return; }
case UINT32_C(0x2edff): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2edff),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ee04): { /* push eax */ tick(s,UINT32_C(0x2ee04),1); push(s,s->r[0],32); }
case UINT32_C(0x2ee05): { /* push 0x61f80 */ tick(s,UINT32_C(0x2ee05),5); push(s,UINT32_C(0x61f80),32); }
case UINT32_C(0x2ee0a): { /* push ebx */ tick(s,UINT32_C(0x2ee0a),1); push(s,s->r[3],32); }
case UINT32_C(0x2ee0b): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2ee0b),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2ee10),32);s->ip=target;return; }
case UINT32_C(0x2ee10): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2ee10),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ee13): { /* cmp dword ptr [0x6c0b8], 0 */ tick(s,UINT32_C(0x2ee13),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee1a): { /* je 0x2ee78 */ tick(s,UINT32_C(0x2ee1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee78);return;} }
case UINT32_C(0x2ee1c): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x2ee1c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ee20): { /* je 0x2ee29 */ tick(s,UINT32_C(0x2ee20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee29);return;} }
case UINT32_C(0x2ee22): { /* mov eax, 0x61f4c */ tick(s,UINT32_C(0x2ee22),5); s->r[0]=(UINT32_C(0x61f4c)); }
case UINT32_C(0x2ee27): { /* jmp 0x2ee2e */ tick(s,UINT32_C(0x2ee27),2); s->ip=UINT32_C(0x2ee2e);return; }
case UINT32_C(0x2ee29): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ee29),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ee2e): { /* push eax */ tick(s,UINT32_C(0x2ee2e),1); push(s,s->r[0],32); }
case UINT32_C(0x2ee2f): { /* cmp dword ptr [0x6c0b8], 1 */ tick(s,UINT32_C(0x2ee2f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee36): { /* jne 0x2ee3f */ tick(s,UINT32_C(0x2ee36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ee3f);return;} }
case UINT32_C(0x2ee38): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ee38),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ee3d): { /* jmp 0x2ee44 */ tick(s,UINT32_C(0x2ee3d),2); s->ip=UINT32_C(0x2ee44);return; }
case UINT32_C(0x2ee3f): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2ee3f),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2ee44): { /* push eax */ tick(s,UINT32_C(0x2ee44),1); push(s,s->r[0],32); }
case UINT32_C(0x2ee45): { /* push dword ptr [0x6c0b8] */ tick(s,UINT32_C(0x2ee45),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),32); }
case UINT32_C(0x2ee4b): { /* cmp dword ptr [0x6c0b4], 0 */ tick(s,UINT32_C(0x2ee4b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee52): { /* jne 0x2ee5d */ tick(s,UINT32_C(0x2ee52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ee5d);return;} }
case UINT32_C(0x2ee54): { /* cmp dword ptr [0x6c0b0], 0 */ tick(s,UINT32_C(0x2ee54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee5b): { /* je 0x2ee64 */ tick(s,UINT32_C(0x2ee5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee64);return;} }
case UINT32_C(0x2ee5d): { /* mov eax, 0x61f94 */ tick(s,UINT32_C(0x2ee5d),5); s->r[0]=(UINT32_C(0x61f94)); }
case UINT32_C(0x2ee62): { /* jmp 0x2ee69 */ tick(s,UINT32_C(0x2ee62),2); s->ip=UINT32_C(0x2ee69);return; }
case UINT32_C(0x2ee64): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2ee64),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2ee69): { /* push eax */ tick(s,UINT32_C(0x2ee69),1); push(s,s->r[0],32); }
case UINT32_C(0x2ee6a): { /* push 0x61f98 */ tick(s,UINT32_C(0x2ee6a),5); push(s,UINT32_C(0x61f98),32); }
case UINT32_C(0x2ee6f): { /* push ebx */ tick(s,UINT32_C(0x2ee6f),1); push(s,s->r[3],32); }
case UINT32_C(0x2ee70): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2ee70),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2ee75),32);s->ip=target;return; }
case UINT32_C(0x2ee75): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2ee75),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ee78): { /* push 0x61fb0 */ tick(s,UINT32_C(0x2ee78),5); push(s,UINT32_C(0x61fb0),32); }
case UINT32_C(0x2ee7d): { /* push ebx */ tick(s,UINT32_C(0x2ee7d),1); push(s,s->r[3],32); }
case UINT32_C(0x2ee7e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2ee7e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2ee83),32);s->ip=target;return; }
case UINT32_C(0x2ee83): { /* add esp, 8 */ tick(s,UINT32_C(0x2ee83),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ee86): { /* leave  */ tick(s,UINT32_C(0x2ee86),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2ee87): { /* pop ebx */ tick(s,UINT32_C(0x2ee87),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ee88): { /* ret  */ tick(s,UINT32_C(0x2ee88),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ee8c): { /* push ebx */ tick(s,UINT32_C(0x2ee8c),1); push(s,s->r[3],32); }
case UINT32_C(0x2ee8d): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x2ee8d),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ee90): { /* xor eax, eax */ tick(s,UINT32_C(0x2ee90),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ee92): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2ee92),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ee94): { /* cmp byte ptr [0x66e58], 0 */ tick(s,UINT32_C(0x2ee94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ee9b): { /* jne 0x2ef42 */ tick(s,UINT32_C(0x2ee9b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ef42);return;} }
case UINT32_C(0x2eea1): { /* mov dl, byte ptr [0x66e56] */ tick(s,UINT32_C(0x2eea1),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e56))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eea7): { /* cmp dl, 0x49 */ tick(s,UINT32_C(0x2eea7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x2eeaa): { /* jb 0x2eeb5 */ tick(s,UINT32_C(0x2eeaa),2); if((s->flags&CF)){s->ip=UINT32_C(0x2eeb5);return;} }
case UINT32_C(0x2eeac): { /* jbe 0x2eebf */ tick(s,UINT32_C(0x2eeac),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2eebf);return;} }
case UINT32_C(0x2eeae): { /* cmp dl, 0x57 */ tick(s,UINT32_C(0x2eeae),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x2eeb1): { /* je 0x2eeba */ tick(s,UINT32_C(0x2eeb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eeba);return;} }
case UINT32_C(0x2eeb3): { /* jmp 0x2eec4 */ tick(s,UINT32_C(0x2eeb3),2); s->ip=UINT32_C(0x2eec4);return; }
case UINT32_C(0x2eeb5): { /* cmp dl, 0x45 */ tick(s,UINT32_C(0x2eeb5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x2eeb8): { /* jne 0x2eec4 */ tick(s,UINT32_C(0x2eeb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eec4);return;} }
case UINT32_C(0x2eeba): { /* mov eax, 1 */ tick(s,UINT32_C(0x2eeba),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2eebf): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2eebf),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2eec4): { /* cmp dword ptr [0x6c0b4], 0 */ tick(s,UINT32_C(0x2eec4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eecb): { /* je 0x2ef01 */ tick(s,UINT32_C(0x2eecb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ef01);return;} }
case UINT32_C(0x2eecd): { /* test eax, eax */ tick(s,UINT32_C(0x2eecd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2eecf): { /* je 0x2eed6 */ tick(s,UINT32_C(0x2eecf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eed6);return;} }
case UINT32_C(0x2eed1): { /* mov eax, dword ptr [0x6c0b4] */ tick(s,UINT32_C(0x2eed1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32)); }
case UINT32_C(0x2eed6): { /* push eax */ tick(s,UINT32_C(0x2eed6),1); push(s,s->r[0],32); }
case UINT32_C(0x2eed7): { /* push dword ptr [0x6c0b4] */ tick(s,UINT32_C(0x2eed7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),32); }
case UINT32_C(0x2eedd): { /* push 0x61fb4 */ tick(s,UINT32_C(0x2eedd),5); push(s,UINT32_C(0x61fb4),32); }
case UINT32_C(0x2eee2): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x2eee2),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x2eee6): { /* push eax */ tick(s,UINT32_C(0x2eee6),1); push(s,s->r[0],32); }
case UINT32_C(0x2eee7): { /* call 0x4a279 */ tick(s,UINT32_C(0x2eee7),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x2eeec),32);s->ip=target;return; }
case UINT32_C(0x2eeec): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2eeec),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eeef): { /* mov eax, esp */ tick(s,UINT32_C(0x2eeef),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x2eef1): { /* push eax */ tick(s,UINT32_C(0x2eef1),1); push(s,s->r[0],32); }
case UINT32_C(0x2eef2): { /* push 0x61fbc */ tick(s,UINT32_C(0x2eef2),5); push(s,UINT32_C(0x61fbc),32); }
case UINT32_C(0x2eef7): { /* push 1 */ tick(s,UINT32_C(0x2eef7),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2eef9): { /* call 0x1ee10 */ tick(s,UINT32_C(0x2eef9),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x2eefe),32);s->ip=target;return; }
case UINT32_C(0x2eefe): { /* add esp, 0xc */ tick(s,UINT32_C(0x2eefe),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef01): { /* cmp dword ptr [0x6c0b8], 0 */ tick(s,UINT32_C(0x2ef01),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ef08): { /* je 0x2ef42 */ tick(s,UINT32_C(0x2ef08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ef42);return;} }
case UINT32_C(0x2ef0a): { /* test ebx, ebx */ tick(s,UINT32_C(0x2ef0a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ef0c): { /* je 0x2ef15 */ tick(s,UINT32_C(0x2ef0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ef15);return;} }
case UINT32_C(0x2ef0e): { /* mov eax, dword ptr [0x6c0b8] */ tick(s,UINT32_C(0x2ef0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32)); }
case UINT32_C(0x2ef13): { /* jmp 0x2ef17 */ tick(s,UINT32_C(0x2ef13),2); s->ip=UINT32_C(0x2ef17);return; }
case UINT32_C(0x2ef15): { /* xor eax, eax */ tick(s,UINT32_C(0x2ef15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ef17): { /* push eax */ tick(s,UINT32_C(0x2ef17),1); push(s,s->r[0],32); }
case UINT32_C(0x2ef18): { /* push dword ptr [0x6c0b8] */ tick(s,UINT32_C(0x2ef18),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),32); }
case UINT32_C(0x2ef1e): { /* push 0x61fc0 */ tick(s,UINT32_C(0x2ef1e),5); push(s,UINT32_C(0x61fc0),32); }
case UINT32_C(0x2ef23): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x2ef23),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x2ef27): { /* push eax */ tick(s,UINT32_C(0x2ef27),1); push(s,s->r[0],32); }
case UINT32_C(0x2ef28): { /* call 0x4a279 */ tick(s,UINT32_C(0x2ef28),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x2ef2d),32);s->ip=target;return; }
case UINT32_C(0x2ef2d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ef2d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef30): { /* mov eax, esp */ tick(s,UINT32_C(0x2ef30),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x2ef32): { /* push eax */ tick(s,UINT32_C(0x2ef32),1); push(s,s->r[0],32); }
case UINT32_C(0x2ef33): { /* push 0x61fbc */ tick(s,UINT32_C(0x2ef33),5); push(s,UINT32_C(0x61fbc),32); }
case UINT32_C(0x2ef38): { /* push 1 */ tick(s,UINT32_C(0x2ef38),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2ef3a): { /* call 0x1ee10 */ tick(s,UINT32_C(0x2ef3a),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x2ef3f),32);s->ip=target;return; }
case UINT32_C(0x2ef3f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ef3f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef42): { /* add esp, 0x28 */ tick(s,UINT32_C(0x2ef42),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef45): { /* pop ebx */ tick(s,UINT32_C(0x2ef45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ef46): { /* ret  */ tick(s,UINT32_C(0x2ef46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ef48): { /* cmp word ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2ef48),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ef4e): { /* je 0x2ef97 */ tick(s,UINT32_C(0x2ef4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ef97);return;} }
case UINT32_C(0x2ef50): { /* push 0x61fc8 */ tick(s,UINT32_C(0x2ef50),5); push(s,UINT32_C(0x61fc8),32); }
case UINT32_C(0x2ef55): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2ef55),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2ef5a),32);s->ip=target;return; }
case UINT32_C(0x2ef5a): { /* add esp, 4 */ tick(s,UINT32_C(0x2ef5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef5d): { /* cmp ax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2ef5d),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ef62): { /* je 0x2ef97 */ tick(s,UINT32_C(0x2ef62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ef97);return;} }
case UINT32_C(0x2ef64): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2ef64),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2ef69): { /* push eax */ tick(s,UINT32_C(0x2ef69),1); push(s,s->r[0],32); }
case UINT32_C(0x2ef6a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2ef6a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2ef6f),32);s->ip=target;return; }
case UINT32_C(0x2ef6f): { /* add esp, 4 */ tick(s,UINT32_C(0x2ef6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef72): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2ef72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ef74): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x2ef74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ef76): { /* jl 0x2ef7c */ tick(s,UINT32_C(0x2ef76),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2ef7c);return;} }
case UINT32_C(0x2ef78): { /* cmp al, 0x7a */ tick(s,UINT32_C(0x2ef78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ef7a): { /* jle 0x2ef88 */ tick(s,UINT32_C(0x2ef7a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2ef88);return;} }
case UINT32_C(0x2ef7c): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2ef7c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ef7e): { /* jl 0x2ef84 */ tick(s,UINT32_C(0x2ef7e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2ef84);return;} }
case UINT32_C(0x2ef80): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x2ef80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ef82): { /* jle 0x2ef88 */ tick(s,UINT32_C(0x2ef82),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2ef88);return;} }
case UINT32_C(0x2ef84): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x2ef84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ef86): { /* jne 0x2ef97 */ tick(s,UINT32_C(0x2ef86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ef97);return;} }
case UINT32_C(0x2ef88): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2ef88),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2ef8d): { /* push eax */ tick(s,UINT32_C(0x2ef8d),1); push(s,s->r[0],32); }
case UINT32_C(0x2ef8e): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2ef8e),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2ef93),32);s->ip=target;return; }
case UINT32_C(0x2ef93): { /* add esp, 4 */ tick(s,UINT32_C(0x2ef93),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ef96): { /* ret  */ tick(s,UINT32_C(0x2ef96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ef97): { /* mov eax, 0x61fe4 */ tick(s,UINT32_C(0x2ef97),5); s->r[0]=(UINT32_C(0x61fe4)); }
case UINT32_C(0x2ef9c): { /* ret  */ tick(s,UINT32_C(0x2ef9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2efa0): { /* push 0x61fe8 */ tick(s,UINT32_C(0x2efa0),5); push(s,UINT32_C(0x61fe8),32); }
case UINT32_C(0x2efa5): { /* push 0 */ tick(s,UINT32_C(0x2efa5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2efa7): { /* push 0x46 */ tick(s,UINT32_C(0x2efa7),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x2efa9): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2efa9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2efb0): { /* shl edx, 4 */ tick(s,UINT32_C(0x2efb0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2efb3): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2efb3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2efb8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2efb8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2efbc): { /* call 0x351e0 */ tick(s,UINT32_C(0x2efbc),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2efc1),32);s->ip=target;return; }
case UINT32_C(0x2efc1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2efc1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2efc4): { /* ret  */ tick(s,UINT32_C(0x2efc4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2efc8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2efc8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2efcc): { /* push 0x62018 */ tick(s,UINT32_C(0x2efcc),5); push(s,UINT32_C(0x62018),32); }
case UINT32_C(0x2efd1): { /* push 0 */ tick(s,UINT32_C(0x2efd1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2efd3): { /* push 0x46 */ tick(s,UINT32_C(0x2efd3),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x2efd5): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2efd5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2efdb): { /* call 0x351e0 */ tick(s,UINT32_C(0x2efdb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2efe0),32);s->ip=target;return; }
case UINT32_C(0x2efe0): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2efe0),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2efe3): { /* ret  */ tick(s,UINT32_C(0x2efe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2efe4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2efe4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2efe8): { /* push 0x62034 */ tick(s,UINT32_C(0x2efe8),5); push(s,UINT32_C(0x62034),32); }
case UINT32_C(0x2efed): { /* push 0 */ tick(s,UINT32_C(0x2efed),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2efef): { /* push 0x46 */ tick(s,UINT32_C(0x2efef),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x2eff1): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2eff1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2eff7): { /* call 0x351e0 */ tick(s,UINT32_C(0x2eff7),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2effc),32);s->ip=target;return; }
case UINT32_C(0x2effc): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2effc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2efff): { /* ret  */ tick(s,UINT32_C(0x2efff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
