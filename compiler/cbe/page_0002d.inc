static void page_2d(CPU *s) { switch(s->ip) {
case UINT32_C(0x2d002): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2d002),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d004): { /* mov eax, dword ptr [0xb80002d2] */ tick(s,UINT32_C(0x2d004),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xb80002d2))),32)); }
case UINT32_C(0x2d009): { /* rol byte ptr [edx], cl */ tick(s,UINT32_C(0x2d009),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2d00b): { /* add byte ptr [esi], ch */ tick(s,UINT32_C(0x2d00b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x2d00d): { /* rol dword ptr [edx], cl */ tick(s,UINT32_C(0x2d00d),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2d00f): { /* add byte ptr [esi], dh */ tick(s,UINT32_C(0x2d00f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x2d011): { /* rol dword ptr [edx], 1 */ tick(s,UINT32_C(0x2d011),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2d013): { /* add byte ptr [edx - 0x68fffd2e], ch */ tick(s,UINT32_C(0x2d013),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x970002d2) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x970002d2) + s->r[2])),v,8); }
case UINT32_C(0x2d019): { /* rol dword ptr [edx], cl */ tick(s,UINT32_C(0x2d019),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2d01b): { /* add byte ptr [edi + 0x530002d3], dl */ tick(s,UINT32_C(0x2d01b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x530002d3) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x530002d3) + s->r[7])),v,8); }
case UINT32_C(0x2d021): { /* rol byte ptr [edx], cl */ tick(s,UINT32_C(0x2d021),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2d023): { /* add byte ptr [ecx + 0x56], dl */ tick(s,UINT32_C(0x2d023),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[1])),v,8); }
s->ip=UINT32_C(0x2d026);return;
case UINT32_C(0x2d024): { /* push ecx */ tick(s,UINT32_C(0x2d024),1); push(s,s->r[1],32); }
case UINT32_C(0x2d025): { /* push esi */ tick(s,UINT32_C(0x2d025),1); push(s,s->r[6],32); }
case UINT32_C(0x2d026): { /* push edi */ tick(s,UINT32_C(0x2d026),1); push(s,s->r[7],32); }
case UINT32_C(0x2d027): { /* push ebp */ tick(s,UINT32_C(0x2d027),1); push(s,s->r[5],32); }
case UINT32_C(0x2d028): { /* mov ebp, esp */ tick(s,UINT32_C(0x2d028),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2d02a): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x2d02a),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d02d): { /* mov ecx, eax */ tick(s,UINT32_C(0x2d02d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2d02f): { /* mov eax, edx */ tick(s,UINT32_C(0x2d02f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2d031): { /* mov byte ptr [ecx], 0 */ tick(s,UINT32_C(0x2d031),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2d034): { /* mov word ptr [ecx + 0x14], 0 */ tick(s,UINT32_C(0x2d034),6); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),UINT32_C(0x0),16); }
case UINT32_C(0x2d03a): { /* mov byte ptr [ecx + 0x16], 0 */ tick(s,UINT32_C(0x2d03a),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2d03e): { /* mov dword ptr [ecx + 0x18], 0 */ tick(s,UINT32_C(0x2d03e),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x2d045): { /* mov dword ptr [ecx + 0x1c], 0 */ tick(s,UINT32_C(0x2d045),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x2d04c): { /* mov word ptr [ecx + 0x20], 0 */ tick(s,UINT32_C(0x2d04c),6); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[1])),UINT32_C(0x0),16); }
case UINT32_C(0x2d052): { /* mov byte ptr [ecx + 0x10], 0 */ tick(s,UINT32_C(0x2d052),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2d056): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x2d056),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x2d05d): { /* mov word ptr [ecx + 0xc], 0 */ tick(s,UINT32_C(0x2d05d),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x0),16); }
case UINT32_C(0x2d063): { /* mov dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x2d063),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x2d06a): { /* mov byte ptr [ecx + 0xe], 0x41 */ tick(s,UINT32_C(0x2d06a),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),UINT32_C(0x41),8); }
case UINT32_C(0x2d06e): { /* mov dl, byte ptr [ecx + 0x12] */ tick(s,UINT32_C(0x2d06e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d071): { /* mov byte ptr [ecx + 0x22], 0x41 */ tick(s,UINT32_C(0x2d071),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[1])),UINT32_C(0x41),8); }
case UINT32_C(0x2d075): { /* and dl, 0 */ tick(s,UINT32_C(0x2d075),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d078): { /* mov byte ptr [ecx + 0x12], dl */ tick(s,UINT32_C(0x2d078),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d07b): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x2d07b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d07e): { /* and dl, 0xf */ tick(s,UINT32_C(0x2d07e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d081): { /* mov byte ptr [ebp - 0xc], dl */ tick(s,UINT32_C(0x2d081),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d084): { /* xor edx, edx */ tick(s,UINT32_C(0x2d084),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d086): { /* mov dl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2d086),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d089): { /* mov dword ptr [ebp - 0x20], edx */ tick(s,UINT32_C(0x2d089),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d08c): { /* mov dh, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x2d08c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d08f): { /* test dh, 0xf0 */ tick(s,UINT32_C(0x2d08f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d092): { /* je 0x2d0a6 */ tick(s,UINT32_C(0x2d092),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d0a6);return;} }
case UINT32_C(0x2d094): { /* mov dl, dh */ tick(s,UINT32_C(0x2d094),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d096): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x2d096),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d099): { /* mov byte ptr [ebp - 0xc], dl */ tick(s,UINT32_C(0x2d099),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d09c): { /* xor edx, edx */ tick(s,UINT32_C(0x2d09c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d09e): { /* mov dl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2d09e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0a1): { /* mov dword ptr [ebp - 0x24], edx */ tick(s,UINT32_C(0x2d0a1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d0a4): { /* jmp 0x2d0ad */ tick(s,UINT32_C(0x2d0a4),2); s->ip=UINT32_C(0x2d0ad);return; }
case UINT32_C(0x2d0a6): { /* mov dword ptr [ebp - 0x24], 0x20 */ tick(s,UINT32_C(0x2d0a6),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),UINT32_C(0x20),32); }
case UINT32_C(0x2d0ad): { /* mov dl, byte ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2d0ad),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0b0): { /* mov byte ptr [ebp - 0x10], dl */ tick(s,UINT32_C(0x2d0b0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0b3): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x2d0b3),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d0b6): { /* jb 0x2d3a3 */ tick(s,UINT32_C(0x2d0b6),6); if((s->flags&CF)){s->ip=UINT32_C(0x2d3a3);return;} }
case UINT32_C(0x2d0bc): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2d0bc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2d0bf): { /* shl edx, 2 */ tick(s,UINT32_C(0x2d0bf),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2d0c2): { /* mov dword ptr [ebp - 0x2c], edx */ tick(s,UINT32_C(0x2d0c2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d0c5): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x2d0c5),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d0c8): { /* jbe 0x2d0d8 */ tick(s,UINT32_C(0x2d0c8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d0d8);return;} }
case UINT32_C(0x2d0ca): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x2d0ca),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d0cd): { /* je 0x2d1ff */ tick(s,UINT32_C(0x2d0cd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1ff);return;} }
case UINT32_C(0x2d0d3): { /* jmp 0x2d3a3 */ tick(s,UINT32_C(0x2d0d3),5); s->ip=UINT32_C(0x2d3a3);return; }
case UINT32_C(0x2d0d8): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x2d0d8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0dc): { /* xor esi, esi */ tick(s,UINT32_C(0x2d0dc),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2d0de): { /* mov word ptr [ebp - 0x18], dx */ tick(s,UINT32_C(0x2d0de),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d0e2): { /* and dh, 0xf0 */ tick(s,UINT32_C(0x2d0e2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d0e5): { /* xor dl, dl */ tick(s,UINT32_C(0x2d0e5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0e7): { /* mov si, dx */ tick(s,UINT32_C(0x2d0e7),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0ea): { /* mov dl, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d0ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0ed): { /* and dl, 0x1f */ tick(s,UINT32_C(0x2d0ed),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d0f0): { /* mov byte ptr [ebp - 0x14], dl */ tick(s,UINT32_C(0x2d0f0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d0f3): { /* xor edx, edx */ tick(s,UINT32_C(0x2d0f3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d0f5): { /* mov dx, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d0f5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d0f9): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2d0f9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2d0fc): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x2d0fc),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d102): { /* mov edi, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x2d102),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x2d105): { /* sar edx, 5 */ tick(s,UINT32_C(0x2d105),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x2d108): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2d108),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2d10b): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x2d10b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d10e): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d10e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2d111): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x2d111),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2d114): { /* and dh, 0xc */ tick(s,UINT32_C(0x2d114),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d117): { /* xor dl, dl */ tick(s,UINT32_C(0x2d117),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d119): { /* cmp ebx, 0xf */ tick(s,UINT32_C(0x2d119),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d11c): { /* ja 0x2d1f0 */ tick(s,UINT32_C(0x2d11c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d1f0);return;} }
case UINT32_C(0x2d122): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2d122),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x2d125): { /* jmp dword ptr cs:[eax + 0x2cfa4] */ tick(s,UINT32_C(0x2d125),7); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2cfa4) + s->r[0])),32);return; }
case UINT32_C(0x2d12c): { /* mov byte ptr [ecx], 0 */ tick(s,UINT32_C(0x2d12c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2d12f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d12f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d131): { /* pop ebp */ tick(s,UINT32_C(0x2d131),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d132): { /* pop edi */ tick(s,UINT32_C(0x2d132),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d133): { /* pop esi */ tick(s,UINT32_C(0x2d133),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d134): { /* pop ecx */ tick(s,UINT32_C(0x2d134),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d135): { /* ret  */ tick(s,UINT32_C(0x2d135),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d136): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d136),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d139): { /* mov byte ptr [ecx], 7 */ tick(s,UINT32_C(0x2d139),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x7),8); }
case UINT32_C(0x2d13c): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d13c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d13f): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2d13f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d142): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d142),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d145): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d145),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d147): { /* pop ebp */ tick(s,UINT32_C(0x2d147),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d148): { /* pop edi */ tick(s,UINT32_C(0x2d148),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d149): { /* pop esi */ tick(s,UINT32_C(0x2d149),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d14a): { /* pop ecx */ tick(s,UINT32_C(0x2d14a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d14b): { /* ret  */ tick(s,UINT32_C(0x2d14b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d14c): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d14c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d14f): { /* mov byte ptr [ecx], 2 */ tick(s,UINT32_C(0x2d14f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2),8); }
case UINT32_C(0x2d152): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d152),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d155): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d155),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d15a): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2d15a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d15d): { /* mov byte ptr [ecx], 2 */ tick(s,UINT32_C(0x2d15d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2),8); }
case UINT32_C(0x2d160): { /* test bl, bl */ tick(s,UINT32_C(0x2d160),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d162): { /* je 0x2d1d3 */ tick(s,UINT32_C(0x2d162),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1d3);return;} }
case UINT32_C(0x2d168): { /* mov bh, byte ptr [ecx + 0x12] */ tick(s,UINT32_C(0x2d168),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d16b): { /* and bh, 0 */ tick(s,UINT32_C(0x2d16b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d16e): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d16e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d171): { /* mov ah, bh */ tick(s,UINT32_C(0x2d171),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d173): { /* mov byte ptr [ecx + 0x12], bh */ tick(s,UINT32_C(0x2d173),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d176): { /* or ah, al */ tick(s,UINT32_C(0x2d176),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d178): { /* mov byte ptr [ecx + 0x12], ah */ tick(s,UINT32_C(0x2d178),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d17b): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d17b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2d17e): { /* mov byte ptr [ecx + 0x10], bl */ tick(s,UINT32_C(0x2d17e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d181): { /* and ah, 3 */ tick(s,UINT32_C(0x2d181),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d184): { /* xor al, al */ tick(s,UINT32_C(0x2d184),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d186): { /* mov word ptr [ecx + 0x14], dx */ tick(s,UINT32_C(0x2d186),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d18a): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x2d18a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d18e): { /* jb 0x2d19a */ tick(s,UINT32_C(0x2d18e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d19a);return;} }
case UINT32_C(0x2d190): { /* jbe 0x2d1a1 */ tick(s,UINT32_C(0x2d190),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d1a1);return;} }
case UINT32_C(0x2d192): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x2d192),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d196): { /* je 0x2d1aa */ tick(s,UINT32_C(0x2d196),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1aa);return;} }
case UINT32_C(0x2d198): { /* jmp 0x2d1bb */ tick(s,UINT32_C(0x2d198),2); s->ip=UINT32_C(0x2d1bb);return; }
case UINT32_C(0x2d19a): { /* test ax, ax */ tick(s,UINT32_C(0x2d19a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2d19d): { /* je 0x2d1b2 */ tick(s,UINT32_C(0x2d19d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1b2);return;} }
case UINT32_C(0x2d19f): { /* jmp 0x2d1bb */ tick(s,UINT32_C(0x2d19f),2); s->ip=UINT32_C(0x2d1bb);return; }
case UINT32_C(0x2d1a1): { /* mov byte ptr [ecx + 0x16], 0x10 */ tick(s,UINT32_C(0x2d1a1),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[1])),UINT32_C(0x10),8); }
case UINT32_C(0x2d1a5): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d1a5),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d1aa): { /* mov byte ptr [ecx + 0x16], al */ tick(s,UINT32_C(0x2d1aa),3); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d1ad): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d1ad),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d1b2): { /* mov byte ptr [ecx + 0x16], 0x20 */ tick(s,UINT32_C(0x2d1b2),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x2d1b6): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d1b6),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d1bb): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d1bb),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d1c0): { /* mov edx, 0x38d */ tick(s,UINT32_C(0x2d1c0),5); s->r[2]=(UINT32_C(0x38d)); }
case UINT32_C(0x2d1c5): { /* jmp 0x2d3ad */ tick(s,UINT32_C(0x2d1c5),5); s->ip=UINT32_C(0x2d3ad);return; }
case UINT32_C(0x2d1ca): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2d1ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d1cd): { /* mov byte ptr [ecx], 7 */ tick(s,UINT32_C(0x2d1cd),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x7),8); }
case UINT32_C(0x2d1d0): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d1d0),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d1d3): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d1d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d1d6): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d1d6),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d1d9): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d1d9),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d1de): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d1de),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d1e1): { /* mov byte ptr [ecx], 1 */ tick(s,UINT32_C(0x2d1e1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x1),8); }
case UINT32_C(0x2d1e4): { /* and al, 0x1f */ tick(s,UINT32_C(0x2d1e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d1e6): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d1e6),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d1e9): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d1e9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d1eb): { /* pop ebp */ tick(s,UINT32_C(0x2d1eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d1ec): { /* pop edi */ tick(s,UINT32_C(0x2d1ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d1ed): { /* pop esi */ tick(s,UINT32_C(0x2d1ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d1ee): { /* pop ecx */ tick(s,UINT32_C(0x2d1ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d1ef): { /* ret  */ tick(s,UINT32_C(0x2d1ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d1f0): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d1f0),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d1f5): { /* mov edx, 0x3b2 */ tick(s,UINT32_C(0x2d1f5),5); s->r[2]=(UINT32_C(0x3b2)); }
case UINT32_C(0x2d1fa): { /* jmp 0x2d3ad */ tick(s,UINT32_C(0x2d1fa),5); s->ip=UINT32_C(0x2d3ad);return; }
case UINT32_C(0x2d1ff): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x2d1ff),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d203): { /* xor esi, esi */ tick(s,UINT32_C(0x2d203),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2d205): { /* mov word ptr [ebp - 0x18], dx */ tick(s,UINT32_C(0x2d205),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d209): { /* and dh, 0xf0 */ tick(s,UINT32_C(0x2d209),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d20c): { /* xor dl, dl */ tick(s,UINT32_C(0x2d20c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d20e): { /* mov si, dx */ tick(s,UINT32_C(0x2d20e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d211): { /* mov dl, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d211),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d214): { /* and dl, 0x1f */ tick(s,UINT32_C(0x2d214),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d217): { /* mov byte ptr [ebp - 0x14], dl */ tick(s,UINT32_C(0x2d217),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d21a): { /* xor edx, edx */ tick(s,UINT32_C(0x2d21a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d21c): { /* mov dx, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d21c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d220): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x2d220),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d226): { /* mov edi, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x2d226),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x2d229): { /* sar edx, 5 */ tick(s,UINT32_C(0x2d229),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x2d22c): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d22c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2d22f): { /* mov byte ptr [ebp - 8], dl */ tick(s,UINT32_C(0x2d22f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d232): { /* mov edx, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x2d232),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x2d235): { /* and bh, 0xc */ tick(s,UINT32_C(0x2d235),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d238): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x2d238),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d23b): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2d23b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2d23e): { /* xor bl, bl */ tick(s,UINT32_C(0x2d23e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d240): { /* cmp edx, 0xf */ tick(s,UINT32_C(0x2d240),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d243): { /* ja 0x2d397 */ tick(s,UINT32_C(0x2d243),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d397);return;} }
case UINT32_C(0x2d249): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2d249),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x2d24c): { /* jmp dword ptr cs:[edx + 0x2cfe4] */ tick(s,UINT32_C(0x2d24c),7); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2cfe4) + s->r[2])),32);return; }
case UINT32_C(0x2d253): { /* mov byte ptr [ecx], 2 */ tick(s,UINT32_C(0x2d253),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2),8); }
case UINT32_C(0x2d256): { /* mov al, byte ptr [eax + 0xe] */ tick(s,UINT32_C(0x2d256),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d259): { /* and al, 0x1f */ tick(s,UINT32_C(0x2d259),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d25b): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d25b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d25e): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d25e),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d263): { /* mov byte ptr [ecx], 7 */ tick(s,UINT32_C(0x2d263),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x7),8); }
case UINT32_C(0x2d266): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2d266),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2d269): { /* mov dword ptr [ecx + 8], edx */ tick(s,UINT32_C(0x2d269),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[2],32); }
case UINT32_C(0x2d26c): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2d26c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d26f): { /* cmp dl, 0x80 */ tick(s,UINT32_C(0x2d26f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d272): { /* jb 0x2d294 */ tick(s,UINT32_C(0x2d272),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d294);return;} }
case UINT32_C(0x2d274): { /* cmp dl, 0xa9 */ tick(s,UINT32_C(0x2d274),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d277): { /* ja 0x2d294 */ tick(s,UINT32_C(0x2d277),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d294);return;} }
case UINT32_C(0x2d279): { /* cmp byte ptr [ebp - 0x10], 0x80 */ tick(s,UINT32_C(0x2d279),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d27d): { /* jne 0x2d286 */ tick(s,UINT32_C(0x2d27d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d286);return;} }
case UINT32_C(0x2d27f): { /* mov eax, 0x40 */ tick(s,UINT32_C(0x2d27f),5); s->r[0]=(UINT32_C(0x40)); }
case UINT32_C(0x2d284): { /* jmp 0x2d28b */ tick(s,UINT32_C(0x2d284),2); s->ip=UINT32_C(0x2d28b);return; }
case UINT32_C(0x2d286): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d286),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d28b): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x2d28b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x2d292): { /* jmp 0x2d297 */ tick(s,UINT32_C(0x2d292),2); s->ip=UINT32_C(0x2d297);return; }
case UINT32_C(0x2d294): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2d294),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d297): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d297),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d29a): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d29a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d29c): { /* pop ebp */ tick(s,UINT32_C(0x2d29c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d29d): { /* pop edi */ tick(s,UINT32_C(0x2d29d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d29e): { /* pop esi */ tick(s,UINT32_C(0x2d29e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d29f): { /* pop ecx */ tick(s,UINT32_C(0x2d29f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d2a0): { /* ret  */ tick(s,UINT32_C(0x2d2a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d2a1): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2d2a1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2d2a4): { /* mov edi, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x2d2a4),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x2d2a7): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x2d2a7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d2aa): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2d2aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d2ad): { /* mov byte ptr [ecx], 7 */ tick(s,UINT32_C(0x2d2ad),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x7),8); }
case UINT32_C(0x2d2b0): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d2b0),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d2b3): { /* jmp 0x2d3b4 */ tick(s,UINT32_C(0x2d2b3),5); s->ip=UINT32_C(0x2d3b4);return; }
case UINT32_C(0x2d2b8): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d2b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d2bb): { /* mov byte ptr [ecx], 1 */ tick(s,UINT32_C(0x2d2bb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x1),8); }
case UINT32_C(0x2d2be): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d2be),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d2c1): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d2c1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d2c3): { /* pop ebp */ tick(s,UINT32_C(0x2d2c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d2c4): { /* pop edi */ tick(s,UINT32_C(0x2d2c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d2c5): { /* pop esi */ tick(s,UINT32_C(0x2d2c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d2c6): { /* pop ecx */ tick(s,UINT32_C(0x2d2c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d2c7): { /* ret  */ tick(s,UINT32_C(0x2d2c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d2c8): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2d2c8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2d2cb): { /* mov edi, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x2d2cb),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x2d2ce): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x2d2ce),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2d2d1): { /* cmp esi, 0xc000 */ tick(s,UINT32_C(0x2d2d1),6); uint32_t a=s->r[6],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d2d7): { /* jne 0x2d32e */ tick(s,UINT32_C(0x2d2d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d32e);return;} }
case UINT32_C(0x2d2d9): { /* mov byte ptr [ecx], 7 */ tick(s,UINT32_C(0x2d2d9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x7),8); }
case UINT32_C(0x2d2dc): { /* mov esi, 4 */ tick(s,UINT32_C(0x2d2dc),5); s->r[6]=(UINT32_C(0x4)); }
case UINT32_C(0x2d2e1): { /* mov byte ptr [ecx + 0xe], 0x20 */ tick(s,UINT32_C(0x2d2e1),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x2d2e5): { /* xor edx, edx */ tick(s,UINT32_C(0x2d2e5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d2e7): { /* mov dword ptr [ebp - 0x30], edi */ tick(s,UINT32_C(0x2d2e7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2d2ea): { /* mov dl, byte ptr [edi + 8] */ tick(s,UINT32_C(0x2d2ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d2ed): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x2d2ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x2d2f0): { /* dec edx */ tick(s,UINT32_C(0x2d2f0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2d2f1): { /* lea ebx, [ecx + 8] */ tick(s,UINT32_C(0x2d2f1),3); s->r[3]=((UINT32_C(0x8) + s->r[1])); }
case UINT32_C(0x2d2f4): { /* add eax, edx */ tick(s,UINT32_C(0x2d2f4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d2f6): { /* inc ebx */ tick(s,UINT32_C(0x2d2f6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2d2f7): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x2d2f7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d2f9): { /* dec eax */ tick(s,UINT32_C(0x2d2f9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2d2fa): { /* dec esi */ tick(s,UINT32_C(0x2d2fa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2d2fb): { /* mov byte ptr [ebx - 1], dl */ tick(s,UINT32_C(0x2d2fb),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d2fe): { /* test esi, esi */ tick(s,UINT32_C(0x2d2fe),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d300): { /* jg 0x2d2f6 */ tick(s,UINT32_C(0x2d300),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d2f6);return;} }
case UINT32_C(0x2d302): { /* mov edx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x2d302),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x2d305): { /* cmp byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x2d305),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d309): { /* jne 0x2d87b */ tick(s,UINT32_C(0x2d309),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d87b);return;} }
case UINT32_C(0x2d30f): { /* add ecx, 4 */ tick(s,UINT32_C(0x2d30f),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2d312): { /* mov ebx, 4 */ tick(s,UINT32_C(0x2d312),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x2d317): { /* mov byte ptr [ecx + 0xa], 0x40 */ tick(s,UINT32_C(0x2d317),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),UINT32_C(0x40),8); }
case UINT32_C(0x2d31b): { /* inc ecx */ tick(s,UINT32_C(0x2d31b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2d31c): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x2d31c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d31e): { /* dec eax */ tick(s,UINT32_C(0x2d31e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2d31f): { /* dec ebx */ tick(s,UINT32_C(0x2d31f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2d320): { /* mov byte ptr [ecx - 1], dl */ tick(s,UINT32_C(0x2d320),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d323): { /* test ebx, ebx */ tick(s,UINT32_C(0x2d323),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d325): { /* jg 0x2d31b */ tick(s,UINT32_C(0x2d325),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d31b);return;} }
case UINT32_C(0x2d327): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d327),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d329): { /* pop ebp */ tick(s,UINT32_C(0x2d329),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d32a): { /* pop edi */ tick(s,UINT32_C(0x2d32a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d32b): { /* pop esi */ tick(s,UINT32_C(0x2d32b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d32c): { /* pop ecx */ tick(s,UINT32_C(0x2d32c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d32d): { /* ret  */ tick(s,UINT32_C(0x2d32d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d32e): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2d32e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d331): { /* mov byte ptr [ecx], 2 */ tick(s,UINT32_C(0x2d331),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2),8); }
case UINT32_C(0x2d334): { /* test al, al */ tick(s,UINT32_C(0x2d334),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d336): { /* je 0x2d1d3 */ tick(s,UINT32_C(0x2d336),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1d3);return;} }
case UINT32_C(0x2d33c): { /* mov ah, byte ptr [ecx + 0x12] */ tick(s,UINT32_C(0x2d33c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d33f): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d33f),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d342): { /* and ah, 0 */ tick(s,UINT32_C(0x2d342),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d345): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d345),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d348): { /* mov dl, ah */ tick(s,UINT32_C(0x2d348),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d34a): { /* mov byte ptr [ecx + 0x12], ah */ tick(s,UINT32_C(0x2d34a),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d34d): { /* or dl, al */ tick(s,UINT32_C(0x2d34d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d34f): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d34f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2d352): { /* mov word ptr [ecx + 0x14], bx */ tick(s,UINT32_C(0x2d352),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d356): { /* and ah, 3 */ tick(s,UINT32_C(0x2d356),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d359): { /* xor al, al */ tick(s,UINT32_C(0x2d359),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d35b): { /* mov byte ptr [ecx + 0x12], dl */ tick(s,UINT32_C(0x2d35b),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d35e): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x2d35e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d362): { /* jb 0x2d376 */ tick(s,UINT32_C(0x2d362),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d376);return;} }
case UINT32_C(0x2d364): { /* jbe 0x2d1a1 */ tick(s,UINT32_C(0x2d364),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d1a1);return;} }
case UINT32_C(0x2d36a): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x2d36a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d36e): { /* je 0x2d1aa */ tick(s,UINT32_C(0x2d36e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1aa);return;} }
case UINT32_C(0x2d374): { /* jmp 0x2d38b */ tick(s,UINT32_C(0x2d374),2); s->ip=UINT32_C(0x2d38b);return; }
case UINT32_C(0x2d376): { /* test ax, ax */ tick(s,UINT32_C(0x2d376),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2d379): { /* je 0x2d1b2 */ tick(s,UINT32_C(0x2d379),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1b2);return;} }
case UINT32_C(0x2d37f): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d37f),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d384): { /* mov edx, 0x475 */ tick(s,UINT32_C(0x2d384),5); s->r[2]=(UINT32_C(0x475)); }
case UINT32_C(0x2d389): { /* jmp 0x2d3ad */ tick(s,UINT32_C(0x2d389),2); s->ip=UINT32_C(0x2d3ad);return; }
case UINT32_C(0x2d38b): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d38b),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d390): { /* mov edx, 0x475 */ tick(s,UINT32_C(0x2d390),5); s->r[2]=(UINT32_C(0x475)); }
case UINT32_C(0x2d395): { /* jmp 0x2d3ad */ tick(s,UINT32_C(0x2d395),2); s->ip=UINT32_C(0x2d3ad);return; }
case UINT32_C(0x2d397): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d397),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d39c): { /* mov edx, 0x47c */ tick(s,UINT32_C(0x2d39c),5); s->r[2]=(UINT32_C(0x47c)); }
case UINT32_C(0x2d3a1): { /* jmp 0x2d3ad */ tick(s,UINT32_C(0x2d3a1),2); s->ip=UINT32_C(0x2d3ad);return; }
case UINT32_C(0x2d3a3): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d3a3),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d3a8): { /* mov edx, 0x480 */ tick(s,UINT32_C(0x2d3a8),5); s->r[2]=(UINT32_C(0x480)); }
case UINT32_C(0x2d3ad): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2d3ad),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2d3b2),32);s->ip=target;return; }
case UINT32_C(0x2d3b2): { /* test eax, eax */ tick(s,UINT32_C(0x2d3b2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d3b4): { /* cmp esi, 0x8000 */ tick(s,UINT32_C(0x2d3b4),6); uint32_t a=s->r[6],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d3ba): { /* jb 0x2d434 */ tick(s,UINT32_C(0x2d3ba),6); if((s->flags&CF)){s->ip=UINT32_C(0x2d434);return;} }
case UINT32_C(0x2d3c0): { /* jbe 0x2d78f */ tick(s,UINT32_C(0x2d3c0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d78f);return;} }
case UINT32_C(0x2d3c6): { /* cmp esi, 0xc000 */ tick(s,UINT32_C(0x2d3c6),6); uint32_t a=s->r[6],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d3cc): { /* jb 0x2d404 */ tick(s,UINT32_C(0x2d3cc),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d404);return;} }
case UINT32_C(0x2d3ce): { /* jbe 0x2d7f3 */ tick(s,UINT32_C(0x2d3ce),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d7f3);return;} }
case UINT32_C(0x2d3d4): { /* cmp esi, 0xe000 */ tick(s,UINT32_C(0x2d3d4),6); uint32_t a=s->r[6],b=UINT32_C(0xe000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d3da): { /* jb 0x2d3f3 */ tick(s,UINT32_C(0x2d3da),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d3f3);return;} }
case UINT32_C(0x2d3dc): { /* jbe 0x2d835 */ tick(s,UINT32_C(0x2d3dc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d835);return;} }
case UINT32_C(0x2d3e2): { /* cmp esi, 0xf000 */ tick(s,UINT32_C(0x2d3e2),6); uint32_t a=s->r[6],b=UINT32_C(0xf000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d3e8): { /* je 0x2d847 */ tick(s,UINT32_C(0x2d3e8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d847);return;} }
case UINT32_C(0x2d3ee): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d3ee),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d3f3): { /* cmp esi, 0xd000 */ tick(s,UINT32_C(0x2d3f3),6); uint32_t a=s->r[6],b=UINT32_C(0xd000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d3f9): { /* je 0x2d859 */ tick(s,UINT32_C(0x2d3f9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d859);return;} }
case UINT32_C(0x2d3ff): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d3ff),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d404): { /* cmp esi, 0xa000 */ tick(s,UINT32_C(0x2d404),6); uint32_t a=s->r[6],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d40a): { /* jb 0x2d423 */ tick(s,UINT32_C(0x2d40a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d423);return;} }
case UINT32_C(0x2d40c): { /* jbe 0x2d63d */ tick(s,UINT32_C(0x2d40c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d63d);return;} }
case UINT32_C(0x2d412): { /* cmp esi, 0xb000 */ tick(s,UINT32_C(0x2d412),6); uint32_t a=s->r[6],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d418): { /* je 0x2d5aa */ tick(s,UINT32_C(0x2d418),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d5aa);return;} }
case UINT32_C(0x2d41e): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d41e),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d423): { /* cmp esi, 0x9000 */ tick(s,UINT32_C(0x2d423),6); uint32_t a=s->r[6],b=UINT32_C(0x9000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d429): { /* je 0x2d7ac */ tick(s,UINT32_C(0x2d429),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d7ac);return;} }
case UINT32_C(0x2d42f): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d42f),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d434): { /* cmp esi, 0x2000 */ tick(s,UINT32_C(0x2d434),6); uint32_t a=s->r[6],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d43a): { /* jb 0x2d472 */ tick(s,UINT32_C(0x2d43a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d472);return;} }
case UINT32_C(0x2d43c): { /* jbe 0x2d68b */ tick(s,UINT32_C(0x2d43c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d68b);return;} }
case UINT32_C(0x2d442): { /* cmp esi, 0x4000 */ tick(s,UINT32_C(0x2d442),6); uint32_t a=s->r[6],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d448): { /* jb 0x2d461 */ tick(s,UINT32_C(0x2d448),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d461);return;} }
case UINT32_C(0x2d44a): { /* jbe 0x2d68b */ tick(s,UINT32_C(0x2d44a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d68b);return;} }
case UINT32_C(0x2d450): { /* cmp esi, 0x6000 */ tick(s,UINT32_C(0x2d450),6); uint32_t a=s->r[6],b=UINT32_C(0x6000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d456): { /* je 0x2d748 */ tick(s,UINT32_C(0x2d456),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d748);return;} }
case UINT32_C(0x2d45c): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d45c),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d461): { /* cmp esi, 0x3000 */ tick(s,UINT32_C(0x2d461),6); uint32_t a=s->r[6],b=UINT32_C(0x3000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d467): { /* je 0x2d6ce */ tick(s,UINT32_C(0x2d467),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d6ce);return;} }
case UINT32_C(0x2d46d): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d46d),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d472): { /* test esi, esi */ tick(s,UINT32_C(0x2d472),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d474): { /* jbe 0x2d483 */ tick(s,UINT32_C(0x2d474),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d483);return;} }
case UINT32_C(0x2d476): { /* cmp esi, 0x1000 */ tick(s,UINT32_C(0x2d476),6); uint32_t a=s->r[6],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d47c): { /* je 0x2d4c9 */ tick(s,UINT32_C(0x2d47c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d4c9);return;} }
case UINT32_C(0x2d47e): { /* jmp 0x2d86a */ tick(s,UINT32_C(0x2d47e),5); s->ip=UINT32_C(0x2d86a);return; }
case UINT32_C(0x2d483): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d483),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d486): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d486),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d489): { /* test eax, eax */ tick(s,UINT32_C(0x2d489),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d48b): { /* jne 0x2d494 */ tick(s,UINT32_C(0x2d48b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d494);return;} }
case UINT32_C(0x2d48d): { /* mov eax, 0x41 */ tick(s,UINT32_C(0x2d48d),5); s->r[0]=(UINT32_C(0x41)); }
case UINT32_C(0x2d492): { /* jmp 0x2d4bf */ tick(s,UINT32_C(0x2d492),2); s->ip=UINT32_C(0x2d4bf);return; }
case UINT32_C(0x2d494): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x2d494),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d497): { /* jl 0x2d4a5 */ tick(s,UINT32_C(0x2d497),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d4a5);return;} }
case UINT32_C(0x2d499): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2d499),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d49c): { /* jg 0x2d4a5 */ tick(s,UINT32_C(0x2d49c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d4a5);return;} }
case UINT32_C(0x2d49e): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2d49e),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2d4a3): { /* jmp 0x2d4bf */ tick(s,UINT32_C(0x2d4a3),2); s->ip=UINT32_C(0x2d4bf);return; }
case UINT32_C(0x2d4a5): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d4a5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d4a8): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x2d4a8),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d4ad): { /* jl 0x2d4ba */ tick(s,UINT32_C(0x2d4ad),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d4ba);return;} }
case UINT32_C(0x2d4af): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x2d4af),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d4b4): { /* jg 0x2d4ba */ tick(s,UINT32_C(0x2d4b4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d4ba);return;} }
case UINT32_C(0x2d4b6): { /* xor eax, eax */ tick(s,UINT32_C(0x2d4b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d4b8): { /* jmp 0x2d4bf */ tick(s,UINT32_C(0x2d4b8),2); s->ip=UINT32_C(0x2d4bf);return; }
case UINT32_C(0x2d4ba): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d4ba),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d4bf): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d4bf),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d4c2): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d4c2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d4c4): { /* pop ebp */ tick(s,UINT32_C(0x2d4c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d4c5): { /* pop edi */ tick(s,UINT32_C(0x2d4c5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d4c6): { /* pop esi */ tick(s,UINT32_C(0x2d4c6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d4c7): { /* pop ecx */ tick(s,UINT32_C(0x2d4c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d4c8): { /* ret  */ tick(s,UINT32_C(0x2d4c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d4c9): { /* mov dh, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x2d4c9),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d4cf): { /* mov byte ptr [ecx + 0x10], 0x19 */ tick(s,UINT32_C(0x2d4cf),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x19),8); }
case UINT32_C(0x2d4d3): { /* test dh, dh */ tick(s,UINT32_C(0x2d4d3),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d4d5): { /* jne 0x2d4e0 */ tick(s,UINT32_C(0x2d4d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d4e0);return;} }
case UINT32_C(0x2d4d7): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x2d4d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d4de): { /* je 0x2d51d */ tick(s,UINT32_C(0x2d4de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d51d);return;} }
case UINT32_C(0x2d4e0): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d4e0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d4e3): { /* mov eax, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x2d4e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x2d4e8): { /* call 0x110e8 */ tick(s,UINT32_C(0x2d4e8),5); uint32_t target=UINT32_C(0x110e8);push(s,UINT32_C(0x2d4ed),32);s->ip=target;return; }
case UINT32_C(0x2d4ed): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2d4ed),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2d4f3): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2d4f3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2d4f9): { /* sub eax, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x2d4f9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d4fc): { /* sub eax, 2 */ tick(s,UINT32_C(0x2d4fc),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d4ff): { /* mov bh, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x2d4ff),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d505): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d505),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d508): { /* test bh, bh */ tick(s,UINT32_C(0x2d508),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d50a): { /* je 0x2d510 */ tick(s,UINT32_C(0x2d50a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d510);return;} }
case UINT32_C(0x2d50c): { /* xor eax, eax */ tick(s,UINT32_C(0x2d50c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d50e): { /* jmp 0x2d515 */ tick(s,UINT32_C(0x2d50e),2); s->ip=UINT32_C(0x2d515);return; }
case UINT32_C(0x2d510): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2d510),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2d515): { /* mov word ptr [ecx + 0xc], 0x1000 */ tick(s,UINT32_C(0x2d515),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x1000),16); }
case UINT32_C(0x2d51b): { /* jmp 0x2d550 */ tick(s,UINT32_C(0x2d51b),2); s->ip=UINT32_C(0x2d550);return; }
case UINT32_C(0x2d51d): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d51d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d520): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d520),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d523): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x2d523),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d526): { /* jl 0x2d534 */ tick(s,UINT32_C(0x2d526),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d534);return;} }
case UINT32_C(0x2d528): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2d528),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d52b): { /* jg 0x2d534 */ tick(s,UINT32_C(0x2d52b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d534);return;} }
case UINT32_C(0x2d52d): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2d52d),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2d532): { /* jmp 0x2d550 */ tick(s,UINT32_C(0x2d532),2); s->ip=UINT32_C(0x2d550);return; }
case UINT32_C(0x2d534): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2d534),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2d537): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2d537),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d53d): { /* jl 0x2d54b */ tick(s,UINT32_C(0x2d53d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d54b);return;} }
case UINT32_C(0x2d53f): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2d53f),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d545): { /* jg 0x2d54b */ tick(s,UINT32_C(0x2d545),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d54b);return;} }
case UINT32_C(0x2d547): { /* xor eax, eax */ tick(s,UINT32_C(0x2d547),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d549): { /* jmp 0x2d550 */ tick(s,UINT32_C(0x2d549),2); s->ip=UINT32_C(0x2d550);return; }
case UINT32_C(0x2d54b): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d54b),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d550): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d550),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d553): { /* mov al, byte ptr [ecx + 0xe] */ tick(s,UINT32_C(0x2d553),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d556): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2d556),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d558): { /* je 0x2d578 */ tick(s,UINT32_C(0x2d558),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d578);return;} }
case UINT32_C(0x2d55a): { /* test al, al */ tick(s,UINT32_C(0x2d55a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d55c): { /* je 0x2d578 */ tick(s,UINT32_C(0x2d55c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d578);return;} }
case UINT32_C(0x2d55e): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x2d55e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d565): { /* jne 0x2d578 */ tick(s,UINT32_C(0x2d565),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d578);return;} }
case UINT32_C(0x2d567): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d567),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d56c): { /* mov edx, 0x4e0 */ tick(s,UINT32_C(0x2d56c),5); s->r[2]=(UINT32_C(0x4e0)); }
case UINT32_C(0x2d571): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2d571),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2d576),32);s->ip=target;return; }
case UINT32_C(0x2d576): { /* test eax, eax */ tick(s,UINT32_C(0x2d576),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d578): { /* mov dh, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d578),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d57b): { /* test dh, dh */ tick(s,UINT32_C(0x2d57b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d57d): { /* je 0x2d87b */ tick(s,UINT32_C(0x2d57d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d87b);return;} }
case UINT32_C(0x2d583): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d583),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2d586): { /* mov bl, byte ptr [ecx + 0x12] */ tick(s,UINT32_C(0x2d586),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d589): { /* mov byte ptr [ecx + 0x16], 0x20 */ tick(s,UINT32_C(0x2d589),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x2d58d): { /* and bl, 0 */ tick(s,UINT32_C(0x2d58d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d590): { /* and ah, 0xc */ tick(s,UINT32_C(0x2d590),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d593): { /* xor al, al */ tick(s,UINT32_C(0x2d593),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d595): { /* mov byte ptr [ecx + 0x12], bl */ tick(s,UINT32_C(0x2d595),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d598): { /* mov bh, bl */ tick(s,UINT32_C(0x2d598),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d59a): { /* mov word ptr [ecx + 0x14], ax */ tick(s,UINT32_C(0x2d59a),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d59e): { /* or bh, dh */ tick(s,UINT32_C(0x2d59e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d5a0): { /* mov byte ptr [ecx + 0x12], bh */ tick(s,UINT32_C(0x2d5a0),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d5a3): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d5a3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d5a5): { /* pop ebp */ tick(s,UINT32_C(0x2d5a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d5a6): { /* pop edi */ tick(s,UINT32_C(0x2d5a6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d5a7): { /* pop esi */ tick(s,UINT32_C(0x2d5a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d5a8): { /* pop ecx */ tick(s,UINT32_C(0x2d5a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d5a9): { /* ret  */ tick(s,UINT32_C(0x2d5a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d5aa): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d5aa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d5ad): { /* mov word ptr [ecx + 0xc], 0xb000 */ tick(s,UINT32_C(0x2d5ad),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0xb000),16); }
case UINT32_C(0x2d5b3): { /* mov esi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2d5b3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2d5b9): { /* mov byte ptr [ecx + 0xe], 0x20 */ tick(s,UINT32_C(0x2d5b9),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x2d5bd): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2d5bd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2d5c3): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d5c3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d5c6): { /* mov ebx, edi */ tick(s,UINT32_C(0x2d5c6),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2d5c8): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d5c8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d5cb): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2d5cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2d5d0): { /* mov edi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2d5d0),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2d5d3): { /* sub ebx, esi */ tick(s,UINT32_C(0x2d5d3),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d5d5): { /* mov edx, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x2d5d5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2d5d8): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x2d5d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x2d5dd): { /* sar ebx, 4 */ tick(s,UINT32_C(0x2d5dd),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d5e0): { /* add edx, 2 */ tick(s,UINT32_C(0x2d5e0),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d5e3): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2d5e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2d5e6): { /* cmp edi, 4 */ tick(s,UINT32_C(0x2d5e6),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d5e9): { /* jne 0x2d60f */ tick(s,UINT32_C(0x2d5e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d60f);return;} }
case UINT32_C(0x2d5eb): { /* cmp eax, -1 */ tick(s,UINT32_C(0x2d5eb),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d5ee): { /* je 0x2d60f */ tick(s,UINT32_C(0x2d5ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d60f);return;} }
case UINT32_C(0x2d5f0): { /* sub eax, edx */ tick(s,UINT32_C(0x2d5f0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d5f2): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x2d5f2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d5f7): { /* jl 0x2d60f */ tick(s,UINT32_C(0x2d5f7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d60f);return;} }
case UINT32_C(0x2d5f9): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x2d5f9),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d5fe): { /* jg 0x2d60f */ tick(s,UINT32_C(0x2d5fe),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d60f);return;} }
case UINT32_C(0x2d600): { /* mov byte ptr [ecx + 0x10], 0x19 */ tick(s,UINT32_C(0x2d600),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x19),8); }
case UINT32_C(0x2d604): { /* mov byte ptr [ecx + 0xe], 0 */ tick(s,UINT32_C(0x2d604),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x2d608): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d608),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d60a): { /* pop ebp */ tick(s,UINT32_C(0x2d60a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d60b): { /* pop edi */ tick(s,UINT32_C(0x2d60b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d60c): { /* pop esi */ tick(s,UINT32_C(0x2d60c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d60d): { /* pop ecx */ tick(s,UINT32_C(0x2d60d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d60e): { /* ret  */ tick(s,UINT32_C(0x2d60e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d60f): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x2d60f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d616): { /* je 0x2d87b */ tick(s,UINT32_C(0x2d616),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d87b);return;} }
case UINT32_C(0x2d61c): { /* mov ah, byte ptr [0x6a585] */ tick(s,UINT32_C(0x2d61c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d622): { /* mov byte ptr [ecx + 0x10], 0x19 */ tick(s,UINT32_C(0x2d622),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x19),8); }
case UINT32_C(0x2d626): { /* test ah, ah */ tick(s,UINT32_C(0x2d626),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d628): { /* je 0x2d631 */ tick(s,UINT32_C(0x2d628),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d631);return;} }
case UINT32_C(0x2d62a): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d62a),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d62f): { /* jmp 0x2d633 */ tick(s,UINT32_C(0x2d62f),2); s->ip=UINT32_C(0x2d633);return; }
case UINT32_C(0x2d631): { /* xor eax, eax */ tick(s,UINT32_C(0x2d631),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d633): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d633),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d636): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d636),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d638): { /* pop ebp */ tick(s,UINT32_C(0x2d638),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d639): { /* pop edi */ tick(s,UINT32_C(0x2d639),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d63a): { /* pop esi */ tick(s,UINT32_C(0x2d63a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d63b): { /* pop ecx */ tick(s,UINT32_C(0x2d63b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d63c): { /* ret  */ tick(s,UINT32_C(0x2d63c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d63d): { /* mov eax, esi */ tick(s,UINT32_C(0x2d63d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2d63f): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d63f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d642): { /* call 0x25ea8 */ tick(s,UINT32_C(0x2d642),5); uint32_t target=UINT32_C(0x25ea8);push(s,UINT32_C(0x2d647),32);s->ip=target;return; }
case UINT32_C(0x2d647): { /* mov edx, esi */ tick(s,UINT32_C(0x2d647),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2d649): { /* mov word ptr [ecx + 0xc], ax */ tick(s,UINT32_C(0x2d649),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d64d): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d64d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d650): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2d650),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d652): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d652),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d655): { /* mov eax, edi */ tick(s,UINT32_C(0x2d655),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2d657): { /* call 0x12e84 */ tick(s,UINT32_C(0x2d657),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x2d65c),32);s->ip=target;return; }
case UINT32_C(0x2d65c): { /* test al, al */ tick(s,UINT32_C(0x2d65c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d65e): { /* je 0x2d680 */ tick(s,UINT32_C(0x2d65e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d680);return;} }
case UINT32_C(0x2d660): { /* mov dl, byte ptr [0x6a585] */ tick(s,UINT32_C(0x2d660),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d666): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d666),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d669): { /* test dl, dl */ tick(s,UINT32_C(0x2d669),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d66b): { /* je 0x2d674 */ tick(s,UINT32_C(0x2d66b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d674);return;} }
case UINT32_C(0x2d66d): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d66d),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d672): { /* jmp 0x2d676 */ tick(s,UINT32_C(0x2d672),2); s->ip=UINT32_C(0x2d676);return; }
case UINT32_C(0x2d674): { /* xor eax, eax */ tick(s,UINT32_C(0x2d674),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d676): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d676),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d679): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d679),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d67b): { /* pop ebp */ tick(s,UINT32_C(0x2d67b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d67c): { /* pop edi */ tick(s,UINT32_C(0x2d67c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d67d): { /* pop esi */ tick(s,UINT32_C(0x2d67d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d67e): { /* pop ecx */ tick(s,UINT32_C(0x2d67e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d67f): { /* ret  */ tick(s,UINT32_C(0x2d67f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d680): { /* mov byte ptr [ecx + 0xe], 0x20 */ tick(s,UINT32_C(0x2d680),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x2d684): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d684),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d686): { /* pop ebp */ tick(s,UINT32_C(0x2d686),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d687): { /* pop edi */ tick(s,UINT32_C(0x2d687),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d688): { /* pop esi */ tick(s,UINT32_C(0x2d688),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d689): { /* pop ecx */ tick(s,UINT32_C(0x2d689),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d68a): { /* ret  */ tick(s,UINT32_C(0x2d68a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d68b): { /* mov eax, esi */ tick(s,UINT32_C(0x2d68b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2d68d): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d68d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d690): { /* call 0x25ea8 */ tick(s,UINT32_C(0x2d690),5); uint32_t target=UINT32_C(0x25ea8);push(s,UINT32_C(0x2d695),32);s->ip=target;return; }
case UINT32_C(0x2d695): { /* mov edx, esi */ tick(s,UINT32_C(0x2d695),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2d697): { /* mov word ptr [ecx + 0xc], ax */ tick(s,UINT32_C(0x2d697),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d69b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d69b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d69e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2d69e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d6a0): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d6a0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d6a3): { /* mov eax, edi */ tick(s,UINT32_C(0x2d6a3),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2d6a5): { /* call 0x12e84 */ tick(s,UINT32_C(0x2d6a5),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x2d6aa),32);s->ip=target;return; }
case UINT32_C(0x2d6aa): { /* test al, al */ tick(s,UINT32_C(0x2d6aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d6ac): { /* je 0x2d680 */ tick(s,UINT32_C(0x2d6ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d680);return;} }
case UINT32_C(0x2d6ae): { /* mov dh, byte ptr [0x6a585] */ tick(s,UINT32_C(0x2d6ae),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d6b4): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d6b4),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d6b7): { /* test dh, dh */ tick(s,UINT32_C(0x2d6b7),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d6b9): { /* je 0x2d6c2 */ tick(s,UINT32_C(0x2d6b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d6c2);return;} }
case UINT32_C(0x2d6bb): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d6bb),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d6c0): { /* jmp 0x2d6c4 */ tick(s,UINT32_C(0x2d6c0),2); s->ip=UINT32_C(0x2d6c4);return; }
case UINT32_C(0x2d6c2): { /* xor eax, eax */ tick(s,UINT32_C(0x2d6c2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d6c4): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d6c4),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d6c7): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d6c7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d6c9): { /* pop ebp */ tick(s,UINT32_C(0x2d6c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d6ca): { /* pop edi */ tick(s,UINT32_C(0x2d6ca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d6cb): { /* pop esi */ tick(s,UINT32_C(0x2d6cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6cc): { /* pop ecx */ tick(s,UINT32_C(0x2d6cc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d6cd): { /* ret  */ tick(s,UINT32_C(0x2d6cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6ce): { /* mov eax, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2d6ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x2d6d3): { /* mov ebx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2d6d3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2d6d9): { /* jmp 0x2d706 */ tick(s,UINT32_C(0x2d6d9),2); s->ip=UINT32_C(0x2d706);return; }
case UINT32_C(0x2d6db): { /* xor eax, eax */ tick(s,UINT32_C(0x2d6db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d6dd): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2d6dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d6e0): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2d6e0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2d6e6): { /* shl eax, 2 */ tick(s,UINT32_C(0x2d6e6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2d6e9): { /* add eax, edx */ tick(s,UINT32_C(0x2d6e9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d6eb): { /* xor edx, edx */ tick(s,UINT32_C(0x2d6eb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d6ed): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2d6ed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d6f0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2d6f0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2d6f2): { /* add eax, edx */ tick(s,UINT32_C(0x2d6f2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d6f4): { /* mov edx, edi */ tick(s,UINT32_C(0x2d6f4),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2d6f6): { /* call 0x53c60 */ tick(s,UINT32_C(0x2d6f6),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x2d6fb),32);s->ip=target;return; }
case UINT32_C(0x2d6fb): { /* test eax, eax */ tick(s,UINT32_C(0x2d6fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d6fd): { /* je 0x2d70f */ tick(s,UINT32_C(0x2d6fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d70f);return;} }
case UINT32_C(0x2d6ff): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2d6ff),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2d702): { /* dec eax */ tick(s,UINT32_C(0x2d702),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2d703): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2d703),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d706): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x2d706),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2d709): { /* cmp dword ptr [ebp - 0x28], 0 */ tick(s,UINT32_C(0x2d709),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d70d): { /* jg 0x2d6db */ tick(s,UINT32_C(0x2d70d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d6db);return;} }
case UINT32_C(0x2d70f): { /* xor eax, eax */ tick(s,UINT32_C(0x2d70f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d711): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x2d711),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d714): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x2d714),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2d71a): { /* shl eax, 2 */ tick(s,UINT32_C(0x2d71a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2d71d): { /* add eax, edx */ tick(s,UINT32_C(0x2d71d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d71f): { /* xor edx, edx */ tick(s,UINT32_C(0x2d71f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d721): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2d721),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d724): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2d724),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2d726): { /* add eax, edx */ tick(s,UINT32_C(0x2d726),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d728): { /* mov edx, edi */ tick(s,UINT32_C(0x2d728),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2d72a): { /* call 0x53c60 */ tick(s,UINT32_C(0x2d72a),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x2d72f),32);s->ip=target;return; }
case UINT32_C(0x2d72f): { /* test eax, eax */ tick(s,UINT32_C(0x2d72f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d731): { /* jne 0x2d737 */ tick(s,UINT32_C(0x2d731),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d737);return;} }
case UINT32_C(0x2d733): { /* mov edi, ebx */ tick(s,UINT32_C(0x2d733),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x2d735): { /* jmp 0x2d748 */ tick(s,UINT32_C(0x2d735),2); s->ip=UINT32_C(0x2d748);return; }
case UINT32_C(0x2d737): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d737),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d73c): { /* mov edx, 0x554 */ tick(s,UINT32_C(0x2d73c),5); s->r[2]=(UINT32_C(0x554)); }
case UINT32_C(0x2d741): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2d741),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2d746),32);s->ip=target;return; }
case UINT32_C(0x2d746): { /* test eax, eax */ tick(s,UINT32_C(0x2d746),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d748): { /* mov eax, esi */ tick(s,UINT32_C(0x2d748),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2d74a): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d74a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d74d): { /* call 0x25ea8 */ tick(s,UINT32_C(0x2d74d),5); uint32_t target=UINT32_C(0x25ea8);push(s,UINT32_C(0x2d752),32);s->ip=target;return; }
case UINT32_C(0x2d752): { /* mov edx, esi */ tick(s,UINT32_C(0x2d752),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2d754): { /* mov word ptr [ecx + 0xc], ax */ tick(s,UINT32_C(0x2d754),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2d758): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d758),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d75b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2d75b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d75d): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d75d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d760): { /* mov eax, edi */ tick(s,UINT32_C(0x2d760),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2d762): { /* call 0x12e84 */ tick(s,UINT32_C(0x2d762),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x2d767),32);s->ip=target;return; }
case UINT32_C(0x2d767): { /* test al, al */ tick(s,UINT32_C(0x2d767),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d769): { /* je 0x2d680 */ tick(s,UINT32_C(0x2d769),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d680);return;} }
case UINT32_C(0x2d76f): { /* mov bl, byte ptr [0x6a585] */ tick(s,UINT32_C(0x2d76f),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d775): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d775),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d778): { /* test bl, bl */ tick(s,UINT32_C(0x2d778),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d77a): { /* je 0x2d783 */ tick(s,UINT32_C(0x2d77a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d783);return;} }
case UINT32_C(0x2d77c): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d77c),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d781): { /* jmp 0x2d785 */ tick(s,UINT32_C(0x2d781),2); s->ip=UINT32_C(0x2d785);return; }
case UINT32_C(0x2d783): { /* xor eax, eax */ tick(s,UINT32_C(0x2d783),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d785): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d785),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d788): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d788),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d78a): { /* pop ebp */ tick(s,UINT32_C(0x2d78a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d78b): { /* pop edi */ tick(s,UINT32_C(0x2d78b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d78c): { /* pop esi */ tick(s,UINT32_C(0x2d78c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d78d): { /* pop ecx */ tick(s,UINT32_C(0x2d78d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d78e): { /* ret  */ tick(s,UINT32_C(0x2d78e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d78f): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d78f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d792): { /* mov eax, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x2d792),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x2d797): { /* call 0x110e8 */ tick(s,UINT32_C(0x2d797),5); uint32_t target=UINT32_C(0x110e8);push(s,UINT32_C(0x2d79c),32);s->ip=target;return; }
case UINT32_C(0x2d79c): { /* mov word ptr [ecx + 0xc], 0x8000 */ tick(s,UINT32_C(0x2d79c),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x8000),16); }
case UINT32_C(0x2d7a2): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x2d7a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d7a5): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d7a5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d7a7): { /* pop ebp */ tick(s,UINT32_C(0x2d7a7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d7a8): { /* pop edi */ tick(s,UINT32_C(0x2d7a8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d7a9): { /* pop esi */ tick(s,UINT32_C(0x2d7a9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7aa): { /* pop ecx */ tick(s,UINT32_C(0x2d7aa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d7ab): { /* ret  */ tick(s,UINT32_C(0x2d7ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7ac): { /* mov word ptr [ecx + 0xc], 0x9000 */ tick(s,UINT32_C(0x2d7ac),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x9000),16); }
case UINT32_C(0x2d7b2): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d7b2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d7b5): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d7b5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d7b8): { /* mov bh, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x2d7b8),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d7be): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d7be),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d7c1): { /* test bh, bh */ tick(s,UINT32_C(0x2d7c1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d7c3): { /* je 0x2d7d2 */ tick(s,UINT32_C(0x2d7c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d7d2);return;} }
case UINT32_C(0x2d7c5): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x2d7c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d7cc): { /* jne 0x2d7d2 */ tick(s,UINT32_C(0x2d7cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d7d2);return;} }
case UINT32_C(0x2d7ce): { /* xor eax, eax */ tick(s,UINT32_C(0x2d7ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d7d0): { /* jmp 0x2d7d7 */ tick(s,UINT32_C(0x2d7d0),2); s->ip=UINT32_C(0x2d7d7);return; }
case UINT32_C(0x2d7d2): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d7d2),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d7d7): { /* mov ah, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x2d7d7),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d7dd): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d7dd),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d7e0): { /* test ah, ah */ tick(s,UINT32_C(0x2d7e0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d7e2): { /* je 0x2d87b */ tick(s,UINT32_C(0x2d7e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d87b);return;} }
case UINT32_C(0x2d7e8): { /* mov byte ptr [ecx + 0x10], 0x19 */ tick(s,UINT32_C(0x2d7e8),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x19),8); }
case UINT32_C(0x2d7ec): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d7ec),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d7ee): { /* pop ebp */ tick(s,UINT32_C(0x2d7ee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d7ef): { /* pop edi */ tick(s,UINT32_C(0x2d7ef),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d7f0): { /* pop esi */ tick(s,UINT32_C(0x2d7f0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7f1): { /* pop ecx */ tick(s,UINT32_C(0x2d7f1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d7f2): { /* ret  */ tick(s,UINT32_C(0x2d7f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7f3): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2d7f3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2d7f6): { /* mov edx, esi */ tick(s,UINT32_C(0x2d7f6),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2d7f8): { /* mov word ptr [ecx + 0xc], 0xc000 */ tick(s,UINT32_C(0x2d7f8),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0xc000),16); }
case UINT32_C(0x2d7fe): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2d7fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d800): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x2d800),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x2d803): { /* mov eax, edi */ tick(s,UINT32_C(0x2d803),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2d805): { /* mov dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x2d805),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[7],32); }
case UINT32_C(0x2d808): { /* call 0x12e84 */ tick(s,UINT32_C(0x2d808),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x2d80d),32);s->ip=target;return; }
case UINT32_C(0x2d80d): { /* test al, al */ tick(s,UINT32_C(0x2d80d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d80f): { /* je 0x2d680 */ tick(s,UINT32_C(0x2d80f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2d680);return;} }
case UINT32_C(0x2d815): { /* mov dl, byte ptr [0x6a585] */ tick(s,UINT32_C(0x2d815),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d81b): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d81b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d81e): { /* test dl, dl */ tick(s,UINT32_C(0x2d81e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d820): { /* je 0x2d829 */ tick(s,UINT32_C(0x2d820),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d829);return;} }
case UINT32_C(0x2d822): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2d822),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2d827): { /* jmp 0x2d82b */ tick(s,UINT32_C(0x2d827),2); s->ip=UINT32_C(0x2d82b);return; }
case UINT32_C(0x2d829): { /* xor eax, eax */ tick(s,UINT32_C(0x2d829),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d82b): { /* mov byte ptr [ecx + 0xe], al */ tick(s,UINT32_C(0x2d82b),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d82e): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d82e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d830): { /* pop ebp */ tick(s,UINT32_C(0x2d830),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d831): { /* pop edi */ tick(s,UINT32_C(0x2d831),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d832): { /* pop esi */ tick(s,UINT32_C(0x2d832),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d833): { /* pop ecx */ tick(s,UINT32_C(0x2d833),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d834): { /* ret  */ tick(s,UINT32_C(0x2d834),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d835): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d835),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d838): { /* mov byte ptr [ecx], 4 */ tick(s,UINT32_C(0x2d838),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x4),8); }
case UINT32_C(0x2d83b): { /* and al, 0x1f */ tick(s,UINT32_C(0x2d83b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d83d): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d83d),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d840): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d840),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d842): { /* pop ebp */ tick(s,UINT32_C(0x2d842),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d843): { /* pop edi */ tick(s,UINT32_C(0x2d843),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d844): { /* pop esi */ tick(s,UINT32_C(0x2d844),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d845): { /* pop ecx */ tick(s,UINT32_C(0x2d845),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d846): { /* ret  */ tick(s,UINT32_C(0x2d846),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d847): { /* mov al, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2d847),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d84a): { /* mov byte ptr [ecx], 3 */ tick(s,UINT32_C(0x2d84a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x3),8); }
case UINT32_C(0x2d84d): { /* and al, 0x1f */ tick(s,UINT32_C(0x2d84d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d84f): { /* mov byte ptr [ecx + 0x10], al */ tick(s,UINT32_C(0x2d84f),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d852): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d852),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d854): { /* pop ebp */ tick(s,UINT32_C(0x2d854),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d855): { /* pop edi */ tick(s,UINT32_C(0x2d855),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d856): { /* pop esi */ tick(s,UINT32_C(0x2d856),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d857): { /* pop ecx */ tick(s,UINT32_C(0x2d857),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d858): { /* ret  */ tick(s,UINT32_C(0x2d858),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d859): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d859),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d85e): { /* mov edx, 0x598 */ tick(s,UINT32_C(0x2d85e),5); s->r[2]=(UINT32_C(0x598)); }
case UINT32_C(0x2d863): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2d863),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2d868),32);s->ip=target;return; }
case UINT32_C(0x2d868): { /* test eax, eax */ tick(s,UINT32_C(0x2d868),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d86a): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2d86a),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2d86f): { /* mov edx, 0x59a */ tick(s,UINT32_C(0x2d86f),5); s->r[2]=(UINT32_C(0x59a)); }
case UINT32_C(0x2d874): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2d874),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2d879),32);s->ip=target;return; }
case UINT32_C(0x2d879): { /* test eax, eax */ tick(s,UINT32_C(0x2d879),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d87b): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d87b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d87d): { /* pop ebp */ tick(s,UINT32_C(0x2d87d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d87e): { /* pop edi */ tick(s,UINT32_C(0x2d87e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d87f): { /* pop esi */ tick(s,UINT32_C(0x2d87f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d880): { /* pop ecx */ tick(s,UINT32_C(0x2d880),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d881): { /* ret  */ tick(s,UINT32_C(0x2d881),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d884): { /* push edx */ tick(s,UINT32_C(0x2d884),1); push(s,s->r[2],32); }
case UINT32_C(0x2d885): { /* push ebp */ tick(s,UINT32_C(0x2d885),1); push(s,s->r[5],32); }
case UINT32_C(0x2d886): { /* mov ebp, esp */ tick(s,UINT32_C(0x2d886),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2d888): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2d888),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d88b): { /* jl 0x2d89f */ tick(s,UINT32_C(0x2d88b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2d89f);return;} }
case UINT32_C(0x2d88d): { /* cmp eax, 8 */ tick(s,UINT32_C(0x2d88d),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d890): { /* jg 0x2d89f */ tick(s,UINT32_C(0x2d890),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2d89f);return;} }
case UINT32_C(0x2d892): { /* sub eax, 2 */ tick(s,UINT32_C(0x2d892),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d895): { /* push eax */ tick(s,UINT32_C(0x2d895),1); push(s,s->r[0],32); }
case UINT32_C(0x2d896): { /* push 0x58 */ tick(s,UINT32_C(0x2d896),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x2d898): { /* push 0x6457c */ tick(s,UINT32_C(0x2d898),5); push(s,UINT32_C(0x6457c),32); }
case UINT32_C(0x2d89d): { /* jmp 0x2d8b7 */ tick(s,UINT32_C(0x2d89d),2); s->ip=UINT32_C(0x2d8b7);return; }
case UINT32_C(0x2d89f): { /* cmp eax, 0x19 */ tick(s,UINT32_C(0x2d89f),3); uint32_t a=s->r[0],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d8a2): { /* je 0x2d8a9 */ tick(s,UINT32_C(0x2d8a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d8a9);return;} }
case UINT32_C(0x2d8a4): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x2d8a4),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d8a7): { /* jne 0x2d8bf */ tick(s,UINT32_C(0x2d8a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d8bf);return;} }
case UINT32_C(0x2d8a9): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2d8a9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2d8af): { /* push edx */ tick(s,UINT32_C(0x2d8af),1); push(s,s->r[2],32); }
case UINT32_C(0x2d8b0): { /* push 0x50 */ tick(s,UINT32_C(0x2d8b0),2); push(s,UINT32_C(0x50),32); }
case UINT32_C(0x2d8b2): { /* push 0x64584 */ tick(s,UINT32_C(0x2d8b2),5); push(s,UINT32_C(0x64584),32); }
case UINT32_C(0x2d8b7): { /* call 0x28c70 */ tick(s,UINT32_C(0x2d8b7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2d8bc),32);s->ip=target;return; }
case UINT32_C(0x2d8bc): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d8bc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8bf): { /* pop ebp */ tick(s,UINT32_C(0x2d8bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d8c0): { /* pop edx */ tick(s,UINT32_C(0x2d8c0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2d8c1): { /* ret  */ tick(s,UINT32_C(0x2d8c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d8c4): { /* push ebx */ tick(s,UINT32_C(0x2d8c4),1); push(s,s->r[3],32); }
case UINT32_C(0x2d8c5): { /* push ecx */ tick(s,UINT32_C(0x2d8c5),1); push(s,s->r[1],32); }
case UINT32_C(0x2d8c6): { /* push edx */ tick(s,UINT32_C(0x2d8c6),1); push(s,s->r[2],32); }
case UINT32_C(0x2d8c7): { /* push esi */ tick(s,UINT32_C(0x2d8c7),1); push(s,s->r[6],32); }
case UINT32_C(0x2d8c8): { /* push edi */ tick(s,UINT32_C(0x2d8c8),1); push(s,s->r[7],32); }
case UINT32_C(0x2d8c9): { /* push ebp */ tick(s,UINT32_C(0x2d8c9),1); push(s,s->r[5],32); }
case UINT32_C(0x2d8ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x2d8ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2d8cc): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x2d8cc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8cf): { /* mov ecx, eax */ tick(s,UINT32_C(0x2d8cf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2d8d1): { /* call 0x28968 */ tick(s,UINT32_C(0x2d8d1),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2d8d6),32);s->ip=target;return; }
case UINT32_C(0x2d8d6): { /* mov edx, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x2d8d6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x2d8d9): { /* mov eax, 9 */ tick(s,UINT32_C(0x2d8d9),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2d8de): { /* sub edx, 4 */ tick(s,UINT32_C(0x2d8de),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d8e1): { /* lea ebx, [ebp - 0x14] */ tick(s,UINT32_C(0x2d8e1),3); s->r[3]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x2d8e4): { /* call 0x322fc */ tick(s,UINT32_C(0x2d8e4),5); uint32_t target=UINT32_C(0x322fc);push(s,UINT32_C(0x2d8e9),32);s->ip=target;return; }
case UINT32_C(0x2d8e9): { /* mov eax, 9 */ tick(s,UINT32_C(0x2d8e9),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2d8ee): { /* mov edx, 4 */ tick(s,UINT32_C(0x2d8ee),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2d8f3): { /* xor esi, esi */ tick(s,UINT32_C(0x2d8f3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2d8f5): { /* call 0x32204 */ tick(s,UINT32_C(0x2d8f5),5); uint32_t target=UINT32_C(0x32204);push(s,UINT32_C(0x2d8fa),32);s->ip=target;return; }
case UINT32_C(0x2d8fa): { /* xor edx, edx */ tick(s,UINT32_C(0x2d8fa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2d8fc): { /* jmp 0x2d945 */ tick(s,UINT32_C(0x2d8fc),2); s->ip=UINT32_C(0x2d945);return; }
case UINT32_C(0x2d8fe): { /* xor edi, edi */ tick(s,UINT32_C(0x2d8fe),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2d900): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2d900),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d902): { /* mov di, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2d902),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d906): { /* mov bx, word ptr [eax + 0x69f64] */ tick(s,UINT32_C(0x2d906),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f64) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d90d): { /* and ebx, edi */ tick(s,UINT32_C(0x2d90d),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d90f): { /* xor edi, edi */ tick(s,UINT32_C(0x2d90f),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2d911): { /* mov di, word ptr [eax + 0x69f68] */ tick(s,UINT32_C(0x2d911),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f68) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d918): { /* cmp ebx, edi */ tick(s,UINT32_C(0x2d918),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x2d91a): { /* jne 0x2d944 */ tick(s,UINT32_C(0x2d91a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d944);return;} }
case UINT32_C(0x2d91c): { /* xor ebx, edi */ tick(s,UINT32_C(0x2d91c),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d91e): { /* xor edi, edi */ tick(s,UINT32_C(0x2d91e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2d920): { /* mov bx, word ptr [eax + 0x69f66] */ tick(s,UINT32_C(0x2d920),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f66) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d927): { /* mov di, word ptr [ebp - 0x12] */ tick(s,UINT32_C(0x2d927),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d92b): { /* mov ax, word ptr [eax + 0x69f6a] */ tick(s,UINT32_C(0x2d92b),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f6a) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d932): { /* and ebx, edi */ tick(s,UINT32_C(0x2d932),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2d934): { /* and eax, 0xffff */ tick(s,UINT32_C(0x2d934),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d939): { /* cmp ebx, eax */ tick(s,UINT32_C(0x2d939),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2d93b): { /* jne 0x2d944 */ tick(s,UINT32_C(0x2d93b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d944);return;} }
case UINT32_C(0x2d93d): { /* mov edx, 1 */ tick(s,UINT32_C(0x2d93d),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2d942): { /* jmp 0x2d959 */ tick(s,UINT32_C(0x2d942),2); s->ip=UINT32_C(0x2d959);return; }
case UINT32_C(0x2d944): { /* inc esi */ tick(s,UINT32_C(0x2d944),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2d945): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x2d945),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2d94c): { /* sub eax, esi */ tick(s,UINT32_C(0x2d94c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d94e): { /* add eax, eax */ tick(s,UINT32_C(0x2d94e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d950): { /* cmp byte ptr [eax + 0x69f62], 0 */ tick(s,UINT32_C(0x2d950),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69f62) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d957): { /* jne 0x2d8fe */ tick(s,UINT32_C(0x2d957),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d8fe);return;} }
case UINT32_C(0x2d959): { /* test edx, edx */ tick(s,UINT32_C(0x2d959),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d95b): { /* jne 0x2d967 */ tick(s,UINT32_C(0x2d95b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d967);return;} }
case UINT32_C(0x2d95d): { /* xor bh, bh */ tick(s,UINT32_C(0x2d95d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2d95f): { /* mov byte ptr [ebp - 8], bh */ tick(s,UINT32_C(0x2d95f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d962): { /* jmp 0x2dbae */ tick(s,UINT32_C(0x2d962),5); s->ip=UINT32_C(0x2dbae);return; }
case UINT32_C(0x2d967): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x2d967),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2d96e): { /* sub eax, esi */ tick(s,UINT32_C(0x2d96e),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d970): { /* mov al, byte ptr [eax*2 + 0x69f62] */ tick(s,UINT32_C(0x2d970),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f62) + (s->r[0] * 2u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d977): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2d977),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d97a): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2d97a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2d97d): { /* cmp eax, 0x8000 */ tick(s,UINT32_C(0x2d97d),5); uint32_t a=s->r[0],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d982): { /* jb 0x2d98f */ tick(s,UINT32_C(0x2d982),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d98f);return;} }
case UINT32_C(0x2d984): { /* jbe 0x2d9be */ tick(s,UINT32_C(0x2d984),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d9be);return;} }
case UINT32_C(0x2d986): { /* cmp eax, 0xb000 */ tick(s,UINT32_C(0x2d986),5); uint32_t a=s->r[0],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d98b): { /* je 0x2d998 */ tick(s,UINT32_C(0x2d98b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d998);return;} }
case UINT32_C(0x2d98d): { /* jmp 0x2d9ca */ tick(s,UINT32_C(0x2d98d),2); s->ip=UINT32_C(0x2d9ca);return; }
case UINT32_C(0x2d98f): { /* cmp eax, 0x1000 */ tick(s,UINT32_C(0x2d98f),5); uint32_t a=s->r[0],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d994): { /* je 0x2d9db */ tick(s,UINT32_C(0x2d994),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d9db);return;} }
case UINT32_C(0x2d996): { /* jmp 0x2d9ca */ tick(s,UINT32_C(0x2d996),2); s->ip=UINT32_C(0x2d9ca);return; }
case UINT32_C(0x2d998): { /* mov ebx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2d998),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2d99e): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x2d99e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2d9a0): { /* sub eax, ebx */ tick(s,UINT32_C(0x2d9a0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d9a2): { /* sar eax, 4 */ tick(s,UINT32_C(0x2d9a2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2d9a5): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x2d9a5),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2d9ac): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x2d9ac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x2d9b1): { /* mov edi, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2d9b1),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2d9b4): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x2d9b4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x2d9b7): { /* sub eax, edi */ tick(s,UINT32_C(0x2d9b7),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d9b9): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2d9b9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2d9bc): { /* jmp 0x2d9db */ tick(s,UINT32_C(0x2d9bc),2); s->ip=UINT32_C(0x2d9db);return; }
case UINT32_C(0x2d9be): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x2d9be),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2d9c0): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2d9c0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x2d9c3): { /* sub eax, ebx */ tick(s,UINT32_C(0x2d9c3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d9c5): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2d9c5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2d9c8): { /* jmp 0x2d9db */ tick(s,UINT32_C(0x2d9c8),2); s->ip=UINT32_C(0x2d9db);return; }
case UINT32_C(0x2d9ca): { /* xor cl, cl */ tick(s,UINT32_C(0x2d9ca),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d9cc): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x2d9cc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2d9cf): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2d9cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d9d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d9d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d9d4): { /* pop ebp */ tick(s,UINT32_C(0x2d9d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d9d5): { /* pop edi */ tick(s,UINT32_C(0x2d9d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d9d6): { /* pop esi */ tick(s,UINT32_C(0x2d9d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d9d7): { /* pop edx */ tick(s,UINT32_C(0x2d9d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2d9d8): { /* pop ecx */ tick(s,UINT32_C(0x2d9d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d9d9): { /* pop ebx */ tick(s,UINT32_C(0x2d9d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d9da): { /* ret  */ tick(s,UINT32_C(0x2d9da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d9db): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2d9db),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d9de): { /* cmp al, 1 */ tick(s,UINT32_C(0x2d9de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d9e0): { /* jb 0x2dbae */ tick(s,UINT32_C(0x2d9e0),6); if((s->flags&CF)){s->ip=UINT32_C(0x2dbae);return;} }
case UINT32_C(0x2d9e6): { /* jbe 0x2d9fc */ tick(s,UINT32_C(0x2d9e6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d9fc);return;} }
case UINT32_C(0x2d9e8): { /* cmp al, 2 */ tick(s,UINT32_C(0x2d9e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d9ea): { /* je 0x2dae9 */ tick(s,UINT32_C(0x2d9ea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2dae9);return;} }
case UINT32_C(0x2d9f0): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2d9f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d9f3): { /* mov esp, ebp */ tick(s,UINT32_C(0x2d9f3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2d9f5): { /* pop ebp */ tick(s,UINT32_C(0x2d9f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d9f6): { /* pop edi */ tick(s,UINT32_C(0x2d9f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d9f7): { /* pop esi */ tick(s,UINT32_C(0x2d9f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d9f8): { /* pop edx */ tick(s,UINT32_C(0x2d9f8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2d9f9): { /* pop ecx */ tick(s,UINT32_C(0x2d9f9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2d9fa): { /* pop ebx */ tick(s,UINT32_C(0x2d9fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d9fb): { /* ret  */ tick(s,UINT32_C(0x2d9fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d9fc): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x2d9fc),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2da03): { /* sub eax, esi */ tick(s,UINT32_C(0x2da03),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2da05): { /* cmp word ptr [eax*2 + 0x69f66], 0 */ tick(s,UINT32_C(0x2da05),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69f66) + (s->r[0] * 2u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2da0e): { /* je 0x2da3d */ tick(s,UINT32_C(0x2da0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2da3d);return;} }
case UINT32_C(0x2da10): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x2da10),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x2da13): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2da13),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2da19): { /* cmp eax, ecx */ tick(s,UINT32_C(0x2da19),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x2da1b): { /* jne 0x2da3d */ tick(s,UINT32_C(0x2da1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2da3d);return;} }
case UINT32_C(0x2da1d): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2da1d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2da20): { /* cmp edi, 0xffff8000 */ tick(s,UINT32_C(0x2da20),6); uint32_t a=s->r[7],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2da26): { /* jl 0x2da30 */ tick(s,UINT32_C(0x2da26),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2da30);return;} }
case UINT32_C(0x2da28): { /* cmp edi, 0x7fff */ tick(s,UINT32_C(0x2da28),6); uint32_t a=s->r[7],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2da2e): { /* jle 0x2da37 */ tick(s,UINT32_C(0x2da2e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2da37);return;} }
case UINT32_C(0x2da30): { /* mov eax, 1 */ tick(s,UINT32_C(0x2da30),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2da35): { /* jmp 0x2da39 */ tick(s,UINT32_C(0x2da35),2); s->ip=UINT32_C(0x2da39);return; }
case UINT32_C(0x2da37): { /* xor eax, ecx */ tick(s,UINT32_C(0x2da37),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2da39): { /* test eax, eax */ tick(s,UINT32_C(0x2da39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2da3b): { /* je 0x2da4e */ tick(s,UINT32_C(0x2da3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2da4e);return;} }
case UINT32_C(0x2da3d): { /* xor bh, bh */ tick(s,UINT32_C(0x2da3d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2da3f): { /* mov byte ptr [ebp - 8], bh */ tick(s,UINT32_C(0x2da3f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2da42): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2da42),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2da45): { /* mov esp, ebp */ tick(s,UINT32_C(0x2da45),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2da47): { /* pop ebp */ tick(s,UINT32_C(0x2da47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2da48): { /* pop edi */ tick(s,UINT32_C(0x2da48),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2da49): { /* pop esi */ tick(s,UINT32_C(0x2da49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2da4a): { /* pop edx */ tick(s,UINT32_C(0x2da4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2da4b): { /* pop ecx */ tick(s,UINT32_C(0x2da4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2da4c): { /* pop ebx */ tick(s,UINT32_C(0x2da4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2da4d): { /* ret  */ tick(s,UINT32_C(0x2da4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2da4e): { /* mov edx, 0xfffffffe */ tick(s,UINT32_C(0x2da4e),5); s->r[2]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x2da53): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2da53),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2da58): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2da58),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2da5d): { /* call 0x546e0 */ tick(s,UINT32_C(0x2da5d),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2da62),32);s->ip=target;return; }
case UINT32_C(0x2da62): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x2da62),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2da69): { /* sub eax, esi */ tick(s,UINT32_C(0x2da69),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2da6b): { /* mov dx, word ptr [eax*2 + 0x69f6e] */ tick(s,UINT32_C(0x2da6b),8); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f6e) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2da73): { /* mov ax, word ptr [eax*2 + 0x69f66] */ tick(s,UINT32_C(0x2da73),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f66) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2da7b): { /* mov ebx, dword ptr [ebp - 0x12] */ tick(s,UINT32_C(0x2da7b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32)); }
case UINT32_C(0x2da7e): { /* not eax */ tick(s,UINT32_C(0x2da7e),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2da80): { /* and eax, ebx */ tick(s,UINT32_C(0x2da80),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2da82): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2da82),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2da88): { /* or edx, eax */ tick(s,UINT32_C(0x2da88),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2da8a): { /* xor eax, eax */ tick(s,UINT32_C(0x2da8a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2da8c): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2da8c),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2da91): { /* mov ax, dx */ tick(s,UINT32_C(0x2da91),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2da94): { /* mov byte ptr [ebp - 0xb], dl */ tick(s,UINT32_C(0x2da94),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2da97): { /* sar eax, 8 */ tick(s,UINT32_C(0x2da97),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2da9a): { /* mov edx, 1 */ tick(s,UINT32_C(0x2da9a),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2da9f): { /* mov byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x2da9f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2daa2): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x2daa2),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x2daa5): { /* call 0x54b69 */ tick(s,UINT32_C(0x2daa5),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2daaa),32);s->ip=target;return; }
case UINT32_C(0x2daaa): { /* mov cl, 4 */ tick(s,UINT32_C(0x2daaa),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2daac): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2daac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2daaf): { /* mov ch, 0x4e */ tick(s,UINT32_C(0x2daaf),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dab1): { /* mov edx, 1 */ tick(s,UINT32_C(0x2dab1),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2dab6): { /* mov ebx, 5 */ tick(s,UINT32_C(0x2dab6),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x2dabb): { /* sar eax, 8 */ tick(s,UINT32_C(0x2dabb),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2dabe): { /* mov byte ptr [0x69fa8], cl */ tick(s,UINT32_C(0x2dabe),6); wr(s,(sb(s,3)+(UINT32_C(0x69fa8))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dac4): { /* mov byte ptr [0x69fa9], al */ tick(s,UINT32_C(0x2dac4),5); wr(s,(sb(s,3)+(UINT32_C(0x69fa9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dac9): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2dac9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dacc): { /* mov byte ptr [0x69fab], ch */ tick(s,UINT32_C(0x2dacc),6); wr(s,(sb(s,3)+(UINT32_C(0x69fab))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dad2): { /* mov byte ptr [0x69faa], al */ tick(s,UINT32_C(0x2dad2),5); wr(s,(sb(s,3)+(UINT32_C(0x69faa))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dad7): { /* mov al, 0x71 */ tick(s,UINT32_C(0x2dad7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x71)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dad9): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2dad9),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2dadf): { /* mov byte ptr [0x69fac], al */ tick(s,UINT32_C(0x2dadf),5); wr(s,(sb(s,3)+(UINT32_C(0x69fac))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dae4): { /* jmp 0x2dba0 */ tick(s,UINT32_C(0x2dae4),5); s->ip=UINT32_C(0x2dba0);return; }
case UINT32_C(0x2dae9): { /* mov byte ptr [0x69fa8], al */ tick(s,UINT32_C(0x2dae9),5); wr(s,(sb(s,3)+(UINT32_C(0x69fa8))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2daee): { /* test edx, edx */ tick(s,UINT32_C(0x2daee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2daf0): { /* je 0x2db7d */ tick(s,UINT32_C(0x2daf0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2db7d);return;} }
case UINT32_C(0x2daf6): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2daf6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x2daf9): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x2daf9),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dafc): { /* jl 0x2db7d */ tick(s,UINT32_C(0x2dafc),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2db7d);return;} }
case UINT32_C(0x2db02): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2db02),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2db05): { /* jg 0x2db7d */ tick(s,UINT32_C(0x2db05),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2db7d);return;} }
case UINT32_C(0x2db07): { /* mov edx, 0xfffffffe */ tick(s,UINT32_C(0x2db07),5); s->r[2]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x2db0c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2db0c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2db11): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2db11),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2db16): { /* call 0x546e0 */ tick(s,UINT32_C(0x2db16),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x2db1b),32);s->ip=target;return; }
case UINT32_C(0x2db1b): { /* mov eax, dword ptr [ebp - 0x12] */ tick(s,UINT32_C(0x2db1b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32)); }
case UINT32_C(0x2db1e): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2db1e),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2db23): { /* mov si, word ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2db23),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2db27): { /* and ah, 0xfe */ tick(s,UINT32_C(0x2db27),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2db2a): { /* xor al, al */ tick(s,UINT32_C(0x2db2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2db2c): { /* xor edx, edx */ tick(s,UINT32_C(0x2db2c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2db2e): { /* or eax, esi */ tick(s,UINT32_C(0x2db2e),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2db30): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2db30),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2db36): { /* mov dx, ax */ tick(s,UINT32_C(0x2db36),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2db39): { /* mov byte ptr [0x69faa], al */ tick(s,UINT32_C(0x2db39),5); wr(s,(sb(s,3)+(UINT32_C(0x69faa))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2db3e): { /* sar edx, 8 */ tick(s,UINT32_C(0x2db3e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x2db41): { /* mov eax, 0x69fa9 */ tick(s,UINT32_C(0x2db41),5); s->r[0]=(UINT32_C(0x69fa9)); }
case UINT32_C(0x2db46): { /* mov byte ptr [0x69fa9], dl */ tick(s,UINT32_C(0x2db46),6); wr(s,(sb(s,3)+(UINT32_C(0x69fa9))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2db4c): { /* mov edx, 1 */ tick(s,UINT32_C(0x2db4c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2db51): { /* call 0x54b69 */ tick(s,UINT32_C(0x2db51),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2db56),32);s->ip=target;return; }
case UINT32_C(0x2db56): { /* mov bh, 0x4e */ tick(s,UINT32_C(0x2db56),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2db58): { /* mov cl, 0x71 */ tick(s,UINT32_C(0x2db58),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x71)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2db5a): { /* mov eax, 0x69fa8 */ tick(s,UINT32_C(0x2db5a),5); s->r[0]=(UINT32_C(0x69fa8)); }
case UINT32_C(0x2db5f): { /* mov edx, 1 */ tick(s,UINT32_C(0x2db5f),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2db64): { /* mov byte ptr [0x69fa9], bh */ tick(s,UINT32_C(0x2db64),6); wr(s,(sb(s,3)+(UINT32_C(0x69fa9))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2db6a): { /* mov byte ptr [0x69faa], cl */ tick(s,UINT32_C(0x2db6a),6); wr(s,(sb(s,3)+(UINT32_C(0x69faa))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2db70): { /* mov ebx, 3 */ tick(s,UINT32_C(0x2db70),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x2db75): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2db75),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2db7b): { /* jmp 0x2dba5 */ tick(s,UINT32_C(0x2db7b),2); s->ip=UINT32_C(0x2dba5);return; }
case UINT32_C(0x2db7d): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2db7d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x2db80): { /* mov edx, 1 */ tick(s,UINT32_C(0x2db80),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2db85): { /* sar eax, 8 */ tick(s,UINT32_C(0x2db85),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2db88): { /* mov ebx, 3 */ tick(s,UINT32_C(0x2db88),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x2db8d): { /* mov byte ptr [0x69fa9], al */ tick(s,UINT32_C(0x2db8d),5); wr(s,(sb(s,3)+(UINT32_C(0x69fa9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2db92): { /* mov al, byte ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2db92),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2db95): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2db95),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2db9b): { /* mov byte ptr [0x69faa], al */ tick(s,UINT32_C(0x2db9b),5); wr(s,(sb(s,3)+(UINT32_C(0x69faa))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dba0): { /* mov eax, 0x69fa8 */ tick(s,UINT32_C(0x2dba0),5); s->r[0]=(UINT32_C(0x69fa8)); }
case UINT32_C(0x2dba5): { /* call 0x54b69 */ tick(s,UINT32_C(0x2dba5),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2dbaa),32);s->ip=target;return; }
case UINT32_C(0x2dbaa): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x2dbaa),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x2dbae): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2dbae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dbb1): { /* mov esp, ebp */ tick(s,UINT32_C(0x2dbb1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2dbb3): { /* pop ebp */ tick(s,UINT32_C(0x2dbb3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dbb4): { /* pop edi */ tick(s,UINT32_C(0x2dbb4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dbb5): { /* pop esi */ tick(s,UINT32_C(0x2dbb5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dbb6): { /* pop edx */ tick(s,UINT32_C(0x2dbb6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dbb7): { /* pop ecx */ tick(s,UINT32_C(0x2dbb7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2dbb8): { /* pop ebx */ tick(s,UINT32_C(0x2dbb8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dbb9): { /* ret  */ tick(s,UINT32_C(0x2dbb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dbbc): { /* push ebx */ tick(s,UINT32_C(0x2dbbc),1); push(s,s->r[3],32); }
case UINT32_C(0x2dbbd): { /* push ecx */ tick(s,UINT32_C(0x2dbbd),1); push(s,s->r[1],32); }
case UINT32_C(0x2dbbe): { /* push edx */ tick(s,UINT32_C(0x2dbbe),1); push(s,s->r[2],32); }
case UINT32_C(0x2dbbf): { /* push ebp */ tick(s,UINT32_C(0x2dbbf),1); push(s,s->r[5],32); }
case UINT32_C(0x2dbc0): { /* mov ebp, esp */ tick(s,UINT32_C(0x2dbc0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2dbc2): { /* mov edx, eax */ tick(s,UINT32_C(0x2dbc2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2dbc4): { /* mov ah, 3 */ tick(s,UINT32_C(0x2dbc4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dbc6): { /* mov bx, word ptr [edx + 0x14] */ tick(s,UINT32_C(0x2dbc6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dbca): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2dbca),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dbd0): { /* test bx, bx */ tick(s,UINT32_C(0x2dbd0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2dbd3): { /* jne 0x2dbfc */ tick(s,UINT32_C(0x2dbd3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dbfc);return;} }
case UINT32_C(0x2dbd5): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x2dbd5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x2dbdb): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2dbdb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2dbde): { /* sub edx, ebx */ tick(s,UINT32_C(0x2dbde),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dbe0): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x2dbe0),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x2dbe5): { /* mov eax, edx */ tick(s,UINT32_C(0x2dbe5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dbe7): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x2dbe7),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x2dbea): { /* idiv ebx */ tick(s,UINT32_C(0x2dbea),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x2dbec): { /* push 9 */ tick(s,UINT32_C(0x2dbec),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x2dbee): { /* mov edx, dword ptr [0x6bbb8] */ tick(s,UINT32_C(0x2dbee),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbb8))),32)); }
case UINT32_C(0x2dbf4): { /* push 0 */ tick(s,UINT32_C(0x2dbf4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2dbf6): { /* mov ecx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2dbf6),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2dbf9): { /* push ecx */ tick(s,UINT32_C(0x2dbf9),1); push(s,s->r[1],32); }
case UINT32_C(0x2dbfa): { /* jmp 0x2dc59 */ tick(s,UINT32_C(0x2dbfa),2); s->ip=UINT32_C(0x2dc59);return; }
case UINT32_C(0x2dbfc): { /* mov eax, ebx */ tick(s,UINT32_C(0x2dbfc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2dbfe): { /* and al, 0xe0 */ tick(s,UINT32_C(0x2dbfe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dc00): { /* xor ah, bh */ tick(s,UINT32_C(0x2dc00),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dc02): { /* cwde  */ tick(s,UINT32_C(0x2dc02),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2dc03): { /* sar eax, 5 */ tick(s,UINT32_C(0x2dc03),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x2dc06): { /* test al, al */ tick(s,UINT32_C(0x2dc06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2dc08): { /* je 0x2dc3f */ tick(s,UINT32_C(0x2dc08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dc3f);return;} }
case UINT32_C(0x2dc0a): { /* push 9 */ tick(s,UINT32_C(0x2dc0a),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x2dc0c): { /* push 0 */ tick(s,UINT32_C(0x2dc0c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2dc0e): { /* and eax, 0xff */ tick(s,UINT32_C(0x2dc0e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dc13): { /* mov al, byte ptr [eax + 0x69f10] */ tick(s,UINT32_C(0x2dc13),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dc19): { /* and eax, 0xff */ tick(s,UINT32_C(0x2dc19),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dc1e): { /* push eax */ tick(s,UINT32_C(0x2dc1e),1); push(s,s->r[0],32); }
case UINT32_C(0x2dc1f): { /* push 0x6458c */ tick(s,UINT32_C(0x2dc1f),5); push(s,UINT32_C(0x6458c),32); }
case UINT32_C(0x2dc24): { /* call 0x28c70 */ tick(s,UINT32_C(0x2dc24),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2dc29),32);s->ip=target;return; }
case UINT32_C(0x2dc29): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dc29),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dc2f): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2dc2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2dc34): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dc34),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc37): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2dc37),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2dc3a): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2dc3a),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2dc3f),32);s->ip=target;return; }
case UINT32_C(0x2dc3f): { /* push 9 */ tick(s,UINT32_C(0x2dc3f),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x2dc41): { /* mov al, byte ptr [edx + 0x14] */ tick(s,UINT32_C(0x2dc41),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dc44): { /* push 0 */ tick(s,UINT32_C(0x2dc44),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2dc46): { /* and al, 0x1f */ tick(s,UINT32_C(0x2dc46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dc48): { /* and eax, 0xff */ tick(s,UINT32_C(0x2dc48),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dc4d): { /* mov al, byte ptr [eax + 0x69f10] */ tick(s,UINT32_C(0x2dc4d),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dc53): { /* and eax, 0xff */ tick(s,UINT32_C(0x2dc53),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dc58): { /* push eax */ tick(s,UINT32_C(0x2dc58),1); push(s,s->r[0],32); }
case UINT32_C(0x2dc59): { /* push 0x6458c */ tick(s,UINT32_C(0x2dc59),5); push(s,UINT32_C(0x6458c),32); }
case UINT32_C(0x2dc5e): { /* call 0x28c70 */ tick(s,UINT32_C(0x2dc5e),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2dc63),32);s->ip=target;return; }
case UINT32_C(0x2dc63): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dc63),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc66): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dc66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dc6b): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2dc6b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2dc71): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2dc71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2dc74): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2dc74),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x2dc79),32);s->ip=target;return; }
case UINT32_C(0x2dc79): { /* pop ebp */ tick(s,UINT32_C(0x2dc79),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dc7a): { /* pop edx */ tick(s,UINT32_C(0x2dc7a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dc7b): { /* pop ecx */ tick(s,UINT32_C(0x2dc7b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2dc7c): { /* pop ebx */ tick(s,UINT32_C(0x2dc7c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dc7d): { /* ret  */ tick(s,UINT32_C(0x2dc7d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dc80): { /* push ebx */ tick(s,UINT32_C(0x2dc80),1); push(s,s->r[3],32); }
case UINT32_C(0x2dc81): { /* push ecx */ tick(s,UINT32_C(0x2dc81),1); push(s,s->r[1],32); }
case UINT32_C(0x2dc82): { /* push edx */ tick(s,UINT32_C(0x2dc82),1); push(s,s->r[2],32); }
case UINT32_C(0x2dc83): { /* push esi */ tick(s,UINT32_C(0x2dc83),1); push(s,s->r[6],32); }
case UINT32_C(0x2dc84): { /* push ebp */ tick(s,UINT32_C(0x2dc84),1); push(s,s->r[5],32); }
case UINT32_C(0x2dc85): { /* mov ebp, esp */ tick(s,UINT32_C(0x2dc85),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2dc87): { /* mov edx, eax */ tick(s,UINT32_C(0x2dc87),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2dc89): { /* mov ah, 9 */ tick(s,UINT32_C(0x2dc89),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dc8b): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dc8b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dc91): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2dc91),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dc97): { /* cmp ebx, dword ptr [0x6c058] */ tick(s,UINT32_C(0x2dc97),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dc9d): { /* je 0x2dce0 */ tick(s,UINT32_C(0x2dc9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dce0);return;} }
case UINT32_C(0x2dc9f): { /* call 0x28968 */ tick(s,UINT32_C(0x2dc9f),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2dca4),32);s->ip=target;return; }
case UINT32_C(0x2dca4): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dca4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dcaa): { /* push ecx */ tick(s,UINT32_C(0x2dcaa),1); push(s,s->r[1],32); }
case UINT32_C(0x2dcab): { /* push 0x64598 */ tick(s,UINT32_C(0x2dcab),5); push(s,UINT32_C(0x64598),32); }
case UINT32_C(0x2dcb0): { /* call 0x28c70 */ tick(s,UINT32_C(0x2dcb0),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2dcb5),32);s->ip=target;return; }
case UINT32_C(0x2dcb5): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dcb5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dcba): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2dcba),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2dcc0): { /* add esp, 8 */ tick(s,UINT32_C(0x2dcc0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dcc3): { /* mov esi, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x2dcc3),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2dcc6): { /* push esi */ tick(s,UINT32_C(0x2dcc6),1); push(s,s->r[6],32); }
case UINT32_C(0x2dcc7): { /* push eax */ tick(s,UINT32_C(0x2dcc7),1); push(s,s->r[0],32); }
case UINT32_C(0x2dcc8): { /* push eax */ tick(s,UINT32_C(0x2dcc8),1); push(s,s->r[0],32); }
case UINT32_C(0x2dcc9): { /* push 0x645a0 */ tick(s,UINT32_C(0x2dcc9),5); push(s,UINT32_C(0x645a0),32); }
case UINT32_C(0x2dcce): { /* call 0x28c70 */ tick(s,UINT32_C(0x2dcce),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2dcd3),32);s->ip=target;return; }
case UINT32_C(0x2dcd3): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dcd3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dcd8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dcd8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dcdb): { /* mov dword ptr [0x6c058], eax */ tick(s,UINT32_C(0x2dcdb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c058))),s->r[0],32); }
case UINT32_C(0x2dce0): { /* mov eax, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x2dce0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x2dce5): { /* mov edx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2dce5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2dce8): { /* call 0x110e8 */ tick(s,UINT32_C(0x2dce8),5); uint32_t target=UINT32_C(0x110e8);push(s,UINT32_C(0x2dced),32);s->ip=target;return; }
case UINT32_C(0x2dced): { /* mov ecx, dword ptr [0x6c068] */ tick(s,UINT32_C(0x2dced),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c068))),32)); }
case UINT32_C(0x2dcf3): { /* mov ebx, eax */ tick(s,UINT32_C(0x2dcf3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2dcf5): { /* mov edx, eax */ tick(s,UINT32_C(0x2dcf5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2dcf7): { /* test ecx, ecx */ tick(s,UINT32_C(0x2dcf7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2dcf9): { /* je 0x2dcfe */ tick(s,UINT32_C(0x2dcf9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dcfe);return;} }
case UINT32_C(0x2dcfb): { /* sub edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x2dcfb),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dcfe): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dcfe),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dd04): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2dd04),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2dd09): { /* add dword ptr [eax + ebx*4], 2 */ tick(s,UINT32_C(0x2dd09),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),v,32); }
case UINT32_C(0x2dd0d): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2dd0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2dd12): { /* add eax, 2 */ tick(s,UINT32_C(0x2dd12),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dd15): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2dd15),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dd18): { /* jb 0x2dd1f */ tick(s,UINT32_C(0x2dd18),2); if((s->flags&CF)){s->ip=UINT32_C(0x2dd1f);return;} }
case UINT32_C(0x2dd1a): { /* call 0x28968 */ tick(s,UINT32_C(0x2dd1a),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2dd1f),32);s->ip=target;return; }
case UINT32_C(0x2dd1f): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd1f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd21): { /* sar eax, 8 */ tick(s,UINT32_C(0x2dd21),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2dd24): { /* mov dh, al */ tick(s,UINT32_C(0x2dd24),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dd26): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2dd26),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2dd2b): { /* inc eax */ tick(s,UINT32_C(0x2dd2b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2dd2c): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2dd2c),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2dd31): { /* inc eax */ tick(s,UINT32_C(0x2dd31),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2dd32): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2dd32),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dd38): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2dd38),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dd3e): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2dd3e),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2dd43): { /* pop ebp */ tick(s,UINT32_C(0x2dd43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd44): { /* pop esi */ tick(s,UINT32_C(0x2dd44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dd45): { /* pop edx */ tick(s,UINT32_C(0x2dd45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd46): { /* pop ecx */ tick(s,UINT32_C(0x2dd46),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2dd47): { /* pop ebx */ tick(s,UINT32_C(0x2dd47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dd48): { /* ret  */ tick(s,UINT32_C(0x2dd48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd4c): { /* push edx */ tick(s,UINT32_C(0x2dd4c),1); push(s,s->r[2],32); }
case UINT32_C(0x2dd4d): { /* push ebp */ tick(s,UINT32_C(0x2dd4d),1); push(s,s->r[5],32); }
case UINT32_C(0x2dd4e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2dd4e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2dd50): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x2dd50),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd53): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2dd53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd55): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2dd55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd57): { /* jb 0x2dd6a */ tick(s,UINT32_C(0x2dd57),2); if((s->flags&CF)){s->ip=UINT32_C(0x2dd6a);return;} }
case UINT32_C(0x2dd59): { /* jbe 0x2dd7d */ tick(s,UINT32_C(0x2dd59),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dd7d);return;} }
case UINT32_C(0x2dd5b): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2dd5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd5d): { /* jb 0x2dd89 */ tick(s,UINT32_C(0x2dd5d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2dd89);return;} }
case UINT32_C(0x2dd5f): { /* jbe 0x2dd84 */ tick(s,UINT32_C(0x2dd5f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dd84);return;} }
case UINT32_C(0x2dd61): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2dd61),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd63): { /* je 0x2dd73 */ tick(s,UINT32_C(0x2dd63),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dd73);return;} }
case UINT32_C(0x2dd65): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd65),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd67): { /* pop ebp */ tick(s,UINT32_C(0x2dd67),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd68): { /* pop edx */ tick(s,UINT32_C(0x2dd68),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd69): { /* ret  */ tick(s,UINT32_C(0x2dd69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd6a): { /* test al, al */ tick(s,UINT32_C(0x2dd6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2dd6c): { /* je 0x2dd84 */ tick(s,UINT32_C(0x2dd6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dd84);return;} }
case UINT32_C(0x2dd6e): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd6e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd70): { /* pop ebp */ tick(s,UINT32_C(0x2dd70),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd71): { /* pop edx */ tick(s,UINT32_C(0x2dd71),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd72): { /* ret  */ tick(s,UINT32_C(0x2dd72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd73): { /* mov edx, 1 */ tick(s,UINT32_C(0x2dd73),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2dd78): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd78),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd7a): { /* pop ebp */ tick(s,UINT32_C(0x2dd7a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd7b): { /* pop edx */ tick(s,UINT32_C(0x2dd7b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd7c): { /* ret  */ tick(s,UINT32_C(0x2dd7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd7d): { /* xor edx, edx */ tick(s,UINT32_C(0x2dd7d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dd7f): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd7f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd81): { /* pop ebp */ tick(s,UINT32_C(0x2dd81),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd82): { /* pop edx */ tick(s,UINT32_C(0x2dd82),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd83): { /* ret  */ tick(s,UINT32_C(0x2dd83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd84): { /* mov edx, 2 */ tick(s,UINT32_C(0x2dd84),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2dd89): { /* mov eax, edx */ tick(s,UINT32_C(0x2dd89),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dd8b): { /* pop ebp */ tick(s,UINT32_C(0x2dd8b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd8c): { /* pop edx */ tick(s,UINT32_C(0x2dd8c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2dd8d): { /* ret  */ tick(s,UINT32_C(0x2dd8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd90): { /* push ebx */ tick(s,UINT32_C(0x2dd90),1); push(s,s->r[3],32); }
case UINT32_C(0x2dd91): { /* push ecx */ tick(s,UINT32_C(0x2dd91),1); push(s,s->r[1],32); }
case UINT32_C(0x2dd92): { /* push edx */ tick(s,UINT32_C(0x2dd92),1); push(s,s->r[2],32); }
case UINT32_C(0x2dd93): { /* push esi */ tick(s,UINT32_C(0x2dd93),1); push(s,s->r[6],32); }
case UINT32_C(0x2dd94): { /* push edi */ tick(s,UINT32_C(0x2dd94),1); push(s,s->r[7],32); }
case UINT32_C(0x2dd95): { /* push ebp */ tick(s,UINT32_C(0x2dd95),1); push(s,s->r[5],32); }
case UINT32_C(0x2dd96): { /* mov ebp, esp */ tick(s,UINT32_C(0x2dd96),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2dd98): { /* sub esp, 4 */ tick(s,UINT32_C(0x2dd98),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dd9b): { /* mov edx, eax */ tick(s,UINT32_C(0x2dd9b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2dd9d): { /* mov cl, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x2dd9d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dda0): { /* mov ch, byte ptr [edx + 0xe] */ tick(s,UINT32_C(0x2dda0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dda3): { /* xor eax, eax */ tick(s,UINT32_C(0x2dda3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dda5): { /* and cl, 0x1f */ tick(s,UINT32_C(0x2dda5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dda8): { /* and ch, 0x1f */ tick(s,UINT32_C(0x2dda8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ddab): { /* mov al, byte ptr [edx + 9] */ tick(s,UINT32_C(0x2ddab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ddae): { /* mov byte ptr [ebp - 4], ch */ tick(s,UINT32_C(0x2ddae),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ddb1): { /* cmp eax, 0x2a */ tick(s,UINT32_C(0x2ddb1),3); uint32_t a=s->r[0],b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ddb4): { /* jb 0x2ddca */ tick(s,UINT32_C(0x2ddb4),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ddca);return;} }
case UINT32_C(0x2ddb6): { /* jbe 0x2deb7 */ tick(s,UINT32_C(0x2ddb6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2deb7);return;} }
case UINT32_C(0x2ddbc): { /* cmp eax, 0x2c */ tick(s,UINT32_C(0x2ddbc),3); uint32_t a=s->r[0],b=UINT32_C(0x2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ddbf): { /* je 0x2deb7 */ tick(s,UINT32_C(0x2ddbf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2deb7);return;} }
case UINT32_C(0x2ddc5): { /* jmp 0x2def6 */ tick(s,UINT32_C(0x2ddc5),5); s->ip=UINT32_C(0x2def6);return; }
case UINT32_C(0x2ddca): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x2ddca),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ddcd): { /* jne 0x2def6 */ tick(s,UINT32_C(0x2ddcd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2def6);return;} }
case UINT32_C(0x2ddd3): { /* mov edx, eax */ tick(s,UINT32_C(0x2ddd3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ddd5): { /* shl eax, 2 */ tick(s,UINT32_C(0x2ddd5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2ddd8): { /* sub eax, edx */ tick(s,UINT32_C(0x2ddd8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ddda): { /* xor edx, edx */ tick(s,UINT32_C(0x2ddda),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dddc): { /* mov dx, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2dddc),8); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dde4): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x2dde4),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x2ddeb): { /* add eax, edx */ tick(s,UINT32_C(0x2ddeb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dded): { /* add eax, eax */ tick(s,UINT32_C(0x2dded),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ddef): { /* add eax, 0x69fae */ tick(s,UINT32_C(0x2ddef),5); uint32_t a=s->r[0],b=UINT32_C(0x69fae),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ddf4): { /* cmp cl, 9 */ tick(s,UINT32_C(0x2ddf4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ddf7): { /* jb 0x2de2d */ tick(s,UINT32_C(0x2ddf7),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de2d);return;} }
case UINT32_C(0x2ddf9): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x2ddf9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ddfc): { /* ja 0x2de2d */ tick(s,UINT32_C(0x2ddfc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de2d);return;} }
case UINT32_C(0x2ddfe): { /* cmp ch, 9 */ tick(s,UINT32_C(0x2ddfe),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de01): { /* jb 0x2de2d */ tick(s,UINT32_C(0x2de01),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de2d);return;} }
case UINT32_C(0x2de03): { /* cmp ch, 0x10 */ tick(s,UINT32_C(0x2de03),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de06): { /* ja 0x2de2d */ tick(s,UINT32_C(0x2de06),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de2d);return;} }
case UINT32_C(0x2de08): { /* xor edx, edx */ tick(s,UINT32_C(0x2de08),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de0a): { /* mov dl, cl */ tick(s,UINT32_C(0x2de0a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de0c): { /* mov dl, byte ptr [edx + 0x69f46] */ tick(s,UINT32_C(0x2de0c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de12): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2de12),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2de15): { /* xor dh, dh */ tick(s,UINT32_C(0x2de15),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de17): { /* xor eax, eax */ tick(s,UINT32_C(0x2de17),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de19): { /* shl edx, 9 */ tick(s,UINT32_C(0x2de19),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2de1c): { /* mov al, ch */ tick(s,UINT32_C(0x2de1c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de1e): { /* or edx, ebx */ tick(s,UINT32_C(0x2de1e),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de20): { /* mov bl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2de20),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de26): { /* xor bh, bh */ tick(s,UINT32_C(0x2de26),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de28): { /* jmp 0x2deb3 */ tick(s,UINT32_C(0x2de28),5); s->ip=UINT32_C(0x2deb3);return; }
case UINT32_C(0x2de2d): { /* cmp cl, 1 */ tick(s,UINT32_C(0x2de2d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de30): { /* jb 0x2de61 */ tick(s,UINT32_C(0x2de30),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de61);return;} }
case UINT32_C(0x2de32): { /* cmp cl, 8 */ tick(s,UINT32_C(0x2de32),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de35): { /* ja 0x2de61 */ tick(s,UINT32_C(0x2de35),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de61);return;} }
case UINT32_C(0x2de37): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2de37),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de3a): { /* cmp bl, 1 */ tick(s,UINT32_C(0x2de3a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de3d): { /* jb 0x2de61 */ tick(s,UINT32_C(0x2de3d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de61);return;} }
case UINT32_C(0x2de3f): { /* cmp bl, 8 */ tick(s,UINT32_C(0x2de3f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de42): { /* ja 0x2de61 */ tick(s,UINT32_C(0x2de42),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de61);return;} }
case UINT32_C(0x2de44): { /* xor edx, edx */ tick(s,UINT32_C(0x2de44),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de46): { /* mov dl, cl */ tick(s,UINT32_C(0x2de46),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de48): { /* mov dl, byte ptr [edx + 0x69f46] */ tick(s,UINT32_C(0x2de48),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de4e): { /* mov cx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2de4e),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2de52): { /* xor dh, dh */ tick(s,UINT32_C(0x2de52),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de54): { /* xor eax, eax */ tick(s,UINT32_C(0x2de54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de56): { /* shl edx, 9 */ tick(s,UINT32_C(0x2de56),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2de59): { /* mov al, bl */ tick(s,UINT32_C(0x2de59),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de5b): { /* xor bh, bh */ tick(s,UINT32_C(0x2de5b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de5d): { /* or edx, ecx */ tick(s,UINT32_C(0x2de5d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de5f): { /* jmp 0x2dead */ tick(s,UINT32_C(0x2de5f),2); s->ip=UINT32_C(0x2dead);return; }
case UINT32_C(0x2de61): { /* cmp cl, 9 */ tick(s,UINT32_C(0x2de61),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de64): { /* jb 0x2de91 */ tick(s,UINT32_C(0x2de64),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de91);return;} }
case UINT32_C(0x2de66): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x2de66),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de69): { /* ja 0x2de91 */ tick(s,UINT32_C(0x2de69),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de91);return;} }
case UINT32_C(0x2de6b): { /* xor edx, edx */ tick(s,UINT32_C(0x2de6b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de6d): { /* mov dl, cl */ tick(s,UINT32_C(0x2de6d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de6f): { /* mov dl, byte ptr [edx + 0x69f46] */ tick(s,UINT32_C(0x2de6f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de75): { /* mov si, word ptr [eax + 4] */ tick(s,UINT32_C(0x2de75),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2de79): { /* xor dh, dh */ tick(s,UINT32_C(0x2de79),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de7b): { /* xor eax, eax */ tick(s,UINT32_C(0x2de7b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de7d): { /* shl edx, 9 */ tick(s,UINT32_C(0x2de7d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2de80): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2de80),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de83): { /* xor bh, bh */ tick(s,UINT32_C(0x2de83),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2de85): { /* or edx, esi */ tick(s,UINT32_C(0x2de85),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de87): { /* mov bl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2de87),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de8d): { /* or ebx, edx */ tick(s,UINT32_C(0x2de8d),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2de8f): { /* jmp 0x2df07 */ tick(s,UINT32_C(0x2de8f),2); s->ip=UINT32_C(0x2df07);return; }
case UINT32_C(0x2de91): { /* xor edx, edx */ tick(s,UINT32_C(0x2de91),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de93): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2de93),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de96): { /* mov dl, byte ptr [edx + 0x69f46] */ tick(s,UINT32_C(0x2de96),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de9c): { /* mov di, word ptr [eax + 4] */ tick(s,UINT32_C(0x2de9c),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dea0): { /* xor dh, dh */ tick(s,UINT32_C(0x2dea0),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dea2): { /* xor eax, eax */ tick(s,UINT32_C(0x2dea2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dea4): { /* shl edx, 9 */ tick(s,UINT32_C(0x2dea4),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x9),32);s->r[2]=(v); }
case UINT32_C(0x2dea7): { /* mov al, cl */ tick(s,UINT32_C(0x2dea7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dea9): { /* xor bh, bh */ tick(s,UINT32_C(0x2dea9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2deab): { /* or edx, edi */ tick(s,UINT32_C(0x2deab),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dead): { /* mov bl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2dead),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2deb3): { /* or ebx, edx */ tick(s,UINT32_C(0x2deb3),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2deb5): { /* jmp 0x2df07 */ tick(s,UINT32_C(0x2deb5),2); s->ip=UINT32_C(0x2df07);return; }
case UINT32_C(0x2deb7): { /* mov ebx, eax */ tick(s,UINT32_C(0x2deb7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2deb9): { /* shl eax, 2 */ tick(s,UINT32_C(0x2deb9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2debc): { /* sub eax, ebx */ tick(s,UINT32_C(0x2debc),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2debe): { /* lea ebx, [eax + eax] */ tick(s,UINT32_C(0x2debe),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x2dec1): { /* mov eax, edx */ tick(s,UINT32_C(0x2dec1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2dec3): { /* call 0x2dd4c */ tick(s,UINT32_C(0x2dec3),5); uint32_t target=UINT32_C(0x2dd4c);push(s,UINT32_C(0x2dec8),32);s->ip=target;return; }
case UINT32_C(0x2dec8): { /* shl eax, 6 */ tick(s,UINT32_C(0x2dec8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2decb): { /* mov dx, word ptr [ebx + 0x6a01c] */ tick(s,UINT32_C(0x2decb),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ded2): { /* or edx, eax */ tick(s,UINT32_C(0x2ded2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ded4): { /* xor eax, eax */ tick(s,UINT32_C(0x2ded4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ded6): { /* mov al, cl */ tick(s,UINT32_C(0x2ded6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ded8): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2ded8),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dede): { /* xor ah, ah */ tick(s,UINT32_C(0x2dede),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dee0): { /* shl eax, 9 */ tick(s,UINT32_C(0x2dee0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2dee3): { /* or edx, eax */ tick(s,UINT32_C(0x2dee3),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dee5): { /* xor eax, eax */ tick(s,UINT32_C(0x2dee5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dee7): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2dee7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2deea): { /* xor bh, bh */ tick(s,UINT32_C(0x2deea),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2deec): { /* mov bl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2deec),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2def2): { /* or ebx, edx */ tick(s,UINT32_C(0x2def2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2def4): { /* jmp 0x2df07 */ tick(s,UINT32_C(0x2def4),2); s->ip=UINT32_C(0x2df07);return; }
case UINT32_C(0x2def6): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2def6),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2defb): { /* mov edx, 0x845 */ tick(s,UINT32_C(0x2defb),5); s->r[2]=(UINT32_C(0x845)); }
case UINT32_C(0x2df00): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2df00),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2df05),32);s->ip=target;return; }
case UINT32_C(0x2df05): { /* test eax, eax */ tick(s,UINT32_C(0x2df05),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2df07): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2df07),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2df0d): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2df0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2df12): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2df12),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2df16): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2df16),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2df1b): { /* add eax, 2 */ tick(s,UINT32_C(0x2df1b),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2df1e): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2df1e),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df21): { /* jb 0x2df28 */ tick(s,UINT32_C(0x2df21),2); if((s->flags&CF)){s->ip=UINT32_C(0x2df28);return;} }
case UINT32_C(0x2df23): { /* call 0x28968 */ tick(s,UINT32_C(0x2df23),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2df28),32);s->ip=target;return; }
case UINT32_C(0x2df28): { /* xor eax, eax */ tick(s,UINT32_C(0x2df28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2df2a): { /* mov ax, bx */ tick(s,UINT32_C(0x2df2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2df2d): { /* sar eax, 8 */ tick(s,UINT32_C(0x2df2d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2df30): { /* mov dl, al */ tick(s,UINT32_C(0x2df30),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2df32): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2df32),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2df37): { /* inc eax */ tick(s,UINT32_C(0x2df37),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2df38): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2df38),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2df3d): { /* inc eax */ tick(s,UINT32_C(0x2df3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2df3e): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2df3e),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2df44): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2df44),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2df4a): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2df4a),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2df4f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2df4f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2df51): { /* pop ebp */ tick(s,UINT32_C(0x2df51),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2df52): { /* pop edi */ tick(s,UINT32_C(0x2df52),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2df53): { /* pop esi */ tick(s,UINT32_C(0x2df53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2df54): { /* pop edx */ tick(s,UINT32_C(0x2df54),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2df55): { /* pop ecx */ tick(s,UINT32_C(0x2df55),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2df56): { /* pop ebx */ tick(s,UINT32_C(0x2df56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2df57): { /* ret  */ tick(s,UINT32_C(0x2df57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2df58): { /* push ebx */ tick(s,UINT32_C(0x2df58),1); push(s,s->r[3],32); }
case UINT32_C(0x2df59): { /* push ecx */ tick(s,UINT32_C(0x2df59),1); push(s,s->r[1],32); }
case UINT32_C(0x2df5a): { /* push edx */ tick(s,UINT32_C(0x2df5a),1); push(s,s->r[2],32); }
case UINT32_C(0x2df5b): { /* push esi */ tick(s,UINT32_C(0x2df5b),1); push(s,s->r[6],32); }
case UINT32_C(0x2df5c): { /* push edi */ tick(s,UINT32_C(0x2df5c),1); push(s,s->r[7],32); }
case UINT32_C(0x2df5d): { /* push ebp */ tick(s,UINT32_C(0x2df5d),1); push(s,s->r[5],32); }
case UINT32_C(0x2df5e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2df5e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2df60): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x2df60),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2df63): { /* mov ecx, eax */ tick(s,UINT32_C(0x2df63),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2df65): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2df65),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2df6a): { /* mov edx, ecx */ tick(s,UINT32_C(0x2df6a),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2df6c): { /* movzx esi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2df6c),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2df70): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2df70),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2df73): { /* call 0x2d024 */ tick(s,UINT32_C(0x2df73),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2df78),32);s->ip=target;return; }
case UINT32_C(0x2df78): { /* cmp byte ptr [ebp - 0x24], 7 */ tick(s,UINT32_C(0x2df78),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df7c): { /* jne 0x2df82 */ tick(s,UINT32_C(0x2df7c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2df82);return;} }
case UINT32_C(0x2df7e): { /* mov byte ptr [ebp - 0x24], 2 */ tick(s,UINT32_C(0x2df7e),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x2df82): { /* cmp esi, 0x33 */ tick(s,UINT32_C(0x2df82),3); uint32_t a=s->r[6],b=UINT32_C(0x33),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df85): { /* jb 0x2df9b */ tick(s,UINT32_C(0x2df85),2); if((s->flags&CF)){s->ip=UINT32_C(0x2df9b);return;} }
case UINT32_C(0x2df87): { /* jbe 0x2e02b */ tick(s,UINT32_C(0x2df87),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e02b);return;} }
case UINT32_C(0x2df8d): { /* cmp esi, 0x4b */ tick(s,UINT32_C(0x2df8d),3); uint32_t a=s->r[6],b=UINT32_C(0x4b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df90): { /* je 0x2e1a7 */ tick(s,UINT32_C(0x2df90),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2df96): { /* jmp 0x2e196 */ tick(s,UINT32_C(0x2df96),5); s->ip=UINT32_C(0x2e196);return; }
case UINT32_C(0x2df9b): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x2df9b),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df9e): { /* jne 0x2e196 */ tick(s,UINT32_C(0x2df9e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e196);return;} }
case UINT32_C(0x2dfa4): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x2dfa4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x2dfa7): { /* mov dh, 2 */ tick(s,UINT32_C(0x2dfa7),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2dfa9): { /* mov dword ptr [0x6c068], eax */ tick(s,UINT32_C(0x2dfa9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c068))),s->r[0],32); }
case UINT32_C(0x2dfae): { /* mov byte ptr [ebp - 0x24], dh */ tick(s,UINT32_C(0x2dfae),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dfb1): { /* xor edx, edx */ tick(s,UINT32_C(0x2dfb1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dfb3): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2dfb3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2dfb8): { /* mov word ptr [ebp - 0x18], dx */ tick(s,UINT32_C(0x2dfb8),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2dfbc): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2dfbc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2dfc2): { /* mov edx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2dfc2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2dfc5): { /* mov eax, dword ptr [0x6c068] */ tick(s,UINT32_C(0x2dfc5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c068))),32)); }
case UINT32_C(0x2dfca): { /* add edx, 2 */ tick(s,UINT32_C(0x2dfca),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dfcd): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2dfcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2dfd0): { /* sub eax, edx */ tick(s,UINT32_C(0x2dfd0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dfd2): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x2dfd2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2dfd5): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x2dfd5),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dfd8): { /* jl 0x2dfe6 */ tick(s,UINT32_C(0x2dfd8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2dfe6);return;} }
case UINT32_C(0x2dfda): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2dfda),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dfdd): { /* jg 0x2dfe6 */ tick(s,UINT32_C(0x2dfdd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2dfe6);return;} }
case UINT32_C(0x2dfdf): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2dfdf),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2dfe4): { /* jmp 0x2e002 */ tick(s,UINT32_C(0x2dfe4),2); s->ip=UINT32_C(0x2e002);return; }
case UINT32_C(0x2dfe6): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2dfe6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2dfe9): { /* cmp ecx, 0xffff8000 */ tick(s,UINT32_C(0x2dfe9),6); uint32_t a=s->r[1],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dfef): { /* jl 0x2dffd */ tick(s,UINT32_C(0x2dfef),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2dffd);return;} }
case UINT32_C(0x2dff1): { /* cmp ecx, 0x7fff */ tick(s,UINT32_C(0x2dff1),6); uint32_t a=s->r[1],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dff7): { /* jg 0x2dffd */ tick(s,UINT32_C(0x2dff7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2dffd);return;} }
case UINT32_C(0x2dff9): { /* xor eax, eax */ tick(s,UINT32_C(0x2dff9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dffb): { /* jmp 0x2e002 */ tick(s,UINT32_C(0x2dffb),2); s->ip=UINT32_C(0x2e002);return; }
case UINT32_C(0x2dffd): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2dffd),5); s->r[0]=(UINT32_C(0x20)); }
s->ip=UINT32_C(0x2e002);return;
default: fail(s,"untranslated instruction address"); }}
