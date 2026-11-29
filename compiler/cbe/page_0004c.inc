static void page_4c(CPU *s) { switch(s->ip) {
case UINT32_C(0x4c001): { /* movzx edi, byte ptr [eax] */ tick(s,UINT32_C(0x4c001),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4c004): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4c004),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c007): { /* je 0x4c012 */ tick(s,UINT32_C(0x4c007),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c012);return;} }
case UINT32_C(0x4c009): { /* cmp edi, 1 */ tick(s,UINT32_C(0x4c009),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c00c): { /* jne 0x4c0fc */ tick(s,UINT32_C(0x4c00c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c0fc);return;} }
case UINT32_C(0x4c012): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c012),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c015): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4c015),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c017): { /* cmp dl, 2 */ tick(s,UINT32_C(0x4c017),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c01a): { /* je 0x4c021 */ tick(s,UINT32_C(0x4c01a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c021);return;} }
case UINT32_C(0x4c01c): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4c01c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c01f): { /* jne 0x4c02c */ tick(s,UINT32_C(0x4c01f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c02c);return;} }
case UINT32_C(0x4c021): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c021),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c024): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4c024),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4c027): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4c027),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4c02a): { /* jmp 0x4c031 */ tick(s,UINT32_C(0x4c02a),2); s->ip=UINT32_C(0x4c031);return; }
case UINT32_C(0x4c02c): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4c02c),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4c031): { /* mov edi, eax */ tick(s,UINT32_C(0x4c031),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4c033): { /* cwde  */ tick(s,UINT32_C(0x4c033),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4c034): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4c034),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c037): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c037),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c03d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c03d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c040): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c040),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c043): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4c043),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4c046): { /* mov bh, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x4c046),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c049): { /* cmp bh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4c049),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c04c): { /* je 0x4c059 */ tick(s,UINT32_C(0x4c04c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c059);return;} }
case UINT32_C(0x4c04e): { /* test byte ptr [edx + 9], 1 */ tick(s,UINT32_C(0x4c04e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c052): { /* je 0x4c059 */ tick(s,UINT32_C(0x4c052),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c059);return;} }
case UINT32_C(0x4c054): { /* call 0x50d04 */ tick(s,UINT32_C(0x4c054),5); uint32_t target=UINT32_C(0x50d04);push(s,UINT32_C(0x4c059),32);s->ip=target;return; }
case UINT32_C(0x4c059): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c059),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c05c): { /* xor eax, eax */ tick(s,UINT32_C(0x4c05c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c05e): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4c05e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c061): { /* call 0x425c8 */ tick(s,UINT32_C(0x4c061),5); uint32_t target=UINT32_C(0x425c8);push(s,UINT32_C(0x4c066),32);s->ip=target;return; }
case UINT32_C(0x4c066): { /* mov ecx, eax */ tick(s,UINT32_C(0x4c066),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4c068): { /* mov esi, eax */ tick(s,UINT32_C(0x4c068),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c06a): { /* test bl, bl */ tick(s,UINT32_C(0x4c06a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c06c): { /* jne 0x4c08d */ tick(s,UINT32_C(0x4c06c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c08d);return;} }
case UINT32_C(0x4c06e): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4c06e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4c074): { /* push ebx */ tick(s,UINT32_C(0x4c074),1); push(s,s->r[3],32); }
case UINT32_C(0x4c075): { /* mov esi, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4c075),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4c07b): { /* push esi */ tick(s,UINT32_C(0x4c07b),1); push(s,s->r[6],32); }
case UINT32_C(0x4c07c): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4c07c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4c081): { /* push 0 */ tick(s,UINT32_C(0x4c081),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4c083): { /* movsx edx, di */ tick(s,UINT32_C(0x4c083),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c086): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c086),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c08b): { /* jmp 0x4c0e9 */ tick(s,UINT32_C(0x4c08b),2); s->ip=UINT32_C(0x4c0e9);return; }
case UINT32_C(0x4c08d): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4c08d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c091): { /* jne 0x4c09c */ tick(s,UINT32_C(0x4c091),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c09c);return;} }
case UINT32_C(0x4c093): { /* cmp byte ptr [0x70c22], 0 */ tick(s,UINT32_C(0x4c093),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c22))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c09a): { /* je 0x4c0ce */ tick(s,UINT32_C(0x4c09a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c0ce);return;} }
case UINT32_C(0x4c09c): { /* mov eax, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4c09c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4c0a1): { /* push eax */ tick(s,UINT32_C(0x4c0a1),1); push(s,s->r[0],32); }
case UINT32_C(0x4c0a2): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4c0a2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4c0a8): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4c0a8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4c0ab): { /* push edx */ tick(s,UINT32_C(0x4c0ab),1); push(s,s->r[2],32); }
case UINT32_C(0x4c0ac): { /* mov ecx, esi */ tick(s,UINT32_C(0x4c0ac),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x4c0ae): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4c0ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4c0b3): { /* push ebx */ tick(s,UINT32_C(0x4c0b3),1); push(s,s->r[3],32); }
case UINT32_C(0x4c0b4): { /* movsx edx, di */ tick(s,UINT32_C(0x4c0b4),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c0b7): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4c0b7),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4c0bc): { /* call 0x43050 */ tick(s,UINT32_C(0x4c0bc),5); uint32_t target=UINT32_C(0x43050);push(s,UINT32_C(0x4c0c1),32);s->ip=target;return; }
case UINT32_C(0x4c0c1): { /* movsx eax, di */ tick(s,UINT32_C(0x4c0c1),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c0c4): { /* call 0x431dc */ tick(s,UINT32_C(0x4c0c4),5); uint32_t target=UINT32_C(0x431dc);push(s,UINT32_C(0x4c0c9),32);s->ip=target;return; }
case UINT32_C(0x4c0c9): { /* jmp 0x4c631 */ tick(s,UINT32_C(0x4c0c9),5); s->ip=UINT32_C(0x4c631);return; }
case UINT32_C(0x4c0ce): { /* mov esi, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4c0ce),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4c0d4): { /* push esi */ tick(s,UINT32_C(0x4c0d4),1); push(s,s->r[6],32); }
case UINT32_C(0x4c0d5): { /* mov eax, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4c0d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4c0da): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4c0da),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4c0dd): { /* push eax */ tick(s,UINT32_C(0x4c0dd),1); push(s,s->r[0],32); }
case UINT32_C(0x4c0de): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c0de),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c0e0): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4c0e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4c0e5): { /* push edx */ tick(s,UINT32_C(0x4c0e5),1); push(s,s->r[2],32); }
case UINT32_C(0x4c0e6): { /* movsx edx, di */ tick(s,UINT32_C(0x4c0e6),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c0e9): { /* call 0x43050 */ tick(s,UINT32_C(0x4c0e9),5); uint32_t target=UINT32_C(0x43050);push(s,UINT32_C(0x4c0ee),32);s->ip=target;return; }
case UINT32_C(0x4c0ee): { /* movsx eax, di */ tick(s,UINT32_C(0x4c0ee),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c0f1): { /* call 0x431dc */ tick(s,UINT32_C(0x4c0f1),5); uint32_t target=UINT32_C(0x431dc);push(s,UINT32_C(0x4c0f6),32);s->ip=target;return; }
case UINT32_C(0x4c0f6): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c0f6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c0f8): { /* pop ebp */ tick(s,UINT32_C(0x4c0f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c0f9): { /* pop edi */ tick(s,UINT32_C(0x4c0f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c0fa): { /* pop esi */ tick(s,UINT32_C(0x4c0fa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c0fb): { /* ret  */ tick(s,UINT32_C(0x4c0fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c0fc): { /* cmp edi, 0xaa */ tick(s,UINT32_C(0x4c0fc),6); uint32_t a=s->r[7],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c102): { /* jne 0x4c109 */ tick(s,UINT32_C(0x4c102),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c109);return;} }
case UINT32_C(0x4c104): { /* call 0x5097c */ tick(s,UINT32_C(0x4c104),5); uint32_t target=UINT32_C(0x5097c);push(s,UINT32_C(0x4c109),32);s->ip=target;return; }
case UINT32_C(0x4c109): { /* cmp edi, 0x7f */ tick(s,UINT32_C(0x4c109),3); uint32_t a=s->r[7],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c10c): { /* jb 0x4c163 */ tick(s,UINT32_C(0x4c10c),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c163);return;} }
case UINT32_C(0x4c10e): { /* jbe 0x4c1e8 */ tick(s,UINT32_C(0x4c10e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c1e8);return;} }
case UINT32_C(0x4c114): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c114),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c117): { /* add eax, 8 */ tick(s,UINT32_C(0x4c117),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c11a): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x4c11a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c11d): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x4c11d),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c123): { /* jb 0x4c144 */ tick(s,UINT32_C(0x4c123),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c144);return;} }
case UINT32_C(0x4c125): { /* jbe 0x4c276 */ tick(s,UINT32_C(0x4c125),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c276);return;} }
case UINT32_C(0x4c12b): { /* cmp edi, 0xa9 */ tick(s,UINT32_C(0x4c12b),6); uint32_t a=s->r[7],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c131): { /* jbe 0x4c62c */ tick(s,UINT32_C(0x4c131),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c62c);return;} }
case UINT32_C(0x4c137): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x4c137),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c13d): { /* je 0x4c19e */ tick(s,UINT32_C(0x4c13d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c19e);return;} }
case UINT32_C(0x4c13f): { /* jmp 0x4c3d1 */ tick(s,UINT32_C(0x4c13f),5); s->ip=UINT32_C(0x4c3d1);return; }
case UINT32_C(0x4c144): { /* cmp edi, 0x98 */ tick(s,UINT32_C(0x4c144),6); uint32_t a=s->r[7],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c14a): { /* jb 0x4c3d1 */ tick(s,UINT32_C(0x4c14a),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c3d1);return;} }
case UINT32_C(0x4c150): { /* jbe 0x4c1bd */ tick(s,UINT32_C(0x4c150),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c1bd);return;} }
case UINT32_C(0x4c152): { /* cmp edi, 0x9d */ tick(s,UINT32_C(0x4c152),6); uint32_t a=s->r[7],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c158): { /* je 0x4c248 */ tick(s,UINT32_C(0x4c158),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c248);return;} }
case UINT32_C(0x4c15e): { /* jmp 0x4c3d1 */ tick(s,UINT32_C(0x4c15e),5); s->ip=UINT32_C(0x4c3d1);return; }
case UINT32_C(0x4c163): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x4c163),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c166): { /* jb 0x4c190 */ tick(s,UINT32_C(0x4c166),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c190);return;} }
case UINT32_C(0x4c168): { /* jbe 0x4c363 */ tick(s,UINT32_C(0x4c168),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c363);return;} }
case UINT32_C(0x4c16e): { /* cmp edi, 0x1d */ tick(s,UINT32_C(0x4c16e),3); uint32_t a=s->r[7],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c171): { /* jb 0x4c3d1 */ tick(s,UINT32_C(0x4c171),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c3d1);return;} }
case UINT32_C(0x4c177): { /* jbe 0x4c1e8 */ tick(s,UINT32_C(0x4c177),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c1e8);return;} }
case UINT32_C(0x4c179): { /* cmp edi, 0x34 */ tick(s,UINT32_C(0x4c179),3); uint32_t a=s->r[7],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c17c): { /* jb 0x4c3d1 */ tick(s,UINT32_C(0x4c17c),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c3d1);return;} }
case UINT32_C(0x4c182): { /* cmp edi, 0x35 */ tick(s,UINT32_C(0x4c182),3); uint32_t a=s->r[7],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c185): { /* jbe 0x4c248 */ tick(s,UINT32_C(0x4c185),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c248);return;} }
case UINT32_C(0x4c18b): { /* jmp 0x4c3d1 */ tick(s,UINT32_C(0x4c18b),5); s->ip=UINT32_C(0x4c3d1);return; }
case UINT32_C(0x4c190): { /* cmp edi, 0xd */ tick(s,UINT32_C(0x4c190),3); uint32_t a=s->r[7],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c193): { /* je 0x4c293 */ tick(s,UINT32_C(0x4c193),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c293);return;} }
case UINT32_C(0x4c199): { /* jmp 0x4c3d1 */ tick(s,UINT32_C(0x4c199),5); s->ip=UINT32_C(0x4c3d1);return; }
case UINT32_C(0x4c19e): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c19e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c1a1): { /* xor eax, eax */ tick(s,UINT32_C(0x4c1a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c1a3): { /* mov ax, word ptr [edx + 4] */ tick(s,UINT32_C(0x4c1a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c1a7): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4c1a7),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4c1ac): { /* xor eax, eax */ tick(s,UINT32_C(0x4c1ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c1ae): { /* mov ax, word ptr [edx + 6] */ tick(s,UINT32_C(0x4c1ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c1b2): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4c1b2),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4c1b7): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c1b7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c1b9): { /* pop ebp */ tick(s,UINT32_C(0x4c1b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c1ba): { /* pop edi */ tick(s,UINT32_C(0x4c1ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c1bb): { /* pop esi */ tick(s,UINT32_C(0x4c1bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c1bc): { /* ret  */ tick(s,UINT32_C(0x4c1bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c1bd): { /* mov edi, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c1bd),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c1c0): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c1c0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c1c3): { /* mov eax, esi */ tick(s,UINT32_C(0x4c1c3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c1c5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c1c5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c1c7): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x4c1c7),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x4c1ca): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c1ca),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c1cd): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c1cd),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c1cf): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c1cf),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c1d4),32);s->ip=target;return; }
case UINT32_C(0x4c1d4): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4c1d4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4c1d7): { /* mov eax, esi */ tick(s,UINT32_C(0x4c1d7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c1d9): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c1d9),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c1db): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c1db),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c1dd): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c1dd),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c1e2),32);s->ip=target;return; }
case UINT32_C(0x4c1e2): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c1e2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c1e4): { /* pop ebp */ tick(s,UINT32_C(0x4c1e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c1e5): { /* pop edi */ tick(s,UINT32_C(0x4c1e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c1e6): { /* pop esi */ tick(s,UINT32_C(0x4c1e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c1e7): { /* ret  */ tick(s,UINT32_C(0x4c1e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c1e8): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c1e8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c1eb): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c1eb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c1ee): { /* add edx, 8 */ tick(s,UINT32_C(0x4c1ee),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c1f1): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c1f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c1f4): { /* mov dword ptr [ebp - 0x20], edx */ tick(s,UINT32_C(0x4c1f4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c1f7): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c1f7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c1fa): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4c1fa),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c1fc): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c1fc),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c1ff): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x4c1ff),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c202): { /* jne 0x4c220 */ tick(s,UINT32_C(0x4c202),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c220);return;} }
case UINT32_C(0x4c204): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4c204),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4c209): { /* mov eax, esi */ tick(s,UINT32_C(0x4c209),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c20b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c20b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c20d): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c20d),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c212),32);s->ip=target;return; }
case UINT32_C(0x4c212): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4c212),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4c215): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c215),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c21a): { /* mov eax, esi */ tick(s,UINT32_C(0x4c21a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c21c): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4c21c),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4c21e): { /* jmp 0x4c23d */ tick(s,UINT32_C(0x4c21e),2); s->ip=UINT32_C(0x4c23d);return; }
case UINT32_C(0x4c220): { /* mov edi, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c220),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c223): { /* mov eax, esi */ tick(s,UINT32_C(0x4c223),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c225): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x4c225),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x4c228): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c228),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c22a): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c22a),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c22c): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c22c),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c231),32);s->ip=target;return; }
case UINT32_C(0x4c231): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4c231),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4c234): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c234),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c239): { /* mov eax, esi */ tick(s,UINT32_C(0x4c239),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c23b): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c23b),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c23d): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c23d),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c242),32);s->ip=target;return; }
case UINT32_C(0x4c242): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c242),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c244): { /* pop ebp */ tick(s,UINT32_C(0x4c244),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c245): { /* pop edi */ tick(s,UINT32_C(0x4c245),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c246): { /* pop esi */ tick(s,UINT32_C(0x4c246),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c247): { /* ret  */ tick(s,UINT32_C(0x4c247),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c248): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c248),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c24b): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4c24b),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4c250): { /* mov eax, esi */ tick(s,UINT32_C(0x4c250),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c252): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c252),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c254): { /* add edx, 8 */ tick(s,UINT32_C(0x4c254),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c257): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c257),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c25c),32);s->ip=target;return; }
case UINT32_C(0x4c25c): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c25c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c25f): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4c25f),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4c264): { /* mov eax, esi */ tick(s,UINT32_C(0x4c264),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c266): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c266),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c268): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c268),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c26b): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c26b),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c270),32);s->ip=target;return; }
case UINT32_C(0x4c270): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c270),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c272): { /* pop ebp */ tick(s,UINT32_C(0x4c272),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c273): { /* pop edi */ tick(s,UINT32_C(0x4c273),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c274): { /* pop esi */ tick(s,UINT32_C(0x4c274),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c275): { /* ret  */ tick(s,UINT32_C(0x4c275),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c276): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c276),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c279): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4c279),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4c27c): { /* mov eax, esi */ tick(s,UINT32_C(0x4c27c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c27e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c27e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c280): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c280),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c283): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c283),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c288),32);s->ip=target;return; }
case UINT32_C(0x4c288): { /* call 0x509dc */ tick(s,UINT32_C(0x4c288),5); uint32_t target=UINT32_C(0x509dc);push(s,UINT32_C(0x4c28d),32);s->ip=target;return; }
case UINT32_C(0x4c28d): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c28d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c28f): { /* pop ebp */ tick(s,UINT32_C(0x4c28f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c290): { /* pop edi */ tick(s,UINT32_C(0x4c290),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c291): { /* pop esi */ tick(s,UINT32_C(0x4c291),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c292): { /* ret  */ tick(s,UINT32_C(0x4c292),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c293): { /* test bl, bl */ tick(s,UINT32_C(0x4c293),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c295): { /* jne 0x4c2ef */ tick(s,UINT32_C(0x4c295),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c2ef);return;} }
case UINT32_C(0x4c29b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c29b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c29e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c29e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c2a1): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x4c2a1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c2a4): { /* mov ebx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x4c2a4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x4c2a7): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c2a7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c2a9): { /* je 0x4c2c9 */ tick(s,UINT32_C(0x4c2a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c9);return;} }
case UINT32_C(0x4c2ab): { /* cmp byte ptr [ebx], 3 */ tick(s,UINT32_C(0x4c2ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2ae): { /* je 0x4c2c9 */ tick(s,UINT32_C(0x4c2ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c9);return;} }
case UINT32_C(0x4c2b0): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x4c2b0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x4c2b3): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4c2b3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c2b5): { /* cmp cl, 4 */ tick(s,UINT32_C(0x4c2b5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2b8): { /* je 0x4c2c9 */ tick(s,UINT32_C(0x4c2b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c9);return;} }
case UINT32_C(0x4c2ba): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4c2ba),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2bd): { /* je 0x4c2c9 */ tick(s,UINT32_C(0x4c2bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c9);return;} }
case UINT32_C(0x4c2bf): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x4c2bf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2c2): { /* je 0x4c2c9 */ tick(s,UINT32_C(0x4c2c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c9);return;} }
case UINT32_C(0x4c2c4): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x4c2c4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2c7): { /* jne 0x4c29e */ tick(s,UINT32_C(0x4c2c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c29e);return;} }
case UINT32_C(0x4c2c9): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x4c2c9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x4c2cc): { /* test ecx, ecx */ tick(s,UINT32_C(0x4c2cc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c2ce): { /* je 0x4c2ef */ tick(s,UINT32_C(0x4c2ce),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2ef);return;} }
case UINT32_C(0x4c2d4): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4c2d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2d7): { /* jne 0x4c2ef */ tick(s,UINT32_C(0x4c2d7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c2ef);return;} }
case UINT32_C(0x4c2dd): { /* cmp byte ptr [0x6a596], 0 */ tick(s,UINT32_C(0x4c2dd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a596))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c2e4): { /* jne 0x4c2ef */ tick(s,UINT32_C(0x4c2e4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c2ef);return;} }
case UINT32_C(0x4c2ea): { /* call 0x509dc */ tick(s,UINT32_C(0x4c2ea),5); uint32_t target=UINT32_C(0x509dc);push(s,UINT32_C(0x4c2ef),32);s->ip=target;return; }
case UINT32_C(0x4c2ef): { /* cmp edi, 7 */ tick(s,UINT32_C(0x4c2ef),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c2f2): { /* jle 0x4c631 */ tick(s,UINT32_C(0x4c2f2),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c2f8): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x4c2f8),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c2fb): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c2fb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c301): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x4c301),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c307): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c307),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c30d): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x4c30d),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c313): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c313),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c319): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x4c319),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c31f): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c31f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c325): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x4c325),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c32b): { /* jle 0x4c339 */ tick(s,UINT32_C(0x4c32b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c339);return;} }
case UINT32_C(0x4c32d): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x4c32d),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c333): { /* jne 0x4c631 */ tick(s,UINT32_C(0x4c333),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c339): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c339),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c33c): { /* add eax, 8 */ tick(s,UINT32_C(0x4c33c),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c33f): { /* mov cl, byte ptr [edi + 0x6a3b8] */ tick(s,UINT32_C(0x4c33f),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c345): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4c345),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c348): { /* test cl, 2 */ tick(s,UINT32_C(0x4c348),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c34b): { /* jne 0x4c5c3 */ tick(s,UINT32_C(0x4c34b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c5c3);return;} }
case UINT32_C(0x4c351): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c351),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c354): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4c354),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4c357): { /* mov eax, esi */ tick(s,UINT32_C(0x4c357),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c359): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c359),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c35b): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c35b),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c35e): { /* jmp 0x4c61f */ tick(s,UINT32_C(0x4c35e),5); s->ip=UINT32_C(0x4c61f);return; }
case UINT32_C(0x4c363): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c363),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c366): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c366),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c369): { /* jmp 0x4c3be */ tick(s,UINT32_C(0x4c369),2); s->ip=UINT32_C(0x4c3be);return; }
case UINT32_C(0x4c36b): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c36b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4c36e): { /* cmp byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4c36e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c372): { /* jne 0x4c3b9 */ tick(s,UINT32_C(0x4c372),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c3b9);return;} }
case UINT32_C(0x4c374): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c374),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c377): { /* xor eax, eax */ tick(s,UINT32_C(0x4c377),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c379): { /* call 0x42bb8 */ tick(s,UINT32_C(0x4c379),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x4c37e),32);s->ip=target;return; }
case UINT32_C(0x4c37e): { /* mov edx, eax */ tick(s,UINT32_C(0x4c37e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4c380): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x4c380),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c383): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c383),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4c386): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c386),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c388): { /* mov al, byte ptr [eax + 5] */ tick(s,UINT32_C(0x4c388),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c38b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c38b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c38d): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x4c38d),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c390): { /* lea edx, [ebp - 0x28] */ tick(s,UINT32_C(0x4c390),3); s->r[2]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4c393): { /* mov eax, esi */ tick(s,UINT32_C(0x4c393),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c395): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c395),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c39a),32);s->ip=target;return; }
case UINT32_C(0x4c39a): { /* lea edx, [ebp - 0x28] */ tick(s,UINT32_C(0x4c39a),3); s->r[2]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4c39d): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c39d),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c3a2): { /* mov eax, esi */ tick(s,UINT32_C(0x4c3a2),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c3a4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c3a4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c3a6): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c3a6),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c3ab),32);s->ip=target;return; }
case UINT32_C(0x4c3ab): { /* lea edx, [ebp - 0x28] */ tick(s,UINT32_C(0x4c3ab),3); s->r[2]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x4c3ae): { /* mov eax, esi */ tick(s,UINT32_C(0x4c3ae),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c3b0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c3b0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c3b2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c3b2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c3b4): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c3b4),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c3b9),32);s->ip=target;return; }
case UINT32_C(0x4c3b9): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c3b9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4c3bc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c3bc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c3be): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4c3be),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c3c1): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x4c3c1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3c5): { /* jne 0x4c36b */ tick(s,UINT32_C(0x4c3c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c36b);return;} }
case UINT32_C(0x4c3c7): { /* call 0x509dc */ tick(s,UINT32_C(0x4c3c7),5); uint32_t target=UINT32_C(0x509dc);push(s,UINT32_C(0x4c3cc),32);s->ip=target;return; }
case UINT32_C(0x4c3cc): { /* jmp 0x4c2ef */ tick(s,UINT32_C(0x4c3cc),5); s->ip=UINT32_C(0x4c2ef);return; }
case UINT32_C(0x4c3d1): { /* cmp edi, 7 */ tick(s,UINT32_C(0x4c3d1),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3d4): { /* jle 0x4c631 */ tick(s,UINT32_C(0x4c3d4),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c3da): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x4c3da),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3dd): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c3dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c3e3): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x4c3e3),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3e9): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c3e9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c3ef): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x4c3ef),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3f5): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c3f5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c3fb): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x4c3fb),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c401): { /* je 0x4c631 */ tick(s,UINT32_C(0x4c401),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c407): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x4c407),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c40d): { /* jle 0x4c41b */ tick(s,UINT32_C(0x4c40d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c41b);return;} }
case UINT32_C(0x4c40f): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x4c40f),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c415): { /* jne 0x4c631 */ tick(s,UINT32_C(0x4c415),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c41b): { /* cmp edi, 0x18 */ tick(s,UINT32_C(0x4c41b),3); uint32_t a=s->r[7],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c41e): { /* je 0x4c433 */ tick(s,UINT32_C(0x4c41e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c433);return;} }
case UINT32_C(0x4c420): { /* cmp edi, 0x19 */ tick(s,UINT32_C(0x4c420),3); uint32_t a=s->r[7],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c423): { /* je 0x4c433 */ tick(s,UINT32_C(0x4c423),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c433);return;} }
case UINT32_C(0x4c425): { /* cmp edi, 0x7a */ tick(s,UINT32_C(0x4c425),3); uint32_t a=s->r[7],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c428): { /* je 0x4c433 */ tick(s,UINT32_C(0x4c428),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c433);return;} }
case UINT32_C(0x4c42a): { /* cmp edi, 0x7b */ tick(s,UINT32_C(0x4c42a),3); uint32_t a=s->r[7],b=UINT32_C(0x7b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c42d): { /* jne 0x4c4c9 */ tick(s,UINT32_C(0x4c42d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c4c9);return;} }
case UINT32_C(0x4c433): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c433),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c436): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c436),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c439): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4c439),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c43b): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4c43b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c43e): { /* je 0x4c445 */ tick(s,UINT32_C(0x4c43e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c445);return;} }
case UINT32_C(0x4c440): { /* cmp ch, 1 */ tick(s,UINT32_C(0x4c440),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c443): { /* jne 0x4c45a */ tick(s,UINT32_C(0x4c443),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c45a);return;} }
case UINT32_C(0x4c445): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c445),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c448): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c448),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c44b): { /* mov eax, esi */ tick(s,UINT32_C(0x4c44b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c44d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c44d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c44f): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c44f),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c452): { /* add edx, 8 */ tick(s,UINT32_C(0x4c452),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c455): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c455),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c45a),32);s->ip=target;return; }
case UINT32_C(0x4c45a): { /* mov edi, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c45a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c45d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c45d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c460): { /* mov eax, esi */ tick(s,UINT32_C(0x4c460),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c462): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c462),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c464): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x4c464),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x4c467): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c467),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c46a): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c46a),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c46c): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c46c),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c471),32);s->ip=target;return; }
case UINT32_C(0x4c471): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c471),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c474): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c474),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c479): { /* mov eax, esi */ tick(s,UINT32_C(0x4c479),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c47b): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c47b),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c47d): { /* add edx, 8 */ tick(s,UINT32_C(0x4c47d),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c480): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c480),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c485),32);s->ip=target;return; }
case UINT32_C(0x4c485): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c485),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c488): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c488),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c48b): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x4c48b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c48d): { /* cmp dh, 2 */ tick(s,UINT32_C(0x4c48d),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c490): { /* je 0x4c49b */ tick(s,UINT32_C(0x4c490),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c49b);return;} }
case UINT32_C(0x4c492): { /* cmp dh, 1 */ tick(s,UINT32_C(0x4c492),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c495): { /* jne 0x4c631 */ tick(s,UINT32_C(0x4c495),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c49b): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x4c49b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c49f): { /* jne 0x4c4ae */ tick(s,UINT32_C(0x4c49f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c4ae);return;} }
case UINT32_C(0x4c4a1): { /* cmp byte ptr [0x6ad10], 0 */ tick(s,UINT32_C(0x4c4a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad10))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c4a8): { /* jne 0x4c631 */ tick(s,UINT32_C(0x4c4a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c4ae): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c4ae),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c4b1): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c4b1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c4b4): { /* mov eax, esi */ tick(s,UINT32_C(0x4c4b4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c4b6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c4b6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c4b8): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c4b8),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c4bb): { /* add edx, 8 */ tick(s,UINT32_C(0x4c4bb),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c4be): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c4be),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c4c3),32);s->ip=target;return; }
case UINT32_C(0x4c4c3): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c4c3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c4c5): { /* pop ebp */ tick(s,UINT32_C(0x4c4c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c4c6): { /* pop edi */ tick(s,UINT32_C(0x4c4c6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c4c7): { /* pop esi */ tick(s,UINT32_C(0x4c4c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c4c8): { /* ret  */ tick(s,UINT32_C(0x4c4c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c4c9): { /* cmp edi, 0x1a */ tick(s,UINT32_C(0x4c4c9),3); uint32_t a=s->r[7],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4cc): { /* je 0x4c4dd */ tick(s,UINT32_C(0x4c4cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4dd);return;} }
case UINT32_C(0x4c4ce): { /* cmp edi, 0x1b */ tick(s,UINT32_C(0x4c4ce),3); uint32_t a=s->r[7],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4d1): { /* je 0x4c4dd */ tick(s,UINT32_C(0x4c4d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4dd);return;} }
case UINT32_C(0x4c4d3): { /* cmp edi, 0x7c */ tick(s,UINT32_C(0x4c4d3),3); uint32_t a=s->r[7],b=UINT32_C(0x7c),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4d6): { /* je 0x4c4dd */ tick(s,UINT32_C(0x4c4d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4dd);return;} }
case UINT32_C(0x4c4d8): { /* cmp edi, 0x7d */ tick(s,UINT32_C(0x4c4d8),3); uint32_t a=s->r[7],b=UINT32_C(0x7d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4db): { /* jne 0x4c535 */ tick(s,UINT32_C(0x4c4db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c535);return;} }
case UINT32_C(0x4c4dd): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c4dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c4e0): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c4e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c4e3): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4c4e3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c4e5): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4c4e5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c4e8): { /* je 0x4c4ef */ tick(s,UINT32_C(0x4c4e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4ef);return;} }
case UINT32_C(0x4c4ea): { /* cmp cl, 1 */ tick(s,UINT32_C(0x4c4ea),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c4ed): { /* jne 0x4c504 */ tick(s,UINT32_C(0x4c4ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c504);return;} }
case UINT32_C(0x4c4ef): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c4ef),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c4f2): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c4f2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c4f5): { /* mov eax, esi */ tick(s,UINT32_C(0x4c4f5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c4f7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c4f7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c4f9): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c4f9),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c4fc): { /* add edx, 8 */ tick(s,UINT32_C(0x4c4fc),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c4ff): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c4ff),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c504),32);s->ip=target;return; }
case UINT32_C(0x4c504): { /* mov edi, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c504),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c507): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c507),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c50a): { /* mov eax, esi */ tick(s,UINT32_C(0x4c50a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c50c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c50c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c50e): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x4c50e),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x4c511): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c511),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c514): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c514),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c516): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c516),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c51b),32);s->ip=target;return; }
case UINT32_C(0x4c51b): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c51b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c51e): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c51e),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c523): { /* mov eax, esi */ tick(s,UINT32_C(0x4c523),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c525): { /* mov ecx, edi */ tick(s,UINT32_C(0x4c525),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4c527): { /* add edx, 8 */ tick(s,UINT32_C(0x4c527),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c52a): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c52a),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c52f),32);s->ip=target;return; }
case UINT32_C(0x4c52f): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c52f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c531): { /* pop ebp */ tick(s,UINT32_C(0x4c531),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c532): { /* pop edi */ tick(s,UINT32_C(0x4c532),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c533): { /* pop esi */ tick(s,UINT32_C(0x4c533),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c534): { /* ret  */ tick(s,UINT32_C(0x4c534),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c535): { /* test byte ptr [edi + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x4c535),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c53c): { /* je 0x4c2ef */ tick(s,UINT32_C(0x4c53c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2ef);return;} }
case UINT32_C(0x4c542): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c542),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c545): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c545),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c548): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4c548),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c54a): { /* cmp dl, 2 */ tick(s,UINT32_C(0x4c54a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c54d): { /* je 0x4c554 */ tick(s,UINT32_C(0x4c54d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c554);return;} }
case UINT32_C(0x4c54f): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4c54f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c552): { /* jne 0x4c569 */ tick(s,UINT32_C(0x4c552),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c569);return;} }
case UINT32_C(0x4c554): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c554),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c557): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c557),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c55a): { /* mov eax, esi */ tick(s,UINT32_C(0x4c55a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c55c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c55c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c55e): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c55e),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c561): { /* add edx, 8 */ tick(s,UINT32_C(0x4c561),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c564): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c564),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c569),32);s->ip=target;return; }
case UINT32_C(0x4c569): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c569),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c56c): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c56c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c56f): { /* mov eax, esi */ tick(s,UINT32_C(0x4c56f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c571): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c571),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c573): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c573),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c576): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c576),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c579): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c579),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c57e),32);s->ip=target;return; }
case UINT32_C(0x4c57e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c57e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c581): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c581),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c584): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4c584),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c586): { /* cmp bl, 2 */ tick(s,UINT32_C(0x4c586),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c589): { /* je 0x4c590 */ tick(s,UINT32_C(0x4c589),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c590);return;} }
case UINT32_C(0x4c58b): { /* cmp bl, 1 */ tick(s,UINT32_C(0x4c58b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c58e): { /* jne 0x4c5a5 */ tick(s,UINT32_C(0x4c58e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c5a5);return;} }
case UINT32_C(0x4c590): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c590),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c593): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c593),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c596): { /* mov eax, esi */ tick(s,UINT32_C(0x4c596),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c598): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c598),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c59a): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c59a),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c59d): { /* add edx, 8 */ tick(s,UINT32_C(0x4c59d),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c5a0): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c5a0),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c5a5),32);s->ip=target;return; }
case UINT32_C(0x4c5a5): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c5a5),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c5a8): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c5a8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c5ab): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c5ab),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c5b0): { /* mov eax, esi */ tick(s,UINT32_C(0x4c5b0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c5b2): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4c5b2),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4c5b5): { /* add edx, 8 */ tick(s,UINT32_C(0x4c5b5),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c5b8): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c5b8),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c5bd),32);s->ip=target;return; }
case UINT32_C(0x4c5bd): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c5bd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c5bf): { /* pop ebp */ tick(s,UINT32_C(0x4c5bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c5c0): { /* pop edi */ tick(s,UINT32_C(0x4c5c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c5c1): { /* pop esi */ tick(s,UINT32_C(0x4c5c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c5c2): { /* ret  */ tick(s,UINT32_C(0x4c5c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c5c3): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c5c3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c5c6): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c5c6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c5c9): { /* mov eax, edi */ tick(s,UINT32_C(0x4c5c9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4c5cb): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4c5cb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4c5ce): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c5ce),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c5d1): { /* call 0x42664 */ tick(s,UINT32_C(0x4c5d1),5); uint32_t target=UINT32_C(0x42664);push(s,UINT32_C(0x4c5d6),32);s->ip=target;return; }
case UINT32_C(0x4c5d6): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c5d6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c5d9): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c5d9),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c5dc): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x4c5dc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c5df): { /* test al, al */ tick(s,UINT32_C(0x4c5df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c5e1): { /* je 0x4c5fd */ tick(s,UINT32_C(0x4c5e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c5fd);return;} }
case UINT32_C(0x4c5e3): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c5e3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c5e6): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4c5e6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x4c5e9): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x4c5e9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c5ec): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c5ec),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c5ee): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4c5ee),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4c5f1): { /* mov eax, esi */ tick(s,UINT32_C(0x4c5f1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c5f3): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c5f3),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c5f8),32);s->ip=target;return; }
case UINT32_C(0x4c5f8): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4c5f8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4c5fb): { /* jmp 0x4c618 */ tick(s,UINT32_C(0x4c5fb),2); s->ip=UINT32_C(0x4c618);return; }
case UINT32_C(0x4c5fd): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4c5fd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4c600): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4c600),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x4c603): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4c603),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4c606): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x4c606),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c609): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c609),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c60b): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4c60b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4c60e): { /* mov eax, esi */ tick(s,UINT32_C(0x4c60e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c610): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c610),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c615),32);s->ip=target;return; }
case UINT32_C(0x4c615): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4c615),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4c618): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4c618),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4c61b): { /* mov eax, esi */ tick(s,UINT32_C(0x4c61b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c61d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c61d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c61f): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c61f),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c624),32);s->ip=target;return; }
case UINT32_C(0x4c624): { /* cmp edi, 0xa0 */ tick(s,UINT32_C(0x4c624),6); uint32_t a=s->r[7],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c62a): { /* jne 0x4c631 */ tick(s,UINT32_C(0x4c62a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
case UINT32_C(0x4c62c): { /* call 0x509dc */ tick(s,UINT32_C(0x4c62c),5); uint32_t target=UINT32_C(0x509dc);push(s,UINT32_C(0x4c631),32);s->ip=target;return; }
case UINT32_C(0x4c631): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c631),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c633): { /* pop ebp */ tick(s,UINT32_C(0x4c633),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c634): { /* pop edi */ tick(s,UINT32_C(0x4c634),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c635): { /* pop esi */ tick(s,UINT32_C(0x4c635),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c636): { /* ret  */ tick(s,UINT32_C(0x4c636),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c638): { /* push ebx */ tick(s,UINT32_C(0x4c638),1); push(s,s->r[3],32); }
case UINT32_C(0x4c639): { /* push ecx */ tick(s,UINT32_C(0x4c639),1); push(s,s->r[1],32); }
case UINT32_C(0x4c63a): { /* push edx */ tick(s,UINT32_C(0x4c63a),1); push(s,s->r[2],32); }
case UINT32_C(0x4c63b): { /* push esi */ tick(s,UINT32_C(0x4c63b),1); push(s,s->r[6],32); }
case UINT32_C(0x4c63c): { /* push edi */ tick(s,UINT32_C(0x4c63c),1); push(s,s->r[7],32); }
case UINT32_C(0x4c63d): { /* push ebp */ tick(s,UINT32_C(0x4c63d),1); push(s,s->r[5],32); }
case UINT32_C(0x4c63e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c63e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c640): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4c640),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c643): { /* call 0x50e70 */ tick(s,UINT32_C(0x4c643),5); uint32_t target=UINT32_C(0x50e70);push(s,UINT32_C(0x4c648),32);s->ip=target;return; }
case UINT32_C(0x4c648): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4c648),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4c64d): { /* call 0x52de4 */ tick(s,UINT32_C(0x4c64d),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4c652),32);s->ip=target;return; }
case UINT32_C(0x4c652): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4c652),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4c657): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4c657),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c65a): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c65a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4c65d): { /* test edx, edx */ tick(s,UINT32_C(0x4c65d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c65f): { /* je 0x4c7ed */ tick(s,UINT32_C(0x4c65f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7ed);return;} }
case UINT32_C(0x4c665): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x4c665),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4c667): { /* test edi, edi */ tick(s,UINT32_C(0x4c667),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c669): { /* je 0x4c7ed */ tick(s,UINT32_C(0x4c669),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7ed);return;} }
case UINT32_C(0x4c66f): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c66f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c672): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4c672),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c675): { /* mov eax, edi */ tick(s,UINT32_C(0x4c675),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4c677): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4c677),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4c67a): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4c67a),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4c67f),32);s->ip=target;return; }
case UINT32_C(0x4c67f): { /* mov eax, dword ptr [edi + 0x22] */ tick(s,UINT32_C(0x4c67f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[7])),32)); }
case UINT32_C(0x4c682): { /* mov edx, 0x7f */ tick(s,UINT32_C(0x4c682),5); s->r[2]=(UINT32_C(0x7f)); }
case UINT32_C(0x4c687): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4c687),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4c68a): { /* sub edx, eax */ tick(s,UINT32_C(0x4c68a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c68c): { /* mov ah, byte ptr [0x70c28] */ tick(s,UINT32_C(0x4c68c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c28))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c692): { /* mov dword ptr [0x70aa4], edx */ tick(s,UINT32_C(0x4c692),6); wr(s,(sb(s,3)+(UINT32_C(0x70aa4))),s->r[2],32); }
case UINT32_C(0x4c698): { /* test ah, ah */ tick(s,UINT32_C(0x4c698),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c69a): { /* je 0x4c6ab */ tick(s,UINT32_C(0x4c69a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c6ab);return;} }
case UINT32_C(0x4c69c): { /* cmp byte ptr [edi + 0x22], 0 */ tick(s,UINT32_C(0x4c69c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6a0): { /* je 0x4c6ab */ tick(s,UINT32_C(0x4c6a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c6ab);return;} }
case UINT32_C(0x4c6a2): { /* mov byte ptr [0x708ec], 1 */ tick(s,UINT32_C(0x4c6a2),7); wr(s,(sb(s,3)+(UINT32_C(0x708ec))),UINT32_C(0x1),8); }
case UINT32_C(0x4c6a9): { /* jmp 0x4c6b3 */ tick(s,UINT32_C(0x4c6a9),2); s->ip=UINT32_C(0x4c6b3);return; }
case UINT32_C(0x4c6ab): { /* xor bl, bl */ tick(s,UINT32_C(0x4c6ab),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c6ad): { /* mov byte ptr [0x708ec], bl */ tick(s,UINT32_C(0x4c6ad),6); wr(s,(sb(s,3)+(UINT32_C(0x708ec))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c6b3): { /* mov edx, esi */ tick(s,UINT32_C(0x4c6b3),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4c6b5): { /* test esi, esi */ tick(s,UINT32_C(0x4c6b5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c6b7): { /* je 0x4c7e2 */ tick(s,UINT32_C(0x4c6b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7e2);return;} }
case UINT32_C(0x4c6bd): { /* xor bh, bh */ tick(s,UINT32_C(0x4c6bd),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c6bf): { /* mov cl, byte ptr [edi + 0x4b] */ tick(s,UINT32_C(0x4c6bf),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c6c2): { /* mov byte ptr [0x70c22], bh */ tick(s,UINT32_C(0x4c6c2),6); wr(s,(sb(s,3)+(UINT32_C(0x70c22))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c6c8): { /* test cl, cl */ tick(s,UINT32_C(0x4c6c8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c6ca): { /* je 0x4c752 */ tick(s,UINT32_C(0x4c6ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c6d0): { /* cmp esi, esi */ tick(s,UINT32_C(0x4c6d0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c6d2): { /* jne 0x4c70e */ tick(s,UINT32_C(0x4c6d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c6d4): { /* test esi, esi */ tick(s,UINT32_C(0x4c6d4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c6d6): { /* je 0x4c70e */ tick(s,UINT32_C(0x4c6d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c6d8): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4c6d8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4c6db): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4c6db),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c6dd): { /* cmp ch, 0x1d */ tick(s,UINT32_C(0x4c6dd),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6e0): { /* je 0x4c6e7 */ tick(s,UINT32_C(0x4c6e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c6e7);return;} }
case UINT32_C(0x4c6e2): { /* cmp ch, 0x7f */ tick(s,UINT32_C(0x4c6e2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6e5): { /* jne 0x4c70e */ tick(s,UINT32_C(0x4c6e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c6e7): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4c6e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4c6ea): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c6ea),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c6ed): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4c6ed),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c6ef): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4c6ef),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6f2): { /* jne 0x4c70e */ tick(s,UINT32_C(0x4c6f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c6f4): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4c6f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4c6f7): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x4c6f7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6f9): { /* jne 0x4c70e */ tick(s,UINT32_C(0x4c6f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c6fb): { /* cmp byte ptr [ebx + 3], 0x19 */ tick(s,UINT32_C(0x4c6fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6ff): { /* je 0x4c70e */ tick(s,UINT32_C(0x4c6ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c701): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x4c701),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c705): { /* jne 0x4c70e */ tick(s,UINT32_C(0x4c705),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c707): { /* mov byte ptr [0x70c22], 1 */ tick(s,UINT32_C(0x4c707),7); wr(s,(sb(s,3)+(UINT32_C(0x70c22))),UINT32_C(0x1),8); }
case UINT32_C(0x4c70e): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c70e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c711): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4c711),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c713): { /* jne 0x4c752 */ tick(s,UINT32_C(0x4c713),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c715): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c715),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c717): { /* je 0x4c752 */ tick(s,UINT32_C(0x4c717),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c719): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4c719),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4c71c): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4c71c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c71e): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x4c71e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c721): { /* je 0x4c728 */ tick(s,UINT32_C(0x4c721),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c728);return;} }
case UINT32_C(0x4c723): { /* cmp bl, 0x7f */ tick(s,UINT32_C(0x4c723),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c726): { /* jne 0x4c752 */ tick(s,UINT32_C(0x4c726),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c728): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c728),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4c72b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4c72b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4c72e): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c72e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c731): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4c731),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c733): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4c733),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c736): { /* jne 0x4c752 */ tick(s,UINT32_C(0x4c736),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c738): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4c738),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4c73b): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x4c73b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c73d): { /* jne 0x4c752 */ tick(s,UINT32_C(0x4c73d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c73f): { /* cmp byte ptr [ebx + 3], 0x19 */ tick(s,UINT32_C(0x4c73f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c743): { /* je 0x4c752 */ tick(s,UINT32_C(0x4c743),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c745): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x4c745),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c749): { /* jne 0x4c752 */ tick(s,UINT32_C(0x4c749),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c752);return;} }
case UINT32_C(0x4c74b): { /* mov byte ptr [0x70c22], 1 */ tick(s,UINT32_C(0x4c74b),7); wr(s,(sb(s,3)+(UINT32_C(0x70c22))),UINT32_C(0x1),8); }
case UINT32_C(0x4c752): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4c752),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4c755): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4c755),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c757): { /* cmp bl, 0x14 */ tick(s,UINT32_C(0x4c757),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c75a): { /* jne 0x4c7b6 */ tick(s,UINT32_C(0x4c75a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c7b6);return;} }
case UINT32_C(0x4c75c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c75c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c75f): { /* jmp 0x4c7a6 */ tick(s,UINT32_C(0x4c75f),2); s->ip=UINT32_C(0x4c7a6);return; }
case UINT32_C(0x4c761): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4c761),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4c764): { /* cmp byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4c764),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c768): { /* jne 0x4c7a1 */ tick(s,UINT32_C(0x4c768),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c7a1);return;} }
case UINT32_C(0x4c76a): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c76a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c76d): { /* xor eax, eax */ tick(s,UINT32_C(0x4c76d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c76f): { /* call 0x42bb8 */ tick(s,UINT32_C(0x4c76f),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x4c774),32);s->ip=target;return; }
case UINT32_C(0x4c774): { /* mov edx, eax */ tick(s,UINT32_C(0x4c774),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4c776): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4c776),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c779): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4c779),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4c77c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c77c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c77e): { /* mov al, byte ptr [eax + 5] */ tick(s,UINT32_C(0x4c77e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c781): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c781),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c783): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x4c783),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c786): { /* lea edx, [ebp - 0x10] */ tick(s,UINT32_C(0x4c786),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4c789): { /* xor eax, eax */ tick(s,UINT32_C(0x4c789),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c78b): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c78b),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c790),32);s->ip=target;return; }
case UINT32_C(0x4c790): { /* lea edx, [ebp - 0x10] */ tick(s,UINT32_C(0x4c790),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4c793): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4c793),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4c798): { /* xor eax, eax */ tick(s,UINT32_C(0x4c798),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c79a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c79a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c79c): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c79c),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c7a1),32);s->ip=target;return; }
case UINT32_C(0x4c7a1): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4c7a1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4c7a4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c7a4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c7a6): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4c7a6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c7a9): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4c7a9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c7ad): { /* jne 0x4c761 */ tick(s,UINT32_C(0x4c7ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c761);return;} }
case UINT32_C(0x4c7af): { /* call 0x509dc */ tick(s,UINT32_C(0x4c7af),5); uint32_t target=UINT32_C(0x509dc);push(s,UINT32_C(0x4c7b4),32);s->ip=target;return; }
case UINT32_C(0x4c7b4): { /* jmp 0x4c7d6 */ tick(s,UINT32_C(0x4c7b4),2); s->ip=UINT32_C(0x4c7d6);return; }
case UINT32_C(0x4c7b6): { /* test eax, eax */ tick(s,UINT32_C(0x4c7b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c7b8): { /* je 0x4c7d6 */ tick(s,UINT32_C(0x4c7b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7d6);return;} }
case UINT32_C(0x4c7ba): { /* cmp bl, 0xa4 */ tick(s,UINT32_C(0x4c7ba),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c7bd): { /* jae 0x4c7c8 */ tick(s,UINT32_C(0x4c7bd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c7c8);return;} }
case UINT32_C(0x4c7bf): { /* call 0x3b4f8 */ tick(s,UINT32_C(0x4c7bf),5); uint32_t target=UINT32_C(0x3b4f8);push(s,UINT32_C(0x4c7c4),32);s->ip=target;return; }
case UINT32_C(0x4c7c4): { /* test eax, eax */ tick(s,UINT32_C(0x4c7c4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c7c6): { /* je 0x4c7d6 */ tick(s,UINT32_C(0x4c7c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7d6);return;} }
case UINT32_C(0x4c7c8): { /* add edx, 4 */ tick(s,UINT32_C(0x4c7c8),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c7cb): { /* xor eax, eax */ tick(s,UINT32_C(0x4c7cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c7cd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c7cd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c7cf): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c7cf),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c7d1): { /* call 0x4bfe4 */ tick(s,UINT32_C(0x4c7d1),5); uint32_t target=UINT32_C(0x4bfe4);push(s,UINT32_C(0x4c7d6),32);s->ip=target;return; }
case UINT32_C(0x4c7d6): { /* cmp esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4c7d6),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c7d9): { /* je 0x4c7e2 */ tick(s,UINT32_C(0x4c7d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c7e2);return;} }
case UINT32_C(0x4c7db): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4c7db),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4c7dd): { /* jmp 0x4c6b3 */ tick(s,UINT32_C(0x4c7dd),5); s->ip=UINT32_C(0x4c6b3);return; }
case UINT32_C(0x4c7e2): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c7e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4c7e5): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4c7e5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4c7e8): { /* jmp 0x4c657 */ tick(s,UINT32_C(0x4c7e8),5); s->ip=UINT32_C(0x4c657);return; }
case UINT32_C(0x4c7ed): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4c7ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c7f4): { /* jne 0x4c7fb */ tick(s,UINT32_C(0x4c7f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c7fb);return;} }
case UINT32_C(0x4c7f6): { /* call 0x50d20 */ tick(s,UINT32_C(0x4c7f6),5); uint32_t target=UINT32_C(0x50d20);push(s,UINT32_C(0x4c7fb),32);s->ip=target;return; }
case UINT32_C(0x4c7fb): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4c7fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4c800): { /* call 0x52de4 */ tick(s,UINT32_C(0x4c800),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4c805),32);s->ip=target;return; }
case UINT32_C(0x4c805): { /* mov edx, dword ptr [0x70c25] */ tick(s,UINT32_C(0x4c805),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c25))),32)); }
case UINT32_C(0x4c80b): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x4c80b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x4c80e): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4c80e),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4c813): { /* call 0x523d4 */ tick(s,UINT32_C(0x4c813),5); uint32_t target=UINT32_C(0x523d4);push(s,UINT32_C(0x4c818),32);s->ip=target;return; }
case UINT32_C(0x4c818): { /* mov esp, ebp */ tick(s,UINT32_C(0x4c818),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4c81a): { /* pop ebp */ tick(s,UINT32_C(0x4c81a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c81b): { /* pop edi */ tick(s,UINT32_C(0x4c81b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c81c): { /* pop esi */ tick(s,UINT32_C(0x4c81c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c81d): { /* pop edx */ tick(s,UINT32_C(0x4c81d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4c81e): { /* pop ecx */ tick(s,UINT32_C(0x4c81e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4c81f): { /* pop ebx */ tick(s,UINT32_C(0x4c81f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c820): { /* ret  */ tick(s,UINT32_C(0x4c820),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c824): { /* push ebx */ tick(s,UINT32_C(0x4c824),1); push(s,s->r[3],32); }
case UINT32_C(0x4c825): { /* push edx */ tick(s,UINT32_C(0x4c825),1); push(s,s->r[2],32); }
case UINT32_C(0x4c826): { /* push ebp */ tick(s,UINT32_C(0x4c826),1); push(s,s->r[5],32); }
case UINT32_C(0x4c827): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c827),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c829): { /* mov edx, eax */ tick(s,UINT32_C(0x4c829),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4c82b): { /* test edx, edx */ tick(s,UINT32_C(0x4c82b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c82d): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c82d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c833): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c833),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c835): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4c835),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c837): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4c837),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c83a): { /* jle 0x4c8ce */ tick(s,UINT32_C(0x4c83a),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c840): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4c840),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c843): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c843),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c849): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4c849),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c84f): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c84f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c855): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4c855),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c85b): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c85b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c861): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4c861),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c867): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c867),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c869): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4c869),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c86f): { /* jle 0x4c879 */ tick(s,UINT32_C(0x4c86f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c879);return;} }
case UINT32_C(0x4c871): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4c871),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c877): { /* jne 0x4c8ce */ tick(s,UINT32_C(0x4c877),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c879): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c879),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c87c): { /* cmp byte ptr [eax], 0xdc */ tick(s,UINT32_C(0x4c87c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c87f): { /* jne 0x4c894 */ tick(s,UINT32_C(0x4c87f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c894);return;} }
case UINT32_C(0x4c881): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c881),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c884): { /* push 0x66410 */ tick(s,UINT32_C(0x4c884),5); push(s,UINT32_C(0x66410),32); }
case UINT32_C(0x4c889): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4c889),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c88c): { /* call 0x53b9b */ tick(s,UINT32_C(0x4c88c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4c891),32);s->ip=target;return; }
case UINT32_C(0x4c891): { /* add esp, 4 */ tick(s,UINT32_C(0x4c891),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c894): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c894),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c897): { /* call 0x4c824 */ tick(s,UINT32_C(0x4c897),5); uint32_t target=UINT32_C(0x4c824);push(s,UINT32_C(0x4c89c),32);s->ip=target;return; }
case UINT32_C(0x4c89c): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4c89c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c8a3): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c8a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c8a5): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4c8a5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4c8a8): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c8a8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c8aa): { /* je 0x4c8ce */ tick(s,UINT32_C(0x4c8aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c8ce);return;} }
case UINT32_C(0x4c8ac): { /* mov eax, ebx */ tick(s,UINT32_C(0x4c8ac),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4c8ae): { /* cmp byte ptr [ebx], 0xdc */ tick(s,UINT32_C(0x4c8ae),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c8b1): { /* jne 0x4c8c6 */ tick(s,UINT32_C(0x4c8b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c8c6);return;} }
case UINT32_C(0x4c8b3): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c8b3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c8b6): { /* push 0x66410 */ tick(s,UINT32_C(0x4c8b6),5); push(s,UINT32_C(0x66410),32); }
case UINT32_C(0x4c8bb): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4c8bb),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c8be): { /* call 0x53b9b */ tick(s,UINT32_C(0x4c8be),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4c8c3),32);s->ip=target;return; }
case UINT32_C(0x4c8c3): { /* add esp, 4 */ tick(s,UINT32_C(0x4c8c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c8c6): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4c8c6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4c8c9): { /* jmp 0x4c82b */ tick(s,UINT32_C(0x4c8c9),5); s->ip=UINT32_C(0x4c82b);return; }
case UINT32_C(0x4c8ce): { /* pop ebp */ tick(s,UINT32_C(0x4c8ce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c8cf): { /* pop edx */ tick(s,UINT32_C(0x4c8cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4c8d0): { /* pop ebx */ tick(s,UINT32_C(0x4c8d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c8d1): { /* ret  */ tick(s,UINT32_C(0x4c8d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c8d4): { /* push ebx */ tick(s,UINT32_C(0x4c8d4),1); push(s,s->r[3],32); }
case UINT32_C(0x4c8d5): { /* push edx */ tick(s,UINT32_C(0x4c8d5),1); push(s,s->r[2],32); }
case UINT32_C(0x4c8d6): { /* push ebp */ tick(s,UINT32_C(0x4c8d6),1); push(s,s->r[5],32); }
case UINT32_C(0x4c8d7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c8d7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c8d9): { /* mov edx, eax */ tick(s,UINT32_C(0x4c8d9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4c8db): { /* test edx, edx */ tick(s,UINT32_C(0x4c8db),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c8dd): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c8dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c8e3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4c8e3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c8e5): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4c8e5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c8e7): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4c8e7),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8ea): { /* jle 0x4c959 */ tick(s,UINT32_C(0x4c8ea),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c8f0): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4c8f0),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8f3): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c8f3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c8f9): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4c8f9),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8ff): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c8ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c901): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4c901),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c907): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c907),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c909): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4c909),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c90f): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c90f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c911): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4c911),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c917): { /* jle 0x4c921 */ tick(s,UINT32_C(0x4c917),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c921);return;} }
case UINT32_C(0x4c919): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4c919),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c91f): { /* jne 0x4c959 */ tick(s,UINT32_C(0x4c91f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c921): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c921),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c924): { /* cmp byte ptr [eax], 0xdc */ tick(s,UINT32_C(0x4c924),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c927): { /* jne 0x4c92f */ tick(s,UINT32_C(0x4c927),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c92f);return;} }
case UINT32_C(0x4c929): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c929),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c92c): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4c92c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c92f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c92f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c932): { /* call 0x4c8d4 */ tick(s,UINT32_C(0x4c932),5); uint32_t target=UINT32_C(0x4c8d4);push(s,UINT32_C(0x4c937),32);s->ip=target;return; }
case UINT32_C(0x4c937): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4c937),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c93e): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c93e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c940): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4c940),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4c943): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c943),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c945): { /* je 0x4c959 */ tick(s,UINT32_C(0x4c945),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c959);return;} }
case UINT32_C(0x4c947): { /* mov eax, ebx */ tick(s,UINT32_C(0x4c947),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4c949): { /* cmp byte ptr [ebx], 0xdc */ tick(s,UINT32_C(0x4c949),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c94c): { /* jne 0x4c954 */ tick(s,UINT32_C(0x4c94c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c954);return;} }
case UINT32_C(0x4c94e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c94e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c951): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4c951),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c954): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4c954),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4c957): { /* jmp 0x4c8db */ tick(s,UINT32_C(0x4c957),2); s->ip=UINT32_C(0x4c8db);return; }
case UINT32_C(0x4c959): { /* pop ebp */ tick(s,UINT32_C(0x4c959),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c95a): { /* pop edx */ tick(s,UINT32_C(0x4c95a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4c95b): { /* pop ebx */ tick(s,UINT32_C(0x4c95b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c95c): { /* ret  */ tick(s,UINT32_C(0x4c95c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c960): { /* push edx */ tick(s,UINT32_C(0x4c960),1); push(s,s->r[2],32); }
case UINT32_C(0x4c961): { /* push ebp */ tick(s,UINT32_C(0x4c961),1); push(s,s->r[5],32); }
case UINT32_C(0x4c962): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c962),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c964): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4c964),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4c967): { /* cmp byte ptr [edx], 0xdc */ tick(s,UINT32_C(0x4c967),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c96a): { /* jne 0x4c972 */ tick(s,UINT32_C(0x4c96a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c972);return;} }
case UINT32_C(0x4c96c): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4c96c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4c96f): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x4c96f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4c972): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4c972),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4c975): { /* call 0x4c8d4 */ tick(s,UINT32_C(0x4c975),5); uint32_t target=UINT32_C(0x4c8d4);push(s,UINT32_C(0x4c97a),32);s->ip=target;return; }
case UINT32_C(0x4c97a): { /* pop ebp */ tick(s,UINT32_C(0x4c97a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c97b): { /* pop edx */ tick(s,UINT32_C(0x4c97b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4c97c): { /* ret  */ tick(s,UINT32_C(0x4c97c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c980): { /* push ebx */ tick(s,UINT32_C(0x4c980),1); push(s,s->r[3],32); }
case UINT32_C(0x4c981): { /* push edx */ tick(s,UINT32_C(0x4c981),1); push(s,s->r[2],32); }
case UINT32_C(0x4c982): { /* push ebp */ tick(s,UINT32_C(0x4c982),1); push(s,s->r[5],32); }
case UINT32_C(0x4c983): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c983),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c985): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4c985),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4c98a): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4c98a),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4c98c): { /* test edx, edx */ tick(s,UINT32_C(0x4c98c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c98e): { /* je 0x4c9b9 */ tick(s,UINT32_C(0x4c98e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c9b9);return;} }
case UINT32_C(0x4c990): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4c990),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4c993): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c993),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c995): { /* je 0x4c98a */ tick(s,UINT32_C(0x4c995),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c98a);return;} }
case UINT32_C(0x4c997): { /* cmp byte ptr [ebx], 0xdc */ tick(s,UINT32_C(0x4c997),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c99a): { /* jne 0x4c9af */ tick(s,UINT32_C(0x4c99a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c9af);return;} }
case UINT32_C(0x4c99c): { /* push 0x66410 */ tick(s,UINT32_C(0x4c99c),5); push(s,UINT32_C(0x66410),32); }
case UINT32_C(0x4c9a1): { /* call 0x53b9b */ tick(s,UINT32_C(0x4c9a1),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4c9a6),32);s->ip=target;return; }
case UINT32_C(0x4c9a6): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c9a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4c9a9): { /* add esp, 4 */ tick(s,UINT32_C(0x4c9a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c9ac): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4c9ac),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c9af): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4c9af),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4c9b2): { /* call 0x4c824 */ tick(s,UINT32_C(0x4c9b2),5); uint32_t target=UINT32_C(0x4c824);push(s,UINT32_C(0x4c9b7),32);s->ip=target;return; }
case UINT32_C(0x4c9b7): { /* jmp 0x4c98a */ tick(s,UINT32_C(0x4c9b7),2); s->ip=UINT32_C(0x4c98a);return; }
case UINT32_C(0x4c9b9): { /* pop ebp */ tick(s,UINT32_C(0x4c9b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c9ba): { /* pop edx */ tick(s,UINT32_C(0x4c9ba),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4c9bb): { /* pop ebx */ tick(s,UINT32_C(0x4c9bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c9bc): { /* ret  */ tick(s,UINT32_C(0x4c9bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c9c0): { /* push ebx */ tick(s,UINT32_C(0x4c9c0),1); push(s,s->r[3],32); }
case UINT32_C(0x4c9c1): { /* push ecx */ tick(s,UINT32_C(0x4c9c1),1); push(s,s->r[1],32); }
case UINT32_C(0x4c9c2): { /* push edx */ tick(s,UINT32_C(0x4c9c2),1); push(s,s->r[2],32); }
case UINT32_C(0x4c9c3): { /* push esi */ tick(s,UINT32_C(0x4c9c3),1); push(s,s->r[6],32); }
case UINT32_C(0x4c9c4): { /* push edi */ tick(s,UINT32_C(0x4c9c4),1); push(s,s->r[7],32); }
case UINT32_C(0x4c9c5): { /* push ebp */ tick(s,UINT32_C(0x4c9c5),1); push(s,s->r[5],32); }
case UINT32_C(0x4c9c6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c9c6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c9c8): { /* mov esi, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4c9c8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4c9ce): { /* xor edi, edi */ tick(s,UINT32_C(0x4c9ce),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c9d0): { /* jmp 0x4ca72 */ tick(s,UINT32_C(0x4c9d0),5); s->ip=UINT32_C(0x4ca72);return; }
case UINT32_C(0x4c9d5): { /* lea edx, [edi*4] */ tick(s,UINT32_C(0x4c9d5),7); s->r[2]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4c9dc): { /* add edx, edi */ tick(s,UINT32_C(0x4c9dc),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c9de): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4c9de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4c9e3): { /* shl edx, 2 */ tick(s,UINT32_C(0x4c9e3),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4c9e6): { /* add eax, edx */ tick(s,UINT32_C(0x4c9e6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c9e8): { /* mov word ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x4c9e8),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),UINT32_C(0x0),16); }
case UINT32_C(0x4c9ee): { /* call 0x5094c */ tick(s,UINT32_C(0x4c9ee),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x4c9f3),32);s->ip=target;return; }
case UINT32_C(0x4c9f3): { /* mov edx, eax */ tick(s,UINT32_C(0x4c9f3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4c9f5): { /* mov ecx, eax */ tick(s,UINT32_C(0x4c9f5),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4c9f7): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4c9f7),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c9fa): { /* je 0x4ca63 */ tick(s,UINT32_C(0x4c9fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ca63);return;} }
case UINT32_C(0x4c9fc): { /* movsx ecx, ax */ tick(s,UINT32_C(0x4c9fc),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4c9ff): { /* mov eax, ecx */ tick(s,UINT32_C(0x4c9ff),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4ca01): { /* call 0x50dc8 */ tick(s,UINT32_C(0x4ca01),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x4ca06),32);s->ip=target;return; }
case UINT32_C(0x4ca06): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4ca06),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca09): { /* je 0x4ca1c */ tick(s,UINT32_C(0x4ca09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ca1c);return;} }
case UINT32_C(0x4ca0b): { /* mov eax, ecx */ tick(s,UINT32_C(0x4ca0b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4ca0d): { /* call 0x50dc8 */ tick(s,UINT32_C(0x4ca0d),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x4ca12),32);s->ip=target;return; }
case UINT32_C(0x4ca12): { /* mov word ptr [esi + 0xe], ax */ tick(s,UINT32_C(0x4ca12),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4ca16): { /* or byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x4ca16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,8); }
case UINT32_C(0x4ca1a): { /* jmp 0x4ca6e */ tick(s,UINT32_C(0x4ca1a),2); s->ip=UINT32_C(0x4ca6e);return; }
case UINT32_C(0x4ca1c): { /* mov eax, edx */ tick(s,UINT32_C(0x4ca1c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4ca1e): { /* call 0x50bb0 */ tick(s,UINT32_C(0x4ca1e),5); uint32_t target=UINT32_C(0x50bb0);push(s,UINT32_C(0x4ca23),32);s->ip=target;return; }
case UINT32_C(0x4ca23): { /* test eax, eax */ tick(s,UINT32_C(0x4ca23),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ca25): { /* jne 0x4ca6a */ tick(s,UINT32_C(0x4ca25),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ca6a);return;} }
case UINT32_C(0x4ca27): { /* mov dl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4ca27),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca2a): { /* or dl, 1 */ tick(s,UINT32_C(0x4ca2a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca2d): { /* mov byte ptr [esi + 8], dl */ tick(s,UINT32_C(0x4ca2d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ca30): { /* test dl, 0x10 */ tick(s,UINT32_C(0x4ca30),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ca33): { /* jne 0x4ca6e */ tick(s,UINT32_C(0x4ca33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ca6e);return;} }
case UINT32_C(0x4ca35): { /* push eax */ tick(s,UINT32_C(0x4ca35),1); push(s,s->r[0],32); }
case UINT32_C(0x4ca36): { /* xor edx, edx */ tick(s,UINT32_C(0x4ca36),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ca38): { /* push eax */ tick(s,UINT32_C(0x4ca38),1); push(s,s->r[0],32); }
case UINT32_C(0x4ca39): { /* mov dl, byte ptr [esi + 2] */ tick(s,UINT32_C(0x4ca39),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca3c): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4ca3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4ca41): { /* shl edx, 2 */ tick(s,UINT32_C(0x4ca41),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4ca44): { /* add eax, edx */ tick(s,UINT32_C(0x4ca44),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ca46): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ca46),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ca48): { /* xor edx, edx */ tick(s,UINT32_C(0x4ca48),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ca4a): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4ca4a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4ca4c): { /* mov dx, word ptr [esi] */ tick(s,UINT32_C(0x4ca4c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ca4f): { /* mov eax, 4 */ tick(s,UINT32_C(0x4ca4f),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4ca54): { /* add ecx, edx */ tick(s,UINT32_C(0x4ca54),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4ca56): { /* mov edx, dword ptr [0x6ad18] */ tick(s,UINT32_C(0x4ca56),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad18))),32)); }
case UINT32_C(0x4ca5c): { /* call 0x439a0 */ tick(s,UINT32_C(0x4ca5c),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x4ca61),32);s->ip=target;return; }
case UINT32_C(0x4ca61): { /* jmp 0x4ca6e */ tick(s,UINT32_C(0x4ca61),2); s->ip=UINT32_C(0x4ca6e);return; }
case UINT32_C(0x4ca63): { /* cmp word ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x4ca63),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4ca68): { /* je 0x4ca6e */ tick(s,UINT32_C(0x4ca68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ca6e);return;} }
case UINT32_C(0x4ca6a): { /* and byte ptr [esi + 8], 0xfe */ tick(s,UINT32_C(0x4ca6a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,8); }
case UINT32_C(0x4ca6e): { /* inc edi */ tick(s,UINT32_C(0x4ca6e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4ca6f): { /* add esi, 0x14 */ tick(s,UINT32_C(0x4ca6f),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ca72): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x4ca72),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca78): { /* jl 0x4c9d5 */ tick(s,UINT32_C(0x4ca78),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4c9d5);return;} }
case UINT32_C(0x4ca7e): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x4ca7e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x4ca84): { /* xor edi, edi */ tick(s,UINT32_C(0x4ca84),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ca86): { /* cmp edi, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x4ca86),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca8c): { /* jl 0x4ca95 */ tick(s,UINT32_C(0x4ca8c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ca95);return;} }
case UINT32_C(0x4ca8e): { /* pop ebp */ tick(s,UINT32_C(0x4ca8e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ca8f): { /* pop edi */ tick(s,UINT32_C(0x4ca8f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ca90): { /* pop esi */ tick(s,UINT32_C(0x4ca90),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ca91): { /* pop edx */ tick(s,UINT32_C(0x4ca91),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ca92): { /* pop ecx */ tick(s,UINT32_C(0x4ca92),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ca93): { /* pop ebx */ tick(s,UINT32_C(0x4ca93),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ca94): { /* ret  */ tick(s,UINT32_C(0x4ca94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ca95): { /* mov cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4ca95),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca98): { /* mov word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x4ca98),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x4ca9e): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x4ca9e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4caa1): { /* je 0x4caa8 */ tick(s,UINT32_C(0x4caa1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4caa8);return;} }
case UINT32_C(0x4caa3): { /* cmp cl, 0x22 */ tick(s,UINT32_C(0x4caa3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4caa6): { /* jne 0x4caac */ tick(s,UINT32_C(0x4caa6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4caac);return;} }
case UINT32_C(0x4caa8): { /* mov byte ptr [edx + 3], 4 */ tick(s,UINT32_C(0x4caa8),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),UINT32_C(0x4),8); }
case UINT32_C(0x4caac): { /* lea esi, [edi*4] */ tick(s,UINT32_C(0x4caac),7); s->r[6]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4cab3): { /* add esi, edi */ tick(s,UINT32_C(0x4cab3),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4cab5): { /* mov eax, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x4cab5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x4caba): { /* shl esi, 2 */ tick(s,UINT32_C(0x4caba),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x2),32);s->r[6]=(v); }
case UINT32_C(0x4cabd): { /* add eax, esi */ tick(s,UINT32_C(0x4cabd),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cabf): { /* call 0x5094c */ tick(s,UINT32_C(0x4cabf),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x4cac4),32);s->ip=target;return; }
case UINT32_C(0x4cac4): { /* mov esi, eax */ tick(s,UINT32_C(0x4cac4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4cac6): { /* mov ecx, eax */ tick(s,UINT32_C(0x4cac6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4cac8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cac8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cacb): { /* je 0x4cafe */ tick(s,UINT32_C(0x4cacb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cafe);return;} }
case UINT32_C(0x4cacd): { /* movsx ecx, ax */ tick(s,UINT32_C(0x4cacd),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4cad0): { /* mov eax, ecx */ tick(s,UINT32_C(0x4cad0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4cad2): { /* call 0x50dc8 */ tick(s,UINT32_C(0x4cad2),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x4cad7),32);s->ip=target;return; }
case UINT32_C(0x4cad7): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cad7),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cada): { /* je 0x4caed */ tick(s,UINT32_C(0x4cada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4caed);return;} }
case UINT32_C(0x4cadc): { /* mov eax, ecx */ tick(s,UINT32_C(0x4cadc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4cade): { /* call 0x50dc8 */ tick(s,UINT32_C(0x4cade),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x4cae3),32);s->ip=target;return; }
case UINT32_C(0x4cae3): { /* mov word ptr [edx + 0xe], ax */ tick(s,UINT32_C(0x4cae3),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4cae7): { /* or byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x4cae7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x4caeb): { /* jmp 0x4cb09 */ tick(s,UINT32_C(0x4caeb),2); s->ip=UINT32_C(0x4cb09);return; }
case UINT32_C(0x4caed): { /* mov eax, esi */ tick(s,UINT32_C(0x4caed),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4caef): { /* call 0x50bb0 */ tick(s,UINT32_C(0x4caef),5); uint32_t target=UINT32_C(0x50bb0);push(s,UINT32_C(0x4caf4),32);s->ip=target;return; }
case UINT32_C(0x4caf4): { /* test eax, eax */ tick(s,UINT32_C(0x4caf4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4caf6): { /* jne 0x4cb05 */ tick(s,UINT32_C(0x4caf6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cb05);return;} }
case UINT32_C(0x4caf8): { /* or byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x4caf8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x4cafc): { /* jmp 0x4cb09 */ tick(s,UINT32_C(0x4cafc),2); s->ip=UINT32_C(0x4cb09);return; }
case UINT32_C(0x4cafe): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x4cafe),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4cb03): { /* je 0x4cb09 */ tick(s,UINT32_C(0x4cb03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb09);return;} }
case UINT32_C(0x4cb05): { /* and byte ptr [edx + 8], 0xfe */ tick(s,UINT32_C(0x4cb05),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x4cb09): { /* inc edi */ tick(s,UINT32_C(0x4cb09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4cb0a): { /* add edx, 0x14 */ tick(s,UINT32_C(0x4cb0a),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4cb0d): { /* cmp edi, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x4cb0d),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb13): { /* jl 0x4ca95 */ tick(s,UINT32_C(0x4cb13),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ca95);return;} }
case UINT32_C(0x4cb15): { /* pop ebp */ tick(s,UINT32_C(0x4cb15),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cb16): { /* pop edi */ tick(s,UINT32_C(0x4cb16),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4cb17): { /* pop esi */ tick(s,UINT32_C(0x4cb17),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4cb18): { /* pop edx */ tick(s,UINT32_C(0x4cb18),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cb19): { /* pop ecx */ tick(s,UINT32_C(0x4cb19),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cb1a): { /* pop ebx */ tick(s,UINT32_C(0x4cb1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cb1b): { /* ret  */ tick(s,UINT32_C(0x4cb1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cb1c): { /* push ebx */ tick(s,UINT32_C(0x4cb1c),1); push(s,s->r[3],32); }
case UINT32_C(0x4cb1d): { /* push ecx */ tick(s,UINT32_C(0x4cb1d),1); push(s,s->r[1],32); }
case UINT32_C(0x4cb1e): { /* push edx */ tick(s,UINT32_C(0x4cb1e),1); push(s,s->r[2],32); }
case UINT32_C(0x4cb1f): { /* push ebp */ tick(s,UINT32_C(0x4cb1f),1); push(s,s->r[5],32); }
case UINT32_C(0x4cb20): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cb20),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cb22): { /* mov edx, eax */ tick(s,UINT32_C(0x4cb22),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4cb24): { /* test edx, edx */ tick(s,UINT32_C(0x4cb24),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cb26): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cb26),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cb2c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4cb2c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4cb2e): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4cb2e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cb30): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x4cb30),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb33): { /* je 0x4cb3e */ tick(s,UINT32_C(0x4cb33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb3e);return;} }
case UINT32_C(0x4cb35): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x4cb35),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb38): { /* jne 0x4cbbd */ tick(s,UINT32_C(0x4cb38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cbbd);return;} }
case UINT32_C(0x4cb3e): { /* mov byte ptr [edx + 0x10], 0 */ tick(s,UINT32_C(0x4cb3e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4cb42): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x4cb42),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cb44): { /* mov byte ptr [edx + 0x11], 0 */ tick(s,UINT32_C(0x4cb44),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4cb48): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4cb48),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cb4b): { /* je 0x4cb52 */ tick(s,UINT32_C(0x4cb4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb52);return;} }
case UINT32_C(0x4cb4d): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4cb4d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cb50): { /* jne 0x4cb5a */ tick(s,UINT32_C(0x4cb50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cb5a);return;} }
case UINT32_C(0x4cb52): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x4cb52),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x4cb55): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x4cb55),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4cb58): { /* jmp 0x4cb5f */ tick(s,UINT32_C(0x4cb58),2); s->ip=UINT32_C(0x4cb5f);return; }
case UINT32_C(0x4cb5a): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x4cb5a),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4cb5f): { /* movsx ecx, cx */ tick(s,UINT32_C(0x4cb5f),3); s->r[1]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4cb62): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x4cb62),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb65): { /* je 0x4cb99 */ tick(s,UINT32_C(0x4cb65),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb99);return;} }
case UINT32_C(0x4cb67): { /* mov eax, ecx */ tick(s,UINT32_C(0x4cb67),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4cb69): { /* call 0x50dc8 */ tick(s,UINT32_C(0x4cb69),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x4cb6e),32);s->ip=target;return; }
case UINT32_C(0x4cb6e): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cb6e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb71): { /* je 0x4cb99 */ tick(s,UINT32_C(0x4cb71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb99);return;} }
case UINT32_C(0x4cb73): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4cb73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4cb78): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x4cb78),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4cb7b): { /* mov al, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x4cb7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cb7e): { /* mov ch, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4cb7e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cb81): { /* mov byte ptr [edx + 4], al */ tick(s,UINT32_C(0x4cb81),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cb84): { /* cmp ch, 0x19 */ tick(s,UINT32_C(0x4cb84),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cb87): { /* je 0x4cb8d */ tick(s,UINT32_C(0x4cb87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb8d);return;} }
case UINT32_C(0x4cb89): { /* mov byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x4cb89),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),UINT32_C(0xe),8); }
case UINT32_C(0x4cb8d): { /* mov dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x4cb8d),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x4cb94): { /* pop ebp */ tick(s,UINT32_C(0x4cb94),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cb95): { /* pop edx */ tick(s,UINT32_C(0x4cb95),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cb96): { /* pop ecx */ tick(s,UINT32_C(0x4cb96),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cb97): { /* pop ebx */ tick(s,UINT32_C(0x4cb97),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cb98): { /* ret  */ tick(s,UINT32_C(0x4cb98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cb99): { /* cmp byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x4cb99),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cb9d): { /* jne 0x4cbb9 */ tick(s,UINT32_C(0x4cb9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cbb9);return;} }
case UINT32_C(0x4cb9f): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4cb9f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4cba2): { /* test byte ptr [eax + 8], 8 */ tick(s,UINT32_C(0x4cba2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cba6): { /* je 0x4cbaf */ tick(s,UINT32_C(0x4cba6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cbaf);return;} }
case UINT32_C(0x4cba8): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x4cba8),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x4cbad): { /* jmp 0x4cbb4 */ tick(s,UINT32_C(0x4cbad),2); s->ip=UINT32_C(0x4cbb4);return; }
case UINT32_C(0x4cbaf): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x4cbaf),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x4cbb4): { /* mov byte ptr [edx + 3], cl */ tick(s,UINT32_C(0x4cbb4),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cbb7): { /* jmp 0x4cbbd */ tick(s,UINT32_C(0x4cbb7),2); s->ip=UINT32_C(0x4cbbd);return; }
case UINT32_C(0x4cbb9): { /* mov byte ptr [edx + 4], 0 */ tick(s,UINT32_C(0x4cbb9),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4cbbd): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4cbbd),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbc0): { /* jle 0x4cc08 */ tick(s,UINT32_C(0x4cbc0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbc2): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4cbc2),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbc5): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cbc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbc7): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4cbc7),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbcd): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cbcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbcf): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4cbcf),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbd5): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cbd5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbd7): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4cbd7),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbdd): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cbdd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbdf): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4cbdf),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbe5): { /* jle 0x4cbef */ tick(s,UINT32_C(0x4cbe5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cbef);return;} }
case UINT32_C(0x4cbe7): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4cbe7),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cbed): { /* jne 0x4cc08 */ tick(s,UINT32_C(0x4cbed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cbef): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4cbef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4cbf2): { /* call 0x4cb1c */ tick(s,UINT32_C(0x4cbf2),5); uint32_t target=UINT32_C(0x4cb1c);push(s,UINT32_C(0x4cbf7),32);s->ip=target;return; }
case UINT32_C(0x4cbf7): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4cbf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cbfe): { /* je 0x4cc08 */ tick(s,UINT32_C(0x4cbfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc08);return;} }
case UINT32_C(0x4cc00): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4cc00),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4cc03): { /* jmp 0x4cb24 */ tick(s,UINT32_C(0x4cc03),5); s->ip=UINT32_C(0x4cb24);return; }
case UINT32_C(0x4cc08): { /* pop ebp */ tick(s,UINT32_C(0x4cc08),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cc09): { /* pop edx */ tick(s,UINT32_C(0x4cc09),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cc0a): { /* pop ecx */ tick(s,UINT32_C(0x4cc0a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cc0b): { /* pop ebx */ tick(s,UINT32_C(0x4cc0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cc0c): { /* ret  */ tick(s,UINT32_C(0x4cc0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cc10): { /* push ebp */ tick(s,UINT32_C(0x4cc10),1); push(s,s->r[5],32); }
case UINT32_C(0x4cc11): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cc11),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cc13): { /* mov al, byte ptr [eax + 8] */ tick(s,UINT32_C(0x4cc13),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc16): { /* and al, 0x40 */ tick(s,UINT32_C(0x4cc16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc18): { /* pop ebp */ tick(s,UINT32_C(0x4cc18),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cc19): { /* ret  */ tick(s,UINT32_C(0x4cc19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cc1c): { /* push edx */ tick(s,UINT32_C(0x4cc1c),1); push(s,s->r[2],32); }
case UINT32_C(0x4cc1d): { /* push ebp */ tick(s,UINT32_C(0x4cc1d),1); push(s,s->r[5],32); }
case UINT32_C(0x4cc1e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cc1e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cc20): { /* xor ah, ah */ tick(s,UINT32_C(0x4cc20),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cc22): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4cc22),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4cc27): { /* mov byte ptr [0x70c30], ah */ tick(s,UINT32_C(0x4cc27),6); wr(s,(sb(s,3)+(UINT32_C(0x70c30))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cc2d): { /* mov byte ptr [0x70c2f], ah */ tick(s,UINT32_C(0x4cc2d),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2f))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cc33): { /* mov byte ptr [0x70c27], ah */ tick(s,UINT32_C(0x4cc33),6); wr(s,(sb(s,3)+(UINT32_C(0x70c27))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cc39): { /* call 0x4c9c0 */ tick(s,UINT32_C(0x4cc39),5); uint32_t target=UINT32_C(0x4c9c0);push(s,UINT32_C(0x4cc3e),32);s->ip=target;return; }
case UINT32_C(0x4cc3e): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4cc3e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4cc40): { /* test edx, edx */ tick(s,UINT32_C(0x4cc40),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cc42): { /* je 0x4cc4e */ tick(s,UINT32_C(0x4cc42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc4e);return;} }
case UINT32_C(0x4cc44): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4cc44),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4cc47): { /* call 0x4cb1c */ tick(s,UINT32_C(0x4cc47),5); uint32_t target=UINT32_C(0x4cb1c);push(s,UINT32_C(0x4cc4c),32);s->ip=target;return; }
case UINT32_C(0x4cc4c): { /* jmp 0x4cc3e */ tick(s,UINT32_C(0x4cc4c),2); s->ip=UINT32_C(0x4cc3e);return; }
case UINT32_C(0x4cc4e): { /* pop ebp */ tick(s,UINT32_C(0x4cc4e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cc4f): { /* pop edx */ tick(s,UINT32_C(0x4cc4f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cc50): { /* ret  */ tick(s,UINT32_C(0x4cc50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cc54): { /* push ebx */ tick(s,UINT32_C(0x4cc54),1); push(s,s->r[3],32); }
case UINT32_C(0x4cc55): { /* push edx */ tick(s,UINT32_C(0x4cc55),1); push(s,s->r[2],32); }
case UINT32_C(0x4cc56): { /* push ebp */ tick(s,UINT32_C(0x4cc56),1); push(s,s->r[5],32); }
case UINT32_C(0x4cc57): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cc57),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cc59): { /* mov ebx, eax */ tick(s,UINT32_C(0x4cc59),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4cc5b): { /* test ebx, ebx */ tick(s,UINT32_C(0x4cc5b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cc5d): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4cc5d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4cc63): { /* xor edx, edx */ tick(s,UINT32_C(0x4cc63),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4cc65): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x4cc65),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc67): { /* cmp edx, 2 */ tick(s,UINT32_C(0x4cc67),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc6a): { /* je 0x4cc71 */ tick(s,UINT32_C(0x4cc6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc71);return;} }
case UINT32_C(0x4cc6c): { /* cmp edx, 1 */ tick(s,UINT32_C(0x4cc6c),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc6f): { /* jne 0x4cc95 */ tick(s,UINT32_C(0x4cc6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cc95);return;} }
case UINT32_C(0x4cc71): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x4cc71),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cc73): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4cc73),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cc76): { /* je 0x4cc7d */ tick(s,UINT32_C(0x4cc76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc7d);return;} }
case UINT32_C(0x4cc78): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4cc78),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cc7b): { /* jne 0x4cc85 */ tick(s,UINT32_C(0x4cc7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cc85);return;} }
case UINT32_C(0x4cc7d): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4cc7d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4cc80): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4cc80),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4cc83): { /* jmp 0x4cc8a */ tick(s,UINT32_C(0x4cc83),2); s->ip=UINT32_C(0x4cc8a);return; }
case UINT32_C(0x4cc85): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4cc85),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4cc8a): { /* cwde  */ tick(s,UINT32_C(0x4cc8a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4cc8b): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cc8b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc8e): { /* je 0x4cc95 */ tick(s,UINT32_C(0x4cc8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc95);return;} }
case UINT32_C(0x4cc90): { /* call 0x5234c */ tick(s,UINT32_C(0x4cc90),5); uint32_t target=UINT32_C(0x5234c);push(s,UINT32_C(0x4cc95),32);s->ip=target;return; }
case UINT32_C(0x4cc95): { /* cmp edx, 7 */ tick(s,UINT32_C(0x4cc95),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc98): { /* jle 0x4cce0 */ tick(s,UINT32_C(0x4cc98),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4cc9a): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x4cc9a),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc9d): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4cc9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4cc9f): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x4cc9f),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cca5): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4cca5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4cca7): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x4cca7),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ccad): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4ccad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4ccaf): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x4ccaf),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ccb5): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4ccb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4ccb7): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x4ccb7),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ccbd): { /* jle 0x4ccc7 */ tick(s,UINT32_C(0x4ccbd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ccc7);return;} }
case UINT32_C(0x4ccbf): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x4ccbf),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ccc5): { /* jne 0x4cce0 */ tick(s,UINT32_C(0x4ccc5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4ccc7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ccc7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ccca): { /* call 0x4cc54 */ tick(s,UINT32_C(0x4ccca),5); uint32_t target=UINT32_C(0x4cc54);push(s,UINT32_C(0x4cccf),32);s->ip=target;return; }
case UINT32_C(0x4cccf): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4cccf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ccd6): { /* je 0x4cce0 */ tick(s,UINT32_C(0x4ccd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cce0);return;} }
case UINT32_C(0x4ccd8): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ccd8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ccdb): { /* jmp 0x4cc5b */ tick(s,UINT32_C(0x4ccdb),5); s->ip=UINT32_C(0x4cc5b);return; }
case UINT32_C(0x4cce0): { /* pop ebp */ tick(s,UINT32_C(0x4cce0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cce1): { /* pop edx */ tick(s,UINT32_C(0x4cce1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cce2): { /* pop ebx */ tick(s,UINT32_C(0x4cce2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cce3): { /* ret  */ tick(s,UINT32_C(0x4cce3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cce4): { /* push ebx */ tick(s,UINT32_C(0x4cce4),1); push(s,s->r[3],32); }
case UINT32_C(0x4cce5): { /* push ecx */ tick(s,UINT32_C(0x4cce5),1); push(s,s->r[1],32); }
case UINT32_C(0x4cce6): { /* push edx */ tick(s,UINT32_C(0x4cce6),1); push(s,s->r[2],32); }
case UINT32_C(0x4cce7): { /* push ebp */ tick(s,UINT32_C(0x4cce7),1); push(s,s->r[5],32); }
case UINT32_C(0x4cce8): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cce8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ccea): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ccea),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ccec): { /* test ebx, ebx */ tick(s,UINT32_C(0x4ccec),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ccee): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4ccee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4ccf4): { /* xor edx, edx */ tick(s,UINT32_C(0x4ccf4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ccf6): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x4ccf6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ccf8): { /* cmp edx, 7 */ tick(s,UINT32_C(0x4ccf8),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ccfb): { /* jle 0x4cdd1 */ tick(s,UINT32_C(0x4ccfb),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd01): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x4cd01),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd04): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd04),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd0a): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x4cd0a),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd10): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd10),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd16): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x4cd16),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd1c): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd1c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd22): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x4cd22),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd28): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd28),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd2e): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x4cd2e),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd34): { /* jle 0x4cd42 */ tick(s,UINT32_C(0x4cd34),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cd42);return;} }
case UINT32_C(0x4cd36): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x4cd36),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd3c): { /* jne 0x4cdd1 */ tick(s,UINT32_C(0x4cd3c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd42): { /* cmp edx, 0x1d */ tick(s,UINT32_C(0x4cd42),3); uint32_t a=s->r[2],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd45): { /* je 0x4cd55 */ tick(s,UINT32_C(0x4cd45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd55);return;} }
case UINT32_C(0x4cd47): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x4cd47),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd4a): { /* je 0x4cd55 */ tick(s,UINT32_C(0x4cd4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd55);return;} }
case UINT32_C(0x4cd4c): { /* test byte ptr [edx + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x4cd4c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cd53): { /* je 0x4cd86 */ tick(s,UINT32_C(0x4cd53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd86);return;} }
case UINT32_C(0x4cd55): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4cd55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4cd58): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4cd58),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cd5a): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4cd5a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cd5d): { /* je 0x4cd64 */ tick(s,UINT32_C(0x4cd5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd64);return;} }
case UINT32_C(0x4cd5f): { /* cmp cl, 1 */ tick(s,UINT32_C(0x4cd5f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cd62): { /* jne 0x4cd6c */ tick(s,UINT32_C(0x4cd62),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd6c);return;} }
case UINT32_C(0x4cd64): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4cd64),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4cd67): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x4cd67),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4cd6a): { /* jmp 0x4cd71 */ tick(s,UINT32_C(0x4cd6a),2); s->ip=UINT32_C(0x4cd71);return; }
case UINT32_C(0x4cd6c): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x4cd6c),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4cd71): { /* movsx ecx, cx */ tick(s,UINT32_C(0x4cd71),3); s->r[1]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4cd74): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x4cd74),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd77): { /* je 0x4cd86 */ tick(s,UINT32_C(0x4cd77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd86);return;} }
case UINT32_C(0x4cd79): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x4cd79),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cd7d): { /* jne 0x4cd86 */ tick(s,UINT32_C(0x4cd7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd86);return;} }
case UINT32_C(0x4cd7f): { /* mov eax, ecx */ tick(s,UINT32_C(0x4cd7f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4cd81): { /* call 0x52378 */ tick(s,UINT32_C(0x4cd81),5); uint32_t target=UINT32_C(0x52378);push(s,UINT32_C(0x4cd86),32);s->ip=target;return; }
case UINT32_C(0x4cd86): { /* cmp edx, 7 */ tick(s,UINT32_C(0x4cd86),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd89): { /* jle 0x4cdd1 */ tick(s,UINT32_C(0x4cd89),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd8b): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x4cd8b),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd8e): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd90): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x4cd90),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd96): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cd98): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x4cd98),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd9e): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cd9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cda0): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x4cda0),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cda6): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cda6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cda8): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x4cda8),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cdae): { /* jle 0x4cdb8 */ tick(s,UINT32_C(0x4cdae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cdb8);return;} }
case UINT32_C(0x4cdb0): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x4cdb0),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cdb6): { /* jne 0x4cdd1 */ tick(s,UINT32_C(0x4cdb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cdb8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4cdb8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4cdbb): { /* call 0x4cce4 */ tick(s,UINT32_C(0x4cdbb),5); uint32_t target=UINT32_C(0x4cce4);push(s,UINT32_C(0x4cdc0),32);s->ip=target;return; }
case UINT32_C(0x4cdc0): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4cdc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cdc7): { /* je 0x4cdd1 */ tick(s,UINT32_C(0x4cdc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdd1);return;} }
case UINT32_C(0x4cdc9): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4cdc9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4cdcc): { /* jmp 0x4ccec */ tick(s,UINT32_C(0x4cdcc),5); s->ip=UINT32_C(0x4ccec);return; }
case UINT32_C(0x4cdd1): { /* pop ebp */ tick(s,UINT32_C(0x4cdd1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cdd2): { /* pop edx */ tick(s,UINT32_C(0x4cdd2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cdd3): { /* pop ecx */ tick(s,UINT32_C(0x4cdd3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cdd4): { /* pop ebx */ tick(s,UINT32_C(0x4cdd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cdd5): { /* ret  */ tick(s,UINT32_C(0x4cdd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cdd8): { /* push ebx */ tick(s,UINT32_C(0x4cdd8),1); push(s,s->r[3],32); }
case UINT32_C(0x4cdd9): { /* push ebp */ tick(s,UINT32_C(0x4cdd9),1); push(s,s->r[5],32); }
case UINT32_C(0x4cdda): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cdda),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cddc): { /* mov ebx, eax */ tick(s,UINT32_C(0x4cddc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4cdde): { /* test ebx, ebx */ tick(s,UINT32_C(0x4cdde),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cde0): { /* je 0x4cdff */ tick(s,UINT32_C(0x4cde0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdff);return;} }
case UINT32_C(0x4cde2): { /* call 0x52334 */ tick(s,UINT32_C(0x4cde2),5); uint32_t target=UINT32_C(0x52334);push(s,UINT32_C(0x4cde7),32);s->ip=target;return; }
case UINT32_C(0x4cde7): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4cde7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4cdea): { /* call 0x4cc54 */ tick(s,UINT32_C(0x4cdea),5); uint32_t target=UINT32_C(0x4cc54);push(s,UINT32_C(0x4cdef),32);s->ip=target;return; }
case UINT32_C(0x4cdef): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4cdef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4cdf2): { /* call 0x4cce4 */ tick(s,UINT32_C(0x4cdf2),5); uint32_t target=UINT32_C(0x4cce4);push(s,UINT32_C(0x4cdf7),32);s->ip=target;return; }
case UINT32_C(0x4cdf7): { /* cmp ebx, edx */ tick(s,UINT32_C(0x4cdf7),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4cdf9): { /* je 0x4cdff */ tick(s,UINT32_C(0x4cdf9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdff);return;} }
case UINT32_C(0x4cdfb): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4cdfb),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4cdfd): { /* jmp 0x4cdde */ tick(s,UINT32_C(0x4cdfd),2); s->ip=UINT32_C(0x4cdde);return; }
case UINT32_C(0x4cdff): { /* pop ebp */ tick(s,UINT32_C(0x4cdff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ce00): { /* pop ebx */ tick(s,UINT32_C(0x4ce00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ce01): { /* ret  */ tick(s,UINT32_C(0x4ce01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ce04): { /* push ebx */ tick(s,UINT32_C(0x4ce04),1); push(s,s->r[3],32); }
case UINT32_C(0x4ce05): { /* push ecx */ tick(s,UINT32_C(0x4ce05),1); push(s,s->r[1],32); }
case UINT32_C(0x4ce06): { /* push edx */ tick(s,UINT32_C(0x4ce06),1); push(s,s->r[2],32); }
case UINT32_C(0x4ce07): { /* push ebp */ tick(s,UINT32_C(0x4ce07),1); push(s,s->r[5],32); }
case UINT32_C(0x4ce08): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ce08),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ce0a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ce0a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ce0c): { /* test ecx, ecx */ tick(s,UINT32_C(0x4ce0c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ce0e): { /* je 0x4ced0 */ tick(s,UINT32_C(0x4ce0e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce14): { /* xor eax, eax */ tick(s,UINT32_C(0x4ce14),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ce16): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x4ce16),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce18): { /* cmp eax, 2 */ tick(s,UINT32_C(0x4ce18),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce1b): { /* je 0x4ce22 */ tick(s,UINT32_C(0x4ce1b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce22);return;} }
case UINT32_C(0x4ce1d): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4ce1d),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce20): { /* jne 0x4ce50 */ tick(s,UINT32_C(0x4ce20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce50);return;} }
case UINT32_C(0x4ce22): { /* mov dl, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x4ce22),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce25): { /* mov byte ptr [ecx + 0x10], 0 */ tick(s,UINT32_C(0x4ce25),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x4ce29): { /* test dl, dl */ tick(s,UINT32_C(0x4ce29),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce2b): { /* je 0x4ce50 */ tick(s,UINT32_C(0x4ce2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce50);return;} }
case UINT32_C(0x4ce2d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ce2d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ce2f): { /* mov bl, dl */ tick(s,UINT32_C(0x4ce2f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce31): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ce31),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ce34): { /* cmp edx, dword ptr [ebx*4 + 0x709b8] */ tick(s,UINT32_C(0x4ce34),7); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x709b8) + (s->r[3] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce3b): { /* je 0x4ce50 */ tick(s,UINT32_C(0x4ce3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce50);return;} }
case UINT32_C(0x4ce3d): { /* mov byte ptr [ecx + 0x10], 0x80 */ tick(s,UINT32_C(0x4ce3d),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x80),8); }
case UINT32_C(0x4ce41): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4ce41),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ce43): { /* mov bl, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x4ce43),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce46): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ce46),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ce49): { /* mov dword ptr [ebx*4 + 0x709b8], edx */ tick(s,UINT32_C(0x4ce49),7); wr(s,(sb(s,3)+(UINT32_C(0x709b8) + (s->r[3] * 4u))),s->r[2],32); }
case UINT32_C(0x4ce50): { /* cmp eax, 7 */ tick(s,UINT32_C(0x4ce50),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce53): { /* jle 0x4ced0 */ tick(s,UINT32_C(0x4ce53),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce59): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x4ce59),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce5c): { /* je 0x4ced0 */ tick(s,UINT32_C(0x4ce5c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce62): { /* cmp eax, 0xa4 */ tick(s,UINT32_C(0x4ce62),5); uint32_t a=s->r[0],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce67): { /* je 0x4ced0 */ tick(s,UINT32_C(0x4ce67),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce6d): { /* cmp eax, 0xa5 */ tick(s,UINT32_C(0x4ce6d),5); uint32_t a=s->r[0],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce72): { /* je 0x4ced0 */ tick(s,UINT32_C(0x4ce72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce74): { /* cmp eax, 0xb8 */ tick(s,UINT32_C(0x4ce74),5); uint32_t a=s->r[0],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce79): { /* je 0x4ced0 */ tick(s,UINT32_C(0x4ce79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce7b): { /* cmp eax, 0xa8 */ tick(s,UINT32_C(0x4ce7b),5); uint32_t a=s->r[0],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce80): { /* jle 0x4ce89 */ tick(s,UINT32_C(0x4ce80),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ce89);return;} }
case UINT32_C(0x4ce82): { /* cmp eax, 0xdc */ tick(s,UINT32_C(0x4ce82),5); uint32_t a=s->r[0],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce87): { /* jne 0x4ced0 */ tick(s,UINT32_C(0x4ce87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ced0);return;} }
case UINT32_C(0x4ce89): { /* mov dh, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x4ce89),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ce8f): { /* test dh, 2 */ tick(s,UINT32_C(0x4ce8f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce92): { /* jne 0x4ce9c */ tick(s,UINT32_C(0x4ce92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce9c);return;} }
case UINT32_C(0x4ce94): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ce94),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ce97): { /* jmp 0x4ce0c */ tick(s,UINT32_C(0x4ce97),5); s->ip=UINT32_C(0x4ce0c);return; }
case UINT32_C(0x4ce9c): { /* test dh, 0x10 */ tick(s,UINT32_C(0x4ce9c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce9f): { /* jne 0x4ceb0 */ tick(s,UINT32_C(0x4ce9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ceb0);return;} }
case UINT32_C(0x4cea1): { /* mov ebx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4cea1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4cea4): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4cea4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4cea7): { /* call 0x42664 */ tick(s,UINT32_C(0x4cea7),5); uint32_t target=UINT32_C(0x42664);push(s,UINT32_C(0x4ceac),32);s->ip=target;return; }
case UINT32_C(0x4ceac): { /* test al, al */ tick(s,UINT32_C(0x4ceac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ceae): { /* je 0x4cec0 */ tick(s,UINT32_C(0x4ceae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cec0);return;} }
case UINT32_C(0x4ceb0): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ceb0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ceb3): { /* call 0x4ce04 */ tick(s,UINT32_C(0x4ceb3),5); uint32_t target=UINT32_C(0x4ce04);push(s,UINT32_C(0x4ceb8),32);s->ip=target;return; }
case UINT32_C(0x4ceb8): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ceb8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4cebb): { /* jmp 0x4ce0c */ tick(s,UINT32_C(0x4cebb),5); s->ip=UINT32_C(0x4ce0c);return; }
case UINT32_C(0x4cec0): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4cec0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4cec3): { /* call 0x4ce04 */ tick(s,UINT32_C(0x4cec3),5); uint32_t target=UINT32_C(0x4ce04);push(s,UINT32_C(0x4cec8),32);s->ip=target;return; }
case UINT32_C(0x4cec8): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4cec8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4cecb): { /* jmp 0x4ce0c */ tick(s,UINT32_C(0x4cecb),5); s->ip=UINT32_C(0x4ce0c);return; }
case UINT32_C(0x4ced0): { /* pop ebp */ tick(s,UINT32_C(0x4ced0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ced1): { /* pop edx */ tick(s,UINT32_C(0x4ced1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ced2): { /* pop ecx */ tick(s,UINT32_C(0x4ced2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ced3): { /* pop ebx */ tick(s,UINT32_C(0x4ced3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ced4): { /* ret  */ tick(s,UINT32_C(0x4ced4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ced8): { /* push ecx */ tick(s,UINT32_C(0x4ced8),1); push(s,s->r[1],32); }
case UINT32_C(0x4ced9): { /* push edx */ tick(s,UINT32_C(0x4ced9),1); push(s,s->r[2],32); }
case UINT32_C(0x4ceda): { /* push ebp */ tick(s,UINT32_C(0x4ceda),1); push(s,s->r[5],32); }
case UINT32_C(0x4cedb): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cedb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cedd): { /* mov eax, 0x709b8 */ tick(s,UINT32_C(0x4cedd),5); s->r[0]=(UINT32_C(0x709b8)); }
case UINT32_C(0x4cee2): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x4cee2),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x4cee7): { /* xor edx, edx */ tick(s,UINT32_C(0x4cee7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4cee9): { /* call 0x54e97 */ tick(s,UINT32_C(0x4cee9),5); uint32_t target=UINT32_C(0x54e97);push(s,UINT32_C(0x4ceee),32);s->ip=target;return; }
case UINT32_C(0x4ceee): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4ceee),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4cef3): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4cef3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4cef5): { /* test edx, edx */ tick(s,UINT32_C(0x4cef5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cef7): { /* je 0x4cf03 */ tick(s,UINT32_C(0x4cef7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf03);return;} }
case UINT32_C(0x4cef9): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4cef9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4cefc): { /* call 0x4ce04 */ tick(s,UINT32_C(0x4cefc),5); uint32_t target=UINT32_C(0x4ce04);push(s,UINT32_C(0x4cf01),32);s->ip=target;return; }
case UINT32_C(0x4cf01): { /* jmp 0x4cef3 */ tick(s,UINT32_C(0x4cf01),2); s->ip=UINT32_C(0x4cef3);return; }
case UINT32_C(0x4cf03): { /* pop ebp */ tick(s,UINT32_C(0x4cf03),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cf04): { /* pop edx */ tick(s,UINT32_C(0x4cf04),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cf05): { /* pop ecx */ tick(s,UINT32_C(0x4cf05),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cf06): { /* ret  */ tick(s,UINT32_C(0x4cf06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cf08): { /* push ebx */ tick(s,UINT32_C(0x4cf08),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf09): { /* push edx */ tick(s,UINT32_C(0x4cf09),1); push(s,s->r[2],32); }
case UINT32_C(0x4cf0a): { /* push ebp */ tick(s,UINT32_C(0x4cf0a),1); push(s,s->r[5],32); }
case UINT32_C(0x4cf0b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cf0b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cf0d): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4cf0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4cf12): { /* call 0x52de4 */ tick(s,UINT32_C(0x4cf12),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4cf17),32);s->ip=target;return; }
case UINT32_C(0x4cf17): { /* mov ebx, eax */ tick(s,UINT32_C(0x4cf17),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4cf19): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4cf19),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4cf1e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4cf1e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cf20): { /* je 0x4cf48 */ tick(s,UINT32_C(0x4cf20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf48);return;} }
case UINT32_C(0x4cf22): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x4cf22),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4cf24): { /* test edx, edx */ tick(s,UINT32_C(0x4cf24),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cf26): { /* je 0x4cf48 */ tick(s,UINT32_C(0x4cf26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf48);return;} }
case UINT32_C(0x4cf28): { /* cmp byte ptr [edx + 0x22], 0 */ tick(s,UINT32_C(0x4cf28),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cf2c): { /* jne 0x4cf3c */ tick(s,UINT32_C(0x4cf2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf3c);return;} }
case UINT32_C(0x4cf2e): { /* mov eax, edx */ tick(s,UINT32_C(0x4cf2e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4cf30): { /* call 0x52f50 */ tick(s,UINT32_C(0x4cf30),5); uint32_t target=UINT32_C(0x52f50);push(s,UINT32_C(0x4cf35),32);s->ip=target;return; }
case UINT32_C(0x4cf35): { /* mov eax, edx */ tick(s,UINT32_C(0x4cf35),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4cf37): { /* call 0x52f6c */ tick(s,UINT32_C(0x4cf37),5); uint32_t target=UINT32_C(0x52f6c);push(s,UINT32_C(0x4cf3c),32);s->ip=target;return; }
case UINT32_C(0x4cf3c): { /* mov eax, edx */ tick(s,UINT32_C(0x4cf3c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4cf3e): { /* call 0x52f5c */ tick(s,UINT32_C(0x4cf3e),5); uint32_t target=UINT32_C(0x52f5c);push(s,UINT32_C(0x4cf43),32);s->ip=target;return; }
case UINT32_C(0x4cf43): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4cf43),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4cf46): { /* jmp 0x4cf1e */ tick(s,UINT32_C(0x4cf46),2); s->ip=UINT32_C(0x4cf1e);return; }
case UINT32_C(0x4cf48): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4cf48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4cf4d): { /* call 0x52de4 */ tick(s,UINT32_C(0x4cf4d),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4cf52),32);s->ip=target;return; }
case UINT32_C(0x4cf52): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4cf52),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4cf57): { /* pop ebp */ tick(s,UINT32_C(0x4cf57),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cf58): { /* pop edx */ tick(s,UINT32_C(0x4cf58),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cf59): { /* pop ebx */ tick(s,UINT32_C(0x4cf59),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cf5a): { /* ret  */ tick(s,UINT32_C(0x4cf5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cf5c): { /* push ebx */ tick(s,UINT32_C(0x4cf5c),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf5d): { /* push ecx */ tick(s,UINT32_C(0x4cf5d),1); push(s,s->r[1],32); }
case UINT32_C(0x4cf5e): { /* push edx */ tick(s,UINT32_C(0x4cf5e),1); push(s,s->r[2],32); }
case UINT32_C(0x4cf5f): { /* push ebp */ tick(s,UINT32_C(0x4cf5f),1); push(s,s->r[5],32); }
case UINT32_C(0x4cf60): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cf60),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cf62): { /* mov ebx, eax */ tick(s,UINT32_C(0x4cf62),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4cf64): { /* cmp byte ptr [0x6ad14], 0 */ tick(s,UINT32_C(0x4cf64),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cf6b): { /* jne 0x4cf76 */ tick(s,UINT32_C(0x4cf6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf76);return;} }
case UINT32_C(0x4cf6d): { /* test ebx, ebx */ tick(s,UINT32_C(0x4cf6d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cf6f): { /* je 0x4cf76 */ tick(s,UINT32_C(0x4cf6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf76);return;} }
case UINT32_C(0x4cf71): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x4cf71),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf74): { /* jne 0x4cf7d */ tick(s,UINT32_C(0x4cf74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf7d);return;} }
case UINT32_C(0x4cf76): { /* xor al, al */ tick(s,UINT32_C(0x4cf76),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cf78): { /* pop ebp */ tick(s,UINT32_C(0x4cf78),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cf79): { /* pop edx */ tick(s,UINT32_C(0x4cf79),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cf7a): { /* pop ecx */ tick(s,UINT32_C(0x4cf7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cf7b): { /* pop ebx */ tick(s,UINT32_C(0x4cf7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cf7c): { /* ret  */ tick(s,UINT32_C(0x4cf7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cf7d): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4cf7d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cf84): { /* jne 0x4cf92 */ tick(s,UINT32_C(0x4cf84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf92);return;} }
case UINT32_C(0x4cf86): { /* mov edx, 1 */ tick(s,UINT32_C(0x4cf86),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4cf8b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4cf8b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4cf8d): { /* call 0x43cc0 */ tick(s,UINT32_C(0x4cf8d),5); uint32_t target=UINT32_C(0x43cc0);push(s,UINT32_C(0x4cf92),32);s->ip=target;return; }
case UINT32_C(0x4cf92): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4cf92),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4cf94): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x4cf94),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cf96): { /* cmp dh, 0x18 */ tick(s,UINT32_C(0x4cf96),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cf99): { /* jne 0x4cfa2 */ tick(s,UINT32_C(0x4cf99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cfa2);return;} }
case UINT32_C(0x4cf9b): { /* mov edx, eax */ tick(s,UINT32_C(0x4cf9b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4cf9d): { /* mov byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4cf9d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1e),8); }
case UINT32_C(0x4cfa0): { /* jmp 0x4cfcd */ tick(s,UINT32_C(0x4cfa0),2); s->ip=UINT32_C(0x4cfcd);return; }
case UINT32_C(0x4cfa2): { /* cmp dh, 0x1d */ tick(s,UINT32_C(0x4cfa2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cfa5): { /* je 0x4cfac */ tick(s,UINT32_C(0x4cfa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cfac);return;} }
case UINT32_C(0x4cfa7): { /* cmp dh, 0x7f */ tick(s,UINT32_C(0x4cfa7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cfaa): { /* jne 0x4cfb3 */ tick(s,UINT32_C(0x4cfaa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cfb3);return;} }
case UINT32_C(0x4cfac): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x4cfac),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4cfae): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4cfae),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4cfb1): { /* jmp 0x4cfcd */ tick(s,UINT32_C(0x4cfb1),2); s->ip=UINT32_C(0x4cfcd);return; }
case UINT32_C(0x4cfb3): { /* xor edx, edx */ tick(s,UINT32_C(0x4cfb3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4cfb5): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4cfb5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cfb7): { /* test byte ptr [edx + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x4cfb7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cfbe): { /* je 0x4cfca */ tick(s,UINT32_C(0x4cfbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cfca);return;} }
case UINT32_C(0x4cfc0): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4cfc0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cfc2): { /* dec ch */ tick(s,UINT32_C(0x4cfc2),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cfc4): { /* mov edx, eax */ tick(s,UINT32_C(0x4cfc4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4cfc6): { /* mov byte ptr [eax], ch */ tick(s,UINT32_C(0x4cfc6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cfc8): { /* jmp 0x4cfcd */ tick(s,UINT32_C(0x4cfc8),2); s->ip=UINT32_C(0x4cfcd);return; }
case UINT32_C(0x4cfca): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4cfca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4cfcd): { /* mov ah, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x4cfcd),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cfd3): { /* xor al, al */ tick(s,UINT32_C(0x4cfd3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cfd5): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x4cfd5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4cfd7): { /* mov byte ptr [0x70c2a], al */ tick(s,UINT32_C(0x4cfd7),5); wr(s,(sb(s,3)+(UINT32_C(0x70c2a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4cfdc): { /* test ah, ah */ tick(s,UINT32_C(0x4cfdc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cfde): { /* jne 0x4cfe9 */ tick(s,UINT32_C(0x4cfde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cfe9);return;} }
case UINT32_C(0x4cfe0): { /* mov eax, edx */ tick(s,UINT32_C(0x4cfe0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4cfe2): { /* xor edx, edx */ tick(s,UINT32_C(0x4cfe2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4cfe4): { /* call 0x43cc0 */ tick(s,UINT32_C(0x4cfe4),5); uint32_t target=UINT32_C(0x43cc0);push(s,UINT32_C(0x4cfe9),32);s->ip=target;return; }
case UINT32_C(0x4cfe9): { /* mov al, 1 */ tick(s,UINT32_C(0x4cfe9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cfeb): { /* pop ebp */ tick(s,UINT32_C(0x4cfeb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4cfec): { /* pop edx */ tick(s,UINT32_C(0x4cfec),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4cfed): { /* pop ecx */ tick(s,UINT32_C(0x4cfed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4cfee): { /* pop ebx */ tick(s,UINT32_C(0x4cfee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cfef): { /* ret  */ tick(s,UINT32_C(0x4cfef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cff0): { /* push ebx */ tick(s,UINT32_C(0x4cff0),1); push(s,s->r[3],32); }
case UINT32_C(0x4cff1): { /* push ecx */ tick(s,UINT32_C(0x4cff1),1); push(s,s->r[1],32); }
case UINT32_C(0x4cff2): { /* push edx */ tick(s,UINT32_C(0x4cff2),1); push(s,s->r[2],32); }
case UINT32_C(0x4cff3): { /* push esi */ tick(s,UINT32_C(0x4cff3),1); push(s,s->r[6],32); }
case UINT32_C(0x4cff4): { /* push edi */ tick(s,UINT32_C(0x4cff4),1); push(s,s->r[7],32); }
case UINT32_C(0x4cff5): { /* push ebp */ tick(s,UINT32_C(0x4cff5),1); push(s,s->r[5],32); }
case UINT32_C(0x4cff6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cff6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cff8): { /* mov si, word ptr [0x698b0] */ tick(s,UINT32_C(0x4cff8),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698b0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cfff): { /* inc esi */ tick(s,UINT32_C(0x4cfff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
s->ip=UINT32_C(0x4d000);return;
default: fail(s,"untranslated instruction address"); }}
