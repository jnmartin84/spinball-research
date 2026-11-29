static void page_3a(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a002): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a002),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a004): { /* pop ebp */ tick(s,UINT32_C(0x3a004),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a005): { /* pop edi */ tick(s,UINT32_C(0x3a005),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a006): { /* pop esi */ tick(s,UINT32_C(0x3a006),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a007): { /* pop edx */ tick(s,UINT32_C(0x3a007),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a008): { /* pop ecx */ tick(s,UINT32_C(0x3a008),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a009): { /* pop ebx */ tick(s,UINT32_C(0x3a009),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a00a): { /* ret  */ tick(s,UINT32_C(0x3a00a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a00b): { /* cmp dh, 4 */ tick(s,UINT32_C(0x3a00b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a00e): { /* jne 0x3a02a */ tick(s,UINT32_C(0x3a00e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a02a);return;} }
case UINT32_C(0x3a010): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3a010),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3a013): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a013),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a016): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a016),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a018): { /* mov byte ptr [edi], dh */ tick(s,UINT32_C(0x3a018),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a01a): { /* not ecx */ tick(s,UINT32_C(0x3a01a),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3a01c): { /* mov eax, edi */ tick(s,UINT32_C(0x3a01c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a01e): { /* mov dword ptr [edi + 4], ecx */ tick(s,UINT32_C(0x3a01e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[1],32); }
case UINT32_C(0x3a021): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a021),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a023): { /* pop ebp */ tick(s,UINT32_C(0x3a023),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a024): { /* pop edi */ tick(s,UINT32_C(0x3a024),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a025): { /* pop esi */ tick(s,UINT32_C(0x3a025),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a026): { /* pop edx */ tick(s,UINT32_C(0x3a026),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a027): { /* pop ecx */ tick(s,UINT32_C(0x3a027),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a028): { /* pop ebx */ tick(s,UINT32_C(0x3a028),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a029): { /* ret  */ tick(s,UINT32_C(0x3a029),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a02a): { /* cmp dh, 0x52 */ tick(s,UINT32_C(0x3a02a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a02d): { /* je 0x3a038 */ tick(s,UINT32_C(0x3a02d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a038);return;} }
case UINT32_C(0x3a02f): { /* cmp dh, 0x53 */ tick(s,UINT32_C(0x3a02f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a032): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a032),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a038): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a038),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a03b): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a03b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a03e): { /* jne 0x3a059 */ tick(s,UINT32_C(0x3a03e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a059);return;} }
case UINT32_C(0x3a040): { /* cmp byte ptr [esi], 0x52 */ tick(s,UINT32_C(0x3a040),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a043): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a043),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a046): { /* not eax */ tick(s,UINT32_C(0x3a046),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x3a048): { /* mov byte ptr [edi], 4 */ tick(s,UINT32_C(0x3a048),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x4),8); }
case UINT32_C(0x3a04b): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a04b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a04e): { /* mov eax, edi */ tick(s,UINT32_C(0x3a04e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a050): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a050),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a052): { /* pop ebp */ tick(s,UINT32_C(0x3a052),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a053): { /* pop edi */ tick(s,UINT32_C(0x3a053),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a054): { /* pop esi */ tick(s,UINT32_C(0x3a054),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a055): { /* pop edx */ tick(s,UINT32_C(0x3a055),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a056): { /* pop ecx */ tick(s,UINT32_C(0x3a056),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a057): { /* pop ebx */ tick(s,UINT32_C(0x3a057),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a058): { /* ret  */ tick(s,UINT32_C(0x3a058),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a059): { /* cmp byte ptr [eax + 1], 5 */ tick(s,UINT32_C(0x3a059),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a05d): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x3a05d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a063): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3a063),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a065): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3a065),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a067): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a067),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a06a): { /* mov byte ptr [esi], 0x15 */ tick(s,UINT32_C(0x3a06a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x15),8); }
case UINT32_C(0x3a06d): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3a06d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a070): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x3a070),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a073): { /* test edi, edi */ tick(s,UINT32_C(0x3a073),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a075): { /* jne 0x3958c */ tick(s,UINT32_C(0x3a075),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3958c);return;} }
case UINT32_C(0x3a07b): { /* xor eax, eax */ tick(s,UINT32_C(0x3a07b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a07d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a07d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a07f): { /* pop ebp */ tick(s,UINT32_C(0x3a07f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a080): { /* pop edi */ tick(s,UINT32_C(0x3a080),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a081): { /* pop esi */ tick(s,UINT32_C(0x3a081),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a082): { /* pop edx */ tick(s,UINT32_C(0x3a082),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a083): { /* pop ecx */ tick(s,UINT32_C(0x3a083),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a084): { /* pop ebx */ tick(s,UINT32_C(0x3a084),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a085): { /* ret  */ tick(s,UINT32_C(0x3a085),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a086): { /* mov bh, byte ptr [esi] */ tick(s,UINT32_C(0x3a086),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a088): { /* cmp bh, 0x17 */ tick(s,UINT32_C(0x3a088),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a08b): { /* jne 0x3a0cb */ tick(s,UINT32_C(0x3a08b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a0cb);return;} }
case UINT32_C(0x3a08d): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a08d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a090): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3a090),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a092): { /* and eax, 0xff */ tick(s,UINT32_C(0x3a092),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a097): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3a097),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a09e): { /* jne 0x39fe0 */ tick(s,UINT32_C(0x3a09e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39fe0);return;} }
case UINT32_C(0x3a0a4): { /* mov eax, 4 */ tick(s,UINT32_C(0x3a0a4),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3a0a9): { /* xor edx, edx */ tick(s,UINT32_C(0x3a0a9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a0ab): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a0ab),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a0b0),32);s->ip=target;return; }
case UINT32_C(0x3a0b0): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a0b0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3a0b3): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a0b3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a0b5): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a0b5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a0b8): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x3a0b8),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x3a0bd): { /* call 0x18228 */ tick(s,UINT32_C(0x3a0bd),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3a0c2),32);s->ip=target;return; }
case UINT32_C(0x3a0c2): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a0c2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a0c4): { /* pop ebp */ tick(s,UINT32_C(0x3a0c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a0c5): { /* pop edi */ tick(s,UINT32_C(0x3a0c5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a0c6): { /* pop esi */ tick(s,UINT32_C(0x3a0c6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a0c7): { /* pop edx */ tick(s,UINT32_C(0x3a0c7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a0c8): { /* pop ecx */ tick(s,UINT32_C(0x3a0c8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a0c9): { /* pop ebx */ tick(s,UINT32_C(0x3a0c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a0ca): { /* ret  */ tick(s,UINT32_C(0x3a0ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a0cb): { /* xor eax, eax */ tick(s,UINT32_C(0x3a0cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a0cd): { /* mov al, bh */ tick(s,UINT32_C(0x3a0cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0cf): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3a0cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a0d6): { /* je 0x3a0ea */ tick(s,UINT32_C(0x3a0d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a0ea);return;} }
case UINT32_C(0x3a0d8): { /* mov eax, esi */ tick(s,UINT32_C(0x3a0d8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a0da): { /* call 0x3b564 */ tick(s,UINT32_C(0x3a0da),5); uint32_t target=UINT32_C(0x3b564);push(s,UINT32_C(0x3a0df),32);s->ip=target;return; }
case UINT32_C(0x3a0df): { /* mov eax, esi */ tick(s,UINT32_C(0x3a0df),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a0e1): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a0e1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a0e3): { /* pop ebp */ tick(s,UINT32_C(0x3a0e3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a0e4): { /* pop edi */ tick(s,UINT32_C(0x3a0e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a0e5): { /* pop esi */ tick(s,UINT32_C(0x3a0e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a0e6): { /* pop edx */ tick(s,UINT32_C(0x3a0e6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a0e7): { /* pop ecx */ tick(s,UINT32_C(0x3a0e7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a0e8): { /* pop ebx */ tick(s,UINT32_C(0x3a0e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a0e9): { /* ret  */ tick(s,UINT32_C(0x3a0e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a0ea): { /* cmp bh, 3 */ tick(s,UINT32_C(0x3a0ea),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a0ed): { /* jne 0x3a10b */ tick(s,UINT32_C(0x3a0ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a10b);return;} }
case UINT32_C(0x3a0ef): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x3a0ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a0f3): { /* sete al */ tick(s,UINT32_C(0x3a0f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0f6): { /* and eax, 0xff */ tick(s,UINT32_C(0x3a0f6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a0fb): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a0fb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a0fe): { /* mov byte ptr [edi], bh */ tick(s,UINT32_C(0x3a0fe),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a100): { /* mov eax, edi */ tick(s,UINT32_C(0x3a100),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a102): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a102),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a104): { /* pop ebp */ tick(s,UINT32_C(0x3a104),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a105): { /* pop edi */ tick(s,UINT32_C(0x3a105),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a106): { /* pop esi */ tick(s,UINT32_C(0x3a106),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a107): { /* pop edx */ tick(s,UINT32_C(0x3a107),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a108): { /* pop ecx */ tick(s,UINT32_C(0x3a108),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a109): { /* pop ebx */ tick(s,UINT32_C(0x3a109),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a10a): { /* ret  */ tick(s,UINT32_C(0x3a10a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a10b): { /* cmp bh, 4 */ tick(s,UINT32_C(0x3a10b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a10e): { /* jne 0x3a12d */ tick(s,UINT32_C(0x3a10e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a12d);return;} }
case UINT32_C(0x3a110): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x3a110),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a114): { /* sete al */ tick(s,UINT32_C(0x3a114),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a117): { /* and eax, 0xff */ tick(s,UINT32_C(0x3a117),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a11c): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x3a11c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x3a11f): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a11f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a122): { /* mov eax, edi */ tick(s,UINT32_C(0x3a122),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a124): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a124),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a126): { /* pop ebp */ tick(s,UINT32_C(0x3a126),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a127): { /* pop edi */ tick(s,UINT32_C(0x3a127),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a128): { /* pop esi */ tick(s,UINT32_C(0x3a128),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a129): { /* pop edx */ tick(s,UINT32_C(0x3a129),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a12a): { /* pop ecx */ tick(s,UINT32_C(0x3a12a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a12b): { /* pop ebx */ tick(s,UINT32_C(0x3a12b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a12c): { /* ret  */ tick(s,UINT32_C(0x3a12c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a12d): { /* cmp bh, 6 */ tick(s,UINT32_C(0x3a12d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a130): { /* jne 0x3a156 */ tick(s,UINT32_C(0x3a130),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a156);return;} }
case UINT32_C(0x3a132): { /* cmp byte ptr [esi + 1], 9 */ tick(s,UINT32_C(0x3a132),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a136): { /* sete al */ tick(s,UINT32_C(0x3a136),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a139): { /* xor edx, edx */ tick(s,UINT32_C(0x3a139),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a13b): { /* mov dl, al */ tick(s,UINT32_C(0x3a13b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a13d): { /* lea eax, [esi + 3] */ tick(s,UINT32_C(0x3a13d),3); s->r[0]=((UINT32_C(0x3) + s->r[6])); }
case UINT32_C(0x3a140): { /* call 0x3c5f4 */ tick(s,UINT32_C(0x3a140),5); uint32_t target=UINT32_C(0x3c5f4);push(s,UINT32_C(0x3a145),32);s->ip=target;return; }
case UINT32_C(0x3a145): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x3a145),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x3a148): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a148),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a14b): { /* mov eax, edi */ tick(s,UINT32_C(0x3a14b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a14d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a14d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a14f): { /* pop ebp */ tick(s,UINT32_C(0x3a14f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a150): { /* pop edi */ tick(s,UINT32_C(0x3a150),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a151): { /* pop esi */ tick(s,UINT32_C(0x3a151),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a152): { /* pop edx */ tick(s,UINT32_C(0x3a152),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a153): { /* pop ecx */ tick(s,UINT32_C(0x3a153),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a154): { /* pop ebx */ tick(s,UINT32_C(0x3a154),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a155): { /* ret  */ tick(s,UINT32_C(0x3a155),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a156): { /* cmp bh, 0x52 */ tick(s,UINT32_C(0x3a156),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a159): { /* je 0x3a160 */ tick(s,UINT32_C(0x3a159),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a160);return;} }
case UINT32_C(0x3a15b): { /* cmp bh, 0x53 */ tick(s,UINT32_C(0x3a15b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a15e): { /* jne 0x3a185 */ tick(s,UINT32_C(0x3a15e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a185);return;} }
case UINT32_C(0x3a160): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a160),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a163): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a163),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a166): { /* jne 0x3a185 */ tick(s,UINT32_C(0x3a166),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a185);return;} }
case UINT32_C(0x3a168): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3a168),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a16c): { /* sete al */ tick(s,UINT32_C(0x3a16c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a16f): { /* and eax, 0xff */ tick(s,UINT32_C(0x3a16f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a174): { /* mov byte ptr [edi], 3 */ tick(s,UINT32_C(0x3a174),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x3a177): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x3a177),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a17a): { /* mov eax, edi */ tick(s,UINT32_C(0x3a17a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a17c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a17c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a17e): { /* pop ebp */ tick(s,UINT32_C(0x3a17e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a17f): { /* pop edi */ tick(s,UINT32_C(0x3a17f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a180): { /* pop esi */ tick(s,UINT32_C(0x3a180),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a181): { /* pop edx */ tick(s,UINT32_C(0x3a181),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a182): { /* pop ecx */ tick(s,UINT32_C(0x3a182),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a183): { /* pop ebx */ tick(s,UINT32_C(0x3a183),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a184): { /* ret  */ tick(s,UINT32_C(0x3a184),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a185): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x3a185),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a188): { /* je 0x3a1b1 */ tick(s,UINT32_C(0x3a188),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1b1);return;} }
case UINT32_C(0x3a18a): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3a18a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a18d): { /* cmp al, 8 */ tick(s,UINT32_C(0x3a18d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a18f): { /* jb 0x3a1b1 */ tick(s,UINT32_C(0x3a18f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a1b1);return;} }
case UINT32_C(0x3a191): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3a191),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a193): { /* ja 0x3a1b1 */ tick(s,UINT32_C(0x3a193),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a1b1);return;} }
case UINT32_C(0x3a195): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x3a195),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a19c): { /* jne 0x3a1dd */ tick(s,UINT32_C(0x3a19c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x3a1a2): { /* mov byte ptr [edi + 3], 0x64 */ tick(s,UINT32_C(0x3a1a2),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),UINT32_C(0x64),8); }
case UINT32_C(0x3a1a6): { /* mov eax, edi */ tick(s,UINT32_C(0x3a1a6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a1a8): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a1a8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a1aa): { /* pop ebp */ tick(s,UINT32_C(0x3a1aa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a1ab): { /* pop edi */ tick(s,UINT32_C(0x3a1ab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a1ac): { /* pop esi */ tick(s,UINT32_C(0x3a1ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a1ad): { /* pop edx */ tick(s,UINT32_C(0x3a1ad),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a1ae): { /* pop ecx */ tick(s,UINT32_C(0x3a1ae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a1af): { /* pop ebx */ tick(s,UINT32_C(0x3a1af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a1b0): { /* ret  */ tick(s,UINT32_C(0x3a1b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a1b1): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3a1b1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a1b3): { /* cmp dh, 0x4b */ tick(s,UINT32_C(0x3a1b3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1b6): { /* je 0x3a1c1 */ tick(s,UINT32_C(0x3a1b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c1);return;} }
case UINT32_C(0x3a1b8): { /* cmp dh, 0x50 */ tick(s,UINT32_C(0x3a1b8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1bb): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a1bb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a1c1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a1c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a1c4): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3a1c4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a1c7): { /* cmp dword ptr [ebp - 0xc], 7 */ tick(s,UINT32_C(0x3a1c7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a1cb): { /* jle 0x3a1dd */ tick(s,UINT32_C(0x3a1cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x3a1cd): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3a1cd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x3a1d0): { /* mov edx, 1 */ tick(s,UINT32_C(0x3a1d0),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3a1d5): { /* call 0x3b030 */ tick(s,UINT32_C(0x3a1d5),5); uint32_t target=UINT32_C(0x3b030);push(s,UINT32_C(0x3a1da),32);s->ip=target;return; }
case UINT32_C(0x3a1da): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3a1da),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a1dd): { /* mov eax, edi */ tick(s,UINT32_C(0x3a1dd),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a1df): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a1df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a1e1): { /* pop ebp */ tick(s,UINT32_C(0x3a1e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a1e2): { /* pop edi */ tick(s,UINT32_C(0x3a1e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a1e3): { /* pop esi */ tick(s,UINT32_C(0x3a1e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a1e4): { /* pop edx */ tick(s,UINT32_C(0x3a1e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a1e5): { /* pop ecx */ tick(s,UINT32_C(0x3a1e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a1e6): { /* pop ebx */ tick(s,UINT32_C(0x3a1e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a1e7): { /* ret  */ tick(s,UINT32_C(0x3a1e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a1e8): { /* cmp byte ptr [esi], 0xd */ tick(s,UINT32_C(0x3a1e8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a1eb): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a1eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a1ed): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a1ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a1f0): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a1f0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a1f2): { /* pop ebp */ tick(s,UINT32_C(0x3a1f2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a1f3): { /* pop edi */ tick(s,UINT32_C(0x3a1f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a1f4): { /* pop esi */ tick(s,UINT32_C(0x3a1f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a1f5): { /* pop edx */ tick(s,UINT32_C(0x3a1f5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a1f6): { /* pop ecx */ tick(s,UINT32_C(0x3a1f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a1f7): { /* pop ebx */ tick(s,UINT32_C(0x3a1f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a1f8): { /* ret  */ tick(s,UINT32_C(0x3a1f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a1f9): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3a1f9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x3a1fc): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3a1fc),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a1ff): { /* jne 0x3a20d */ tick(s,UINT32_C(0x3a1ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a20d);return;} }
case UINT32_C(0x3a201): { /* cmp dword ptr [ebp - 4], 0x20 */ tick(s,UINT32_C(0x3a201),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a205): { /* je 0x3a20d */ tick(s,UINT32_C(0x3a205),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a20d);return;} }
case UINT32_C(0x3a207): { /* lea ebx, [eax + eax] */ tick(s,UINT32_C(0x3a207),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x3a20a): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x3a20a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3a20d): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3a20d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a210): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a210),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3a213): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3a213),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a216): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x3a216),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a219): { /* jne 0x3a225 */ tick(s,UINT32_C(0x3a219),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a225);return;} }
case UINT32_C(0x3a21b): { /* cmp dword ptr [edi + 0x10], 4 */ tick(s,UINT32_C(0x3a21b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a21f): { /* jne 0x3a225 */ tick(s,UINT32_C(0x3a21f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a225);return;} }
case UINT32_C(0x3a221): { /* mov byte ptr [edi + 1], 4 */ tick(s,UINT32_C(0x3a221),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),UINT32_C(0x4),8); }
case UINT32_C(0x3a225): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x3a225),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a227): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x3a227),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a22a): { /* jne 0x3a27f */ tick(s,UINT32_C(0x3a22a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a27f);return;} }
case UINT32_C(0x3a22c): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a22c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a230): { /* jne 0x3a24c */ tick(s,UINT32_C(0x3a230),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a24c);return;} }
case UINT32_C(0x3a232): { /* mov byte ptr [edi], 0x75 */ tick(s,UINT32_C(0x3a232),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x75),8); }
case UINT32_C(0x3a235): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a235),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a238): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3a238),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a23b): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3a23b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23e): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3a23e),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a241): { /* mov eax, edi */ tick(s,UINT32_C(0x3a241),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a243): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a243),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a245): { /* pop ebp */ tick(s,UINT32_C(0x3a245),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a246): { /* pop edi */ tick(s,UINT32_C(0x3a246),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a247): { /* pop esi */ tick(s,UINT32_C(0x3a247),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a248): { /* pop edx */ tick(s,UINT32_C(0x3a248),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a249): { /* pop ecx */ tick(s,UINT32_C(0x3a249),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a24a): { /* pop ebx */ tick(s,UINT32_C(0x3a24a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a24b): { /* ret  */ tick(s,UINT32_C(0x3a24b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a24c): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a24c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a24f): { /* cmp byte ptr [esi], 0x76 */ tick(s,UINT32_C(0x3a24f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a252): { /* jne 0x39b87 */ tick(s,UINT32_C(0x3a252),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39b87);return;} }
case UINT32_C(0x3a258): { /* cmp cl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3a258),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a25b): { /* jne 0x39b87 */ tick(s,UINT32_C(0x3a25b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39b87);return;} }
case UINT32_C(0x3a261): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x3a261),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x3a264): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3a264),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a267): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3a267),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a26a): { /* xor edx, edx */ tick(s,UINT32_C(0x3a26a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a26c): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x3a26c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x3a26f): { /* call 0x3afe8 */ tick(s,UINT32_C(0x3a26f),5); uint32_t target=UINT32_C(0x3afe8);push(s,UINT32_C(0x3a274),32);s->ip=target;return; }
case UINT32_C(0x3a274): { /* mov eax, edi */ tick(s,UINT32_C(0x3a274),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a276): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a276),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a278): { /* pop ebp */ tick(s,UINT32_C(0x3a278),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a279): { /* pop edi */ tick(s,UINT32_C(0x3a279),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a27a): { /* pop esi */ tick(s,UINT32_C(0x3a27a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a27b): { /* pop edx */ tick(s,UINT32_C(0x3a27b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a27c): { /* pop ecx */ tick(s,UINT32_C(0x3a27c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a27d): { /* pop ebx */ tick(s,UINT32_C(0x3a27d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a27e): { /* ret  */ tick(s,UINT32_C(0x3a27e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a27f): { /* cmp cl, 3 */ tick(s,UINT32_C(0x3a27f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a282): { /* jne 0x3a2cc */ tick(s,UINT32_C(0x3a282),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a2cc);return;} }
case UINT32_C(0x3a284): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a284),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a288): { /* je 0x3a2cc */ tick(s,UINT32_C(0x3a288),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a2cc);return;} }
case UINT32_C(0x3a28a): { /* mov eax, 2 */ tick(s,UINT32_C(0x3a28a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3a28f): { /* xor edx, edx */ tick(s,UINT32_C(0x3a28f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a291): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x3a291),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x3a296): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3a296),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a299): { /* mov cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x3a299),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a29c): { /* call 0x182ac */ tick(s,UINT32_C(0x3a29c),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x3a2a1),32);s->ip=target;return; }
case UINT32_C(0x3a2a1): { /* mov byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3a2a1),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3a2a5): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3a2a5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3a2a8): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x3a2a8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3a2ab): { /* and cl, 7 */ tick(s,UINT32_C(0x3a2ab),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2ae): { /* mov dh, byte ptr [eax + 2] */ tick(s,UINT32_C(0x3a2ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2b1): { /* mov dl, cl */ tick(s,UINT32_C(0x3a2b1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2b3): { /* and dh, 0xf8 */ tick(s,UINT32_C(0x3a2b3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2b6): { /* and dl, 7 */ tick(s,UINT32_C(0x3a2b6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2b9): { /* mov bl, dh */ tick(s,UINT32_C(0x3a2b9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2bb): { /* mov byte ptr [eax + 2], dh */ tick(s,UINT32_C(0x3a2bb),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a2be): { /* or bl, dl */ tick(s,UINT32_C(0x3a2be),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2c0): { /* mov byte ptr [eax + 2], bl */ tick(s,UINT32_C(0x3a2c0),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a2c3): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a2c3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a2c5): { /* pop ebp */ tick(s,UINT32_C(0x3a2c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a2c6): { /* pop edi */ tick(s,UINT32_C(0x3a2c6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a2c7): { /* pop esi */ tick(s,UINT32_C(0x3a2c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a2c8): { /* pop edx */ tick(s,UINT32_C(0x3a2c8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a2c9): { /* pop ecx */ tick(s,UINT32_C(0x3a2c9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a2ca): { /* pop ebx */ tick(s,UINT32_C(0x3a2ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a2cb): { /* ret  */ tick(s,UINT32_C(0x3a2cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a2cc): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x3a2cc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2cf): { /* jne 0x3a30f */ tick(s,UINT32_C(0x3a2cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a30f);return;} }
case UINT32_C(0x3a2d1): { /* cmp byte ptr [esi + 3], 0xe */ tick(s,UINT32_C(0x3a2d1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2d5): { /* jne 0x3a30f */ tick(s,UINT32_C(0x3a2d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a30f);return;} }
case UINT32_C(0x3a2d7): { /* cmp byte ptr [esi + 4], 8 */ tick(s,UINT32_C(0x3a2d7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2db): { /* ja 0x3a30f */ tick(s,UINT32_C(0x3a2db),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a30f);return;} }
case UINT32_C(0x3a2dd): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a2dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2e0): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a2e0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3a2e3): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x3a2e3),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a2e6): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x3a2e6),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a2e9): { /* jne 0x3a2f7 */ tick(s,UINT32_C(0x3a2e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a2f7);return;} }
case UINT32_C(0x3a2eb): { /* mov byte ptr [edi], 0x75 */ tick(s,UINT32_C(0x3a2eb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x75),8); }
case UINT32_C(0x3a2ee): { /* mov byte ptr [esi + 3], 0x14 */ tick(s,UINT32_C(0x3a2ee),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x14),8); }
case UINT32_C(0x3a2f2): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x3a2f2),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x3a2f7): { /* mov byte ptr [edi], 0xdc */ tick(s,UINT32_C(0x3a2f7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0xdc),8); }
case UINT32_C(0x3a2fa): { /* mov al, byte ptr [edi + 2] */ tick(s,UINT32_C(0x3a2fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2fd): { /* mov byte ptr [esi + 3], 0x14 */ tick(s,UINT32_C(0x3a2fd),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x14),8); }
case UINT32_C(0x3a301): { /* mov byte ptr [esi + 2], al */ tick(s,UINT32_C(0x3a301),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a304): { /* mov eax, esi */ tick(s,UINT32_C(0x3a304),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a306): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a306),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a308): { /* pop ebp */ tick(s,UINT32_C(0x3a308),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a309): { /* pop edi */ tick(s,UINT32_C(0x3a309),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a30a): { /* pop esi */ tick(s,UINT32_C(0x3a30a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a30b): { /* pop edx */ tick(s,UINT32_C(0x3a30b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a30c): { /* pop ecx */ tick(s,UINT32_C(0x3a30c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a30d): { /* pop ebx */ tick(s,UINT32_C(0x3a30d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a30e): { /* ret  */ tick(s,UINT32_C(0x3a30e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a30f): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x3a30f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a316): { /* je 0x3a324 */ tick(s,UINT32_C(0x3a316),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a324);return;} }
case UINT32_C(0x3a318): { /* cmp byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x3a318),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a31b): { /* jne 0x3a324 */ tick(s,UINT32_C(0x3a31b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a324);return;} }
case UINT32_C(0x3a31d): { /* mov eax, esi */ tick(s,UINT32_C(0x3a31d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a31f): { /* call 0x3aee0 */ tick(s,UINT32_C(0x3a31f),5); uint32_t target=UINT32_C(0x3aee0);push(s,UINT32_C(0x3a324),32);s->ip=target;return; }
case UINT32_C(0x3a324): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x3a324),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a326): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a326),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a329): { /* cmp dl, 0x18 */ tick(s,UINT32_C(0x3a329),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a32c): { /* jb 0x3a366 */ tick(s,UINT32_C(0x3a32c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3a366);return;} }
case UINT32_C(0x3a32e): { /* cmp dl, 0x1b */ tick(s,UINT32_C(0x3a32e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a331): { /* ja 0x3a366 */ tick(s,UINT32_C(0x3a331),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a366);return;} }
case UINT32_C(0x3a333): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x3a333),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a336): { /* jne 0x3a366 */ tick(s,UINT32_C(0x3a336),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a366);return;} }
case UINT32_C(0x3a338): { /* cmp byte ptr [ebx + 3], 0xe */ tick(s,UINT32_C(0x3a338),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a33c): { /* jne 0x3a366 */ tick(s,UINT32_C(0x3a33c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a366);return;} }
case UINT32_C(0x3a33e): { /* cmp byte ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x3a33e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a342): { /* ja 0x3a366 */ tick(s,UINT32_C(0x3a342),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a366);return;} }
case UINT32_C(0x3a344): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a344),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a348): { /* je 0x3a1dd */ tick(s,UINT32_C(0x3a348),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1dd);return;} }
case UINT32_C(0x3a34e): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a34e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a351): { /* mov byte ptr [ebx + 3], 0x14 */ tick(s,UINT32_C(0x3a351),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),UINT32_C(0x14),8); }
case UINT32_C(0x3a355): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x3a355),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a358): { /* mov byte ptr [edi], 0xb */ tick(s,UINT32_C(0x3a358),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0xb),8); }
case UINT32_C(0x3a35b): { /* mov eax, edi */ tick(s,UINT32_C(0x3a35b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3a35d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a35d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a35f): { /* pop ebp */ tick(s,UINT32_C(0x3a35f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a360): { /* pop edi */ tick(s,UINT32_C(0x3a360),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a361): { /* pop esi */ tick(s,UINT32_C(0x3a361),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a362): { /* pop edx */ tick(s,UINT32_C(0x3a362),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a363): { /* pop ecx */ tick(s,UINT32_C(0x3a363),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a364): { /* pop ebx */ tick(s,UINT32_C(0x3a364),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a365): { /* ret  */ tick(s,UINT32_C(0x3a365),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a366): { /* cmp byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x3a366),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a369): { /* jne 0x3a53b */ tick(s,UINT32_C(0x3a369),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a53b);return;} }
case UINT32_C(0x3a36f): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x3a36f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a372): { /* jne 0x3a53b */ tick(s,UINT32_C(0x3a372),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a53b);return;} }
case UINT32_C(0x3a378): { /* mov dh, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3a378),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a37b): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x3a37b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a37e): { /* jne 0x3a53b */ tick(s,UINT32_C(0x3a37e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a53b);return;} }
case UINT32_C(0x3a384): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3a384),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3a387): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a387),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a38a): { /* jne 0x3a406 */ tick(s,UINT32_C(0x3a38a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a406);return;} }
case UINT32_C(0x3a390): { /* cmp dh, dh */ tick(s,UINT32_C(0x3a390),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a392): { /* jne 0x3a406 */ tick(s,UINT32_C(0x3a392),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a406);return;} }
case UINT32_C(0x3a398): { /* cmp byte ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x3a398),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a39c): { /* ja 0x3a406 */ tick(s,UINT32_C(0x3a39c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a406);return;} }
case UINT32_C(0x3a39e): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x3a39e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3a5): { /* jne 0x3a3bd */ tick(s,UINT32_C(0x3a3a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a3bd);return;} }
case UINT32_C(0x3a3a7): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a3a7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a3aa): { /* add edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a3aa),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a3ad): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x3a3ad),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3b3): { /* jl 0x3a406 */ tick(s,UINT32_C(0x3a3b3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3a406);return;} }
case UINT32_C(0x3a3b5): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x3a3b5),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3bb): { /* jg 0x3a406 */ tick(s,UINT32_C(0x3a3bb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3a406);return;} }
case UINT32_C(0x3a3bd): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a3bd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3c0): { /* mov byte ptr [ebx + 1], dl */ tick(s,UINT32_C(0x3a3c0),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3c3): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a3c3),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a3c6): { /* add esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a3c6),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3a3c9): { /* mov cl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3a3c9),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3cc): { /* mov dword ptr [ebx + 8], esi */ tick(s,UINT32_C(0x3a3cc),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[6],32); }
case UINT32_C(0x3a3cf): { /* and cl, 0xf8 */ tick(s,UINT32_C(0x3a3cf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d2): { /* mov al, byte ptr [edi + 2] */ tick(s,UINT32_C(0x3a3d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d5): { /* mov ch, cl */ tick(s,UINT32_C(0x3a3d5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3d7): { /* and al, 7 */ tick(s,UINT32_C(0x3a3d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d9): { /* mov byte ptr [ebx + 2], cl */ tick(s,UINT32_C(0x3a3d9),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3dc): { /* or ch, al */ tick(s,UINT32_C(0x3a3dc),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3de): { /* mov byte ptr [ebx + 2], ch */ tick(s,UINT32_C(0x3a3de),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3e1): { /* mov byte ptr [edi], 0xdc */ tick(s,UINT32_C(0x3a3e1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0xdc),8); }
case UINT32_C(0x3a3e4): { /* mov dword ptr [edi + 8], ebx */ tick(s,UINT32_C(0x3a3e4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[3],32); }
case UINT32_C(0x3a3e7): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3a3e7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3a3ea): { /* mov byte ptr [ebx + 3], 0x14 */ tick(s,UINT32_C(0x3a3ea),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),UINT32_C(0x14),8); }
case UINT32_C(0x3a3ee): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x3a3ee),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3f1): { /* je 0x3a3fe */ tick(s,UINT32_C(0x3a3f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a3fe);return;} }
case UINT32_C(0x3a3f3): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a3f3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a3f5): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a3f5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a3f7): { /* pop ebp */ tick(s,UINT32_C(0x3a3f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a3f8): { /* pop edi */ tick(s,UINT32_C(0x3a3f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a3f9): { /* pop esi */ tick(s,UINT32_C(0x3a3f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a3fa): { /* pop edx */ tick(s,UINT32_C(0x3a3fa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a3fb): { /* pop ecx */ tick(s,UINT32_C(0x3a3fb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a3fc): { /* pop ebx */ tick(s,UINT32_C(0x3a3fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a3fd): { /* ret  */ tick(s,UINT32_C(0x3a3fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a3fe): { /* mov byte ptr [edi], 0x75 */ tick(s,UINT32_C(0x3a3fe),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x75),8); }
case UINT32_C(0x3a401): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x3a401),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x3a406): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3a406),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a409): { /* jne 0x3a495 */ tick(s,UINT32_C(0x3a409),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a495);return;} }
case UINT32_C(0x3a40f): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3a40f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3a412): { /* mov cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x3a412),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a415): { /* cmp cl, 0xb */ tick(s,UINT32_C(0x3a415),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a418): { /* je 0x3a423 */ tick(s,UINT32_C(0x3a418),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a423);return;} }
case UINT32_C(0x3a41a): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x3a41a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a41d): { /* jne 0x3a495 */ tick(s,UINT32_C(0x3a41d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a495);return;} }
case UINT32_C(0x3a423): { /* mov esi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3a423),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3a426): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a426),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a429): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x3a429),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a42c): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x3a42c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a42f): { /* test al, al */ tick(s,UINT32_C(0x3a42f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a431): { /* je 0x3a455 */ tick(s,UINT32_C(0x3a431),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a455);return;} }
case UINT32_C(0x3a433): { /* cmp al, 8 */ tick(s,UINT32_C(0x3a433),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a435): { /* jbe 0x3a448 */ tick(s,UINT32_C(0x3a435),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a448);return;} }
case UINT32_C(0x3a437): { /* mov eax, 0x65190 */ tick(s,UINT32_C(0x3a437),5); s->r[0]=(UINT32_C(0x65190)); }
case UINT32_C(0x3a43c): { /* mov edx, 0x990 */ tick(s,UINT32_C(0x3a43c),5); s->r[2]=(UINT32_C(0x990)); }
case UINT32_C(0x3a441): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3a441),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3a446),32);s->ip=target;return; }
case UINT32_C(0x3a446): { /* test eax, eax */ tick(s,UINT32_C(0x3a446),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a448): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x3a448),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a44b): { /* mov dl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x3a44b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a44e): { /* and al, 0x1f */ tick(s,UINT32_C(0x3a44e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a450): { /* or dl, al */ tick(s,UINT32_C(0x3a450),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a452): { /* mov byte ptr [esi + 0x10], dl */ tick(s,UINT32_C(0x3a452),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a455): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x3a455),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a458): { /* mov byte ptr [esi + 4], al */ tick(s,UINT32_C(0x3a458),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a45b): { /* mov al, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3a45b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a45e): { /* mov dh, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x3a45e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a461): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a461),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a463): { /* or dh, al */ tick(s,UINT32_C(0x3a463),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a465): { /* mov byte ptr [esi + 0x10], dh */ tick(s,UINT32_C(0x3a465),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a468): { /* mov cl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3a468),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a46b): { /* cmp cl, 2 */ tick(s,UINT32_C(0x3a46b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a46e): { /* je 0x3a475 */ tick(s,UINT32_C(0x3a46e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a475);return;} }
case UINT32_C(0x3a470): { /* cmp cl, 3 */ tick(s,UINT32_C(0x3a470),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a473): { /* jne 0x3a479 */ tick(s,UINT32_C(0x3a473),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a479);return;} }
case UINT32_C(0x3a475): { /* or byte ptr [esi + 0x10], 0x10 */ tick(s,UINT32_C(0x3a475),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),v,8); }
case UINT32_C(0x3a479): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a479),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a47d): { /* je 0x3a48a */ tick(s,UINT32_C(0x3a47d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a48a);return;} }
case UINT32_C(0x3a47f): { /* mov eax, esi */ tick(s,UINT32_C(0x3a47f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a481): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a481),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a483): { /* pop ebp */ tick(s,UINT32_C(0x3a483),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a484): { /* pop edi */ tick(s,UINT32_C(0x3a484),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a485): { /* pop esi */ tick(s,UINT32_C(0x3a485),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a486): { /* pop edx */ tick(s,UINT32_C(0x3a486),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a487): { /* pop ecx */ tick(s,UINT32_C(0x3a487),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a488): { /* pop ebx */ tick(s,UINT32_C(0x3a488),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a489): { /* ret  */ tick(s,UINT32_C(0x3a489),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a48a): { /* mov byte ptr [edi], 0x75 */ tick(s,UINT32_C(0x3a48a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x75),8); }
case UINT32_C(0x3a48d): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x3a48d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x3a490): { /* jmp 0x3a1c7 */ tick(s,UINT32_C(0x3a490),5); s->ip=UINT32_C(0x3a1c7);return; }
case UINT32_C(0x3a495): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x3a495),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a498): { /* jne 0x3a511 */ tick(s,UINT32_C(0x3a498),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a511);return;} }
case UINT32_C(0x3a49e): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x3a49e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4a2): { /* jne 0x3a511 */ tick(s,UINT32_C(0x3a4a2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a511);return;} }
case UINT32_C(0x3a4a8): { /* cmp byte ptr [eax + 4], 8 */ tick(s,UINT32_C(0x3a4a8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4ac): { /* jbe 0x3a4b4 */ tick(s,UINT32_C(0x3a4ac),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a4b4);return;} }
case UINT32_C(0x3a4ae): { /* cmp byte ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x3a4ae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4b2): { /* ja 0x3a511 */ tick(s,UINT32_C(0x3a4b2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a511);return;} }
case UINT32_C(0x3a4b4): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a4b4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a4b8): { /* je 0x3a511 */ tick(s,UINT32_C(0x3a4b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a511);return;} }
case UINT32_C(0x3a4ba): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a4ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4bd): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x3a4bd),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a4c0): { /* mov esi, eax */ tick(s,UINT32_C(0x3a4c0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3a4c2): { /* mov dl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x3a4c2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4c5): { /* mov byte ptr [eax + 3], 0x14 */ tick(s,UINT32_C(0x3a4c5),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x14),8); }
case UINT32_C(0x3a4c9): { /* cmp dl, 8 */ tick(s,UINT32_C(0x3a4c9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4cc): { /* ja 0x3a4ea */ tick(s,UINT32_C(0x3a4cc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3a4ea);return;} }
case UINT32_C(0x3a4ce): { /* or byte ptr [eax + 0x10], dl */ tick(s,UINT32_C(0x3a4ce),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x3a4d1): { /* mov dl, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x3a4d1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4d4): { /* mov byte ptr [eax + 4], dl */ tick(s,UINT32_C(0x3a4d4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a4d7): { /* mov cl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3a4d7),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4da): { /* cmp cl, 2 */ tick(s,UINT32_C(0x3a4da),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4dd): { /* je 0x3a4e4 */ tick(s,UINT32_C(0x3a4dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a4e4);return;} }
case UINT32_C(0x3a4df): { /* cmp cl, 3 */ tick(s,UINT32_C(0x3a4df),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a4e2): { /* jne 0x3a4f0 */ tick(s,UINT32_C(0x3a4e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a4f0);return;} }
case UINT32_C(0x3a4e4): { /* or byte ptr [esi + 0x10], 0x10 */ tick(s,UINT32_C(0x3a4e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),v,8); }
case UINT32_C(0x3a4e8): { /* jmp 0x3a4f0 */ tick(s,UINT32_C(0x3a4e8),2); s->ip=UINT32_C(0x3a4f0);return; }
case UINT32_C(0x3a4ea): { /* mov dl, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x3a4ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4ed): { /* or byte ptr [eax + 0x10], dl */ tick(s,UINT32_C(0x3a4ed),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x3a4f0): { /* mov al, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3a4f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4f3): { /* mov cl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x3a4f3),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4f6): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a4f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4f8): { /* or cl, al */ tick(s,UINT32_C(0x3a4f8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a4fa): { /* mov byte ptr [esi + 0x10], cl */ tick(s,UINT32_C(0x3a4fa),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a4fd): { /* mov edi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a4fd),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a500): { /* add edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a500),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3a503): { /* mov eax, esi */ tick(s,UINT32_C(0x3a503),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a505): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x3a505),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x3a508): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a508),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a50a): { /* pop ebp */ tick(s,UINT32_C(0x3a50a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a50b): { /* pop edi */ tick(s,UINT32_C(0x3a50b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a50c): { /* pop esi */ tick(s,UINT32_C(0x3a50c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a50d): { /* pop edx */ tick(s,UINT32_C(0x3a50d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a50e): { /* pop ecx */ tick(s,UINT32_C(0x3a50e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a50f): { /* pop ebx */ tick(s,UINT32_C(0x3a50f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a510): { /* ret  */ tick(s,UINT32_C(0x3a510),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a511): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x3a511),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a513): { /* xor edx, edx */ tick(s,UINT32_C(0x3a513),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a515): { /* cmp ch, 0x1e */ tick(s,UINT32_C(0x3a515),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a518): { /* jne 0x3a525 */ tick(s,UINT32_C(0x3a518),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a525);return;} }
case UINT32_C(0x3a51a): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a51a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a51d): { /* jne 0x3a525 */ tick(s,UINT32_C(0x3a51d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a525);return;} }
case UINT32_C(0x3a51f): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a51f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a522): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a522),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a525): { /* mov eax, esi */ tick(s,UINT32_C(0x3a525),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a527): { /* call 0x3afe8 */ tick(s,UINT32_C(0x3a527),5); uint32_t target=UINT32_C(0x3afe8);push(s,UINT32_C(0x3a52c),32);s->ip=target;return; }
case UINT32_C(0x3a52c): { /* test eax, eax */ tick(s,UINT32_C(0x3a52c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a52e): { /* je 0x3a53b */ tick(s,UINT32_C(0x3a52e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a53b);return;} }
case UINT32_C(0x3a530): { /* mov eax, esi */ tick(s,UINT32_C(0x3a530),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a532): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a532),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a534): { /* pop ebp */ tick(s,UINT32_C(0x3a534),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a535): { /* pop edi */ tick(s,UINT32_C(0x3a535),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a536): { /* pop esi */ tick(s,UINT32_C(0x3a536),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a537): { /* pop edx */ tick(s,UINT32_C(0x3a537),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a538): { /* pop ecx */ tick(s,UINT32_C(0x3a538),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a539): { /* pop ebx */ tick(s,UINT32_C(0x3a539),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a53a): { /* ret  */ tick(s,UINT32_C(0x3a53a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a53b): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x3a53b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a53f): { /* je 0x3a1c7 */ tick(s,UINT32_C(0x3a53f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a545): { /* mov bh, byte ptr [esi] */ tick(s,UINT32_C(0x3a545),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a547): { /* cmp bh, 0x1e */ tick(s,UINT32_C(0x3a547),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a54a): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a54a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a550): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3a550),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3a553): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x3a553),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a556): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a556),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a55c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a55c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a55f): { /* cmp bh, byte ptr [eax] */ tick(s,UINT32_C(0x3a55f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a561): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a561),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a567): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3a567),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3a56a): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x3a56a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a56d): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a56d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a573): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x3a573),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a577): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a577),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a57d): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x3a57d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a581): { /* jne 0x3a1c7 */ tick(s,UINT32_C(0x3a581),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a1c7);return;} }
case UINT32_C(0x3a587): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3a587),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3a58a): { /* add dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x3a58a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x3a58d): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a58d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a590): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x3a590),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3a593): { /* test edi, edi */ tick(s,UINT32_C(0x3a593),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a595): { /* jne 0x3958c */ tick(s,UINT32_C(0x3a595),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3958c);return;} }
case UINT32_C(0x3a59b): { /* xor eax, eax */ tick(s,UINT32_C(0x3a59b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a59d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a59d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a59f): { /* pop ebp */ tick(s,UINT32_C(0x3a59f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a5a0): { /* pop edi */ tick(s,UINT32_C(0x3a5a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a5a1): { /* pop esi */ tick(s,UINT32_C(0x3a5a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a5a2): { /* pop edx */ tick(s,UINT32_C(0x3a5a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a5a3): { /* pop ecx */ tick(s,UINT32_C(0x3a5a3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a5a4): { /* pop ebx */ tick(s,UINT32_C(0x3a5a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a5a5): { /* ret  */ tick(s,UINT32_C(0x3a5a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a5a8): { /* push ebx */ tick(s,UINT32_C(0x3a5a8),1); push(s,s->r[3],32); }
case UINT32_C(0x3a5a9): { /* push ecx */ tick(s,UINT32_C(0x3a5a9),1); push(s,s->r[1],32); }
case UINT32_C(0x3a5aa): { /* push edx */ tick(s,UINT32_C(0x3a5aa),1); push(s,s->r[2],32); }
case UINT32_C(0x3a5ab): { /* push esi */ tick(s,UINT32_C(0x3a5ab),1); push(s,s->r[6],32); }
case UINT32_C(0x3a5ac): { /* push edi */ tick(s,UINT32_C(0x3a5ac),1); push(s,s->r[7],32); }
case UINT32_C(0x3a5ad): { /* push ebp */ tick(s,UINT32_C(0x3a5ad),1); push(s,s->r[5],32); }
case UINT32_C(0x3a5ae): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a5ae),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a5b0): { /* mov ebx, eax */ tick(s,UINT32_C(0x3a5b0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3a5b2): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x3a5b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5b9): { /* jg 0x3a6d1 */ tick(s,UINT32_C(0x3a5b9),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a5bf): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a5bf),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a5c2): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a5c2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a5c5): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x3a5c5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a5c7): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3a5c7),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3a5ca): { /* cmp dl, 0x28 */ tick(s,UINT32_C(0x3a5ca),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5cd): { /* jne 0x3a618 */ tick(s,UINT32_C(0x3a5cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a618);return;} }
case UINT32_C(0x3a5cf): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3a5cf),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a5d1): { /* cmp dh, 0x2c */ tick(s,UINT32_C(0x3a5d1),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5d4): { /* je 0x3a5db */ tick(s,UINT32_C(0x3a5d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a5db);return;} }
case UINT32_C(0x3a5d6): { /* cmp dh, 0x2a */ tick(s,UINT32_C(0x3a5d6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5d9): { /* jne 0x3a618 */ tick(s,UINT32_C(0x3a5d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a618);return;} }
case UINT32_C(0x3a5db): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a5db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a5de): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x3a5de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5e1): { /* jne 0x3a618 */ tick(s,UINT32_C(0x3a5e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a618);return;} }
case UINT32_C(0x3a5e3): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3a5e3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3a5e6): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x3a5e6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5e9): { /* jne 0x3a618 */ tick(s,UINT32_C(0x3a5e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a618);return;} }
case UINT32_C(0x3a5eb): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3a5eb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3a5ee): { /* cmp byte ptr [ecx], 3 */ tick(s,UINT32_C(0x3a5ee),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a5f1): { /* jne 0x3a618 */ tick(s,UINT32_C(0x3a5f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a618);return;} }
case UINT32_C(0x3a5f3): { /* sub edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3a5f3),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3a5f6): { /* je 0x3a6d3 */ tick(s,UINT32_C(0x3a5f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a6d3);return;} }
case UINT32_C(0x3a5fc): { /* test edi, edi */ tick(s,UINT32_C(0x3a5fc),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a5fe): { /* jge 0x3a606 */ tick(s,UINT32_C(0x3a5fe),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3a606);return;} }
case UINT32_C(0x3a600): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3a600),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a602): { /* neg edi */ tick(s,UINT32_C(0x3a602),2); uint32_t v=alu(s,2,0,s->r[7],32);s->r[7]=(v); }
case UINT32_C(0x3a604): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3a604),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a606): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a606),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a609): { /* mov edx, edi */ tick(s,UINT32_C(0x3a609),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3a60b): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3a60b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a60e): { /* xor eax, eax */ tick(s,UINT32_C(0x3a60e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a610): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a610),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a615),32);s->ip=target;return; }
case UINT32_C(0x3a615): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3a615),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a618): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x3a618),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a61a): { /* cmp ch, 0x2e */ tick(s,UINT32_C(0x3a61a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a61d): { /* jne 0x3a682 */ tick(s,UINT32_C(0x3a61d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a682);return;} }
case UINT32_C(0x3a623): { /* cmp byte ptr [esi], 0x28 */ tick(s,UINT32_C(0x3a623),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a626): { /* jne 0x3a682 */ tick(s,UINT32_C(0x3a626),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a682);return;} }
case UINT32_C(0x3a628): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a628),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a62b): { /* cmp ch, byte ptr [eax] */ tick(s,UINT32_C(0x3a62b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a62d): { /* jne 0x3a682 */ tick(s,UINT32_C(0x3a62d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a682);return;} }
case UINT32_C(0x3a62f): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3a62f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3a632): { /* mov dh, byte ptr [ecx] */ tick(s,UINT32_C(0x3a632),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a634): { /* cmp dh, 3 */ tick(s,UINT32_C(0x3a634),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a637): { /* jne 0x3a682 */ tick(s,UINT32_C(0x3a637),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a682);return;} }
case UINT32_C(0x3a639): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3a639),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3a63c): { /* cmp dh, byte ptr [eax] */ tick(s,UINT32_C(0x3a63c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a63e): { /* jne 0x3a682 */ tick(s,UINT32_C(0x3a63e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a682);return;} }
case UINT32_C(0x3a640): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3a640),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a642): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3a642),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x3a645): { /* cmp dh, 0x28 */ tick(s,UINT32_C(0x3a645),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a648): { /* jne 0x3a654 */ tick(s,UINT32_C(0x3a648),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a654);return;} }
case UINT32_C(0x3a64a): { /* test ecx, ecx */ tick(s,UINT32_C(0x3a64a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a64c): { /* jle 0x3a654 */ tick(s,UINT32_C(0x3a64c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a654);return;} }
case UINT32_C(0x3a64e): { /* mov edx, edi */ tick(s,UINT32_C(0x3a64e),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3a650): { /* sar edx, cl */ tick(s,UINT32_C(0x3a650),2); uint32_t v=shift(s,2,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x3a652): { /* jmp 0x3a65a */ tick(s,UINT32_C(0x3a652),2); s->ip=UINT32_C(0x3a65a);return; }
case UINT32_C(0x3a654): { /* neg ecx */ tick(s,UINT32_C(0x3a654),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x3a656): { /* mov edx, edi */ tick(s,UINT32_C(0x3a656),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3a658): { /* shl edx, cl */ tick(s,UINT32_C(0x3a658),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x3a65a): { /* mov eax, 4 */ tick(s,UINT32_C(0x3a65a),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3a65f): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a65f),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a664),32);s->ip=target;return; }
case UINT32_C(0x3a664): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3a664),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a667): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a667),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a66a): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3a66a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a66d): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a66d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a66f): { /* mov dword ptr [esi + 8], ebx */ tick(s,UINT32_C(0x3a66f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3a672): { /* call 0x3b664 */ tick(s,UINT32_C(0x3a672),5); uint32_t target=UINT32_C(0x3b664);push(s,UINT32_C(0x3a677),32);s->ip=target;return; }
case UINT32_C(0x3a677): { /* test eax, eax */ tick(s,UINT32_C(0x3a677),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a679): { /* je 0x3a67e */ tick(s,UINT32_C(0x3a679),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a67e);return;} }
case UINT32_C(0x3a67b): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3a67b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3a67e): { /* mov eax, esi */ tick(s,UINT32_C(0x3a67e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a680): { /* jmp 0x3a6d3 */ tick(s,UINT32_C(0x3a680),2); s->ip=UINT32_C(0x3a6d3);return; }
case UINT32_C(0x3a682): { /* cmp byte ptr [ebx], 0x28 */ tick(s,UINT32_C(0x3a682),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a685): { /* jne 0x3a6d1 */ tick(s,UINT32_C(0x3a685),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a687): { /* cmp byte ptr [esi], 0x2a */ tick(s,UINT32_C(0x3a687),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a68a): { /* jne 0x3a6d1 */ tick(s,UINT32_C(0x3a68a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a68c): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3a68c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3a68f): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x3a68f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a692): { /* jne 0x3a6d1 */ tick(s,UINT32_C(0x3a692),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a694): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3a694),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3a697): { /* test edi, edi */ tick(s,UINT32_C(0x3a697),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a699): { /* jge 0x3a6d1 */ tick(s,UINT32_C(0x3a699),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a69b): { /* mov edx, edi */ tick(s,UINT32_C(0x3a69b),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3a69d): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a69d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a6a0): { /* neg edx */ tick(s,UINT32_C(0x3a6a0),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x3a6a2): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3a6a2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3a6a5): { /* cmp edx, ecx */ tick(s,UINT32_C(0x3a6a5),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3a6a7): { /* jne 0x3a6b3 */ tick(s,UINT32_C(0x3a6a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a6b3);return;} }
case UINT32_C(0x3a6a9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a6a9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a6ac): { /* pop ebp */ tick(s,UINT32_C(0x3a6ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a6ad): { /* pop edi */ tick(s,UINT32_C(0x3a6ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a6ae): { /* pop esi */ tick(s,UINT32_C(0x3a6ae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a6af): { /* pop edx */ tick(s,UINT32_C(0x3a6af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a6b0): { /* pop ecx */ tick(s,UINT32_C(0x3a6b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a6b1): { /* pop ebx */ tick(s,UINT32_C(0x3a6b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a6b2): { /* ret  */ tick(s,UINT32_C(0x3a6b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a6b3): { /* jle 0x3a6d1 */ tick(s,UINT32_C(0x3a6b3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a6d1);return;} }
case UINT32_C(0x3a6b5): { /* mov eax, ecx */ tick(s,UINT32_C(0x3a6b5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3a6b7): { /* sub eax, edx */ tick(s,UINT32_C(0x3a6b7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a6b9): { /* mov edx, eax */ tick(s,UINT32_C(0x3a6b9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3a6bb): { /* mov eax, 4 */ tick(s,UINT32_C(0x3a6bb),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3a6c0): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a6c0),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a6c5),32);s->ip=target;return; }
case UINT32_C(0x3a6c5): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3a6c5),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a6c8): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3a6c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3a6cb): { /* mov byte ptr [ebx], 0x2a */ tick(s,UINT32_C(0x3a6cb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2a),8); }
case UINT32_C(0x3a6ce): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3a6ce),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a6d1): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a6d1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a6d3): { /* pop ebp */ tick(s,UINT32_C(0x3a6d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a6d4): { /* pop edi */ tick(s,UINT32_C(0x3a6d4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a6d5): { /* pop esi */ tick(s,UINT32_C(0x3a6d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a6d6): { /* pop edx */ tick(s,UINT32_C(0x3a6d6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a6d7): { /* pop ecx */ tick(s,UINT32_C(0x3a6d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a6d8): { /* pop ebx */ tick(s,UINT32_C(0x3a6d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a6d9): { /* ret  */ tick(s,UINT32_C(0x3a6d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a6dc): { /* push ebx */ tick(s,UINT32_C(0x3a6dc),1); push(s,s->r[3],32); }
case UINT32_C(0x3a6dd): { /* push ecx */ tick(s,UINT32_C(0x3a6dd),1); push(s,s->r[1],32); }
case UINT32_C(0x3a6de): { /* push edx */ tick(s,UINT32_C(0x3a6de),1); push(s,s->r[2],32); }
case UINT32_C(0x3a6df): { /* push esi */ tick(s,UINT32_C(0x3a6df),1); push(s,s->r[6],32); }
case UINT32_C(0x3a6e0): { /* push edi */ tick(s,UINT32_C(0x3a6e0),1); push(s,s->r[7],32); }
case UINT32_C(0x3a6e1): { /* push ebp */ tick(s,UINT32_C(0x3a6e1),1); push(s,s->r[5],32); }
case UINT32_C(0x3a6e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a6e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a6e4): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x3a6e4),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3a6e7): { /* mov ebx, eax */ tick(s,UINT32_C(0x3a6e7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3a6e9): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3a6e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a6eb): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x3a6eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a6ee): { /* cmp al, 0x92 */ tick(s,UINT32_C(0x3a6ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a6f0): { /* jne 0x3a6f9 */ tick(s,UINT32_C(0x3a6f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a6f9);return;} }
case UINT32_C(0x3a6f2): { /* xor esi, esi */ tick(s,UINT32_C(0x3a6f2),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3a6f4): { /* jmp 0x3a775 */ tick(s,UINT32_C(0x3a6f4),5); s->ip=UINT32_C(0x3a775);return; }
case UINT32_C(0x3a6f9): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a6f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a6fc): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a6fc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a6ff): { /* je 0x3a710 */ tick(s,UINT32_C(0x3a6ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a710);return;} }
case UINT32_C(0x3a701): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a701),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a704): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x3a704),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a707): { /* je 0x3a710 */ tick(s,UINT32_C(0x3a707),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a710);return;} }
case UINT32_C(0x3a709): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a709),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a70b): { /* jmp 0x3a96b */ tick(s,UINT32_C(0x3a70b),5); s->ip=UINT32_C(0x3a96b);return; }
case UINT32_C(0x3a710): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3a710),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a713): { /* jne 0x3a72e */ tick(s,UINT32_C(0x3a713),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a72e);return;} }
case UINT32_C(0x3a715): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a715),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a718): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3a718),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3a71b): { /* xor eax, eax */ tick(s,UINT32_C(0x3a71b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a71d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a71d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a720): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x3a720),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3a723): { /* mov al, byte ptr [eax + 0x6a6e8] */ tick(s,UINT32_C(0x3a723),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a6e8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a729): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x3a729),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a72c): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3a72c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a72e): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a72e),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a731): { /* mov esi, ebx */ tick(s,UINT32_C(0x3a731),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3a733): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3a733),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3a736): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a736),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a739): { /* test edi, edi */ tick(s,UINT32_C(0x3a739),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a73b): { /* jge 0x3a74a */ tick(s,UINT32_C(0x3a73b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3a74a);return;} }
case UINT32_C(0x3a73d): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a73d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a740): { /* test byte ptr [eax + 1], 0x80 */ tick(s,UINT32_C(0x3a740),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a744): { /* jne 0x3a969 */ tick(s,UINT32_C(0x3a744),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a969);return;} }
case UINT32_C(0x3a74a): { /* cmp byte ptr [0x6998f], 0 */ tick(s,UINT32_C(0x3a74a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6998f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a751): { /* je 0x3a775 */ tick(s,UINT32_C(0x3a751),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a775);return;} }
case UINT32_C(0x3a753): { /* test edi, edi */ tick(s,UINT32_C(0x3a753),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a755): { /* jne 0x3a775 */ tick(s,UINT32_C(0x3a755),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a775);return;} }
case UINT32_C(0x3a757): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a757),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a75a): { /* cmp cl, 0x3c */ tick(s,UINT32_C(0x3a75a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a75d): { /* je 0x3a76b */ tick(s,UINT32_C(0x3a75d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a76b);return;} }
case UINT32_C(0x3a75f): { /* cmp cl, 0x3d */ tick(s,UINT32_C(0x3a75f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a762): { /* je 0x3a76b */ tick(s,UINT32_C(0x3a762),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a76b);return;} }
case UINT32_C(0x3a764): { /* mov eax, 1 */ tick(s,UINT32_C(0x3a764),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3a769): { /* jmp 0x3a76d */ tick(s,UINT32_C(0x3a769),2); s->ip=UINT32_C(0x3a76d);return; }
case UINT32_C(0x3a76b): { /* xor eax, eax */ tick(s,UINT32_C(0x3a76b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a76d): { /* test eax, eax */ tick(s,UINT32_C(0x3a76d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a76f): { /* jne 0x3a969 */ tick(s,UINT32_C(0x3a76f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a969);return;} }
case UINT32_C(0x3a775): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3a775),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3a778): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3a778),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3a77b): { /* mov cl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x3a77b),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a781): { /* sar eax, 6 */ tick(s,UINT32_C(0x3a781),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x3a784): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3a784),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3a787): { /* and eax, 0x3f */ tick(s,UINT32_C(0x3a787),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a78a): { /* and edx, 0x3f */ tick(s,UINT32_C(0x3a78a),3); uint32_t a=s->r[2],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a78d): { /* test cl, cl */ tick(s,UINT32_C(0x3a78d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a78f): { /* je 0x3a7ac */ tick(s,UINT32_C(0x3a78f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a7ac);return;} }
case UINT32_C(0x3a791): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x3a791),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a798): { /* jne 0x3a7ac */ tick(s,UINT32_C(0x3a798),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a7ac);return;} }
case UINT32_C(0x3a79a): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3a79a),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a79d): { /* jle 0x3a7ac */ tick(s,UINT32_C(0x3a79d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a7ac);return;} }
case UINT32_C(0x3a79f): { /* test esi, esi */ tick(s,UINT32_C(0x3a79f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a7a1): { /* je 0x3a709 */ tick(s,UINT32_C(0x3a7a1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a709);return;} }
case UINT32_C(0x3a7a7): { /* jmp 0x3a969 */ tick(s,UINT32_C(0x3a7a7),5); s->ip=UINT32_C(0x3a969);return; }
case UINT32_C(0x3a7ac): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x3a7ac),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x3a7af): { /* dec ecx */ tick(s,UINT32_C(0x3a7af),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3a7b0): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3a7b0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3a7b3): { /* mov dword ptr [ebp - 0x20], ecx */ tick(s,UINT32_C(0x3a7b3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a7b6): { /* cmp edx, 8 */ tick(s,UINT32_C(0x3a7b6),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a7b9): { /* jg 0x3a7ea */ tick(s,UINT32_C(0x3a7b9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3a7ea);return;} }
case UINT32_C(0x3a7bb): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a7bb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a7bd): { /* sar ecx, 3 */ tick(s,UINT32_C(0x3a7bd),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x3a7c0): { /* mov dword ptr [ebp - 0x1c], ecx */ tick(s,UINT32_C(0x3a7c0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a7c3): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3a7c3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3a7c6): { /* sar ecx, 3 */ tick(s,UINT32_C(0x3a7c6),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x3a7c9): { /* mov dword ptr [ebp - 0x30], ecx */ tick(s,UINT32_C(0x3a7c9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a7cc): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3a7cc),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3a7cf): { /* cmp ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x3a7cf),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a7d2): { /* jne 0x3a7ea */ tick(s,UINT32_C(0x3a7d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a7ea);return;} }
case UINT32_C(0x3a7d4): { /* mov dword ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x3a7d4),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x3a7db): { /* mov dword ptr [ebp - 0x18], 8 */ tick(s,UINT32_C(0x3a7db),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x8),32); }
case UINT32_C(0x3a7e2): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3a7e2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3a7e5): { /* and eax, 7 */ tick(s,UINT32_C(0x3a7e5),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a7e8): { /* jmp 0x3a830 */ tick(s,UINT32_C(0x3a7e8),2); s->ip=UINT32_C(0x3a830);return; }
case UINT32_C(0x3a7ea): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x3a7ea),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a7ed): { /* jg 0x3a820 */ tick(s,UINT32_C(0x3a7ed),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3a820);return;} }
case UINT32_C(0x3a7ef): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a7ef),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a7f1): { /* sar ecx, 4 */ tick(s,UINT32_C(0x3a7f1),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x3a7f4): { /* mov dword ptr [ebp - 0x30], ecx */ tick(s,UINT32_C(0x3a7f4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a7f7): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3a7f7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3a7fa): { /* sar ecx, 4 */ tick(s,UINT32_C(0x3a7fa),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x3a7fd): { /* mov dword ptr [ebp - 0x2c], ecx */ tick(s,UINT32_C(0x3a7fd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a800): { /* mov ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x3a800),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x3a803): { /* cmp ecx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x3a803),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a806): { /* jne 0x3a820 */ tick(s,UINT32_C(0x3a806),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a820);return;} }
case UINT32_C(0x3a808): { /* mov dword ptr [ebp - 0xc], 3 */ tick(s,UINT32_C(0x3a808),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x3),32); }
case UINT32_C(0x3a80f): { /* mov dword ptr [ebp - 0x18], 0x10 */ tick(s,UINT32_C(0x3a80f),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x10),32); }
case UINT32_C(0x3a816): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a816),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a818): { /* sar ecx, 3 */ tick(s,UINT32_C(0x3a818),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x3a81b): { /* and eax, 0xf */ tick(s,UINT32_C(0x3a81b),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a81e): { /* jmp 0x3a830 */ tick(s,UINT32_C(0x3a81e),2); s->ip=UINT32_C(0x3a830);return; }
case UINT32_C(0x3a820): { /* mov dword ptr [ebp - 0x18], 0x20 */ tick(s,UINT32_C(0x3a820),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x20),32); }
case UINT32_C(0x3a827): { /* mov dword ptr [ebp - 0xc], 5 */ tick(s,UINT32_C(0x3a827),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x5),32); }
case UINT32_C(0x3a82e): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3a82e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3a830): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x3a830),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3a833): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3a833),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x3a836): { /* sub ecx, eax */ tick(s,UINT32_C(0x3a836),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3a838): { /* mov eax, ecx */ tick(s,UINT32_C(0x3a838),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3a83a): { /* sub eax, edx */ tick(s,UINT32_C(0x3a83a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a83c): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3a83c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a83f): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x3a83f),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3a846): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x3a846),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a849): { /* mov eax, dword ptr [eax + 0x6a608] */ tick(s,UINT32_C(0x3a849),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a608) + s->r[0])),32)); }
case UINT32_C(0x3a84f): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3a84f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a852): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3a852),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a855): { /* shl eax, cl */ tick(s,UINT32_C(0x3a855),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x3a857): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x3a857),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a85a): { /* test esi, esi */ tick(s,UINT32_C(0x3a85a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a85c): { /* je 0x3a92e */ tick(s,UINT32_C(0x3a85c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a92e);return;} }
case UINT32_C(0x3a862): { /* test byte ptr [ebx + 1], 0x80 */ tick(s,UINT32_C(0x3a862),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a866): { /* je 0x3a874 */ tick(s,UINT32_C(0x3a866),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a874);return;} }
case UINT32_C(0x3a868): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x3a868),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x3a86b): { /* mov eax, dword ptr [eax + 0x6a604] */ tick(s,UINT32_C(0x3a86b),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a604) + s->r[0])),32)); }
case UINT32_C(0x3a871): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3a871),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3a874): { /* cmp edi, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3a874),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a877): { /* jle 0x3a8a9 */ tick(s,UINT32_C(0x3a877),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3a8a9);return;} }
case UINT32_C(0x3a879): { /* mov ah, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a879),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a87c): { /* cmp ah, 0x3c */ tick(s,UINT32_C(0x3a87c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a87f): { /* je 0x3a899 */ tick(s,UINT32_C(0x3a87f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a899);return;} }
case UINT32_C(0x3a881): { /* cmp ah, 0x40 */ tick(s,UINT32_C(0x3a881),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a884): { /* je 0x3a899 */ tick(s,UINT32_C(0x3a884),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a899);return;} }
case UINT32_C(0x3a886): { /* cmp ah, 0x41 */ tick(s,UINT32_C(0x3a886),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a889): { /* je 0x3a899 */ tick(s,UINT32_C(0x3a889),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a899);return;} }
case UINT32_C(0x3a88b): { /* cmp ah, 0x44 */ tick(s,UINT32_C(0x3a88b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a88e): { /* je 0x3a899 */ tick(s,UINT32_C(0x3a88e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a899);return;} }
case UINT32_C(0x3a890): { /* cmp ah, 0x45 */ tick(s,UINT32_C(0x3a890),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a893): { /* jne 0x3a900 */ tick(s,UINT32_C(0x3a893),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a900);return;} }
case UINT32_C(0x3a899): { /* mov eax, esi */ tick(s,UINT32_C(0x3a899),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a89b): { /* call 0x3b148 */ tick(s,UINT32_C(0x3a89b),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3a8a0),32);s->ip=target;return; }
case UINT32_C(0x3a8a0): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a8a0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a8a2): { /* pop ebp */ tick(s,UINT32_C(0x3a8a2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a8a3): { /* pop edi */ tick(s,UINT32_C(0x3a8a3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a8a4): { /* pop esi */ tick(s,UINT32_C(0x3a8a4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a8a5): { /* pop edx */ tick(s,UINT32_C(0x3a8a5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a8a6): { /* pop ecx */ tick(s,UINT32_C(0x3a8a6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a8a7): { /* pop ebx */ tick(s,UINT32_C(0x3a8a7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a8a8): { /* ret  */ tick(s,UINT32_C(0x3a8a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a8a9): { /* cmp byte ptr [0x6998e], 0 */ tick(s,UINT32_C(0x3a8a9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6998e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8b0): { /* jne 0x3a910 */ tick(s,UINT32_C(0x3a8b0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a910);return;} }
case UINT32_C(0x3a8b6): { /* cmp edi, 1 */ tick(s,UINT32_C(0x3a8b6),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a8b9): { /* jne 0x3a910 */ tick(s,UINT32_C(0x3a8b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a910);return;} }
case UINT32_C(0x3a8bb): { /* cmp edx, edi */ tick(s,UINT32_C(0x3a8bb),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3a8bd): { /* jne 0x3a910 */ tick(s,UINT32_C(0x3a8bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a910);return;} }
case UINT32_C(0x3a8bf): { /* test byte ptr [ebx + 1], 0x40 */ tick(s,UINT32_C(0x3a8bf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a8c3): { /* je 0x3a910 */ tick(s,UINT32_C(0x3a8c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a910);return;} }
case UINT32_C(0x3a8c5): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3a8c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a8c8): { /* cmp al, 0x3c */ tick(s,UINT32_C(0x3a8c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8ca): { /* je 0x3a8d0 */ tick(s,UINT32_C(0x3a8ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a8d0);return;} }
case UINT32_C(0x3a8cc): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x3a8cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8ce): { /* jne 0x3a8d4 */ tick(s,UINT32_C(0x3a8ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a8d4);return;} }
case UINT32_C(0x3a8d0): { /* xor esi, esi */ tick(s,UINT32_C(0x3a8d0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3a8d2): { /* jmp 0x3a92e */ tick(s,UINT32_C(0x3a8d2),2); s->ip=UINT32_C(0x3a92e);return; }
case UINT32_C(0x3a8d4): { /* cmp al, 0x3d */ tick(s,UINT32_C(0x3a8d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8d6): { /* je 0x3a8dc */ tick(s,UINT32_C(0x3a8d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a8dc);return;} }
case UINT32_C(0x3a8d8): { /* cmp al, 0x3e */ tick(s,UINT32_C(0x3a8d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8da): { /* jne 0x3a8e8 */ tick(s,UINT32_C(0x3a8da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a8e8);return;} }
case UINT32_C(0x3a8dc): { /* mov eax, 4 */ tick(s,UINT32_C(0x3a8dc),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3a8e1): { /* xor edx, edx */ tick(s,UINT32_C(0x3a8e1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a8e3): { /* mov byte ptr [esi], 0x3c */ tick(s,UINT32_C(0x3a8e3),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x3c),8); }
case UINT32_C(0x3a8e6): { /* jmp 0x3a926 */ tick(s,UINT32_C(0x3a8e6),2); s->ip=UINT32_C(0x3a926);return; }
case UINT32_C(0x3a8e8): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x3a8e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8ea): { /* jne 0x3a8fc */ tick(s,UINT32_C(0x3a8ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a8fc);return;} }
case UINT32_C(0x3a8ec): { /* mov eax, esi */ tick(s,UINT32_C(0x3a8ec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a8ee): { /* call 0x3b148 */ tick(s,UINT32_C(0x3a8ee),5); uint32_t target=UINT32_C(0x3b148);push(s,UINT32_C(0x3a8f3),32);s->ip=target;return; }
case UINT32_C(0x3a8f3): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a8f3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a8f5): { /* pop ebp */ tick(s,UINT32_C(0x3a8f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a8f6): { /* pop edi */ tick(s,UINT32_C(0x3a8f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a8f7): { /* pop esi */ tick(s,UINT32_C(0x3a8f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a8f8): { /* pop edx */ tick(s,UINT32_C(0x3a8f8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a8f9): { /* pop ecx */ tick(s,UINT32_C(0x3a8f9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a8fa): { /* pop ebx */ tick(s,UINT32_C(0x3a8fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a8fb): { /* ret  */ tick(s,UINT32_C(0x3a8fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a8fc): { /* cmp al, 0x3f */ tick(s,UINT32_C(0x3a8fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a8fe): { /* jne 0x3a92e */ tick(s,UINT32_C(0x3a8fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a92e);return;} }
case UINT32_C(0x3a900): { /* mov eax, esi */ tick(s,UINT32_C(0x3a900),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a902): { /* call 0x3b168 */ tick(s,UINT32_C(0x3a902),5); uint32_t target=UINT32_C(0x3b168);push(s,UINT32_C(0x3a907),32);s->ip=target;return; }
case UINT32_C(0x3a907): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a907),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a909): { /* pop ebp */ tick(s,UINT32_C(0x3a909),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a90a): { /* pop edi */ tick(s,UINT32_C(0x3a90a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a90b): { /* pop esi */ tick(s,UINT32_C(0x3a90b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a90c): { /* pop edx */ tick(s,UINT32_C(0x3a90c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a90d): { /* pop ecx */ tick(s,UINT32_C(0x3a90d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a90e): { /* pop ebx */ tick(s,UINT32_C(0x3a90e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a90f): { /* ret  */ tick(s,UINT32_C(0x3a90f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a910): { /* test edi, edi */ tick(s,UINT32_C(0x3a910),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a912): { /* je 0x3a92e */ tick(s,UINT32_C(0x3a912),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a92e);return;} }
case UINT32_C(0x3a914): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x3a914),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a918): { /* je 0x3a92e */ tick(s,UINT32_C(0x3a918),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a92e);return;} }
case UINT32_C(0x3a91a): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3a91a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a91d): { /* mov edx, edi */ tick(s,UINT32_C(0x3a91d),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3a91f): { /* mov eax, 5 */ tick(s,UINT32_C(0x3a91f),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3a924): { /* shl edx, cl */ tick(s,UINT32_C(0x3a924),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x3a926): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a926),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a92b),32);s->ip=target;return; }
case UINT32_C(0x3a92b): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3a92b),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3a92e): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3a92e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a931): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3a931),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3a934): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x3a934),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a937): { /* test ecx, ecx */ tick(s,UINT32_C(0x3a937),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a939): { /* je 0x3a946 */ tick(s,UINT32_C(0x3a939),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a946);return;} }
case UINT32_C(0x3a93b): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a93b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a93d): { /* mov edx, ecx */ tick(s,UINT32_C(0x3a93d),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3a93f): { /* call 0x37098 */ tick(s,UINT32_C(0x3a93f),5); uint32_t target=UINT32_C(0x37098);push(s,UINT32_C(0x3a944),32);s->ip=target;return; }
case UINT32_C(0x3a944): { /* mov ebx, eax */ tick(s,UINT32_C(0x3a944),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3a946): { /* mov eax, 5 */ tick(s,UINT32_C(0x3a946),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3a94b): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3a94b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x3a94e): { /* call 0x182e0 */ tick(s,UINT32_C(0x3a94e),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3a953),32);s->ip=target;return; }
case UINT32_C(0x3a953): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3a953),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3a956): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a956),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a958): { /* mov eax, 0x2e */ tick(s,UINT32_C(0x3a958),5); s->r[0]=(UINT32_C(0x2e)); }
case UINT32_C(0x3a95d): { /* call 0x18228 */ tick(s,UINT32_C(0x3a95d),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3a962),32);s->ip=target;return; }
case UINT32_C(0x3a962): { /* test esi, esi */ tick(s,UINT32_C(0x3a962),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a964): { /* je 0x3a96b */ tick(s,UINT32_C(0x3a964),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a96b);return;} }
case UINT32_C(0x3a966): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x3a966),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3a969): { /* mov eax, esi */ tick(s,UINT32_C(0x3a969),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3a96b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3a96b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3a96d): { /* pop ebp */ tick(s,UINT32_C(0x3a96d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a96e): { /* pop edi */ tick(s,UINT32_C(0x3a96e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3a96f): { /* pop esi */ tick(s,UINT32_C(0x3a96f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3a970): { /* pop edx */ tick(s,UINT32_C(0x3a970),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3a971): { /* pop ecx */ tick(s,UINT32_C(0x3a971),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a972): { /* pop ebx */ tick(s,UINT32_C(0x3a972),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a973): { /* ret  */ tick(s,UINT32_C(0x3a973),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a984): { /* push ebx */ tick(s,UINT32_C(0x3a984),1); push(s,s->r[3],32); }
case UINT32_C(0x3a985): { /* push ecx */ tick(s,UINT32_C(0x3a985),1); push(s,s->r[1],32); }
case UINT32_C(0x3a986): { /* push ebp */ tick(s,UINT32_C(0x3a986),1); push(s,s->r[5],32); }
case UINT32_C(0x3a987): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a987),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a989): { /* mov ebx, eax */ tick(s,UINT32_C(0x3a989),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3a98b): { /* test eax, eax */ tick(s,UINT32_C(0x3a98b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a98d): { /* je 0x3a9dc */ tick(s,UINT32_C(0x3a98d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9dc);return;} }
case UINT32_C(0x3a98f): { /* xor eax, eax */ tick(s,UINT32_C(0x3a98f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a991): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3a991),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a994): { /* test eax, eax */ tick(s,UINT32_C(0x3a994),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a996): { /* je 0x3a9b1 */ tick(s,UINT32_C(0x3a996),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9b1);return;} }
case UINT32_C(0x3a998): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3a998),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a99b): { /* je 0x3a9b1 */ tick(s,UINT32_C(0x3a99b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9b1);return;} }
case UINT32_C(0x3a99d): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3a99d),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9a0): { /* je 0x3a9b1 */ tick(s,UINT32_C(0x3a9a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9b1);return;} }
case UINT32_C(0x3a9a2): { /* cmp eax, 3 */ tick(s,UINT32_C(0x3a9a2),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9a5): { /* je 0x3a9b1 */ tick(s,UINT32_C(0x3a9a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9b1);return;} }
case UINT32_C(0x3a9a7): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3a9a7),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9aa): { /* je 0x3a9b1 */ tick(s,UINT32_C(0x3a9aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a9b1);return;} }
case UINT32_C(0x3a9ac): { /* mov eax, 5 */ tick(s,UINT32_C(0x3a9ac),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3a9b1): { /* mov ecx, eax */ tick(s,UINT32_C(0x3a9b1),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3a9b3): { /* shl eax, 2 */ tick(s,UINT32_C(0x3a9b3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3a9b6): { /* sub eax, ecx */ tick(s,UINT32_C(0x3a9b6),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3a9b8): { /* lea ecx, [eax*8] */ tick(s,UINT32_C(0x3a9b8),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3a9bf): { /* mov eax, dword ptr [ecx + edx*4 + 0x6a690] */ tick(s,UINT32_C(0x3a9bf),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a690) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x3a9c6): { /* test eax, eax */ tick(s,UINT32_C(0x3a9c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3a9c8): { /* jne 0x3a9d0 */ tick(s,UINT32_C(0x3a9c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a9d0);return;} }
case UINT32_C(0x3a9ca): { /* mov eax, ebx */ tick(s,UINT32_C(0x3a9ca),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3a9cc): { /* pop ebp */ tick(s,UINT32_C(0x3a9cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a9cd): { /* pop ecx */ tick(s,UINT32_C(0x3a9cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a9ce): { /* pop ebx */ tick(s,UINT32_C(0x3a9ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a9cf): { /* ret  */ tick(s,UINT32_C(0x3a9cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a9d0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3a9d0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3a9d2): { /* call 0x18228 */ tick(s,UINT32_C(0x3a9d2),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3a9d7),32);s->ip=target;return; }
case UINT32_C(0x3a9d7): { /* call 0x39574 */ tick(s,UINT32_C(0x3a9d7),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3a9dc),32);s->ip=target;return; }
case UINT32_C(0x3a9dc): { /* pop ebp */ tick(s,UINT32_C(0x3a9dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3a9dd): { /* pop ecx */ tick(s,UINT32_C(0x3a9dd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3a9de): { /* pop ebx */ tick(s,UINT32_C(0x3a9de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3a9df): { /* ret  */ tick(s,UINT32_C(0x3a9df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3a9e0): { /* push edx */ tick(s,UINT32_C(0x3a9e0),1); push(s,s->r[2],32); }
case UINT32_C(0x3a9e1): { /* push ebp */ tick(s,UINT32_C(0x3a9e1),1); push(s,s->r[5],32); }
case UINT32_C(0x3a9e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3a9e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3a9e4): { /* xor edx, edx */ tick(s,UINT32_C(0x3a9e4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3a9e6): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3a9e6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a9e8): { /* cmp edx, 0x4c */ tick(s,UINT32_C(0x3a9e8),3); uint32_t a=s->r[2],b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9eb): { /* je 0x3aa06 */ tick(s,UINT32_C(0x3a9eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa06);return;} }
case UINT32_C(0x3a9ed): { /* cmp edx, 0x51 */ tick(s,UINT32_C(0x3a9ed),3); uint32_t a=s->r[2],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9f0): { /* je 0x3aa06 */ tick(s,UINT32_C(0x3a9f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa06);return;} }
case UINT32_C(0x3a9f2): { /* cmp edx, 0x4b */ tick(s,UINT32_C(0x3a9f2),3); uint32_t a=s->r[2],b=UINT32_C(0x4b),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9f5): { /* je 0x3aa06 */ tick(s,UINT32_C(0x3a9f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa06);return;} }
case UINT32_C(0x3a9f7): { /* cmp edx, 0x50 */ tick(s,UINT32_C(0x3a9f7),3); uint32_t a=s->r[2],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9fa): { /* je 0x3aa06 */ tick(s,UINT32_C(0x3a9fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa06);return;} }
case UINT32_C(0x3a9fc): { /* cmp edx, 0x48 */ tick(s,UINT32_C(0x3a9fc),3); uint32_t a=s->r[2],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a9ff): { /* je 0x3aa06 */ tick(s,UINT32_C(0x3a9ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa06);return;} }
case UINT32_C(0x3aa01): { /* cmp edx, 0x49 */ tick(s,UINT32_C(0x3aa01),3); uint32_t a=s->r[2],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa04): { /* jne 0x3aa0b */ tick(s,UINT32_C(0x3aa04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aa0b);return;} }
case UINT32_C(0x3aa06): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3aa06),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3aa09): { /* jmp 0x3a9e4 */ tick(s,UINT32_C(0x3aa09),2); s->ip=UINT32_C(0x3a9e4);return; }
case UINT32_C(0x3aa0b): { /* pop ebp */ tick(s,UINT32_C(0x3aa0b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3aa0c): { /* pop edx */ tick(s,UINT32_C(0x3aa0c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3aa0d): { /* ret  */ tick(s,UINT32_C(0x3aa0d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3aa10): { /* push ebx */ tick(s,UINT32_C(0x3aa10),1); push(s,s->r[3],32); }
case UINT32_C(0x3aa11): { /* push ecx */ tick(s,UINT32_C(0x3aa11),1); push(s,s->r[1],32); }
case UINT32_C(0x3aa12): { /* push edx */ tick(s,UINT32_C(0x3aa12),1); push(s,s->r[2],32); }
case UINT32_C(0x3aa13): { /* push esi */ tick(s,UINT32_C(0x3aa13),1); push(s,s->r[6],32); }
case UINT32_C(0x3aa14): { /* push edi */ tick(s,UINT32_C(0x3aa14),1); push(s,s->r[7],32); }
case UINT32_C(0x3aa15): { /* push ebp */ tick(s,UINT32_C(0x3aa15),1); push(s,s->r[5],32); }
case UINT32_C(0x3aa16): { /* mov ebp, esp */ tick(s,UINT32_C(0x3aa16),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3aa18): { /* mov ecx, eax */ tick(s,UINT32_C(0x3aa18),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3aa1a): { /* cmp byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x3aa1a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa1e): { /* je 0x3ab14 */ tick(s,UINT32_C(0x3aa1e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa24): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x3aa24),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3aa27): { /* cmp dl, 1 */ tick(s,UINT32_C(0x3aa27),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa2a): { /* je 0x3ab14 */ tick(s,UINT32_C(0x3aa2a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa30): { /* cmp dl, 2 */ tick(s,UINT32_C(0x3aa30),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa33): { /* je 0x3ab14 */ tick(s,UINT32_C(0x3aa33),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa39): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3aa39),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aa3c): { /* je 0x3ab14 */ tick(s,UINT32_C(0x3aa3c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa42): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x3aa42),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x3aa45): { /* call 0x3a9e0 */ tick(s,UINT32_C(0x3aa45),5); uint32_t target=UINT32_C(0x3a9e0);push(s,UINT32_C(0x3aa4a),32);s->ip=target;return; }
case UINT32_C(0x3aa4a): { /* mov edx, eax */ tick(s,UINT32_C(0x3aa4a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3aa4c): { /* mov edi, eax */ tick(s,UINT32_C(0x3aa4c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3aa4e): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x3aa4e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x3aa51): { /* call 0x3a9e0 */ tick(s,UINT32_C(0x3aa51),5); uint32_t target=UINT32_C(0x3a9e0);push(s,UINT32_C(0x3aa56),32);s->ip=target;return; }
case UINT32_C(0x3aa56): { /* mov esi, eax */ tick(s,UINT32_C(0x3aa56),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3aa58): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x3aa58),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3aa5b): { /* and edx, 0xff */ tick(s,UINT32_C(0x3aa5b),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3aa61): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3aa61),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3aa64): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3aa64),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3aa6a): { /* test edx, edx */ tick(s,UINT32_C(0x3aa6a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aa6c): { /* je 0x3aa81 */ tick(s,UINT32_C(0x3aa6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa81);return;} }
case UINT32_C(0x3aa6e): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3aa6e),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa71): { /* je 0x3aa81 */ tick(s,UINT32_C(0x3aa71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa81);return;} }
case UINT32_C(0x3aa73): { /* cmp edx, 2 */ tick(s,UINT32_C(0x3aa73),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa76): { /* je 0x3aa81 */ tick(s,UINT32_C(0x3aa76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa81);return;} }
case UINT32_C(0x3aa78): { /* cmp edx, 3 */ tick(s,UINT32_C(0x3aa78),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa7b): { /* jne 0x3ab14 */ tick(s,UINT32_C(0x3aa7b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa81): { /* test ebx, ebx */ tick(s,UINT32_C(0x3aa81),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aa83): { /* je 0x3aa98 */ tick(s,UINT32_C(0x3aa83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa98);return;} }
case UINT32_C(0x3aa85): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x3aa85),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa88): { /* je 0x3aa98 */ tick(s,UINT32_C(0x3aa88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa98);return;} }
case UINT32_C(0x3aa8a): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x3aa8a),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa8d): { /* je 0x3aa98 */ tick(s,UINT32_C(0x3aa8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aa98);return;} }
case UINT32_C(0x3aa8f): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x3aa8f),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aa92): { /* jne 0x3ab14 */ tick(s,UINT32_C(0x3aa92),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aa98): { /* mov eax, edx */ tick(s,UINT32_C(0x3aa98),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3aa9a): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aa9a),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aa9f),32);s->ip=target;return; }
case UINT32_C(0x3aa9f): { /* test eax, eax */ tick(s,UINT32_C(0x3aa9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aaa1): { /* je 0x3aab5 */ tick(s,UINT32_C(0x3aaa1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aab5);return;} }
case UINT32_C(0x3aaa3): { /* mov eax, ebx */ tick(s,UINT32_C(0x3aaa3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3aaa5): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aaa5),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aaaa),32);s->ip=target;return; }
case UINT32_C(0x3aaaa): { /* test eax, eax */ tick(s,UINT32_C(0x3aaaa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aaac): { /* je 0x3aab5 */ tick(s,UINT32_C(0x3aaac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aab5);return;} }
case UINT32_C(0x3aaae): { /* mov ebx, 3 */ tick(s,UINT32_C(0x3aaae),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x3aab3): { /* jmp 0x3aaf8 */ tick(s,UINT32_C(0x3aab3),2); s->ip=UINT32_C(0x3aaf8);return; }
case UINT32_C(0x3aab5): { /* mov eax, edx */ tick(s,UINT32_C(0x3aab5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3aab7): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aab7),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aabc),32);s->ip=target;return; }
case UINT32_C(0x3aabc): { /* test eax, eax */ tick(s,UINT32_C(0x3aabc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aabe): { /* jne 0x3aacb */ tick(s,UINT32_C(0x3aabe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aacb);return;} }
case UINT32_C(0x3aac0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3aac0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3aac2): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aac2),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aac7),32);s->ip=target;return; }
case UINT32_C(0x3aac7): { /* test eax, eax */ tick(s,UINT32_C(0x3aac7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aac9): { /* je 0x3aaf3 */ tick(s,UINT32_C(0x3aac9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aaf3);return;} }
case UINT32_C(0x3aacb): { /* mov eax, edx */ tick(s,UINT32_C(0x3aacb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3aacd): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aacd),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aad2),32);s->ip=target;return; }
case UINT32_C(0x3aad2): { /* test eax, eax */ tick(s,UINT32_C(0x3aad2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aad4): { /* je 0x3aadf */ tick(s,UINT32_C(0x3aad4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aadf);return;} }
case UINT32_C(0x3aad6): { /* test edx, edx */ tick(s,UINT32_C(0x3aad6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aad8): { /* je 0x3aaf3 */ tick(s,UINT32_C(0x3aad8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aaf3);return;} }
case UINT32_C(0x3aada): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3aada),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aadd): { /* je 0x3aaf3 */ tick(s,UINT32_C(0x3aadd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aaf3);return;} }
case UINT32_C(0x3aadf): { /* mov eax, ebx */ tick(s,UINT32_C(0x3aadf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3aae1): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3aae1),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3aae6),32);s->ip=target;return; }
case UINT32_C(0x3aae6): { /* test eax, eax */ tick(s,UINT32_C(0x3aae6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aae8): { /* je 0x3ab14 */ tick(s,UINT32_C(0x3aae8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aaea): { /* test ebx, ebx */ tick(s,UINT32_C(0x3aaea),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aaec): { /* je 0x3aaf3 */ tick(s,UINT32_C(0x3aaec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aaf3);return;} }
case UINT32_C(0x3aaee): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x3aaee),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aaf1): { /* jne 0x3ab14 */ tick(s,UINT32_C(0x3aaf1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ab14);return;} }
case UINT32_C(0x3aaf3): { /* mov ebx, 2 */ tick(s,UINT32_C(0x3aaf3),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x3aaf8): { /* mov eax, edi */ tick(s,UINT32_C(0x3aaf8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3aafa): { /* mov edx, ebx */ tick(s,UINT32_C(0x3aafa),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3aafc): { /* call 0x3a984 */ tick(s,UINT32_C(0x3aafc),5); uint32_t target=UINT32_C(0x3a984);push(s,UINT32_C(0x3ab01),32);s->ip=target;return; }
case UINT32_C(0x3ab01): { /* mov edx, ebx */ tick(s,UINT32_C(0x3ab01),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3ab03): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x3ab03),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x3ab06): { /* mov eax, esi */ tick(s,UINT32_C(0x3ab06),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3ab08): { /* call 0x3a984 */ tick(s,UINT32_C(0x3ab08),5); uint32_t target=UINT32_C(0x3a984);push(s,UINT32_C(0x3ab0d),32);s->ip=target;return; }
case UINT32_C(0x3ab0d): { /* mov dl, 1 */ tick(s,UINT32_C(0x3ab0d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab0f): { /* mov dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x3ab0f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[0],32); }
case UINT32_C(0x3ab12): { /* jmp 0x3ab16 */ tick(s,UINT32_C(0x3ab12),2); s->ip=UINT32_C(0x3ab16);return; }
case UINT32_C(0x3ab14): { /* xor dl, dl */ tick(s,UINT32_C(0x3ab14),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab16): { /* mov al, dl */ tick(s,UINT32_C(0x3ab16),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab18): { /* pop ebp */ tick(s,UINT32_C(0x3ab18),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ab19): { /* pop edi */ tick(s,UINT32_C(0x3ab19),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ab1a): { /* pop esi */ tick(s,UINT32_C(0x3ab1a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ab1b): { /* pop edx */ tick(s,UINT32_C(0x3ab1b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ab1c): { /* pop ecx */ tick(s,UINT32_C(0x3ab1c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ab1d): { /* pop ebx */ tick(s,UINT32_C(0x3ab1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ab1e): { /* ret  */ tick(s,UINT32_C(0x3ab1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ab20): { /* push ebx */ tick(s,UINT32_C(0x3ab20),1); push(s,s->r[3],32); }
case UINT32_C(0x3ab21): { /* push ecx */ tick(s,UINT32_C(0x3ab21),1); push(s,s->r[1],32); }
case UINT32_C(0x3ab22): { /* push edx */ tick(s,UINT32_C(0x3ab22),1); push(s,s->r[2],32); }
case UINT32_C(0x3ab23): { /* push esi */ tick(s,UINT32_C(0x3ab23),1); push(s,s->r[6],32); }
case UINT32_C(0x3ab24): { /* push edi */ tick(s,UINT32_C(0x3ab24),1); push(s,s->r[7],32); }
case UINT32_C(0x3ab25): { /* push ebp */ tick(s,UINT32_C(0x3ab25),1); push(s,s->r[5],32); }
case UINT32_C(0x3ab26): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ab26),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ab28): { /* sub esp, 8 */ tick(s,UINT32_C(0x3ab28),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ab2b): { /* mov esi, eax */ tick(s,UINT32_C(0x3ab2b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3ab2d): { /* xor edx, edx */ tick(s,UINT32_C(0x3ab2d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ab2f): { /* mov ah, byte ptr [eax] */ tick(s,UINT32_C(0x3ab2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ab31): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x3ab31),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3ab34): { /* test ah, 8 */ tick(s,UINT32_C(0x3ab34),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ab37): { /* je 0x3ab46 */ tick(s,UINT32_C(0x3ab37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ab46);return;} }
case UINT32_C(0x3ab39): { /* mov ecx, 1 */ tick(s,UINT32_C(0x3ab39),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x3ab3e): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3ab3e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3ab41): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x3ab41),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3ab44): { /* jmp 0x3ab70 */ tick(s,UINT32_C(0x3ab44),2); s->ip=UINT32_C(0x3ab70);return; }
case UINT32_C(0x3ab46): { /* mov ebx, esi */ tick(s,UINT32_C(0x3ab46),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3ab48): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3ab48),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab4b): { /* xor esi, esi */ tick(s,UINT32_C(0x3ab4b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ab4d): { /* test dl, dl */ tick(s,UINT32_C(0x3ab4d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ab4f): { /* je 0x3acf1 */ tick(s,UINT32_C(0x3ab4f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3acf1);return;} }
case UINT32_C(0x3ab55): { /* cmp dl, 1 */ tick(s,UINT32_C(0x3ab55),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab58): { /* je 0x3acf1 */ tick(s,UINT32_C(0x3ab58),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3acf1);return;} }
case UINT32_C(0x3ab5e): { /* cmp dl, 2 */ tick(s,UINT32_C(0x3ab5e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab61): { /* je 0x3acf1 */ tick(s,UINT32_C(0x3ab61),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3acf1);return;} }
case UINT32_C(0x3ab67): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3ab67),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ab6a): { /* je 0x3acf1 */ tick(s,UINT32_C(0x3ab6a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3acf1);return;} }
case UINT32_C(0x3ab70): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ab70),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ab73): { /* call 0x3a9e0 */ tick(s,UINT32_C(0x3ab73),5); uint32_t target=UINT32_C(0x3a9e0);push(s,UINT32_C(0x3ab78),32);s->ip=target;return; }
case UINT32_C(0x3ab78): { /* mov edx, eax */ tick(s,UINT32_C(0x3ab78),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3ab7a): { /* mov edi, eax */ tick(s,UINT32_C(0x3ab7a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3ab7c): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3ab7c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3ab7f): { /* call 0x3a9e0 */ tick(s,UINT32_C(0x3ab7f),5); uint32_t target=UINT32_C(0x3a9e0);push(s,UINT32_C(0x3ab84),32);s->ip=target;return; }
case UINT32_C(0x3ab84): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3ab84),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3ab87): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x3ab87),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab8a): { /* and edx, 0xff */ tick(s,UINT32_C(0x3ab8a),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ab90): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3ab90),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ab93): { /* and ecx, 0xff */ tick(s,UINT32_C(0x3ab93),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ab99): { /* test edx, edx */ tick(s,UINT32_C(0x3ab99),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ab9b): { /* je 0x3abb0 */ tick(s,UINT32_C(0x3ab9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abb0);return;} }
case UINT32_C(0x3ab9d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3ab9d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aba0): { /* je 0x3abb0 */ tick(s,UINT32_C(0x3aba0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abb0);return;} }
case UINT32_C(0x3aba2): { /* cmp edx, 2 */ tick(s,UINT32_C(0x3aba2),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3aba5): { /* je 0x3abb0 */ tick(s,UINT32_C(0x3aba5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abb0);return;} }
case UINT32_C(0x3aba7): { /* cmp edx, 3 */ tick(s,UINT32_C(0x3aba7),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abaa): { /* jne 0x3ac05 */ tick(s,UINT32_C(0x3abaa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac05);return;} }
case UINT32_C(0x3abb0): { /* test ecx, ecx */ tick(s,UINT32_C(0x3abb0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3abb2): { /* je 0x3abc3 */ tick(s,UINT32_C(0x3abb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abc3);return;} }
case UINT32_C(0x3abb4): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3abb4),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abb7): { /* je 0x3abc3 */ tick(s,UINT32_C(0x3abb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abc3);return;} }
case UINT32_C(0x3abb9): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x3abb9),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abbc): { /* je 0x3abc3 */ tick(s,UINT32_C(0x3abbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abc3);return;} }
case UINT32_C(0x3abbe): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x3abbe),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abc1): { /* jne 0x3ac05 */ tick(s,UINT32_C(0x3abc1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac05);return;} }
case UINT32_C(0x3abc3): { /* cmp edx, 3 */ tick(s,UINT32_C(0x3abc3),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abc6): { /* jne 0x3abd3 */ tick(s,UINT32_C(0x3abc6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3abd3);return;} }
case UINT32_C(0x3abc8): { /* mov eax, ecx */ tick(s,UINT32_C(0x3abc8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3abca): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3abca),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3abcf),32);s->ip=target;return; }
case UINT32_C(0x3abcf): { /* test eax, eax */ tick(s,UINT32_C(0x3abcf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3abd1): { /* je 0x3abe3 */ tick(s,UINT32_C(0x3abd1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abe3);return;} }
case UINT32_C(0x3abd3): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x3abd3),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abd6): { /* jne 0x3abea */ tick(s,UINT32_C(0x3abd6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3abea);return;} }
case UINT32_C(0x3abd8): { /* mov eax, edx */ tick(s,UINT32_C(0x3abd8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3abda): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3abda),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3abdf),32);s->ip=target;return; }
case UINT32_C(0x3abdf): { /* test eax, eax */ tick(s,UINT32_C(0x3abdf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3abe1): { /* jne 0x3abea */ tick(s,UINT32_C(0x3abe1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3abea);return;} }
case UINT32_C(0x3abe3): { /* mov eax, esi */ tick(s,UINT32_C(0x3abe3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3abe5): { /* jmp 0x3acf3 */ tick(s,UINT32_C(0x3abe5),5); s->ip=UINT32_C(0x3acf3);return; }
case UINT32_C(0x3abea): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3abea),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abee): { /* je 0x3abf5 */ tick(s,UINT32_C(0x3abee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3abf5);return;} }
case UINT32_C(0x3abf0): { /* cmp byte ptr [ebx], 0x68 */ tick(s,UINT32_C(0x3abf0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3abf3): { /* jne 0x3ac10 */ tick(s,UINT32_C(0x3abf3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac10);return;} }
case UINT32_C(0x3abf5): { /* cmp edx, 2 */ tick(s,UINT32_C(0x3abf5),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3abf8): { /* jne 0x3ac10 */ tick(s,UINT32_C(0x3abf8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac10);return;} }
case UINT32_C(0x3abfa): { /* mov eax, ecx */ tick(s,UINT32_C(0x3abfa),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3abfc): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3abfc),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3ac01),32);s->ip=target;return; }
case UINT32_C(0x3ac01): { /* test eax, eax */ tick(s,UINT32_C(0x3ac01),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ac03): { /* jne 0x3ac10 */ tick(s,UINT32_C(0x3ac03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac10);return;} }
case UINT32_C(0x3ac05): { /* mov eax, esi */ tick(s,UINT32_C(0x3ac05),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3ac07): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ac07),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ac09): { /* pop ebp */ tick(s,UINT32_C(0x3ac09),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ac0a): { /* pop edi */ tick(s,UINT32_C(0x3ac0a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ac0b): { /* pop esi */ tick(s,UINT32_C(0x3ac0b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ac0c): { /* pop edx */ tick(s,UINT32_C(0x3ac0c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ac0d): { /* pop ecx */ tick(s,UINT32_C(0x3ac0d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ac0e): { /* pop ebx */ tick(s,UINT32_C(0x3ac0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ac0f): { /* ret  */ tick(s,UINT32_C(0x3ac0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ac10): { /* mov ah, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3ac10),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ac13): { /* test ah, ah */ tick(s,UINT32_C(0x3ac13),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ac15): { /* je 0x3ac1c */ tick(s,UINT32_C(0x3ac15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ac1c);return;} }
case UINT32_C(0x3ac17): { /* cmp ah, 1 */ tick(s,UINT32_C(0x3ac17),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ac1a): { /* jne 0x3ac20 */ tick(s,UINT32_C(0x3ac1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac20);return;} }
case UINT32_C(0x3ac1c): { /* xor esi, esi */ tick(s,UINT32_C(0x3ac1c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ac1e): { /* jmp 0x3ac25 */ tick(s,UINT32_C(0x3ac1e),2); s->ip=UINT32_C(0x3ac25);return; }
case UINT32_C(0x3ac20): { /* mov esi, 2 */ tick(s,UINT32_C(0x3ac20),5); s->r[6]=(UINT32_C(0x2)); }
case UINT32_C(0x3ac25): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3ac25),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ac28): { /* jne 0x3ac2e */ tick(s,UINT32_C(0x3ac28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac2e);return;} }
case UINT32_C(0x3ac2a): { /* mov eax, ecx */ tick(s,UINT32_C(0x3ac2a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3ac2c): { /* jmp 0x3ac30 */ tick(s,UINT32_C(0x3ac2c),2); s->ip=UINT32_C(0x3ac30);return; }
case UINT32_C(0x3ac2e): { /* mov eax, edx */ tick(s,UINT32_C(0x3ac2e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3ac30): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3ac30),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3ac35),32);s->ip=target;return; }
case UINT32_C(0x3ac35): { /* add eax, esi */ tick(s,UINT32_C(0x3ac35),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ac37): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3ac37),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ac39): { /* mov cl, al */ tick(s,UINT32_C(0x3ac39),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ac3b): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x3ac3b),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ac3e): { /* mov eax, ecx */ tick(s,UINT32_C(0x3ac3e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3ac40): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3ac40),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3ac45),32);s->ip=target;return; }
case UINT32_C(0x3ac45): { /* lea edx, [eax + 2] */ tick(s,UINT32_C(0x3ac45),3); s->r[2]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x3ac48): { /* mov eax, edi */ tick(s,UINT32_C(0x3ac48),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3ac4a): { /* call 0x3a984 */ tick(s,UINT32_C(0x3ac4a),5); uint32_t target=UINT32_C(0x3a984);push(s,UINT32_C(0x3ac4f),32);s->ip=target;return; }
case UINT32_C(0x3ac4f): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3ac4f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3ac52): { /* mov eax, ecx */ tick(s,UINT32_C(0x3ac52),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3ac54): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3ac54),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3ac59),32);s->ip=target;return; }
case UINT32_C(0x3ac59): { /* lea edx, [eax + 2] */ tick(s,UINT32_C(0x3ac59),3); s->r[2]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x3ac5c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3ac5c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3ac5f): { /* call 0x3a984 */ tick(s,UINT32_C(0x3ac5f),5); uint32_t target=UINT32_C(0x3a984);push(s,UINT32_C(0x3ac64),32);s->ip=target;return; }
case UINT32_C(0x3ac64): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3ac64),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3ac67): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x3ac67),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ac69): { /* cmp ah, 0x64 */ tick(s,UINT32_C(0x3ac69),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ac6c): { /* jne 0x3ac78 */ tick(s,UINT32_C(0x3ac6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac78);return;} }
case UINT32_C(0x3ac6e): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x3ac6e),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x3ac73): { /* jmp 0x3acef */ tick(s,UINT32_C(0x3ac73),5); s->ip=UINT32_C(0x3acef);return; }
case UINT32_C(0x3ac78): { /* cmp ah, 0x65 */ tick(s,UINT32_C(0x3ac78),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ac7b): { /* jne 0x3ac8f */ tick(s,UINT32_C(0x3ac7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ac8f);return;} }
case UINT32_C(0x3ac7d): { /* mov eax, 0x23 */ tick(s,UINT32_C(0x3ac7d),5); s->r[0]=(UINT32_C(0x23)); }
case UINT32_C(0x3ac82): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3ac82),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ac84): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ac84),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ac86): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ac86),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ac88): { /* pop ebp */ tick(s,UINT32_C(0x3ac88),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ac89): { /* pop edi */ tick(s,UINT32_C(0x3ac89),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ac8a): { /* pop esi */ tick(s,UINT32_C(0x3ac8a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ac8b): { /* pop edx */ tick(s,UINT32_C(0x3ac8b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ac8c): { /* pop ecx */ tick(s,UINT32_C(0x3ac8c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ac8d): { /* pop ebx */ tick(s,UINT32_C(0x3ac8d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ac8e): { /* ret  */ tick(s,UINT32_C(0x3ac8e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ac8f): { /* cmp ah, 0x66 */ tick(s,UINT32_C(0x3ac8f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ac92): { /* jne 0x3aca6 */ tick(s,UINT32_C(0x3ac92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aca6);return;} }
case UINT32_C(0x3ac94): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x3ac94),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x3ac99): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3ac99),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ac9b): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ac9b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ac9d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ac9d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ac9f): { /* pop ebp */ tick(s,UINT32_C(0x3ac9f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3aca0): { /* pop edi */ tick(s,UINT32_C(0x3aca0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3aca1): { /* pop esi */ tick(s,UINT32_C(0x3aca1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3aca2): { /* pop edx */ tick(s,UINT32_C(0x3aca2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3aca3): { /* pop ecx */ tick(s,UINT32_C(0x3aca3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3aca4): { /* pop ebx */ tick(s,UINT32_C(0x3aca4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3aca5): { /* ret  */ tick(s,UINT32_C(0x3aca5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3aca6): { /* cmp ah, 0x67 */ tick(s,UINT32_C(0x3aca6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aca9): { /* jne 0x3acbd */ tick(s,UINT32_C(0x3aca9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3acbd);return;} }
case UINT32_C(0x3acab): { /* mov eax, 0x25 */ tick(s,UINT32_C(0x3acab),5); s->r[0]=(UINT32_C(0x25)); }
case UINT32_C(0x3acb0): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3acb0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3acb2): { /* mov eax, ebx */ tick(s,UINT32_C(0x3acb2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3acb4): { /* mov esp, ebp */ tick(s,UINT32_C(0x3acb4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3acb6): { /* pop ebp */ tick(s,UINT32_C(0x3acb6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3acb7): { /* pop edi */ tick(s,UINT32_C(0x3acb7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3acb8): { /* pop esi */ tick(s,UINT32_C(0x3acb8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3acb9): { /* pop edx */ tick(s,UINT32_C(0x3acb9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3acba): { /* pop ecx */ tick(s,UINT32_C(0x3acba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3acbb): { /* pop ebx */ tick(s,UINT32_C(0x3acbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3acbc): { /* ret  */ tick(s,UINT32_C(0x3acbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3acbd): { /* cmp ah, 0x68 */ tick(s,UINT32_C(0x3acbd),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3acc0): { /* jne 0x3acd4 */ tick(s,UINT32_C(0x3acc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3acd4);return;} }
case UINT32_C(0x3acc2): { /* mov eax, 0x26 */ tick(s,UINT32_C(0x3acc2),5); s->r[0]=(UINT32_C(0x26)); }
case UINT32_C(0x3acc7): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3acc7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3acc9): { /* mov eax, ebx */ tick(s,UINT32_C(0x3acc9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3accb): { /* mov esp, ebp */ tick(s,UINT32_C(0x3accb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3accd): { /* pop ebp */ tick(s,UINT32_C(0x3accd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3acce): { /* pop edi */ tick(s,UINT32_C(0x3acce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3accf): { /* pop esi */ tick(s,UINT32_C(0x3accf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3acd0): { /* pop edx */ tick(s,UINT32_C(0x3acd0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3acd1): { /* pop ecx */ tick(s,UINT32_C(0x3acd1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3acd2): { /* pop ebx */ tick(s,UINT32_C(0x3acd2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3acd3): { /* ret  */ tick(s,UINT32_C(0x3acd3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3acd4): { /* cmp ah, 0x69 */ tick(s,UINT32_C(0x3acd4),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x3acd7): { /* jne 0x3aceb */ tick(s,UINT32_C(0x3acd7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aceb);return;} }
case UINT32_C(0x3acd9): { /* mov eax, 0x27 */ tick(s,UINT32_C(0x3acd9),5); s->r[0]=(UINT32_C(0x27)); }
case UINT32_C(0x3acde): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3acde),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ace0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ace0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ace2): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ace2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ace4): { /* pop ebp */ tick(s,UINT32_C(0x3ace4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ace5): { /* pop edi */ tick(s,UINT32_C(0x3ace5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ace6): { /* pop esi */ tick(s,UINT32_C(0x3ace6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ace7): { /* pop edx */ tick(s,UINT32_C(0x3ace7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ace8): { /* pop ecx */ tick(s,UINT32_C(0x3ace8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ace9): { /* pop ebx */ tick(s,UINT32_C(0x3ace9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3acea): { /* ret  */ tick(s,UINT32_C(0x3acea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3aceb): { /* xor eax, eax */ tick(s,UINT32_C(0x3aceb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3aced): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3aced),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3acef): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x3acef),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3acf1): { /* mov eax, ebx */ tick(s,UINT32_C(0x3acf1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3acf3): { /* mov esp, ebp */ tick(s,UINT32_C(0x3acf3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3acf5): { /* pop ebp */ tick(s,UINT32_C(0x3acf5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3acf6): { /* pop edi */ tick(s,UINT32_C(0x3acf6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3acf7): { /* pop esi */ tick(s,UINT32_C(0x3acf7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3acf8): { /* pop edx */ tick(s,UINT32_C(0x3acf8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3acf9): { /* pop ecx */ tick(s,UINT32_C(0x3acf9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3acfa): { /* pop ebx */ tick(s,UINT32_C(0x3acfa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3acfb): { /* ret  */ tick(s,UINT32_C(0x3acfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ad00): { /* push ebx */ tick(s,UINT32_C(0x3ad00),1); push(s,s->r[3],32); }
case UINT32_C(0x3ad01): { /* push ecx */ tick(s,UINT32_C(0x3ad01),1); push(s,s->r[1],32); }
case UINT32_C(0x3ad02): { /* push edx */ tick(s,UINT32_C(0x3ad02),1); push(s,s->r[2],32); }
case UINT32_C(0x3ad03): { /* push esi */ tick(s,UINT32_C(0x3ad03),1); push(s,s->r[6],32); }
case UINT32_C(0x3ad04): { /* push edi */ tick(s,UINT32_C(0x3ad04),1); push(s,s->r[7],32); }
case UINT32_C(0x3ad05): { /* push ebp */ tick(s,UINT32_C(0x3ad05),1); push(s,s->r[5],32); }
case UINT32_C(0x3ad06): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ad06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ad08): { /* xor edx, edx */ tick(s,UINT32_C(0x3ad08),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ad0a): { /* mov esi, 0x6b9d0 */ tick(s,UINT32_C(0x3ad0a),5); s->r[6]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x3ad0f): { /* mov dword ptr [0x697fc], edx */ tick(s,UINT32_C(0x3ad0f),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[2],32); }
case UINT32_C(0x3ad15): { /* mov dword ptr [0x697f8], edx */ tick(s,UINT32_C(0x3ad15),6); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[2],32); }
case UINT32_C(0x3ad1b): { /* mov edi, esi */ tick(s,UINT32_C(0x3ad1b),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x3ad1d): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3ad1d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3ad1f): { /* test esi, esi */ tick(s,UINT32_C(0x3ad1f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ad21): { /* je 0x3adad */ tick(s,UINT32_C(0x3ad21),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3adad);return;} }
case UINT32_C(0x3ad27): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3ad27),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3ad2a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3ad2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ad2c): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x3ad2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ad2e): { /* je 0x3ad38 */ tick(s,UINT32_C(0x3ad2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ad38);return;} }
case UINT32_C(0x3ad30): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x3ad30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ad32): { /* je 0x3ad38 */ tick(s,UINT32_C(0x3ad32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ad38);return;} }
case UINT32_C(0x3ad34): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x3ad34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ad36): { /* jne 0x3ad7e */ tick(s,UINT32_C(0x3ad36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ad7e);return;} }
case UINT32_C(0x3ad38): { /* mov eax, 0xa6 */ tick(s,UINT32_C(0x3ad38),5); s->r[0]=(UINT32_C(0xa6)); }
case UINT32_C(0x3ad3d): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3ad3d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3ad40): { /* xor edx, edx */ tick(s,UINT32_C(0x3ad40),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ad42): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3ad42),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ad44): { /* call 0x18228 */ tick(s,UINT32_C(0x3ad44),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3ad49),32);s->ip=target;return; }
case UINT32_C(0x3ad49): { /* mov dx, word ptr [0x69804] */ tick(s,UINT32_C(0x3ad49),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69804))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3ad50): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3ad50),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3ad53): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x3ad53),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3ad57): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x3ad57),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x3ad5c): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x3ad5c),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3ad61): { /* call 0x181dc */ tick(s,UINT32_C(0x3ad61),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x3ad66),32);s->ip=target;return; }
case UINT32_C(0x3ad66): { /* mov edx, eax */ tick(s,UINT32_C(0x3ad66),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3ad68): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x3ad68),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x3ad6d): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x3ad6d),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3ad71): { /* inc eax */ tick(s,UINT32_C(0x3ad71),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3ad72): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x3ad72),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x3ad77): { /* mov eax, esi */ tick(s,UINT32_C(0x3ad77),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3ad79): { /* call 0x18358 */ tick(s,UINT32_C(0x3ad79),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x3ad7e),32);s->ip=target;return; }
case UINT32_C(0x3ad7e): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3ad7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3ad81): { /* call 0x3ae14 */ tick(s,UINT32_C(0x3ad81),5); uint32_t target=UINT32_C(0x3ae14);push(s,UINT32_C(0x3ad86),32);s->ip=target;return; }
case UINT32_C(0x3ad86): { /* call 0x37ccc */ tick(s,UINT32_C(0x3ad86),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3ad8b),32);s->ip=target;return; }
case UINT32_C(0x3ad8b): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3ad8b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3ad8e): { /* test eax, eax */ tick(s,UINT32_C(0x3ad8e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ad90): { /* jne 0x3ad98 */ tick(s,UINT32_C(0x3ad90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ad98);return;} }
case UINT32_C(0x3ad92): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3ad92),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3ad94): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x3ad94),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3ad96): { /* jmp 0x3ad9a */ tick(s,UINT32_C(0x3ad96),2); s->ip=UINT32_C(0x3ad9a);return; }
case UINT32_C(0x3ad98): { /* mov edi, esi */ tick(s,UINT32_C(0x3ad98),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x3ad9a): { /* mov ecx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3ad9a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3ad9d): { /* test ecx, ecx */ tick(s,UINT32_C(0x3ad9d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ad9f): { /* je 0x3ad1d */ tick(s,UINT32_C(0x3ad9f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ad1d);return;} }
case UINT32_C(0x3ada5): { /* cmp byte ptr [ecx], 0xb8 */ tick(s,UINT32_C(0x3ada5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ada8): { /* jmp 0x3ad1d */ tick(s,UINT32_C(0x3ada8),5); s->ip=UINT32_C(0x3ad1d);return; }
case UINT32_C(0x3adad): { /* pop ebp */ tick(s,UINT32_C(0x3adad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3adae): { /* pop edi */ tick(s,UINT32_C(0x3adae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3adaf): { /* pop esi */ tick(s,UINT32_C(0x3adaf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3adb0): { /* pop edx */ tick(s,UINT32_C(0x3adb0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3adb1): { /* pop ecx */ tick(s,UINT32_C(0x3adb1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3adb2): { /* pop ebx */ tick(s,UINT32_C(0x3adb2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3adb3): { /* ret  */ tick(s,UINT32_C(0x3adb3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3adb4): { /* push ebx */ tick(s,UINT32_C(0x3adb4),1); push(s,s->r[3],32); }
case UINT32_C(0x3adb5): { /* push ecx */ tick(s,UINT32_C(0x3adb5),1); push(s,s->r[1],32); }
case UINT32_C(0x3adb6): { /* push edx */ tick(s,UINT32_C(0x3adb6),1); push(s,s->r[2],32); }
case UINT32_C(0x3adb7): { /* push ebp */ tick(s,UINT32_C(0x3adb7),1); push(s,s->r[5],32); }
case UINT32_C(0x3adb8): { /* mov ebp, esp */ tick(s,UINT32_C(0x3adb8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3adba): { /* mov edx, eax */ tick(s,UINT32_C(0x3adba),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3adbc): { /* test eax, eax */ tick(s,UINT32_C(0x3adbc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3adbe): { /* jne 0x3adc7 */ tick(s,UINT32_C(0x3adbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3adc7);return;} }
case UINT32_C(0x3adc0): { /* xor al, al */ tick(s,UINT32_C(0x3adc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3adc2): { /* pop ebp */ tick(s,UINT32_C(0x3adc2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3adc3): { /* pop edx */ tick(s,UINT32_C(0x3adc3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3adc4): { /* pop ecx */ tick(s,UINT32_C(0x3adc4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3adc5): { /* pop ebx */ tick(s,UINT32_C(0x3adc5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3adc6): { /* ret  */ tick(s,UINT32_C(0x3adc6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3adc7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3adc7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3adc9): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x3adc9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3adcb): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x3adcb),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3adce): { /* jg 0x3add7 */ tick(s,UINT32_C(0x3adce),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3add7);return;} }
case UINT32_C(0x3add0): { /* xor al, al */ tick(s,UINT32_C(0x3add0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3add2): { /* pop ebp */ tick(s,UINT32_C(0x3add2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3add3): { /* pop edx */ tick(s,UINT32_C(0x3add3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3add4): { /* pop ecx */ tick(s,UINT32_C(0x3add4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3add5): { /* pop ebx */ tick(s,UINT32_C(0x3add5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3add6): { /* ret  */ tick(s,UINT32_C(0x3add6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3add7): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x3add7),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3adda): { /* jne 0x3ade3 */ tick(s,UINT32_C(0x3adda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ade3);return;} }
case UINT32_C(0x3addc): { /* xor al, al */ tick(s,UINT32_C(0x3addc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3adde): { /* pop ebp */ tick(s,UINT32_C(0x3adde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3addf): { /* pop edx */ tick(s,UINT32_C(0x3addf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ade0): { /* pop ecx */ tick(s,UINT32_C(0x3ade0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ade1): { /* pop ebx */ tick(s,UINT32_C(0x3ade1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ade2): { /* ret  */ tick(s,UINT32_C(0x3ade2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ade3): { /* cmp ebx, 0x1d */ tick(s,UINT32_C(0x3ade3),3); uint32_t a=s->r[3],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ade6): { /* je 0x3ae0d */ tick(s,UINT32_C(0x3ade6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ae0d);return;} }
case UINT32_C(0x3ade8): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3ade8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3adeb): { /* call 0x3adb4 */ tick(s,UINT32_C(0x3adeb),5); uint32_t target=UINT32_C(0x3adb4);push(s,UINT32_C(0x3adf0),32);s->ip=target;return; }
case UINT32_C(0x3adf0): { /* mov ah, byte ptr [ebx + 0x6a3b8] */ tick(s,UINT32_C(0x3adf0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3adf6): { /* mov cl, al */ tick(s,UINT32_C(0x3adf6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3adf8): { /* test ah, 2 */ tick(s,UINT32_C(0x3adf8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3adfb): { /* je 0x3ae0f */ tick(s,UINT32_C(0x3adfb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ae0f);return;} }
case UINT32_C(0x3adfd): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3adfd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3ae00): { /* call 0x3adb4 */ tick(s,UINT32_C(0x3ae00),5); uint32_t target=UINT32_C(0x3adb4);push(s,UINT32_C(0x3ae05),32);s->ip=target;return; }
case UINT32_C(0x3ae05): { /* test al, al */ tick(s,UINT32_C(0x3ae05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ae07): { /* jne 0x3ae0d */ tick(s,UINT32_C(0x3ae07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ae0d);return;} }
case UINT32_C(0x3ae09): { /* test cl, cl */ tick(s,UINT32_C(0x3ae09),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ae0b): { /* je 0x3ae0f */ tick(s,UINT32_C(0x3ae0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ae0f);return;} }
case UINT32_C(0x3ae0d): { /* mov al, 1 */ tick(s,UINT32_C(0x3ae0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae0f): { /* pop ebp */ tick(s,UINT32_C(0x3ae0f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ae10): { /* pop edx */ tick(s,UINT32_C(0x3ae10),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ae11): { /* pop ecx */ tick(s,UINT32_C(0x3ae11),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ae12): { /* pop ebx */ tick(s,UINT32_C(0x3ae12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ae13): { /* ret  */ tick(s,UINT32_C(0x3ae13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ae14): { /* push ebx */ tick(s,UINT32_C(0x3ae14),1); push(s,s->r[3],32); }
case UINT32_C(0x3ae15): { /* push ecx */ tick(s,UINT32_C(0x3ae15),1); push(s,s->r[1],32); }
case UINT32_C(0x3ae16): { /* push edx */ tick(s,UINT32_C(0x3ae16),1); push(s,s->r[2],32); }
case UINT32_C(0x3ae17): { /* push ebp */ tick(s,UINT32_C(0x3ae17),1); push(s,s->r[5],32); }
case UINT32_C(0x3ae18): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ae18),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ae1a): { /* sub esp, 4 */ tick(s,UINT32_C(0x3ae1a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ae1d): { /* mov edx, eax */ tick(s,UINT32_C(0x3ae1d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3ae1f): { /* cmp byte ptr [eax], 0x98 */ tick(s,UINT32_C(0x3ae1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae22): { /* jae 0x3aed4 */ tick(s,UINT32_C(0x3ae22),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae28): { /* xor eax, eax */ tick(s,UINT32_C(0x3ae28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ae2a): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3ae2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae2c): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x3ae2c),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae32): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x3ae32),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ae35): { /* test al, 0x40 */ tick(s,UINT32_C(0x3ae35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ae37): { /* jne 0x3aed4 */ tick(s,UINT32_C(0x3ae37),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae3d): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3ae3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae40): { /* and al, 7 */ tick(s,UINT32_C(0x3ae40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae42): { /* cmp al, 1 */ tick(s,UINT32_C(0x3ae42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae44): { /* je 0x3aed4 */ tick(s,UINT32_C(0x3ae44),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae4a): { /* cmp byte ptr [0x69989], 0 */ tick(s,UINT32_C(0x3ae4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69989))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae51): { /* je 0x3ae6a */ tick(s,UINT32_C(0x3ae51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ae6a);return;} }
case UINT32_C(0x3ae53): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x3ae53),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae56): { /* jne 0x3ae7b */ tick(s,UINT32_C(0x3ae56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ae7b);return;} }
case UINT32_C(0x3ae58): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3ae58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3ae5b): { /* call 0x3adb4 */ tick(s,UINT32_C(0x3ae5b),5); uint32_t target=UINT32_C(0x3adb4);push(s,UINT32_C(0x3ae60),32);s->ip=target;return; }
case UINT32_C(0x3ae60): { /* test al, al */ tick(s,UINT32_C(0x3ae60),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ae62): { /* jne 0x3aed4 */ tick(s,UINT32_C(0x3ae62),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae68): { /* jmp 0x3ae7b */ tick(s,UINT32_C(0x3ae68),2); s->ip=UINT32_C(0x3ae7b);return; }
case UINT32_C(0x3ae6a): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x3ae6a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae6d): { /* jne 0x3ae7b */ tick(s,UINT32_C(0x3ae6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ae7b);return;} }
case UINT32_C(0x3ae6f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3ae6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3ae72): { /* cmp byte ptr [eax], 0x1d */ tick(s,UINT32_C(0x3ae72),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae75): { /* je 0x3aed4 */ tick(s,UINT32_C(0x3ae75),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae7b): { /* mov bh, byte ptr [edx] */ tick(s,UINT32_C(0x3ae7b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ae7d): { /* cmp bh, 7 */ tick(s,UINT32_C(0x3ae7d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae80): { /* ja 0x3ae94 */ tick(s,UINT32_C(0x3ae80),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ae94);return;} }
case UINT32_C(0x3ae82): { /* cmp bh, 2 */ tick(s,UINT32_C(0x3ae82),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae85): { /* ja 0x3ae90 */ tick(s,UINT32_C(0x3ae85),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ae90);return;} }
case UINT32_C(0x3ae87): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3ae87),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae8a): { /* and al, 7 */ tick(s,UINT32_C(0x3ae8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ae8c): { /* cmp al, 1 */ tick(s,UINT32_C(0x3ae8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ae8e): { /* je 0x3aed4 */ tick(s,UINT32_C(0x3ae8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aed4);return;} }
case UINT32_C(0x3ae90): { /* xor edx, edx */ tick(s,UINT32_C(0x3ae90),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ae92): { /* jmp 0x3aed4 */ tick(s,UINT32_C(0x3ae92),2); s->ip=UINT32_C(0x3aed4);return; }
case UINT32_C(0x3ae94): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3ae94),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3ae97): { /* call 0x3ae14 */ tick(s,UINT32_C(0x3ae97),5); uint32_t target=UINT32_C(0x3ae14);push(s,UINT32_C(0x3ae9c),32);s->ip=target;return; }
case UINT32_C(0x3ae9c): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ae9c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ae9e): { /* mov ecx, eax */ tick(s,UINT32_C(0x3ae9e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3aea0): { /* cmp byte ptr [edx], 0xb */ tick(s,UINT32_C(0x3aea0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aea3): { /* jne 0x3aeb0 */ tick(s,UINT32_C(0x3aea3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aeb0);return;} }
case UINT32_C(0x3aea5): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3aea5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3aea8): { /* mov edx, ebx */ tick(s,UINT32_C(0x3aea8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3aeaa): { /* mov byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x3aeaa),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0xe),8); }
case UINT32_C(0x3aeae): { /* jmp 0x3aed4 */ tick(s,UINT32_C(0x3aeae),2); s->ip=UINT32_C(0x3aed4);return; }
case UINT32_C(0x3aeb0): { /* test byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x3aeb0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3aeb4): { /* je 0x3aed2 */ tick(s,UINT32_C(0x3aeb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aed2);return;} }
case UINT32_C(0x3aeb6): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3aeb6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3aeb9): { /* call 0x3ae14 */ tick(s,UINT32_C(0x3aeb9),5); uint32_t target=UINT32_C(0x3ae14);push(s,UINT32_C(0x3aebe),32);s->ip=target;return; }
case UINT32_C(0x3aebe): { /* test eax, eax */ tick(s,UINT32_C(0x3aebe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aec0): { /* je 0x3aed2 */ tick(s,UINT32_C(0x3aec0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3aed2);return;} }
case UINT32_C(0x3aec2): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x3aec2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3aec5): { /* test ebx, ebx */ tick(s,UINT32_C(0x3aec5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3aec7): { /* jne 0x3aecd */ tick(s,UINT32_C(0x3aec7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3aecd);return;} }
case UINT32_C(0x3aec9): { /* mov edx, eax */ tick(s,UINT32_C(0x3aec9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3aecb): { /* jmp 0x3aed4 */ tick(s,UINT32_C(0x3aecb),2); s->ip=UINT32_C(0x3aed4);return; }
case UINT32_C(0x3aecd): { /* mov byte ptr [edx], 0x9f */ tick(s,UINT32_C(0x3aecd),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x9f),8); }
case UINT32_C(0x3aed0): { /* jmp 0x3aed4 */ tick(s,UINT32_C(0x3aed0),2); s->ip=UINT32_C(0x3aed4);return; }
case UINT32_C(0x3aed2): { /* mov edx, ecx */ tick(s,UINT32_C(0x3aed2),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3aed4): { /* mov eax, edx */ tick(s,UINT32_C(0x3aed4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3aed6): { /* mov esp, ebp */ tick(s,UINT32_C(0x3aed6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3aed8): { /* pop ebp */ tick(s,UINT32_C(0x3aed8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3aed9): { /* pop edx */ tick(s,UINT32_C(0x3aed9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3aeda): { /* pop ecx */ tick(s,UINT32_C(0x3aeda),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3aedb): { /* pop ebx */ tick(s,UINT32_C(0x3aedb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3aedc): { /* ret  */ tick(s,UINT32_C(0x3aedc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3aee0): { /* push ebx */ tick(s,UINT32_C(0x3aee0),1); push(s,s->r[3],32); }
case UINT32_C(0x3aee1): { /* push ecx */ tick(s,UINT32_C(0x3aee1),1); push(s,s->r[1],32); }
case UINT32_C(0x3aee2): { /* push edx */ tick(s,UINT32_C(0x3aee2),1); push(s,s->r[2],32); }
case UINT32_C(0x3aee3): { /* push ebp */ tick(s,UINT32_C(0x3aee3),1); push(s,s->r[5],32); }
case UINT32_C(0x3aee4): { /* mov ebp, esp */ tick(s,UINT32_C(0x3aee4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3aee6): { /* sub esp, 4 */ tick(s,UINT32_C(0x3aee6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3aee9): { /* mov ebx, eax */ tick(s,UINT32_C(0x3aee9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3aeeb): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x3aeeb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aef2): { /* je 0x3af7c */ tick(s,UINT32_C(0x3aef2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3aef8): { /* cmp byte ptr [ebx], 0x1e */ tick(s,UINT32_C(0x3aef8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aefb): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3aefb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af01): { /* cmp byte ptr [ebx + 1], 0x20 */ tick(s,UINT32_C(0x3af01),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af05): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af05),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af0b): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3af0b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3af0e): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x3af0e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3af10): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x3af10),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af13): { /* je 0x3af1a */ tick(s,UINT32_C(0x3af13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af1a);return;} }
case UINT32_C(0x3af15): { /* cmp cl, 0x51 */ tick(s,UINT32_C(0x3af15),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af18): { /* jne 0x3af1d */ tick(s,UINT32_C(0x3af18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af1d);return;} }
case UINT32_C(0x3af1a): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3af1a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3af1d): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3af1d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3af20): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3af20),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af23): { /* jne 0x3af2d */ tick(s,UINT32_C(0x3af23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af2d);return;} }
case UINT32_C(0x3af25): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3af25),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3af28): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x3af28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af2b): { /* je 0x3af38 */ tick(s,UINT32_C(0x3af2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af38);return;} }
case UINT32_C(0x3af2d): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x3af2d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af30): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af32): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x3af32),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af36): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af38): { /* cmp byte ptr [edx], 0x28 */ tick(s,UINT32_C(0x3af38),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af3b): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af3d): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3af3d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3af40): { /* cmp byte ptr [ecx], 3 */ tick(s,UINT32_C(0x3af40),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af43): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af45): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3af45),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x3af48): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x3af48),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3af4b): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3af4b),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3af4e): { /* je 0x3af5a */ tick(s,UINT32_C(0x3af4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af5a);return;} }
case UINT32_C(0x3af50): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x3af50),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3af53): { /* je 0x3af5a */ tick(s,UINT32_C(0x3af53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af5a);return;} }
case UINT32_C(0x3af55): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x3af55),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3af58): { /* jne 0x3af7c */ tick(s,UINT32_C(0x3af58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af7c);return;} }
case UINT32_C(0x3af5a): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3af5a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af5d): { /* jne 0x3af62 */ tick(s,UINT32_C(0x3af5d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3af62);return;} }
case UINT32_C(0x3af5f): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3af5f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3af62): { /* mov ch, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x3af62),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3af65): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3af65),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3af68): { /* and ch, 0x80 */ tick(s,UINT32_C(0x3af68),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3af6b): { /* shl cl, 5 */ tick(s,UINT32_C(0x3af6b),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x5),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3af6e): { /* mov byte ptr [eax + 0x10], ch */ tick(s,UINT32_C(0x3af6e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3af71): { /* or ch, cl */ tick(s,UINT32_C(0x3af71),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3af73): { /* mov byte ptr [eax + 0x10], ch */ tick(s,UINT32_C(0x3af73),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3af76): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3af76),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3af79): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x3af79),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3af7c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3af7c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3af7e): { /* pop ebp */ tick(s,UINT32_C(0x3af7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3af7f): { /* pop edx */ tick(s,UINT32_C(0x3af7f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3af80): { /* pop ecx */ tick(s,UINT32_C(0x3af80),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3af81): { /* pop ebx */ tick(s,UINT32_C(0x3af81),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3af82): { /* ret  */ tick(s,UINT32_C(0x3af82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3af84): { /* push ebp */ tick(s,UINT32_C(0x3af84),1); push(s,s->r[5],32); }
case UINT32_C(0x3af85): { /* mov ebp, esp */ tick(s,UINT32_C(0x3af85),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3af87): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x3af87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af89): { /* jne 0x3afb2 */ tick(s,UINT32_C(0x3af89),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3afb2);return;} }
case UINT32_C(0x3af8b): { /* cmp dl, 4 */ tick(s,UINT32_C(0x3af8b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af8e): { /* je 0x3af9f */ tick(s,UINT32_C(0x3af8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af9f);return;} }
case UINT32_C(0x3af90): { /* cmp dl, 5 */ tick(s,UINT32_C(0x3af90),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af93): { /* je 0x3af9f */ tick(s,UINT32_C(0x3af93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af9f);return;} }
case UINT32_C(0x3af95): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x3af95),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3af98): { /* je 0x3af9f */ tick(s,UINT32_C(0x3af98),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3af9f);return;} }
case UINT32_C(0x3af9a): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x3af9a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3af9d): { /* je 0x3afa6 */ tick(s,UINT32_C(0x3af9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afa6);return;} }
case UINT32_C(0x3af9f): { /* mov eax, 3 */ tick(s,UINT32_C(0x3af9f),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x3afa4): { /* pop ebp */ tick(s,UINT32_C(0x3afa4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3afa5): { /* ret  */ tick(s,UINT32_C(0x3afa5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3afa6): { /* cmp dl, 2 */ tick(s,UINT32_C(0x3afa6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afa9): { /* je 0x3afde */ tick(s,UINT32_C(0x3afa9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afde);return;} }
case UINT32_C(0x3afab): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3afab),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afae): { /* jne 0x3afda */ tick(s,UINT32_C(0x3afae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3afda);return;} }
case UINT32_C(0x3afb0): { /* jmp 0x3afde */ tick(s,UINT32_C(0x3afb0),2); s->ip=UINT32_C(0x3afde);return; }
case UINT32_C(0x3afb2): { /* cmp al, 0x4a */ tick(s,UINT32_C(0x3afb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afb4): { /* jne 0x3afd1 */ tick(s,UINT32_C(0x3afb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3afd1);return;} }
case UINT32_C(0x3afb6): { /* cmp dl, 4 */ tick(s,UINT32_C(0x3afb6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afb9): { /* je 0x3afca */ tick(s,UINT32_C(0x3afb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afca);return;} }
case UINT32_C(0x3afbb): { /* cmp dl, 5 */ tick(s,UINT32_C(0x3afbb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afbe): { /* je 0x3afca */ tick(s,UINT32_C(0x3afbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afca);return;} }
case UINT32_C(0x3afc0): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x3afc0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afc3): { /* je 0x3afca */ tick(s,UINT32_C(0x3afc3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afca);return;} }
case UINT32_C(0x3afc5): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x3afc5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3afc8): { /* je 0x3afda */ tick(s,UINT32_C(0x3afc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afda);return;} }
case UINT32_C(0x3afca): { /* mov eax, 2 */ tick(s,UINT32_C(0x3afca),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3afcf): { /* pop ebp */ tick(s,UINT32_C(0x3afcf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3afd0): { /* ret  */ tick(s,UINT32_C(0x3afd0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3afd1): { /* test dl, dl */ tick(s,UINT32_C(0x3afd1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3afd3): { /* je 0x3afda */ tick(s,UINT32_C(0x3afd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3afda);return;} }
case UINT32_C(0x3afd5): { /* cmp dl, 1 */ tick(s,UINT32_C(0x3afd5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3afd8): { /* jne 0x3afde */ tick(s,UINT32_C(0x3afd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3afde);return;} }
case UINT32_C(0x3afda): { /* xor eax, eax */ tick(s,UINT32_C(0x3afda),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3afdc): { /* pop ebp */ tick(s,UINT32_C(0x3afdc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3afdd): { /* ret  */ tick(s,UINT32_C(0x3afdd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3afde): { /* mov eax, 1 */ tick(s,UINT32_C(0x3afde),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3afe3): { /* pop ebp */ tick(s,UINT32_C(0x3afe3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3afe4): { /* ret  */ tick(s,UINT32_C(0x3afe4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3afe8): { /* push ebx */ tick(s,UINT32_C(0x3afe8),1); push(s,s->r[3],32); }
case UINT32_C(0x3afe9): { /* push ecx */ tick(s,UINT32_C(0x3afe9),1); push(s,s->r[1],32); }
case UINT32_C(0x3afea): { /* push ebp */ tick(s,UINT32_C(0x3afea),1); push(s,s->r[5],32); }
case UINT32_C(0x3afeb): { /* mov ebp, esp */ tick(s,UINT32_C(0x3afeb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3afed): { /* mov ebx, edx */ tick(s,UINT32_C(0x3afed),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3afef): { /* cmp byte ptr [eax], 0x76 */ tick(s,UINT32_C(0x3afef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aff2): { /* jne 0x3b027 */ tick(s,UINT32_C(0x3aff2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b027);return;} }
case UINT32_C(0x3aff4): { /* cmp byte ptr [eax + 1], 0xc */ tick(s,UINT32_C(0x3aff4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3aff8): { /* jne 0x3b027 */ tick(s,UINT32_C(0x3aff8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3b027);return;} }
case UINT32_C(0x3affa): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3affa),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3affd): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x3affd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b000);return;
default: fail(s,"untranslated instruction address"); }}
