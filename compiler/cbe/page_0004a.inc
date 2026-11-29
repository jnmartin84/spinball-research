static void page_4a(CPU *s) { switch(s->ip) {
case UINT32_C(0x4a005): { /* je 0x4a040 */ tick(s,UINT32_C(0x4a005),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x4a007): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4a007),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a00d): { /* je 0x4a040 */ tick(s,UINT32_C(0x4a00d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x4a00f): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4a00f),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a015): { /* je 0x4a040 */ tick(s,UINT32_C(0x4a015),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x4a017): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4a017),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a01d): { /* jle 0x4a027 */ tick(s,UINT32_C(0x4a01d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a027);return;} }
case UINT32_C(0x4a01f): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4a01f),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a025): { /* jne 0x4a040 */ tick(s,UINT32_C(0x4a025),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x4a027): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4a027),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4a02a): { /* call 0x49f90 */ tick(s,UINT32_C(0x4a02a),5); uint32_t target=UINT32_C(0x49f90);push(s,UINT32_C(0x4a02f),32);s->ip=target;return; }
case UINT32_C(0x4a02f): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4a02f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a036): { /* je 0x4a040 */ tick(s,UINT32_C(0x4a036),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x4a038): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4a038),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4a03b): { /* jmp 0x49f97 */ tick(s,UINT32_C(0x4a03b),5); s->ip=UINT32_C(0x49f97);return; }
case UINT32_C(0x4a040): { /* pop ebp */ tick(s,UINT32_C(0x4a040),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a041): { /* pop edx */ tick(s,UINT32_C(0x4a041),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a042): { /* pop ebx */ tick(s,UINT32_C(0x4a042),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a043): { /* ret  */ tick(s,UINT32_C(0x4a043),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a044): { /* push ebx */ tick(s,UINT32_C(0x4a044),1); push(s,s->r[3],32); }
case UINT32_C(0x4a045): { /* push ecx */ tick(s,UINT32_C(0x4a045),1); push(s,s->r[1],32); }
case UINT32_C(0x4a046): { /* push edx */ tick(s,UINT32_C(0x4a046),1); push(s,s->r[2],32); }
case UINT32_C(0x4a047): { /* push esi */ tick(s,UINT32_C(0x4a047),1); push(s,s->r[6],32); }
case UINT32_C(0x4a048): { /* push edi */ tick(s,UINT32_C(0x4a048),1); push(s,s->r[7],32); }
case UINT32_C(0x4a049): { /* push ebp */ tick(s,UINT32_C(0x4a049),1); push(s,s->r[5],32); }
case UINT32_C(0x4a04a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a04a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a04c): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a04c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a04f): { /* mov ah, 1 */ tick(s,UINT32_C(0x4a04f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a051): { /* mov esi, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a051),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a057): { /* xor edx, edx */ tick(s,UINT32_C(0x4a057),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a059): { /* xor edi, edi */ tick(s,UINT32_C(0x4a059),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a05b): { /* mov word ptr [0x70c10], dx */ tick(s,UINT32_C(0x4a05b),7); wr(s,(sb(s,3)+(UINT32_C(0x70c10))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a062): { /* xor dl, dl */ tick(s,UINT32_C(0x4a062),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a064): { /* mov byte ptr [0x70c25], ah */ tick(s,UINT32_C(0x4a064),6); wr(s,(sb(s,3)+(UINT32_C(0x70c25))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a06a): { /* mov byte ptr [0x70c26], dl */ tick(s,UINT32_C(0x4a06a),6); wr(s,(sb(s,3)+(UINT32_C(0x70c26))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a070): { /* mov byte ptr [0x70c2e], dl */ tick(s,UINT32_C(0x4a070),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2e))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a076): { /* jmp 0x4a1c6 */ tick(s,UINT32_C(0x4a076),5); s->ip=UINT32_C(0x4a1c6);return; }
case UINT32_C(0x4a07b): { /* test byte ptr [esi + 8], 8 */ tick(s,UINT32_C(0x4a07b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a07f): { /* je 0x4a0a1 */ tick(s,UINT32_C(0x4a07f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0a1);return;} }
case UINT32_C(0x4a081): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a081),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a088): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a088),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a08e): { /* add eax, edi */ tick(s,UINT32_C(0x4a08e),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a090): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a090),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a092): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a092),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a095): { /* mov cl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a095),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a098): { /* add eax, edx */ tick(s,UINT32_C(0x4a098),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a09a): { /* mov edx, ecx */ tick(s,UINT32_C(0x4a09a),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4a09c): { /* call 0x49d30 */ tick(s,UINT32_C(0x4a09c),5); uint32_t target=UINT32_C(0x49d30);push(s,UINT32_C(0x4a0a1),32);s->ip=target;return; }
case UINT32_C(0x4a0a1): { /* mov bh, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4a0a1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a0a4): { /* test bh, 0x10 */ tick(s,UINT32_C(0x4a0a4),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a0a7): { /* jne 0x4a0e7 */ tick(s,UINT32_C(0x4a0a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0e7);return;} }
case UINT32_C(0x4a0a9): { /* test bh, 0x40 */ tick(s,UINT32_C(0x4a0a9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a0ac): { /* jne 0x4a0e7 */ tick(s,UINT32_C(0x4a0ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a0e7);return;} }
case UINT32_C(0x4a0ae): { /* mov ch, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a0ae),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a0b1): { /* cmp ch, 0xb */ tick(s,UINT32_C(0x4a0b1),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0b4): { /* jbe 0x4a0c7 */ tick(s,UINT32_C(0x4a0b4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a0c7);return;} }
case UINT32_C(0x4a0b6): { /* cmp ch, 0x20 */ tick(s,UINT32_C(0x4a0b6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0b9): { /* je 0x4a0c7 */ tick(s,UINT32_C(0x4a0b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0c7);return;} }
case UINT32_C(0x4a0bb): { /* cmp ch, 0x22 */ tick(s,UINT32_C(0x4a0bb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0be): { /* je 0x4a0c7 */ tick(s,UINT32_C(0x4a0be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0c7);return;} }
case UINT32_C(0x4a0c0): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a0c0),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a0c5): { /* jmp 0x4a0c9 */ tick(s,UINT32_C(0x4a0c5),2); s->ip=UINT32_C(0x4a0c9);return; }
case UINT32_C(0x4a0c7): { /* xor eax, eax */ tick(s,UINT32_C(0x4a0c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0c9): { /* test eax, eax */ tick(s,UINT32_C(0x4a0c9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a0cb): { /* je 0x4a0f3 */ tick(s,UINT32_C(0x4a0cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0f3);return;} }
case UINT32_C(0x4a0cd): { /* mov dl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a0cd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a0d0): { /* cmp dl, 8 */ tick(s,UINT32_C(0x4a0d0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0d3): { /* jb 0x4a0da */ tick(s,UINT32_C(0x4a0d3),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a0da);return;} }
case UINT32_C(0x4a0d5): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x4a0d5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a0d8): { /* jbe 0x4a0e1 */ tick(s,UINT32_C(0x4a0d8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a0e1);return;} }
case UINT32_C(0x4a0da): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a0da),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a0df): { /* jmp 0x4a0e3 */ tick(s,UINT32_C(0x4a0df),2); s->ip=UINT32_C(0x4a0e3);return; }
case UINT32_C(0x4a0e1): { /* xor eax, eax */ tick(s,UINT32_C(0x4a0e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a0e3): { /* test eax, eax */ tick(s,UINT32_C(0x4a0e3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a0e5): { /* je 0x4a0f3 */ tick(s,UINT32_C(0x4a0e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a0f3);return;} }
case UINT32_C(0x4a0e7): { /* mov byte ptr [0x70c2e], 1 */ tick(s,UINT32_C(0x4a0e7),7); wr(s,(sb(s,3)+(UINT32_C(0x70c2e))),UINT32_C(0x1),8); }
case UINT32_C(0x4a0ee): { /* jmp 0x4a1c2 */ tick(s,UINT32_C(0x4a0ee),5); s->ip=UINT32_C(0x4a1c2);return; }
case UINT32_C(0x4a0f3): { /* cmp word ptr [esi + 0xe], 0x4000 */ tick(s,UINT32_C(0x4a0f3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x4000),v=alu(s,2,a,b,16); }
case UINT32_C(0x4a0f9): { /* jl 0x4a109 */ tick(s,UINT32_C(0x4a0f9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a109);return;} }
case UINT32_C(0x4a0fb): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4a0fb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4a0fe): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4a0fe),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4a101): { /* sub edx, 0x4000 */ tick(s,UINT32_C(0x4a101),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a107): { /* jmp 0x4a10f */ tick(s,UINT32_C(0x4a107),2); s->ip=UINT32_C(0x4a10f);return; }
case UINT32_C(0x4a109): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4a109),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4a10c): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4a10c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4a10f): { /* test edx, edx */ tick(s,UINT32_C(0x4a10f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a111): { /* jge 0x4a135 */ tick(s,UINT32_C(0x4a111),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4a135);return;} }
case UINT32_C(0x4a113): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a113),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a11a): { /* add eax, edi */ tick(s,UINT32_C(0x4a11a),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a11c): { /* mov ecx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a11c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a122): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a122),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a125): { /* add eax, ecx */ tick(s,UINT32_C(0x4a125),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a127): { /* call 0x4e4d0 */ tick(s,UINT32_C(0x4a127),5); uint32_t target=UINT32_C(0x4e4d0);push(s,UINT32_C(0x4a12c),32);s->ip=target;return; }
case UINT32_C(0x4a12c): { /* test al, al */ tick(s,UINT32_C(0x4a12c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a12e): { /* jne 0x4a135 */ tick(s,UINT32_C(0x4a12e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a135);return;} }
case UINT32_C(0x4a130): { /* mov edx, 1 */ tick(s,UINT32_C(0x4a130),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4a135): { /* cmp edx, 1 */ tick(s,UINT32_C(0x4a135),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a138): { /* jl 0x4a147 */ tick(s,UINT32_C(0x4a138),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a147);return;} }
case UINT32_C(0x4a13a): { /* mov bh, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a13a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a13d): { /* cmp bh, 8 */ tick(s,UINT32_C(0x4a13d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a140): { /* jb 0x4a147 */ tick(s,UINT32_C(0x4a140),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a147);return;} }
case UINT32_C(0x4a142): { /* cmp bh, 0xa */ tick(s,UINT32_C(0x4a142),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a145): { /* jbe 0x4a166 */ tick(s,UINT32_C(0x4a145),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a166);return;} }
case UINT32_C(0x4a147): { /* cmp edx, 1 */ tick(s,UINT32_C(0x4a147),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a14a): { /* jl 0x4a1aa */ tick(s,UINT32_C(0x4a14a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a1aa);return;} }
case UINT32_C(0x4a14c): { /* mov ch, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a14c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a14f): { /* cmp ch, 8 */ tick(s,UINT32_C(0x4a14f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a152): { /* jb 0x4a159 */ tick(s,UINT32_C(0x4a152),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a159);return;} }
case UINT32_C(0x4a154): { /* cmp ch, 0xa */ tick(s,UINT32_C(0x4a154),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a157): { /* jbe 0x4a160 */ tick(s,UINT32_C(0x4a157),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a160);return;} }
case UINT32_C(0x4a159): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a159),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a15e): { /* jmp 0x4a162 */ tick(s,UINT32_C(0x4a15e),2); s->ip=UINT32_C(0x4a162);return; }
case UINT32_C(0x4a160): { /* xor eax, eax */ tick(s,UINT32_C(0x4a160),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a162): { /* test eax, eax */ tick(s,UINT32_C(0x4a162),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a164): { /* je 0x4a1aa */ tick(s,UINT32_C(0x4a164),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1aa);return;} }
case UINT32_C(0x4a166): { /* xor eax, eax */ tick(s,UINT32_C(0x4a166),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a168): { /* push -1 */ tick(s,UINT32_C(0x4a168),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4a16a): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a16a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a16d): { /* call 0x42614 */ tick(s,UINT32_C(0x4a16d),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4a172),32);s->ip=target;return; }
case UINT32_C(0x4a172): { /* movsx ecx, al */ tick(s,UINT32_C(0x4a172),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a175): { /* mov al, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4a175),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a178): { /* and al, 8 */ tick(s,UINT32_C(0x4a178),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a17a): { /* movsx edx, al */ tick(s,UINT32_C(0x4a17a),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a17d): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a17d),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a184): { /* add eax, edi */ tick(s,UINT32_C(0x4a184),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a186): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a186),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a189): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4a189),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a18c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a18c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4a18f): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a18f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a194): { /* add eax, ebx */ tick(s,UINT32_C(0x4a194),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a196): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4a196),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a198): { /* call 0x50a5c */ tick(s,UINT32_C(0x4a198),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4a19d),32);s->ip=target;return; }
case UINT32_C(0x4a19d): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x4a19d),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a1a2): { /* je 0x4a471 */ tick(s,UINT32_C(0x4a1a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a471);return;} }
case UINT32_C(0x4a1a8): { /* jmp 0x4a1c2 */ tick(s,UINT32_C(0x4a1a8),2); s->ip=UINT32_C(0x4a1c2);return; }
case UINT32_C(0x4a1aa): { /* mov ah, 1 */ tick(s,UINT32_C(0x4a1aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a1ac): { /* mov dl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4a1ac),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a1af): { /* mov byte ptr [0x70c2e], ah */ tick(s,UINT32_C(0x4a1af),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2e))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a1b5): { /* test dl, 8 */ tick(s,UINT32_C(0x4a1b5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a1b8): { /* je 0x4a1c2 */ tick(s,UINT32_C(0x4a1b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a1c2);return;} }
case UINT32_C(0x4a1ba): { /* xor dh, dh */ tick(s,UINT32_C(0x4a1ba),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a1bc): { /* mov byte ptr [0x70c25], dh */ tick(s,UINT32_C(0x4a1bc),6); wr(s,(sb(s,3)+(UINT32_C(0x70c25))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a1c2): { /* inc edi */ tick(s,UINT32_C(0x4a1c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4a1c3): { /* add esi, 0x14 */ tick(s,UINT32_C(0x4a1c3),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a1c6): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x4a1c6),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a1cc): { /* jl 0x4a07b */ tick(s,UINT32_C(0x4a1cc),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a07b);return;} }
case UINT32_C(0x4a1d2): { /* mov esi, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x4a1d2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x4a1d8): { /* xor edi, edi */ tick(s,UINT32_C(0x4a1d8),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a1da): { /* jmp 0x4a290 */ tick(s,UINT32_C(0x4a1da),5); s->ip=UINT32_C(0x4a290);return; }
case UINT32_C(0x4a1df): { /* test byte ptr [esi + 8], 8 */ tick(s,UINT32_C(0x4a1df),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a1e3): { /* je 0x4a203 */ tick(s,UINT32_C(0x4a1e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a203);return;} }
case UINT32_C(0x4a1e5): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a1e5),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a1ec): { /* xor edx, edx */ tick(s,UINT32_C(0x4a1ec),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a1ee): { /* lea ecx, [edi + eax] */ tick(s,UINT32_C(0x4a1ee),3); s->r[1]=((UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))); }
case UINT32_C(0x4a1f1): { /* mov eax, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x4a1f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x4a1f6): { /* shl ecx, 2 */ tick(s,UINT32_C(0x4a1f6),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4a1f9): { /* mov dl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a1f9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a1fc): { /* add eax, ecx */ tick(s,UINT32_C(0x4a1fc),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a1fe): { /* call 0x49d30 */ tick(s,UINT32_C(0x4a1fe),5); uint32_t target=UINT32_C(0x49d30);push(s,UINT32_C(0x4a203),32);s->ip=target;return; }
case UINT32_C(0x4a203): { /* mov bh, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4a203),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a206): { /* test bh, 0x10 */ tick(s,UINT32_C(0x4a206),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a209): { /* jne 0x4a249 */ tick(s,UINT32_C(0x4a209),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a249);return;} }
case UINT32_C(0x4a20b): { /* test bh, 0x40 */ tick(s,UINT32_C(0x4a20b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a20e): { /* jne 0x4a249 */ tick(s,UINT32_C(0x4a20e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a249);return;} }
case UINT32_C(0x4a210): { /* mov ch, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a210),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a213): { /* cmp ch, 0xb */ tick(s,UINT32_C(0x4a213),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a216): { /* jbe 0x4a229 */ tick(s,UINT32_C(0x4a216),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a229);return;} }
case UINT32_C(0x4a218): { /* cmp ch, 0x20 */ tick(s,UINT32_C(0x4a218),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a21b): { /* je 0x4a229 */ tick(s,UINT32_C(0x4a21b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a229);return;} }
case UINT32_C(0x4a21d): { /* cmp ch, 0x22 */ tick(s,UINT32_C(0x4a21d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a220): { /* je 0x4a229 */ tick(s,UINT32_C(0x4a220),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a229);return;} }
case UINT32_C(0x4a222): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a222),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a227): { /* jmp 0x4a22b */ tick(s,UINT32_C(0x4a227),2); s->ip=UINT32_C(0x4a22b);return; }
case UINT32_C(0x4a229): { /* xor eax, eax */ tick(s,UINT32_C(0x4a229),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a22b): { /* test eax, eax */ tick(s,UINT32_C(0x4a22b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a22d): { /* je 0x4a252 */ tick(s,UINT32_C(0x4a22d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a252);return;} }
case UINT32_C(0x4a22f): { /* mov dl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a22f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a232): { /* cmp dl, 8 */ tick(s,UINT32_C(0x4a232),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a235): { /* jb 0x4a23c */ tick(s,UINT32_C(0x4a235),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a23c);return;} }
case UINT32_C(0x4a237): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x4a237),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a23a): { /* jbe 0x4a243 */ tick(s,UINT32_C(0x4a23a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a243);return;} }
case UINT32_C(0x4a23c): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a23c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a241): { /* jmp 0x4a245 */ tick(s,UINT32_C(0x4a241),2); s->ip=UINT32_C(0x4a245);return; }
case UINT32_C(0x4a243): { /* xor eax, eax */ tick(s,UINT32_C(0x4a243),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a245): { /* test eax, eax */ tick(s,UINT32_C(0x4a245),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a247): { /* je 0x4a252 */ tick(s,UINT32_C(0x4a247),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a252);return;} }
case UINT32_C(0x4a249): { /* mov byte ptr [0x70c2e], 1 */ tick(s,UINT32_C(0x4a249),7); wr(s,(sb(s,3)+(UINT32_C(0x70c2e))),UINT32_C(0x1),8); }
case UINT32_C(0x4a250): { /* jmp 0x4a28c */ tick(s,UINT32_C(0x4a250),2); s->ip=UINT32_C(0x4a28c);return; }
case UINT32_C(0x4a252): { /* xor eax, eax */ tick(s,UINT32_C(0x4a252),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a254): { /* push -1 */ tick(s,UINT32_C(0x4a254),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4a256): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a256),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a259): { /* call 0x42614 */ tick(s,UINT32_C(0x4a259),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4a25e),32);s->ip=target;return; }
case UINT32_C(0x4a25e): { /* movsx ecx, al */ tick(s,UINT32_C(0x4a25e),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a261): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a261),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a268): { /* add eax, edi */ tick(s,UINT32_C(0x4a268),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a26a): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x4a26a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x4a270): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a270),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a273): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4a273),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4a278): { /* add eax, edx */ tick(s,UINT32_C(0x4a278),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a27a): { /* xor edx, edx */ tick(s,UINT32_C(0x4a27a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a27c): { /* call 0x50a5c */ tick(s,UINT32_C(0x4a27c),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4a281),32);s->ip=target;return; }
case UINT32_C(0x4a281): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x4a281),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a286): { /* je 0x4a471 */ tick(s,UINT32_C(0x4a286),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a471);return;} }
case UINT32_C(0x4a28c): { /* inc edi */ tick(s,UINT32_C(0x4a28c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4a28d): { /* add esi, 0x14 */ tick(s,UINT32_C(0x4a28d),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a290): { /* cmp edi, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x4a290),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a296): { /* jl 0x4a1df */ tick(s,UINT32_C(0x4a296),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a1df);return;} }
case UINT32_C(0x4a29c): { /* mov esi, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a29c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a2a2): { /* xor edi, edi */ tick(s,UINT32_C(0x4a2a2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a2a4): { /* jmp 0x4a36e */ tick(s,UINT32_C(0x4a2a4),5); s->ip=UINT32_C(0x4a36e);return; }
case UINT32_C(0x4a2a9): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a2a9),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a2b0): { /* add eax, edi */ tick(s,UINT32_C(0x4a2b0),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2b2): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a2b2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a2b8): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a2b8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a2bb): { /* add eax, edx */ tick(s,UINT32_C(0x4a2bb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2bd): { /* xor edx, edx */ tick(s,UINT32_C(0x4a2bd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a2bf): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4a2bf),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a2c2): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x4a2c2),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4a2c9): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4a2c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a2cc): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4a2cc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4a2d2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4a2d2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2d7): { /* mov edx, dword ptr [ecx + edx] */ tick(s,UINT32_C(0x4a2d7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x4a2da): { /* cmp byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x4a2da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a2de): { /* je 0x4a36a */ tick(s,UINT32_C(0x4a2de),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a36a);return;} }
case UINT32_C(0x4a2e4): { /* mov cl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a2e4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a2e7): { /* cmp cl, 0xb */ tick(s,UINT32_C(0x4a2e7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a2ea): { /* jbe 0x4a2fd */ tick(s,UINT32_C(0x4a2ea),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a2fd);return;} }
case UINT32_C(0x4a2ec): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x4a2ec),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a2ef): { /* je 0x4a2fd */ tick(s,UINT32_C(0x4a2ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a2fd);return;} }
case UINT32_C(0x4a2f1): { /* cmp cl, 0x22 */ tick(s,UINT32_C(0x4a2f1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a2f4): { /* je 0x4a2fd */ tick(s,UINT32_C(0x4a2f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a2fd);return;} }
case UINT32_C(0x4a2f6): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a2f6),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a2fb): { /* jmp 0x4a2ff */ tick(s,UINT32_C(0x4a2fb),2); s->ip=UINT32_C(0x4a2ff);return; }
case UINT32_C(0x4a2fd): { /* xor eax, eax */ tick(s,UINT32_C(0x4a2fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a2ff): { /* test eax, eax */ tick(s,UINT32_C(0x4a2ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a301): { /* je 0x4a31d */ tick(s,UINT32_C(0x4a301),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a31d);return;} }
case UINT32_C(0x4a303): { /* mov ah, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a303),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a306): { /* cmp ah, 8 */ tick(s,UINT32_C(0x4a306),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a309): { /* jb 0x4a310 */ tick(s,UINT32_C(0x4a309),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a310);return;} }
case UINT32_C(0x4a30b): { /* cmp ah, 0xa */ tick(s,UINT32_C(0x4a30b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a30e): { /* jbe 0x4a317 */ tick(s,UINT32_C(0x4a30e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a317);return;} }
case UINT32_C(0x4a310): { /* mov eax, 1 */ tick(s,UINT32_C(0x4a310),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4a315): { /* jmp 0x4a319 */ tick(s,UINT32_C(0x4a315),2); s->ip=UINT32_C(0x4a319);return; }
case UINT32_C(0x4a317): { /* xor eax, eax */ tick(s,UINT32_C(0x4a317),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a319): { /* test eax, eax */ tick(s,UINT32_C(0x4a319),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a31b): { /* jne 0x4a36a */ tick(s,UINT32_C(0x4a31b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a36a);return;} }
case UINT32_C(0x4a31d): { /* mov dh, byte ptr [esi + 8] */ tick(s,UINT32_C(0x4a31d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a320): { /* test dh, 0x40 */ tick(s,UINT32_C(0x4a320),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a323): { /* jne 0x4a36a */ tick(s,UINT32_C(0x4a323),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a36a);return;} }
case UINT32_C(0x4a325): { /* test dh, 0x10 */ tick(s,UINT32_C(0x4a325),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a328): { /* je 0x4a36a */ tick(s,UINT32_C(0x4a328),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a36a);return;} }
case UINT32_C(0x4a32a): { /* xor eax, eax */ tick(s,UINT32_C(0x4a32a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a32c): { /* push -1 */ tick(s,UINT32_C(0x4a32c),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4a32e): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a32e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a331): { /* call 0x42614 */ tick(s,UINT32_C(0x4a331),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4a336),32);s->ip=target;return; }
case UINT32_C(0x4a336): { /* movsx ecx, al */ tick(s,UINT32_C(0x4a336),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a339): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x4a339),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4a340): { /* add eax, edi */ tick(s,UINT32_C(0x4a340),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a342): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4a342),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x4a348): { /* shl eax, 2 */ tick(s,UINT32_C(0x4a348),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4a34b): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4a34b),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4a350): { /* add eax, edx */ tick(s,UINT32_C(0x4a350),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a352): { /* xor edx, edx */ tick(s,UINT32_C(0x4a352),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a354): { /* call 0x50a5c */ tick(s,UINT32_C(0x4a354),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4a359),32);s->ip=target;return; }
case UINT32_C(0x4a359): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x4a359),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a35e): { /* je 0x4a471 */ tick(s,UINT32_C(0x4a35e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a471);return;} }
case UINT32_C(0x4a364): { /* inc dword ptr [0x70bf0] */ tick(s,UINT32_C(0x4a364),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70bf0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70bf0))),v,32); }
case UINT32_C(0x4a36a): { /* inc edi */ tick(s,UINT32_C(0x4a36a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4a36b): { /* add esi, 0x14 */ tick(s,UINT32_C(0x4a36b),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a36e): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x4a36e),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a374): { /* jl 0x4a2a9 */ tick(s,UINT32_C(0x4a374),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a2a9);return;} }
case UINT32_C(0x4a37a): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4a37a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4a380): { /* xor edi, edi */ tick(s,UINT32_C(0x4a380),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a382): { /* jmp 0x4a3ec */ tick(s,UINT32_C(0x4a382),2); s->ip=UINT32_C(0x4a3ec);return; }
case UINT32_C(0x4a384): { /* mov edx, edi */ tick(s,UINT32_C(0x4a384),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4a386): { /* mov eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4a386),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4a38b): { /* shl edx, 4 */ tick(s,UINT32_C(0x4a38b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4a38e): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a38e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a390): { /* mov cl, byte ptr [edx + eax + 2] */ tick(s,UINT32_C(0x4a390),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a394): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4a394),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4a39a): { /* shl ecx, 2 */ tick(s,UINT32_C(0x4a39a),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4a39d): { /* add ebx, ecx */ tick(s,UINT32_C(0x4a39d),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a39f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a39f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a3a1): { /* mov cx, word ptr [edx + eax] */ tick(s,UINT32_C(0x4a3a1),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a3a5): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4a3a5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4a3a7): { /* cmp byte ptr [ecx + eax], 0 */ tick(s,UINT32_C(0x4a3a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a3ab): { /* je 0x4a3e8 */ tick(s,UINT32_C(0x4a3ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a3e8);return;} }
case UINT32_C(0x4a3ad): { /* test byte ptr [esi + 9], 8 */ tick(s,UINT32_C(0x4a3ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a3b1): { /* je 0x4a3e8 */ tick(s,UINT32_C(0x4a3b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a3e8);return;} }
case UINT32_C(0x4a3b3): { /* test byte ptr [esi + 8], 0x40 */ tick(s,UINT32_C(0x4a3b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a3b7): { /* jne 0x4a3e8 */ tick(s,UINT32_C(0x4a3b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a3e8);return;} }
case UINT32_C(0x4a3b9): { /* xor eax, eax */ tick(s,UINT32_C(0x4a3b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a3bb): { /* push -1 */ tick(s,UINT32_C(0x4a3bb),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4a3bd): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a3bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a3c0): { /* call 0x42614 */ tick(s,UINT32_C(0x4a3c0),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4a3c5),32);s->ip=target;return; }
case UINT32_C(0x4a3c5): { /* movsx ecx, al */ tick(s,UINT32_C(0x4a3c5),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a3c8): { /* mov eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4a3c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4a3cd): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4a3cd),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4a3d2): { /* add eax, edx */ tick(s,UINT32_C(0x4a3d2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a3d4): { /* xor edx, edx */ tick(s,UINT32_C(0x4a3d4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a3d6): { /* call 0x50a5c */ tick(s,UINT32_C(0x4a3d6),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4a3db),32);s->ip=target;return; }
case UINT32_C(0x4a3db): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x4a3db),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a3e0): { /* jne 0x4a3e8 */ tick(s,UINT32_C(0x4a3e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a3e8);return;} }
case UINT32_C(0x4a3e2): { /* inc dword ptr [0x70bf0] */ tick(s,UINT32_C(0x4a3e2),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70bf0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70bf0))),v,32); }
case UINT32_C(0x4a3e8): { /* inc edi */ tick(s,UINT32_C(0x4a3e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4a3e9): { /* add esi, 0x10 */ tick(s,UINT32_C(0x4a3e9),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a3ec): { /* cmp edi, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x4a3ec),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a3f2): { /* jl 0x4a384 */ tick(s,UINT32_C(0x4a3f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a384);return;} }
case UINT32_C(0x4a3f4): { /* mov esi, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4a3f4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4a3fa): { /* xor edi, edi */ tick(s,UINT32_C(0x4a3fa),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4a3fc): { /* jmp 0x4a469 */ tick(s,UINT32_C(0x4a3fc),2); s->ip=UINT32_C(0x4a469);return; }
case UINT32_C(0x4a3fe): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4a3fe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4a403): { /* mov edx, edi */ tick(s,UINT32_C(0x4a403),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4a405): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a405),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a407): { /* shl edx, 4 */ tick(s,UINT32_C(0x4a407),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4a40a): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4a40a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4a410): { /* mov cl, byte ptr [edx + eax + 2] */ tick(s,UINT32_C(0x4a410),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a414): { /* shl ecx, 2 */ tick(s,UINT32_C(0x4a414),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x4a417): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x4a417),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a41b): { /* add ecx, ebx */ tick(s,UINT32_C(0x4a41b),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a41d): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4a41d),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a422): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x4a422),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4a424): { /* cmp byte ptr [ecx + eax], 0 */ tick(s,UINT32_C(0x4a424),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a428): { /* je 0x4a465 */ tick(s,UINT32_C(0x4a428),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a465);return;} }
case UINT32_C(0x4a42a): { /* test byte ptr [esi + 9], 8 */ tick(s,UINT32_C(0x4a42a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a42e): { /* je 0x4a465 */ tick(s,UINT32_C(0x4a42e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a465);return;} }
case UINT32_C(0x4a430): { /* test byte ptr [esi + 8], 0x40 */ tick(s,UINT32_C(0x4a430),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a434): { /* jne 0x4a465 */ tick(s,UINT32_C(0x4a434),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a465);return;} }
case UINT32_C(0x4a436): { /* xor eax, eax */ tick(s,UINT32_C(0x4a436),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a438): { /* push -1 */ tick(s,UINT32_C(0x4a438),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4a43a): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4a43a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a43d): { /* call 0x42614 */ tick(s,UINT32_C(0x4a43d),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4a442),32);s->ip=target;return; }
case UINT32_C(0x4a442): { /* movsx ecx, al */ tick(s,UINT32_C(0x4a442),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a445): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4a445),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4a44a): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4a44a),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4a44f): { /* add eax, edx */ tick(s,UINT32_C(0x4a44f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a451): { /* xor edx, edx */ tick(s,UINT32_C(0x4a451),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a453): { /* call 0x50a5c */ tick(s,UINT32_C(0x4a453),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4a458),32);s->ip=target;return; }
case UINT32_C(0x4a458): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x4a458),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a45d): { /* je 0x4a471 */ tick(s,UINT32_C(0x4a45d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a471);return;} }
case UINT32_C(0x4a45f): { /* inc dword ptr [0x70bf0] */ tick(s,UINT32_C(0x4a45f),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70bf0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70bf0))),v,32); }
case UINT32_C(0x4a465): { /* inc edi */ tick(s,UINT32_C(0x4a465),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4a466): { /* add esi, 0x10 */ tick(s,UINT32_C(0x4a466),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4a469): { /* cmp edi, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x4a469),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a46f): { /* jl 0x4a3fe */ tick(s,UINT32_C(0x4a46f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4a3fe);return;} }
case UINT32_C(0x4a471): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a471),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a473): { /* pop ebp */ tick(s,UINT32_C(0x4a473),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a474): { /* pop edi */ tick(s,UINT32_C(0x4a474),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a475): { /* pop esi */ tick(s,UINT32_C(0x4a475),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a476): { /* pop edx */ tick(s,UINT32_C(0x4a476),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a477): { /* pop ecx */ tick(s,UINT32_C(0x4a477),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a478): { /* pop ebx */ tick(s,UINT32_C(0x4a478),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a479): { /* ret  */ tick(s,UINT32_C(0x4a479),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a47c): { /* push edx */ tick(s,UINT32_C(0x4a47c),1); push(s,s->r[2],32); }
case UINT32_C(0x4a47d): { /* push ebp */ tick(s,UINT32_C(0x4a47d),1); push(s,s->r[5],32); }
case UINT32_C(0x4a47e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a47e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a480): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4a480),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4a485): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4a485),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4a487): { /* test edx, edx */ tick(s,UINT32_C(0x4a487),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a489): { /* je 0x4a495 */ tick(s,UINT32_C(0x4a489),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a495);return;} }
case UINT32_C(0x4a48b): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4a48b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4a48e): { /* call 0x49f90 */ tick(s,UINT32_C(0x4a48e),5); uint32_t target=UINT32_C(0x49f90);push(s,UINT32_C(0x4a493),32);s->ip=target;return; }
case UINT32_C(0x4a493): { /* jmp 0x4a485 */ tick(s,UINT32_C(0x4a493),2); s->ip=UINT32_C(0x4a485);return; }
case UINT32_C(0x4a495): { /* pop ebp */ tick(s,UINT32_C(0x4a495),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a496): { /* pop edx */ tick(s,UINT32_C(0x4a496),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4a497): { /* ret  */ tick(s,UINT32_C(0x4a497),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a498): { /* push ebx */ tick(s,UINT32_C(0x4a498),1); push(s,s->r[3],32); }
case UINT32_C(0x4a499): { /* push ecx */ tick(s,UINT32_C(0x4a499),1); push(s,s->r[1],32); }
case UINT32_C(0x4a49a): { /* push esi */ tick(s,UINT32_C(0x4a49a),1); push(s,s->r[6],32); }
case UINT32_C(0x4a49b): { /* push ebp */ tick(s,UINT32_C(0x4a49b),1); push(s,s->r[5],32); }
case UINT32_C(0x4a49c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a49c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a49e): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a49e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a4a1): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a4a1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a4a3): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4a4a3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a4a6): { /* test ebx, ebx */ tick(s,UINT32_C(0x4a4a6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a4a8): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a4a8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a4ae): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a4ae),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a4b0): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4a4b0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a4b2): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x4a4b2),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a4b5): { /* je 0x4a4c0 */ tick(s,UINT32_C(0x4a4b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a4c0);return;} }
case UINT32_C(0x4a4b7): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x4a4b7),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a4ba): { /* jne 0x4a54c */ tick(s,UINT32_C(0x4a4ba),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a54c);return;} }
case UINT32_C(0x4a4c0): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x4a4c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a4c2): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4a4c2),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a4c5): { /* je 0x4a4cc */ tick(s,UINT32_C(0x4a4c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a4cc);return;} }
case UINT32_C(0x4a4c7): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4a4c7),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a4ca): { /* jne 0x4a4d4 */ tick(s,UINT32_C(0x4a4ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a4d4);return;} }
case UINT32_C(0x4a4cc): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4a4cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4a4cf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4a4cf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4a4d2): { /* jmp 0x4a4d9 */ tick(s,UINT32_C(0x4a4d2),2); s->ip=UINT32_C(0x4a4d9);return; }
case UINT32_C(0x4a4d4): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a4d4),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a4d9): { /* mov ecx, eax */ tick(s,UINT32_C(0x4a4d9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4a4db): { /* cwde  */ tick(s,UINT32_C(0x4a4db),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4a4dc): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a4dc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a4df): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a4df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a4e5): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4a4e5),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4a4ec): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4a4ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4a4f1): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4a4f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4a4f4): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x4a4f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a4f8): { /* setne al */ tick(s,UINT32_C(0x4a4f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a4fb): { /* and eax, 0xff */ tick(s,UINT32_C(0x4a4fb),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a500): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a500),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a506): { /* movsx edx, cx */ tick(s,UINT32_C(0x4a506),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4a509): { /* mov eax, edx */ tick(s,UINT32_C(0x4a509),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a50b): { /* call 0x50de8 */ tick(s,UINT32_C(0x4a50b),5); uint32_t target=UINT32_C(0x50de8);push(s,UINT32_C(0x4a510),32);s->ip=target;return; }
case UINT32_C(0x4a510): { /* test al, al */ tick(s,UINT32_C(0x4a510),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a512): { /* jne 0x4a545 */ tick(s,UINT32_C(0x4a512),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a518): { /* mov eax, edx */ tick(s,UINT32_C(0x4a518),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a51a): { /* call 0x50bc4 */ tick(s,UINT32_C(0x4a51a),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x4a51f),32);s->ip=target;return; }
case UINT32_C(0x4a51f): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4a51f),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a522): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a522),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a528): { /* cmp byte ptr [ebx + 3], 0x10 */ tick(s,UINT32_C(0x4a528),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a52c): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a52c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a532): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a532),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a536): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a536),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a53c): { /* mov eax, edx */ tick(s,UINT32_C(0x4a53c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a53e): { /* xor edx, edx */ tick(s,UINT32_C(0x4a53e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a540): { /* call 0x50b68 */ tick(s,UINT32_C(0x4a540),5); uint32_t target=UINT32_C(0x50b68);push(s,UINT32_C(0x4a545),32);s->ip=target;return; }
case UINT32_C(0x4a545): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a545),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a547): { /* pop ebp */ tick(s,UINT32_C(0x4a547),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a548): { /* pop esi */ tick(s,UINT32_C(0x4a548),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a549): { /* pop ecx */ tick(s,UINT32_C(0x4a549),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a54a): { /* pop ebx */ tick(s,UINT32_C(0x4a54a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a54b): { /* ret  */ tick(s,UINT32_C(0x4a54b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a54c): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x4a54c),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a54f): { /* jle 0x4a545 */ tick(s,UINT32_C(0x4a54f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a551): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4a551),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a554): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a554),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a556): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x4a556),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a55c): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a55c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a55e): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x4a55e),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a564): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a564),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a566): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4a566),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a56c): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a56c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a56e): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4a56e),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a574): { /* jle 0x4a57e */ tick(s,UINT32_C(0x4a574),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a57e);return;} }
case UINT32_C(0x4a576): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x4a576),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a57c): { /* jne 0x4a545 */ tick(s,UINT32_C(0x4a57c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a57e): { /* cmp ecx, 0x1d */ tick(s,UINT32_C(0x4a57e),3); uint32_t a=s->r[1],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a581): { /* jne 0x4a60d */ tick(s,UINT32_C(0x4a581),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a587): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4a587),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4a58a): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4a58a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a58c): { /* cmp dl, 2 */ tick(s,UINT32_C(0x4a58c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a58f): { /* je 0x4a596 */ tick(s,UINT32_C(0x4a58f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a596);return;} }
case UINT32_C(0x4a591): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4a591),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a594): { /* jne 0x4a5a1 */ tick(s,UINT32_C(0x4a594),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a5a1);return;} }
case UINT32_C(0x4a596): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4a596),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4a599): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4a599),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4a59c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4a59c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4a59f): { /* jmp 0x4a5a6 */ tick(s,UINT32_C(0x4a59f),2); s->ip=UINT32_C(0x4a5a6);return; }
case UINT32_C(0x4a5a1): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a5a1),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a5a6): { /* mov esi, eax */ tick(s,UINT32_C(0x4a5a6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4a5a8): { /* cwde  */ tick(s,UINT32_C(0x4a5a8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4a5a9): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a5a9),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a5ac): { /* je 0x4a60d */ tick(s,UINT32_C(0x4a5ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5ae): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4a5ae),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4a5b1): { /* cmp byte ptr [edx + 3], 0x10 */ tick(s,UINT32_C(0x4a5b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a5b5): { /* je 0x4a60d */ tick(s,UINT32_C(0x4a5b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5b7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4a5b7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4a5be): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4a5be),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4a5c3): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4a5c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4a5c6): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x4a5c6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a5ca): { /* setne al */ tick(s,UINT32_C(0x4a5ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a5cd): { /* and eax, 0xff */ tick(s,UINT32_C(0x4a5cd),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a5d2): { /* je 0x4a60d */ tick(s,UINT32_C(0x4a5d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5d4): { /* movsx edx, si */ tick(s,UINT32_C(0x4a5d4),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4a5d7): { /* mov eax, edx */ tick(s,UINT32_C(0x4a5d7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a5d9): { /* call 0x50de8 */ tick(s,UINT32_C(0x4a5d9),5); uint32_t target=UINT32_C(0x50de8);push(s,UINT32_C(0x4a5de),32);s->ip=target;return; }
case UINT32_C(0x4a5de): { /* test al, al */ tick(s,UINT32_C(0x4a5de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a5e0): { /* jne 0x4a60d */ tick(s,UINT32_C(0x4a5e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5e2): { /* mov eax, edx */ tick(s,UINT32_C(0x4a5e2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a5e4): { /* call 0x50bc4 */ tick(s,UINT32_C(0x4a5e4),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x4a5e9),32);s->ip=target;return; }
case UINT32_C(0x4a5e9): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4a5e9),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a5ec): { /* je 0x4a60d */ tick(s,UINT32_C(0x4a5ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5ee): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4a5ee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4a5f1): { /* call 0x426bc */ tick(s,UINT32_C(0x4a5f1),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4a5f6),32);s->ip=target;return; }
case UINT32_C(0x4a5f6): { /* test al, al */ tick(s,UINT32_C(0x4a5f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a5f8): { /* je 0x4a60d */ tick(s,UINT32_C(0x4a5f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a60d);return;} }
case UINT32_C(0x4a5fa): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4a5fa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4a5fd): { /* mov eax, edx */ tick(s,UINT32_C(0x4a5fd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4a5ff): { /* mov edx, ebx */ tick(s,UINT32_C(0x4a5ff),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4a601): { /* call 0x50b68 */ tick(s,UINT32_C(0x4a601),5); uint32_t target=UINT32_C(0x50b68);push(s,UINT32_C(0x4a606),32);s->ip=target;return; }
case UINT32_C(0x4a606): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a606),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a608): { /* pop ebp */ tick(s,UINT32_C(0x4a608),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a609): { /* pop esi */ tick(s,UINT32_C(0x4a609),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a60a): { /* pop ecx */ tick(s,UINT32_C(0x4a60a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a60b): { /* pop ebx */ tick(s,UINT32_C(0x4a60b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4a60c): { /* ret  */ tick(s,UINT32_C(0x4a60c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a60d): { /* test byte ptr [ecx + 0x6abe4], 4 */ tick(s,UINT32_C(0x4a60d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a614): { /* setne al */ tick(s,UINT32_C(0x4a614),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a617): { /* and eax, 0xff */ tick(s,UINT32_C(0x4a617),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a61c): { /* movsx edx, al */ tick(s,UINT32_C(0x4a61c),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4a61f): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4a61f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4a622): { /* call 0x4a498 */ tick(s,UINT32_C(0x4a622),5); uint32_t target=UINT32_C(0x4a498);push(s,UINT32_C(0x4a627),32);s->ip=target;return; }
case UINT32_C(0x4a627): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4a627),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a62e): { /* je 0x4a545 */ tick(s,UINT32_C(0x4a62e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a545);return;} }
case UINT32_C(0x4a634): { /* xor ah, ah */ tick(s,UINT32_C(0x4a634),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a636): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4a636),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4a639): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x4a639),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a63c): { /* jmp 0x4a4a6 */ tick(s,UINT32_C(0x4a63c),5); s->ip=UINT32_C(0x4a4a6);return; }
case UINT32_C(0x4a644): { /* push ebp */ tick(s,UINT32_C(0x4a644),1); push(s,s->r[5],32); }
case UINT32_C(0x4a645): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a645),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a647): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4a647),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4a64a): { /* or byte ptr [eax + 8], 0x20 */ tick(s,UINT32_C(0x4a64a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,8); }
case UINT32_C(0x4a64e): { /* pop ebp */ tick(s,UINT32_C(0x4a64e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a64f): { /* ret  */ tick(s,UINT32_C(0x4a64f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a650): { /* push ecx */ tick(s,UINT32_C(0x4a650),1); push(s,s->r[1],32); }
case UINT32_C(0x4a651): { /* push esi */ tick(s,UINT32_C(0x4a651),1); push(s,s->r[6],32); }
case UINT32_C(0x4a652): { /* push edi */ tick(s,UINT32_C(0x4a652),1); push(s,s->r[7],32); }
case UINT32_C(0x4a653): { /* push ebp */ tick(s,UINT32_C(0x4a653),1); push(s,s->r[5],32); }
case UINT32_C(0x4a654): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a654),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a656): { /* sub esp, 4 */ tick(s,UINT32_C(0x4a656),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a659): { /* mov ecx, eax */ tick(s,UINT32_C(0x4a659),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4a65b): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4a65b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a65e): { /* mov edi, ebx */ tick(s,UINT32_C(0x4a65e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x4a660): { /* test ecx, ecx */ tick(s,UINT32_C(0x4a660),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a662): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a662),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a668): { /* movzx esi, byte ptr [ecx] */ tick(s,UINT32_C(0x4a668),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)); }
case UINT32_C(0x4a66b): { /* cmp esi, 0xb8 */ tick(s,UINT32_C(0x4a66b),6); uint32_t a=s->r[6],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a671): { /* jne 0x4a68e */ tick(s,UINT32_C(0x4a671),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a68e);return;} }
case UINT32_C(0x4a673): { /* xor eax, eax */ tick(s,UINT32_C(0x4a673),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a675): { /* mov ax, word ptr [ecx + 4] */ tick(s,UINT32_C(0x4a675),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a679): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4a679),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4a67e): { /* xor eax, eax */ tick(s,UINT32_C(0x4a67e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a680): { /* mov ax, word ptr [ecx + 6] */ tick(s,UINT32_C(0x4a680),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a684): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4a684),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4a689): { /* jmp 0x4a88c */ tick(s,UINT32_C(0x4a689),5); s->ip=UINT32_C(0x4a88c);return; }
case UINT32_C(0x4a68e): { /* cmp esi, 2 */ tick(s,UINT32_C(0x4a68e),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a691): { /* je 0x4a69c */ tick(s,UINT32_C(0x4a691),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a69c);return;} }
case UINT32_C(0x4a693): { /* cmp esi, 1 */ tick(s,UINT32_C(0x4a693),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a696): { /* jne 0x4a788 */ tick(s,UINT32_C(0x4a696),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a788);return;} }
case UINT32_C(0x4a69c): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x4a69c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4a69e): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4a69e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a6a1): { /* je 0x4a6a8 */ tick(s,UINT32_C(0x4a6a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a6a8);return;} }
case UINT32_C(0x4a6a3): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4a6a3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a6a6): { /* jne 0x4a6b0 */ tick(s,UINT32_C(0x4a6a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a6b0);return;} }
case UINT32_C(0x4a6a8): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x4a6a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x4a6ab): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4a6ab),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4a6ae): { /* jmp 0x4a6b5 */ tick(s,UINT32_C(0x4a6ae),2); s->ip=UINT32_C(0x4a6b5);return; }
case UINT32_C(0x4a6b0): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a6b0),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a6b5): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a6b5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a6b7): { /* cwde  */ tick(s,UINT32_C(0x4a6b7),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4a6b8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a6b8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6bb): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a6bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a6c1): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4a6c1),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4a6c8): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4a6c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4a6cd): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4a6cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4a6d0): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x4a6d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a6d4): { /* setne al */ tick(s,UINT32_C(0x4a6d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a6d7): { /* and eax, 0xff */ tick(s,UINT32_C(0x4a6d7),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a6dc): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a6dc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a6e2): { /* movsx esi, bx */ tick(s,UINT32_C(0x4a6e2),3); s->r[6]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4a6e5): { /* mov eax, esi */ tick(s,UINT32_C(0x4a6e5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a6e7): { /* call 0x50bc4 */ tick(s,UINT32_C(0x4a6e7),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x4a6ec),32);s->ip=target;return; }
case UINT32_C(0x4a6ec): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4a6ec),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a6ef): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a6ef),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a6f5): { /* cmp byte ptr [ecx + 3], 0x10 */ tick(s,UINT32_C(0x4a6f5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a6f9): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a6f9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a6ff): { /* mov eax, esi */ tick(s,UINT32_C(0x4a6ff),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a701): { /* call 0x50b88 */ tick(s,UINT32_C(0x4a701),5); uint32_t target=UINT32_C(0x50b88);push(s,UINT32_C(0x4a706),32);s->ip=target;return; }
case UINT32_C(0x4a706): { /* mov edx, eax */ tick(s,UINT32_C(0x4a706),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a708): { /* mov esi, eax */ tick(s,UINT32_C(0x4a708),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4a70a): { /* test eax, eax */ tick(s,UINT32_C(0x4a70a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a70c): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a70c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a712): { /* mov eax, ecx */ tick(s,UINT32_C(0x4a712),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4a714): { /* call 0x4a644 */ tick(s,UINT32_C(0x4a714),5); uint32_t target=UINT32_C(0x4a644);push(s,UINT32_C(0x4a719),32);s->ip=target;return; }
case UINT32_C(0x4a719): { /* mov ebx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4a719),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4a71f): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4a71f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4a722): { /* test ebx, ebx */ tick(s,UINT32_C(0x4a722),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a724): { /* jne 0x4a760 */ tick(s,UINT32_C(0x4a724),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a760);return;} }
case UINT32_C(0x4a726): { /* cmp byte ptr [ecx + 3], 0x19 */ tick(s,UINT32_C(0x4a726),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a72a): { /* je 0x4a760 */ tick(s,UINT32_C(0x4a72a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a760);return;} }
case UINT32_C(0x4a72c): { /* push 0 */ tick(s,UINT32_C(0x4a72c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4a72e): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4a72e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4a734): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4a734),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4a737): { /* xor edx, edx */ tick(s,UINT32_C(0x4a737),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a739): { /* push ecx */ tick(s,UINT32_C(0x4a739),1); push(s,s->r[1],32); }
case UINT32_C(0x4a73a): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4a73a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a73d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4a73d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a740): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4a740),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a745): { /* mov ecx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x4a745),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x4a748): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4a748),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4a74e): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4a74e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4a754): { /* add ecx, eax */ tick(s,UINT32_C(0x4a754),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4a756): { /* mov eax, 2 */ tick(s,UINT32_C(0x4a756),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x4a75b): { /* call 0x439a0 */ tick(s,UINT32_C(0x4a75b),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x4a760),32);s->ip=target;return; }
case UINT32_C(0x4a760): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4a760),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a764): { /* je 0x4a777 */ tick(s,UINT32_C(0x4a764),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a777);return;} }
case UINT32_C(0x4a766): { /* mov eax, esi */ tick(s,UINT32_C(0x4a766),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a768): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a768),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a76d),32);s->ip=target;return; }
case UINT32_C(0x4a76d): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x4a76d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4a770): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a770),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a772): { /* pop ebp */ tick(s,UINT32_C(0x4a772),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a773): { /* pop edi */ tick(s,UINT32_C(0x4a773),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a774): { /* pop esi */ tick(s,UINT32_C(0x4a774),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a775): { /* pop ecx */ tick(s,UINT32_C(0x4a775),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a776): { /* ret  */ tick(s,UINT32_C(0x4a776),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a777): { /* mov eax, esi */ tick(s,UINT32_C(0x4a777),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a779): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a779),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a77e),32);s->ip=target;return; }
case UINT32_C(0x4a77e): { /* mov dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x4a77e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4a781): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a781),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a783): { /* pop ebp */ tick(s,UINT32_C(0x4a783),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a784): { /* pop edi */ tick(s,UINT32_C(0x4a784),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a785): { /* pop esi */ tick(s,UINT32_C(0x4a785),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a786): { /* pop ecx */ tick(s,UINT32_C(0x4a786),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a787): { /* ret  */ tick(s,UINT32_C(0x4a787),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a788): { /* cmp esi, 7 */ tick(s,UINT32_C(0x4a788),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a78b): { /* jle 0x4a88c */ tick(s,UINT32_C(0x4a78b),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a791): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x4a791),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a794): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a794),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a79a): { /* cmp esi, 0xa4 */ tick(s,UINT32_C(0x4a79a),6); uint32_t a=s->r[6],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7a0): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a7a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a7a6): { /* cmp esi, 0xa5 */ tick(s,UINT32_C(0x4a7a6),6); uint32_t a=s->r[6],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7ac): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a7ac),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a7b2): { /* cmp esi, 0xb8 */ tick(s,UINT32_C(0x4a7b2),6); uint32_t a=s->r[6],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7b8): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a7b8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a7be): { /* cmp esi, 0xa8 */ tick(s,UINT32_C(0x4a7be),6); uint32_t a=s->r[6],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7c4): { /* jle 0x4a7d2 */ tick(s,UINT32_C(0x4a7c4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a7d2);return;} }
case UINT32_C(0x4a7c6): { /* cmp esi, 0xdc */ tick(s,UINT32_C(0x4a7c6),6); uint32_t a=s->r[6],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7cc): { /* jne 0x4a88c */ tick(s,UINT32_C(0x4a7cc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a7d2): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x4a7d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7d5): { /* cmp al, 8 */ tick(s,UINT32_C(0x4a7d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7d7): { /* jb 0x4a7e1 */ tick(s,UINT32_C(0x4a7d7),2); if((s->flags&CF)){s->ip=UINT32_C(0x4a7e1);return;} }
case UINT32_C(0x4a7d9): { /* cmp al, 0xa */ tick(s,UINT32_C(0x4a7d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7db): { /* jbe 0x4a88c */ tick(s,UINT32_C(0x4a7db),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a7e1): { /* cmp esi, 0x1d */ tick(s,UINT32_C(0x4a7e1),3); uint32_t a=s->r[6],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a7e4): { /* jne 0x4a863 */ tick(s,UINT32_C(0x4a7e4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a863);return;} }
case UINT32_C(0x4a7ea): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4a7ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4a7ed): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4a7ed),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a7ef): { /* cmp dl, 2 */ tick(s,UINT32_C(0x4a7ef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7f2): { /* je 0x4a7f9 */ tick(s,UINT32_C(0x4a7f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a7f9);return;} }
case UINT32_C(0x4a7f4): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4a7f4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a7f7): { /* jne 0x4a804 */ tick(s,UINT32_C(0x4a7f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a804);return;} }
case UINT32_C(0x4a7f9): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4a7f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4a7fc): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4a7fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4a7ff): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4a7ff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4a802): { /* jmp 0x4a809 */ tick(s,UINT32_C(0x4a802),2); s->ip=UINT32_C(0x4a809);return; }
case UINT32_C(0x4a804): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4a804),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a809): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a809),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a80b): { /* cwde  */ tick(s,UINT32_C(0x4a80b),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4a80c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4a80c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a80f): { /* je 0x4a863 */ tick(s,UINT32_C(0x4a80f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a863);return;} }
case UINT32_C(0x4a811): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4a811),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4a818): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4a818),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4a81d): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4a81d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4a820): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x4a820),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a824): { /* setne al */ tick(s,UINT32_C(0x4a824),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a827): { /* and eax, 0xff */ tick(s,UINT32_C(0x4a827),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a82c): { /* je 0x4a863 */ tick(s,UINT32_C(0x4a82c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a863);return;} }
case UINT32_C(0x4a82e): { /* movsx edi, bx */ tick(s,UINT32_C(0x4a82e),3); s->r[7]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4a831): { /* mov eax, edi */ tick(s,UINT32_C(0x4a831),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4a833): { /* call 0x50bc4 */ tick(s,UINT32_C(0x4a833),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x4a838),32);s->ip=target;return; }
case UINT32_C(0x4a838): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4a838),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a83b): { /* je 0x4a863 */ tick(s,UINT32_C(0x4a83b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a863);return;} }
case UINT32_C(0x4a83d): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4a83d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4a840): { /* call 0x426bc */ tick(s,UINT32_C(0x4a840),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4a845),32);s->ip=target;return; }
case UINT32_C(0x4a845): { /* test al, al */ tick(s,UINT32_C(0x4a845),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a847): { /* je 0x4a863 */ tick(s,UINT32_C(0x4a847),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a863);return;} }
case UINT32_C(0x4a849): { /* mov eax, edi */ tick(s,UINT32_C(0x4a849),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4a84b): { /* call 0x50b88 */ tick(s,UINT32_C(0x4a84b),5); uint32_t target=UINT32_C(0x50b88);push(s,UINT32_C(0x4a850),32);s->ip=target;return; }
case UINT32_C(0x4a850): { /* test eax, eax */ tick(s,UINT32_C(0x4a850),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a852): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a852),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a854): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4a854),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4a857): { /* call 0x4a644 */ tick(s,UINT32_C(0x4a857),5); uint32_t target=UINT32_C(0x4a644);push(s,UINT32_C(0x4a85c),32);s->ip=target;return; }
case UINT32_C(0x4a85c): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a85c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a85e): { /* pop ebp */ tick(s,UINT32_C(0x4a85e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a85f): { /* pop edi */ tick(s,UINT32_C(0x4a85f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a860): { /* pop esi */ tick(s,UINT32_C(0x4a860),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a861): { /* pop ecx */ tick(s,UINT32_C(0x4a861),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a862): { /* ret  */ tick(s,UINT32_C(0x4a862),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a863): { /* mov edx, 1 */ tick(s,UINT32_C(0x4a863),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4a868): { /* mov ebx, ecx */ tick(s,UINT32_C(0x4a868),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x4a86a): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4a86a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4a86d): { /* call 0x4a650 */ tick(s,UINT32_C(0x4a86d),5); uint32_t target=UINT32_C(0x4a650);push(s,UINT32_C(0x4a872),32);s->ip=target;return; }
case UINT32_C(0x4a872): { /* test byte ptr [esi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4a872),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a879): { /* je 0x4a88c */ tick(s,UINT32_C(0x4a879),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a88c);return;} }
case UINT32_C(0x4a87b): { /* mov edi, ecx */ tick(s,UINT32_C(0x4a87b),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x4a87d): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4a87d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4a880): { /* xor bl, bl */ tick(s,UINT32_C(0x4a880),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a882): { /* mov ecx, eax */ tick(s,UINT32_C(0x4a882),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4a884): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x4a884),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a887): { /* jmp 0x4a660 */ tick(s,UINT32_C(0x4a887),5); s->ip=UINT32_C(0x4a660);return; }
case UINT32_C(0x4a88c): { /* mov esp, ebp */ tick(s,UINT32_C(0x4a88c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4a88e): { /* pop ebp */ tick(s,UINT32_C(0x4a88e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4a88f): { /* pop edi */ tick(s,UINT32_C(0x4a88f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4a890): { /* pop esi */ tick(s,UINT32_C(0x4a890),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4a891): { /* pop ecx */ tick(s,UINT32_C(0x4a891),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4a892): { /* ret  */ tick(s,UINT32_C(0x4a892),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4a894): { /* push ebx */ tick(s,UINT32_C(0x4a894),1); push(s,s->r[3],32); }
case UINT32_C(0x4a895): { /* push ecx */ tick(s,UINT32_C(0x4a895),1); push(s,s->r[1],32); }
case UINT32_C(0x4a896): { /* push edx */ tick(s,UINT32_C(0x4a896),1); push(s,s->r[2],32); }
case UINT32_C(0x4a897): { /* push esi */ tick(s,UINT32_C(0x4a897),1); push(s,s->r[6],32); }
case UINT32_C(0x4a898): { /* push edi */ tick(s,UINT32_C(0x4a898),1); push(s,s->r[7],32); }
case UINT32_C(0x4a899): { /* push ebp */ tick(s,UINT32_C(0x4a899),1); push(s,s->r[5],32); }
case UINT32_C(0x4a89a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4a89a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4a89c): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x4a89c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4a89f): { /* mov esi, 0x6b9d0 */ tick(s,UINT32_C(0x4a89f),5); s->r[6]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4a8a4): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4a8a4),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4a8a6): { /* test esi, esi */ tick(s,UINT32_C(0x4a8a6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a8a8): { /* je 0x4a9ff */ tick(s,UINT32_C(0x4a8a8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a9ff);return;} }
case UINT32_C(0x4a8ae): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4a8ae),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4a8b1): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x4a8b1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a8b4): { /* jne 0x4a9ed */ tick(s,UINT32_C(0x4a8b4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a8ba): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4a8ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4a8bd): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4a8bd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a8c0): { /* test eax, eax */ tick(s,UINT32_C(0x4a8c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4a8c2): { /* je 0x4a9ed */ tick(s,UINT32_C(0x4a8c2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a8c8): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4a8c8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a8cb): { /* jne 0x4a9ed */ tick(s,UINT32_C(0x4a8cb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a8d1): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4a8d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4a8d4): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4a8d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a8d7): { /* jne 0x4a9ed */ tick(s,UINT32_C(0x4a8d7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a8dd): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4a8dd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4a8e0): { /* xor edx, edx */ tick(s,UINT32_C(0x4a8e0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a8e2): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4a8e2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a8e5): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4a8e5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4a8eb): { /* shl edx, 2 */ tick(s,UINT32_C(0x4a8eb),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4a8ee): { /* add edx, ebx */ tick(s,UINT32_C(0x4a8ee),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a8f0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4a8f0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4a8f2): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x4a8f2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a8f5): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4a8f5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4a8f7): { /* add eax, ebx */ tick(s,UINT32_C(0x4a8f7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a8f9): { /* call 0x4e504 */ tick(s,UINT32_C(0x4a8f9),5); uint32_t target=UINT32_C(0x4e504);push(s,UINT32_C(0x4a8fe),32);s->ip=target;return; }
case UINT32_C(0x4a8fe): { /* test al, al */ tick(s,UINT32_C(0x4a8fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4a900): { /* je 0x4a9ed */ tick(s,UINT32_C(0x4a900),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a906): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4a906),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4a909): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4a909),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4a90c): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x4a90c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a90e): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4a90e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a911): { /* je 0x4a918 */ tick(s,UINT32_C(0x4a911),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a918);return;} }
case UINT32_C(0x4a913): { /* cmp cl, 1 */ tick(s,UINT32_C(0x4a913),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a916): { /* jne 0x4a920 */ tick(s,UINT32_C(0x4a916),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a920);return;} }
case UINT32_C(0x4a918): { /* mov edx, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x4a918),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x4a91b): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4a91b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4a91e): { /* jmp 0x4a925 */ tick(s,UINT32_C(0x4a91e),2); s->ip=UINT32_C(0x4a925);return; }
case UINT32_C(0x4a920): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4a920),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4a925): { /* cmp edx, -1 */ tick(s,UINT32_C(0x4a925),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4a928): { /* je 0x4a9ed */ tick(s,UINT32_C(0x4a928),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a92e): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x4a92e),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4a935): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4a935),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4a93b): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4a93b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4a93e): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x4a93e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a942): { /* jne 0x4a9ed */ tick(s,UINT32_C(0x4a942),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4a9ed);return;} }
case UINT32_C(0x4a948): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4a948),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x4a94b): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4a94b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a94e): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4a94e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4a951): { /* xor eax, eax */ tick(s,UINT32_C(0x4a951),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a953): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4a953),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a956): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4a956),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4a959): { /* call 0x42a30 */ tick(s,UINT32_C(0x4a959),5); uint32_t target=UINT32_C(0x42a30);push(s,UINT32_C(0x4a95e),32);s->ip=target;return; }
case UINT32_C(0x4a95e): { /* mov edx, eax */ tick(s,UINT32_C(0x4a95e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a960): { /* xor eax, eax */ tick(s,UINT32_C(0x4a960),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a962): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x4a962),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a965): { /* call 0x42bb8 */ tick(s,UINT32_C(0x4a965),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x4a96a),32);s->ip=target;return; }
case UINT32_C(0x4a96a): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4a96a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a96d): { /* mov eax, edi */ tick(s,UINT32_C(0x4a96d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4a96f): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a96f),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a974),32);s->ip=target;return; }
case UINT32_C(0x4a974): { /* mov ecx, eax */ tick(s,UINT32_C(0x4a974),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4a976): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x4a976),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a979): { /* mov byte ptr [ecx + 1], al */ tick(s,UINT32_C(0x4a979),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a97c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4a97c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4a97f): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4a97f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4a982): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a982),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a987),32);s->ip=target;return; }
case UINT32_C(0x4a987): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a987),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a989): { /* xor eax, eax */ tick(s,UINT32_C(0x4a989),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4a98b): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4a98b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a98e): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4a98e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4a991): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x4a991),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4a996): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4a996),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4a999): { /* call 0x18228 */ tick(s,UINT32_C(0x4a999),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4a99e),32);s->ip=target;return; }
case UINT32_C(0x4a99e): { /* mov edx, eax */ tick(s,UINT32_C(0x4a99e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a9a0): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4a9a0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4a9a3): { /* call 0x42cdc */ tick(s,UINT32_C(0x4a9a3),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4a9a8),32);s->ip=target;return; }
case UINT32_C(0x4a9a8): { /* mov eax, edi */ tick(s,UINT32_C(0x4a9a8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4a9aa): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a9aa),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a9af),32);s->ip=target;return; }
case UINT32_C(0x4a9af): { /* mov ebx, eax */ tick(s,UINT32_C(0x4a9af),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4a9b1): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4a9b1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4a9b4): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4a9b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a9b7): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x4a9b7),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a9ba): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4a9ba),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4a9bd): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a9bd),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a9c2),32);s->ip=target;return; }
case UINT32_C(0x4a9c2): { /* mov ecx, eax */ tick(s,UINT32_C(0x4a9c2),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4a9c4): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4a9c4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4a9c7): { /* xor edx, edx */ tick(s,UINT32_C(0x4a9c7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a9c9): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4a9c9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a9cc): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x4a9cc),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4a9d1): { /* call 0x18228 */ tick(s,UINT32_C(0x4a9d1),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4a9d6),32);s->ip=target;return; }
case UINT32_C(0x4a9d6): { /* mov edx, eax */ tick(s,UINT32_C(0x4a9d6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4a9d8): { /* mov eax, esi */ tick(s,UINT32_C(0x4a9d8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4a9da): { /* call 0x42cdc */ tick(s,UINT32_C(0x4a9da),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4a9df),32);s->ip=target;return; }
case UINT32_C(0x4a9df): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4a9df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4a9e2): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4a9e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4a9e5): { /* call 0x42e30 */ tick(s,UINT32_C(0x4a9e5),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4a9ea),32);s->ip=target;return; }
case UINT32_C(0x4a9ea): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4a9ea),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4a9ed): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4a9ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4a9f0): { /* xor edx, edx */ tick(s,UINT32_C(0x4a9f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4a9f2): { /* call 0x4a498 */ tick(s,UINT32_C(0x4a9f2),5); uint32_t target=UINT32_C(0x4a498);push(s,UINT32_C(0x4a9f7),32);s->ip=target;return; }
case UINT32_C(0x4a9f7): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4a9f7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4a9fa): { /* jmp 0x4a8a4 */ tick(s,UINT32_C(0x4a9fa),5); s->ip=UINT32_C(0x4a8a4);return; }
case UINT32_C(0x4a9ff): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4a9ff),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4aa01): { /* mov esi, 0x6b9d0 */ tick(s,UINT32_C(0x4aa01),5); s->r[6]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4aa06): { /* mov dword ptr [0x6ad20], ecx */ tick(s,UINT32_C(0x4aa06),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),s->r[1],32); }
case UINT32_C(0x4aa0c): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4aa0c),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4aa0e): { /* test esi, esi */ tick(s,UINT32_C(0x4aa0e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4aa10): { /* je 0x4aa40 */ tick(s,UINT32_C(0x4aa10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aa40);return;} }
case UINT32_C(0x4aa12): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4aa12),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4aa15): { /* test edx, edx */ tick(s,UINT32_C(0x4aa15),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4aa17): { /* je 0x4aa0c */ tick(s,UINT32_C(0x4aa17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aa0c);return;} }
case UINT32_C(0x4aa19): { /* cmp byte ptr [edx], 0xbb */ tick(s,UINT32_C(0x4aa19),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aa1c): { /* jne 0x4aa24 */ tick(s,UINT32_C(0x4aa1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4aa24);return;} }
case UINT32_C(0x4aa1e): { /* inc dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4aa1e),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4aa24): { /* cmp byte ptr [edx], 0xbc */ tick(s,UINT32_C(0x4aa24),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aa27): { /* jne 0x4aa2f */ tick(s,UINT32_C(0x4aa27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4aa2f);return;} }
case UINT32_C(0x4aa29): { /* dec dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4aa29),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4aa2f): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4aa2f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4aa32): { /* mov edx, 1 */ tick(s,UINT32_C(0x4aa32),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4aa37): { /* mov eax, ebx */ tick(s,UINT32_C(0x4aa37),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4aa39): { /* call 0x4a650 */ tick(s,UINT32_C(0x4aa39),5); uint32_t target=UINT32_C(0x4a650);push(s,UINT32_C(0x4aa3e),32);s->ip=target;return; }
case UINT32_C(0x4aa3e): { /* jmp 0x4aa0c */ tick(s,UINT32_C(0x4aa3e),2); s->ip=UINT32_C(0x4aa0c);return; }
case UINT32_C(0x4aa40): { /* mov esp, ebp */ tick(s,UINT32_C(0x4aa40),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4aa42): { /* pop ebp */ tick(s,UINT32_C(0x4aa42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4aa43): { /* pop edi */ tick(s,UINT32_C(0x4aa43),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4aa44): { /* pop esi */ tick(s,UINT32_C(0x4aa44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4aa45): { /* pop edx */ tick(s,UINT32_C(0x4aa45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4aa46): { /* pop ecx */ tick(s,UINT32_C(0x4aa46),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4aa47): { /* pop ebx */ tick(s,UINT32_C(0x4aa47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4aa48): { /* ret  */ tick(s,UINT32_C(0x4aa48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4aa4c): { /* push ebx */ tick(s,UINT32_C(0x4aa4c),1); push(s,s->r[3],32); }
case UINT32_C(0x4aa4d): { /* push ecx */ tick(s,UINT32_C(0x4aa4d),1); push(s,s->r[1],32); }
case UINT32_C(0x4aa4e): { /* push edx */ tick(s,UINT32_C(0x4aa4e),1); push(s,s->r[2],32); }
case UINT32_C(0x4aa4f): { /* push esi */ tick(s,UINT32_C(0x4aa4f),1); push(s,s->r[6],32); }
case UINT32_C(0x4aa50): { /* push edi */ tick(s,UINT32_C(0x4aa50),1); push(s,s->r[7],32); }
case UINT32_C(0x4aa51): { /* push ebp */ tick(s,UINT32_C(0x4aa51),1); push(s,s->r[5],32); }
case UINT32_C(0x4aa52): { /* mov ebp, esp */ tick(s,UINT32_C(0x4aa52),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4aa54): { /* sub esp, 4 */ tick(s,UINT32_C(0x4aa54),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4aa57): { /* mov esi, eax */ tick(s,UINT32_C(0x4aa57),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4aa59): { /* test esi, esi */ tick(s,UINT32_C(0x4aa59),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4aa5b): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4aa5b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa61): { /* xor edx, edx */ tick(s,UINT32_C(0x4aa61),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4aa63): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x4aa63),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4aa65): { /* cmp edx, 7 */ tick(s,UINT32_C(0x4aa65),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa68): { /* jle 0x4abb7 */ tick(s,UINT32_C(0x4aa68),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa6e): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x4aa6e),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa71): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4aa71),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa77): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x4aa77),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa7d): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4aa7d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa83): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x4aa83),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa89): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4aa89),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa8f): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x4aa8f),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aa95): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4aa95),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aa9b): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x4aa9b),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aaa1): { /* jle 0x4aaaf */ tick(s,UINT32_C(0x4aaa1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4aaaf);return;} }
case UINT32_C(0x4aaa3): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x4aaa3),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aaa9): { /* jne 0x4abb7 */ tick(s,UINT32_C(0x4aaa9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4aaaf): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x4aaaf),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aab2): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4aab2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4aab8): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4aab8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4aabb): { /* cmp ah, 0x20 */ tick(s,UINT32_C(0x4aabb),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aabe): { /* je 0x4aac9 */ tick(s,UINT32_C(0x4aabe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aac9);return;} }
case UINT32_C(0x4aac0): { /* cmp ah, 0x22 */ tick(s,UINT32_C(0x4aac0),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aac3): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4aac3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4aac9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4aac9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4aacc): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x4aacc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4aace): { /* cmp bh, 2 */ tick(s,UINT32_C(0x4aace),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aad1): { /* je 0x4aadc */ tick(s,UINT32_C(0x4aad1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4aadc);return;} }
case UINT32_C(0x4aad3): { /* cmp bh, 0xc */ tick(s,UINT32_C(0x4aad3),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aad6): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4aad6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4aadc): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4aadc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4aadf): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4aadf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aae2): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4aae2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4aae8): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4aae8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4aaeb): { /* cmp byte ptr [ebx], 0x1e */ tick(s,UINT32_C(0x4aaeb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aaee): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4aaee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4aaf4): { /* mov ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4aaf4),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4aaf7): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4aaf7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4aafa): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4aafa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4ab00): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ab00),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ab03): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x4ab03),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ab05): { /* cmp ch, 3 */ tick(s,UINT32_C(0x4ab05),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ab08): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4ab08),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4ab0e): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ab0e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ab11): { /* cmp ch, byte ptr [eax] */ tick(s,UINT32_C(0x4ab11),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ab13): { /* jne 0x4abc0 */ tick(s,UINT32_C(0x4ab13),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4abc0);return;} }
case UINT32_C(0x4ab19): { /* call 0x42e30 */ tick(s,UINT32_C(0x4ab19),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4ab1e),32);s->ip=target;return; }
case UINT32_C(0x4ab1e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ab1e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ab20): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4ab20),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ab23): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ab23),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ab26): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ab26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ab29): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ab29),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ab2c): { /* call 0x42e30 */ tick(s,UINT32_C(0x4ab2c),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4ab31),32);s->ip=target;return; }
case UINT32_C(0x4ab31): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ab31),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ab33): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ab33),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ab36): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ab36),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ab39): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ab39),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ab3c): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ab3c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ab3f): { /* jne 0x4ab5c */ tick(s,UINT32_C(0x4ab3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ab5c);return;} }
case UINT32_C(0x4ab41): { /* push 4 */ tick(s,UINT32_C(0x4ab41),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4ab43): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ab43),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ab48): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ab48),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4ab4d): { /* push 4 */ tick(s,UINT32_C(0x4ab4d),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4ab4f): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4ab4f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4ab52): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4ab52),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4ab55): { /* call 0x3c310 */ tick(s,UINT32_C(0x4ab55),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x4ab5a),32);s->ip=target;return; }
case UINT32_C(0x4ab5a): { /* jmp 0x4ab6b */ tick(s,UINT32_C(0x4ab5a),2); s->ip=UINT32_C(0x4ab6b);return; }
case UINT32_C(0x4ab5c): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ab5c),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ab61): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ab61),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4ab66): { /* call 0x18228 */ tick(s,UINT32_C(0x4ab66),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ab6b),32);s->ip=target;return; }
case UINT32_C(0x4ab6b): { /* mov edi, eax */ tick(s,UINT32_C(0x4ab6b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4ab6d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4ab6d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4ab70): { /* call 0x42e30 */ tick(s,UINT32_C(0x4ab70),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4ab75),32);s->ip=target;return; }
case UINT32_C(0x4ab75): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ab75),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ab77): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ab77),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ab7a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ab7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ab7d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ab7d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ab80): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ab80),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4ab85): { /* call 0x42e30 */ tick(s,UINT32_C(0x4ab85),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4ab8a),32);s->ip=target;return; }
case UINT32_C(0x4ab8a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ab8a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ab8c): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ab8c),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ab91): { /* call 0x18228 */ tick(s,UINT32_C(0x4ab91),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ab96),32);s->ip=target;return; }
case UINT32_C(0x4ab96): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ab96),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ab98): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ab98),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4ab9b): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4ab9b),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4aba0): { /* call 0x42e30 */ tick(s,UINT32_C(0x4aba0),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4aba5),32);s->ip=target;return; }
case UINT32_C(0x4aba5): { /* mov ebx, eax */ tick(s,UINT32_C(0x4aba5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4aba7): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4aba7),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4abac): { /* call 0x18228 */ tick(s,UINT32_C(0x4abac),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4abb1),32);s->ip=target;return; }
case UINT32_C(0x4abb1): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x4abb1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4abb4): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x4abb4),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x4abb7): { /* mov esp, ebp */ tick(s,UINT32_C(0x4abb7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4abb9): { /* pop ebp */ tick(s,UINT32_C(0x4abb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4abba): { /* pop edi */ tick(s,UINT32_C(0x4abba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4abbb): { /* pop esi */ tick(s,UINT32_C(0x4abbb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4abbc): { /* pop edx */ tick(s,UINT32_C(0x4abbc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4abbd): { /* pop ecx */ tick(s,UINT32_C(0x4abbd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4abbe): { /* pop ebx */ tick(s,UINT32_C(0x4abbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4abbf): { /* ret  */ tick(s,UINT32_C(0x4abbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4abc0): { /* cmp byte ptr [0x6ad06], 0 */ tick(s,UINT32_C(0x4abc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4abc7): { /* je 0x4acac */ tick(s,UINT32_C(0x4abc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4abcd): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4abcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4abd0): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4abd0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4abd3): { /* jne 0x4acac */ tick(s,UINT32_C(0x4abd3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4abd9): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4abd9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4abdc): { /* cmp byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x4abdc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4abdf): { /* jne 0x4acac */ tick(s,UINT32_C(0x4abdf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4abe5): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4abe5),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4abe8): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4abe8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4abeb): { /* jne 0x4acac */ tick(s,UINT32_C(0x4abeb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4abf1): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4abf1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4abf4): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4abf4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4abf7): { /* jne 0x4acac */ tick(s,UINT32_C(0x4abf7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4abfd): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4abfd),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ac00): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4ac00),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ac03): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac03),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac09): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ac09),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ac0c): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ac0c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ac0f): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac0f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac15): { /* cmp dword ptr [eax + 4], 0xc8 */ tick(s,UINT32_C(0x4ac15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ac1c): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac1c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac22): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ac22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ac25): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4ac25),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ac28): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac28),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac2e): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ac2e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ac31): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ac31),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ac34): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac36): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4ac36),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4ac39): { /* cmp edi, 4 */ tick(s,UINT32_C(0x4ac39),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ac3c): { /* jne 0x4acac */ tick(s,UINT32_C(0x4ac3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4acac);return;} }
case UINT32_C(0x4ac3e): { /* mov edx, 0xc8 */ tick(s,UINT32_C(0x4ac3e),5); s->r[2]=(UINT32_C(0xc8)); }
case UINT32_C(0x4ac43): { /* mov eax, edi */ tick(s,UINT32_C(0x4ac43),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4ac45): { /* call 0x182e0 */ tick(s,UINT32_C(0x4ac45),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4ac4a),32);s->ip=target;return; }
case UINT32_C(0x4ac4a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ac4a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ac4c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ac4c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4ac4f): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ac4f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ac52): { /* mov edx, edi */ tick(s,UINT32_C(0x4ac52),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4ac54): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ac54),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ac59): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ac59),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ac5c): { /* call 0x18228 */ tick(s,UINT32_C(0x4ac5c),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ac61),32);s->ip=target;return; }
case UINT32_C(0x4ac61): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4ac61),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4ac66): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ac66),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4ac69): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ac69),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ac6b): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4ac6b),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4ac70): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ac70),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ac73): { /* call 0x18228 */ tick(s,UINT32_C(0x4ac73),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ac78),32);s->ip=target;return; }
case UINT32_C(0x4ac78): { /* mov edi, eax */ tick(s,UINT32_C(0x4ac78),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4ac7a): { /* mov eax, 4 */ tick(s,UINT32_C(0x4ac7a),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4ac7f): { /* mov edx, eax */ tick(s,UINT32_C(0x4ac7f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ac81): { /* call 0x182e0 */ tick(s,UINT32_C(0x4ac81),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4ac86),32);s->ip=target;return; }
case UINT32_C(0x4ac86): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ac86),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4ac8b): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ac8b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ac8e): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ac8e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ac90): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ac90),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ac95): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ac95),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ac98): { /* call 0x18228 */ tick(s,UINT32_C(0x4ac98),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ac9d),32);s->ip=target;return; }
case UINT32_C(0x4ac9d): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x4ac9d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x4aca0): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x4aca0),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4aca3): { /* mov esp, ebp */ tick(s,UINT32_C(0x4aca3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4aca5): { /* pop ebp */ tick(s,UINT32_C(0x4aca5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4aca6): { /* pop edi */ tick(s,UINT32_C(0x4aca6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4aca7): { /* pop esi */ tick(s,UINT32_C(0x4aca7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4aca8): { /* pop edx */ tick(s,UINT32_C(0x4aca8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4aca9): { /* pop ecx */ tick(s,UINT32_C(0x4aca9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4acaa): { /* pop ebx */ tick(s,UINT32_C(0x4acaa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4acab): { /* ret  */ tick(s,UINT32_C(0x4acab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4acac): { /* cmp byte ptr [0x6ad06], 0 */ tick(s,UINT32_C(0x4acac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acb3): { /* je 0x4adeb */ tick(s,UINT32_C(0x4acb3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4acb9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4acb9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4acbc): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4acbc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acbf): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4acbf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4acc5): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4acc5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4acc8): { /* cmp byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x4acc8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4accb): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4accb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4acd1): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4acd1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4acd4): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4acd4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acd7): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4acd7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4acdd): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4acdd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ace0): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4ace0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ace3): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ace3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ace9): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ace9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4acec): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4acec),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acef): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4acef),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4acf5): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4acf5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4acf8): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4acf8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4acfb): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4acfb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad01): { /* cmp dword ptr [eax + 4], 0xc8 */ tick(s,UINT32_C(0x4ad01),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ad08): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad08),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad0e): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ad0e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ad11): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x4ad11),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad14): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad14),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad1a): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ad1a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ad1d): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x4ad1d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad20): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad20),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad26): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ad26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ad29): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4ad29),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ad2b): { /* cmp ch, 3 */ tick(s,UINT32_C(0x4ad2b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad2e): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad2e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad34): { /* cmp dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4ad34),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ad38): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad3e): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ad3e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ad41): { /* cmp ch, byte ptr [eax] */ tick(s,UINT32_C(0x4ad41),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ad43): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad43),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad49): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4ad49),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4ad4c): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x4ad4c),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ad4f): { /* jne 0x4adeb */ tick(s,UINT32_C(0x4ad4f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4adeb);return;} }
case UINT32_C(0x4ad55): { /* mov edx, 0xc8 */ tick(s,UINT32_C(0x4ad55),5); s->r[2]=(UINT32_C(0xc8)); }
case UINT32_C(0x4ad5a): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ad5a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ad5c): { /* call 0x182e0 */ tick(s,UINT32_C(0x4ad5c),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4ad61),32);s->ip=target;return; }
case UINT32_C(0x4ad61): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ad61),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4ad64): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ad64),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4ad69): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ad69),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ad6c): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ad6c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ad6e): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4ad6e),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4ad73): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ad73),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ad76): { /* call 0x18228 */ tick(s,UINT32_C(0x4ad76),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ad7b),32);s->ip=target;return; }
case UINT32_C(0x4ad7b): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4ad7b),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4ad80): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4ad80),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4ad83): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ad83),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ad85): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4ad85),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4ad8a): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ad8a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ad8d): { /* call 0x18228 */ tick(s,UINT32_C(0x4ad8d),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4ad92),32);s->ip=target;return; }
case UINT32_C(0x4ad92): { /* mov edi, eax */ tick(s,UINT32_C(0x4ad92),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4ad94): { /* mov eax, 4 */ tick(s,UINT32_C(0x4ad94),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4ad99): { /* mov edx, eax */ tick(s,UINT32_C(0x4ad99),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ad9b): { /* call 0x182e0 */ tick(s,UINT32_C(0x4ad9b),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4ada0),32);s->ip=target;return; }
case UINT32_C(0x4ada0): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ada0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4ada2): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ada2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ada5): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ada5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ada8): { /* mov edx, 4 */ tick(s,UINT32_C(0x4ada8),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4adad): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4adad),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4adb2): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4adb2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4adb5): { /* call 0x18228 */ tick(s,UINT32_C(0x4adb5),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4adba),32);s->ip=target;return; }
case UINT32_C(0x4adba): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4adba),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4adbf): { /* mov ecx, eax */ tick(s,UINT32_C(0x4adbf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4adc1): { /* mov ebx, edi */ tick(s,UINT32_C(0x4adc1),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4adc3): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4adc3),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4adc8): { /* call 0x18228 */ tick(s,UINT32_C(0x4adc8),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4adcd),32);s->ip=target;return; }
case UINT32_C(0x4adcd): { /* mov edx, 0xfffffffc */ tick(s,UINT32_C(0x4adcd),5); s->r[2]=(UINT32_C(0xfffffffc)); }
case UINT32_C(0x4add2): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x4add2),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4add5): { /* mov eax, 4 */ tick(s,UINT32_C(0x4add5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4adda): { /* call 0x182e0 */ tick(s,UINT32_C(0x4adda),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4addf),32);s->ip=target;return; }
case UINT32_C(0x4addf): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x4addf),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4ade2): { /* mov esp, ebp */ tick(s,UINT32_C(0x4ade2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4ade4): { /* pop ebp */ tick(s,UINT32_C(0x4ade4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ade5): { /* pop edi */ tick(s,UINT32_C(0x4ade5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ade6): { /* pop esi */ tick(s,UINT32_C(0x4ade6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ade7): { /* pop edx */ tick(s,UINT32_C(0x4ade7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ade8): { /* pop ecx */ tick(s,UINT32_C(0x4ade8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ade9): { /* pop ebx */ tick(s,UINT32_C(0x4ade9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4adea): { /* ret  */ tick(s,UINT32_C(0x4adea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4adeb): { /* cmp byte ptr [0x6ad06], 0 */ tick(s,UINT32_C(0x4adeb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4adf2): { /* je 0x4af29 */ tick(s,UINT32_C(0x4adf2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4adf8): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4adf8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4adfb): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4adfb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4adfe): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4adfe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae04): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4ae04),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4ae07): { /* cmp byte ptr [ecx], 0x22 */ tick(s,UINT32_C(0x4ae07),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae0a): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae0a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae10): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ae10),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ae13): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x4ae13),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae16): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae16),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae1c): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ae1c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ae1f): { /* cmp byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x4ae1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae22): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae22),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae28): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ae28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ae2b): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4ae2b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae2e): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae2e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae34): { /* mov edi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ae34),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ae37): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x4ae37),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae3a): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae3a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae40): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ae40),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ae43): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ae43),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae46): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae46),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae4c): { /* cmp dword ptr [eax + 4], 0x14 */ tick(s,UINT32_C(0x4ae4c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ae50): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae50),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae56): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ae56),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ae59): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ae59),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae5c): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae5c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae62): { /* cmp dword ptr [eax + 4], 0xc8 */ tick(s,UINT32_C(0x4ae62),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ae69): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae69),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae6f): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ae6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ae72): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4ae72),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae75): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae75),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae7b): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ae7b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ae7e): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4ae7e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ae81): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae81),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae87): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4ae87),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4ae8a): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x4ae8a),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ae8d): { /* jne 0x4af29 */ tick(s,UINT32_C(0x4ae8d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af29);return;} }
case UINT32_C(0x4ae93): { /* mov edx, 0xc8 */ tick(s,UINT32_C(0x4ae93),5); s->r[2]=(UINT32_C(0xc8)); }
case UINT32_C(0x4ae98): { /* mov eax, ecx */ tick(s,UINT32_C(0x4ae98),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4ae9a): { /* call 0x182e0 */ tick(s,UINT32_C(0x4ae9a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4ae9f),32);s->ip=target;return; }
case UINT32_C(0x4ae9f): { /* mov ecx, eax */ tick(s,UINT32_C(0x4ae9f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4aea1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4aea1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4aea4): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4aea4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4aea7): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4aea7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4aeaa): { /* mov edx, 4 */ tick(s,UINT32_C(0x4aeaa),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4aeaf): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4aeaf),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4aeb4): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4aeb4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4aeb7): { /* call 0x18228 */ tick(s,UINT32_C(0x4aeb7),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4aebc),32);s->ip=target;return; }
case UINT32_C(0x4aebc): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4aebc),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4aec1): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4aec1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4aec4): { /* mov ebx, eax */ tick(s,UINT32_C(0x4aec4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4aec6): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4aec6),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4aecb): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4aecb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4aece): { /* call 0x18228 */ tick(s,UINT32_C(0x4aece),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4aed3),32);s->ip=target;return; }
case UINT32_C(0x4aed3): { /* mov edi, eax */ tick(s,UINT32_C(0x4aed3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4aed5): { /* mov eax, 4 */ tick(s,UINT32_C(0x4aed5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4aeda): { /* mov edx, eax */ tick(s,UINT32_C(0x4aeda),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4aedc): { /* call 0x182e0 */ tick(s,UINT32_C(0x4aedc),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4aee1),32);s->ip=target;return; }
case UINT32_C(0x4aee1): { /* mov edx, 4 */ tick(s,UINT32_C(0x4aee1),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x4aee6): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4aee6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4aee9): { /* mov ecx, eax */ tick(s,UINT32_C(0x4aee9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4aeeb): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x4aeeb),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x4aef0): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4aef0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4aef3): { /* call 0x18228 */ tick(s,UINT32_C(0x4aef3),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4aef8),32);s->ip=target;return; }
case UINT32_C(0x4aef8): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x4aef8),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x4aefd): { /* mov ecx, eax */ tick(s,UINT32_C(0x4aefd),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4aeff): { /* mov ebx, edi */ tick(s,UINT32_C(0x4aeff),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4af01): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x4af01),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x4af06): { /* call 0x18228 */ tick(s,UINT32_C(0x4af06),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4af0b),32);s->ip=target;return; }
case UINT32_C(0x4af0b): { /* mov edx, 0xfa0 */ tick(s,UINT32_C(0x4af0b),5); s->r[2]=(UINT32_C(0xfa0)); }
case UINT32_C(0x4af10): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x4af10),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4af13): { /* mov eax, 4 */ tick(s,UINT32_C(0x4af13),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x4af18): { /* call 0x182e0 */ tick(s,UINT32_C(0x4af18),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x4af1d),32);s->ip=target;return; }
case UINT32_C(0x4af1d): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x4af1d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4af20): { /* mov esp, ebp */ tick(s,UINT32_C(0x4af20),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4af22): { /* pop ebp */ tick(s,UINT32_C(0x4af22),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4af23): { /* pop edi */ tick(s,UINT32_C(0x4af23),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4af24): { /* pop esi */ tick(s,UINT32_C(0x4af24),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4af25): { /* pop edx */ tick(s,UINT32_C(0x4af25),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4af26): { /* pop ecx */ tick(s,UINT32_C(0x4af26),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4af27): { /* pop ebx */ tick(s,UINT32_C(0x4af27),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4af28): { /* ret  */ tick(s,UINT32_C(0x4af28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4af29): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4af29),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4af2c): { /* call 0x4aa4c */ tick(s,UINT32_C(0x4af2c),5); uint32_t target=UINT32_C(0x4aa4c);push(s,UINT32_C(0x4af31),32);s->ip=target;return; }
case UINT32_C(0x4af31): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4af31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4af38): { /* je 0x4abb7 */ tick(s,UINT32_C(0x4af38),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4abb7);return;} }
case UINT32_C(0x4af3e): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4af3e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4af41): { /* jmp 0x4aa59 */ tick(s,UINT32_C(0x4af41),5); s->ip=UINT32_C(0x4aa59);return; }
case UINT32_C(0x4af48): { /* push edx */ tick(s,UINT32_C(0x4af48),1); push(s,s->r[2],32); }
case UINT32_C(0x4af49): { /* push ebp */ tick(s,UINT32_C(0x4af49),1); push(s,s->r[5],32); }
case UINT32_C(0x4af4a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4af4a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4af4c): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4af4c),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4af51): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4af51),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4af53): { /* test edx, edx */ tick(s,UINT32_C(0x4af53),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4af55): { /* je 0x4af61 */ tick(s,UINT32_C(0x4af55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4af61);return;} }
case UINT32_C(0x4af57): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4af57),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4af5a): { /* call 0x4aa4c */ tick(s,UINT32_C(0x4af5a),5); uint32_t target=UINT32_C(0x4aa4c);push(s,UINT32_C(0x4af5f),32);s->ip=target;return; }
case UINT32_C(0x4af5f): { /* jmp 0x4af51 */ tick(s,UINT32_C(0x4af5f),2); s->ip=UINT32_C(0x4af51);return; }
case UINT32_C(0x4af61): { /* pop ebp */ tick(s,UINT32_C(0x4af61),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4af62): { /* pop edx */ tick(s,UINT32_C(0x4af62),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4af63): { /* ret  */ tick(s,UINT32_C(0x4af63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4af64): { /* push ebx */ tick(s,UINT32_C(0x4af64),1); push(s,s->r[3],32); }
case UINT32_C(0x4af65): { /* push ecx */ tick(s,UINT32_C(0x4af65),1); push(s,s->r[1],32); }
case UINT32_C(0x4af66): { /* push ebp */ tick(s,UINT32_C(0x4af66),1); push(s,s->r[5],32); }
case UINT32_C(0x4af67): { /* mov ebp, esp */ tick(s,UINT32_C(0x4af67),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4af69): { /* mov ebx, eax */ tick(s,UINT32_C(0x4af69),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4af6b): { /* test ebx, ebx */ tick(s,UINT32_C(0x4af6b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4af6d): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4af6d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4af73): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4af73),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4af75): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4af75),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4af77): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x4af77),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af7a): { /* je 0x4af81 */ tick(s,UINT32_C(0x4af7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4af81);return;} }
case UINT32_C(0x4af7c): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x4af7c),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af7f): { /* jne 0x4afda */ tick(s,UINT32_C(0x4af7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4afda);return;} }
case UINT32_C(0x4af81): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x4af81),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4af83): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4af83),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4af86): { /* je 0x4af8d */ tick(s,UINT32_C(0x4af86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4af8d);return;} }
case UINT32_C(0x4af88): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4af88),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4af8b): { /* jne 0x4af95 */ tick(s,UINT32_C(0x4af8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4af95);return;} }
case UINT32_C(0x4af8d): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4af8d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4af90): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4af90),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4af93): { /* jmp 0x4af9a */ tick(s,UINT32_C(0x4af93),2); s->ip=UINT32_C(0x4af9a);return; }
case UINT32_C(0x4af95): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4af95),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4af9a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4af9a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4af9d): { /* je 0x4afda */ tick(s,UINT32_C(0x4af9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4afda);return;} }
case UINT32_C(0x4af9f): { /* test dl, dl */ tick(s,UINT32_C(0x4af9f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4afa1): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4afa1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4afa7): { /* mov eax, dword ptr [0x70a64] */ tick(s,UINT32_C(0x4afa7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a64))),32)); }
case UINT32_C(0x4afac): { /* mov edx, ebx */ tick(s,UINT32_C(0x4afac),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4afae): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4afae),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4afb3),32);s->ip=target;return; }
case UINT32_C(0x4afb3): { /* test eax, eax */ tick(s,UINT32_C(0x4afb3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4afb5): { /* jne 0x4afbc */ tick(s,UINT32_C(0x4afb5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4afbc);return;} }
case UINT32_C(0x4afb7): { /* mov dword ptr [0x70a78], eax */ tick(s,UINT32_C(0x4afb7),5); wr(s,(sb(s,3)+(UINT32_C(0x70a78))),s->r[0],32); }
case UINT32_C(0x4afbc): { /* mov eax, dword ptr [0x70a60] */ tick(s,UINT32_C(0x4afbc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a60))),32)); }
case UINT32_C(0x4afc1): { /* mov edx, ebx */ tick(s,UINT32_C(0x4afc1),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4afc3): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4afc3),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4afc8),32);s->ip=target;return; }
case UINT32_C(0x4afc8): { /* test eax, eax */ tick(s,UINT32_C(0x4afc8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4afca): { /* jne 0x4b0fc */ tick(s,UINT32_C(0x4afca),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4afd0): { /* inc dword ptr [0x70a74] */ tick(s,UINT32_C(0x4afd0),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70a74))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70a74))),v,32); }
case UINT32_C(0x4afd6): { /* pop ebp */ tick(s,UINT32_C(0x4afd6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4afd7): { /* pop ecx */ tick(s,UINT32_C(0x4afd7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4afd8): { /* pop ebx */ tick(s,UINT32_C(0x4afd8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4afd9): { /* ret  */ tick(s,UINT32_C(0x4afd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4afda): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x4afda),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4afdd): { /* jle 0x4b0fc */ tick(s,UINT32_C(0x4afdd),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4afe3): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4afe3),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4afe6): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4afe6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4afec): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x4afec),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4aff2): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4aff2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4aff8): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x4aff8),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4affe): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4affe),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
s->ip=UINT32_C(0x4b004);return;
default: fail(s,"untranslated instruction address"); }}
