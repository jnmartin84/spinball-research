static void page_2e(CPU *s) { switch(s->ip) {
case UINT32_C(0x2e002): { /* mov bl, 0x19 */ tick(s,UINT32_C(0x2e002),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e004): { /* mov bh, byte ptr [ebp - 0x12] */ tick(s,UINT32_C(0x2e004),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e007): { /* mov byte ptr [ebp - 0x16], al */ tick(s,UINT32_C(0x2e007),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e00a): { /* xor ch, ch */ tick(s,UINT32_C(0x2e00a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e00c): { /* mov byte ptr [ebp - 0x14], bl */ tick(s,UINT32_C(0x2e00c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e00f): { /* and bh, 0 */ tick(s,UINT32_C(0x2e00f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e012): { /* mov byte ptr [ebp - 0xe], ch */ tick(s,UINT32_C(0x2e012),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e015): { /* mov cl, bh */ tick(s,UINT32_C(0x2e015),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e017): { /* mov byte ptr [ebp - 0x12], bh */ tick(s,UINT32_C(0x2e017),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e01a): { /* or cl, 9 */ tick(s,UINT32_C(0x2e01a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e01d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2e01d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e01f): { /* mov byte ptr [ebp - 0x12], cl */ tick(s,UINT32_C(0x2e01f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e022): { /* mov word ptr [ebp - 0x10], bx */ tick(s,UINT32_C(0x2e022),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e026): { /* jmp 0x2e1a7 */ tick(s,UINT32_C(0x2e026),5); s->ip=UINT32_C(0x2e1a7);return; }
case UINT32_C(0x2e02b): { /* cmp word ptr [ebp - 0x18], 0xb000 */ tick(s,UINT32_C(0x2e02b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16),b=UINT32_C(0xb000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e031): { /* jne 0x2e041 */ tick(s,UINT32_C(0x2e031),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e041);return;} }
case UINT32_C(0x2e033): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2e033),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2e036): { /* sub edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2e036),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e03c): { /* sar edx, 4 */ tick(s,UINT32_C(0x2e03c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2e03f): { /* jmp 0x2e043 */ tick(s,UINT32_C(0x2e03f),2); s->ip=UINT32_C(0x2e043);return; }
case UINT32_C(0x2e041): { /* xor edx, edx */ tick(s,UINT32_C(0x2e041),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e043): { /* mov edi, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e043),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e049): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e049),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e04e): { /* shl edi, 2 */ tick(s,UINT32_C(0x2e04e),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x2),32);s->r[7]=(v); }
case UINT32_C(0x2e051): { /* mov ebx, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x2e051),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x2e057): { /* add edi, eax */ tick(s,UINT32_C(0x2e057),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2e059): { /* mov ebx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x2e059),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2e05c): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x2e05c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x2e05e): { /* mov edx, ebx */ tick(s,UINT32_C(0x2e05e),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2e060): { /* add eax, 2 */ tick(s,UINT32_C(0x2e060),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e063): { /* sub edx, eax */ tick(s,UINT32_C(0x2e063),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e065): { /* cmp word ptr [ebp - 0x18], 0xb000 */ tick(s,UINT32_C(0x2e065),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16),b=UINT32_C(0xb000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e06b): { /* jne 0x2e1a7 */ tick(s,UINT32_C(0x2e06b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2e071): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x2e071),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e074): { /* je 0x2e1a7 */ tick(s,UINT32_C(0x2e074),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2e07a): { /* mov bl, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x2e07a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e07d): { /* and bl, 0xf0 */ tick(s,UINT32_C(0x2e07d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e080): { /* cmp bl, 0x80 */ tick(s,UINT32_C(0x2e080),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e083): { /* jne 0x2e1a7 */ tick(s,UINT32_C(0x2e083),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2e089): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2e089),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e08f): { /* jl 0x2e1a7 */ tick(s,UINT32_C(0x2e08f),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2e095): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2e095),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e09b): { /* jg 0x2e1a7 */ tick(s,UINT32_C(0x2e09b),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2e1a7);return;} }
case UINT32_C(0x2e0a1): { /* mov ebx, 0x6100 */ tick(s,UINT32_C(0x2e0a1),5); s->r[3]=(UINT32_C(0x6100)); }
case UINT32_C(0x2e0a6): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x2e0a6),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e0a9): { /* jl 0x2e0fd */ tick(s,UINT32_C(0x2e0a9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e0fd);return;} }
case UINT32_C(0x2e0ab): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2e0ab),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e0ae): { /* jg 0x2e0fd */ tick(s,UINT32_C(0x2e0ae),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2e0fd);return;} }
case UINT32_C(0x2e0b0): { /* cmp byte ptr [ecx + 0xa], 2 */ tick(s,UINT32_C(0x2e0b0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b4): { /* jne 0x2e0fd */ tick(s,UINT32_C(0x2e0b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e0fd);return;} }
case UINT32_C(0x2e0b6): { /* xor dh, dh */ tick(s,UINT32_C(0x2e0b6),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0b8): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x2e0b8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x2e0ba): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e0ba),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e0bf): { /* or dh, 0x61 */ tick(s,UINT32_C(0x2e0bf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0c2): { /* add eax, 2 */ tick(s,UINT32_C(0x2e0c2),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e0c5): { /* mov ebx, edx */ tick(s,UINT32_C(0x2e0c5),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2e0c7): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e0c7),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e0ca): { /* jb 0x2e0d1 */ tick(s,UINT32_C(0x2e0ca),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e0d1);return;} }
case UINT32_C(0x2e0cc): { /* call 0x28968 */ tick(s,UINT32_C(0x2e0cc),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e0d1),32);s->ip=target;return; }
case UINT32_C(0x2e0d1): { /* xor eax, eax */ tick(s,UINT32_C(0x2e0d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e0d3): { /* mov ax, bx */ tick(s,UINT32_C(0x2e0d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d6): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e0d6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e0d9): { /* mov dl, al */ tick(s,UINT32_C(0x2e0d9),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0db): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e0db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e0e0): { /* inc eax */ tick(s,UINT32_C(0x2e0e0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e0e1): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e0e1),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e0e6): { /* inc eax */ tick(s,UINT32_C(0x2e0e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e0e7): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2e0e7),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0ed): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2e0ed),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0f3): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e0f3),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e0f8): { /* jmp 0x2e21f */ tick(s,UINT32_C(0x2e0f8),5); s->ip=UINT32_C(0x2e21f);return; }
case UINT32_C(0x2e0fd): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e0fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e102): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e102),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e108): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2e108),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2e10c): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e10c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e111): { /* add eax, 2 */ tick(s,UINT32_C(0x2e111),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e114): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e114),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e117): { /* jb 0x2e11e */ tick(s,UINT32_C(0x2e117),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e11e);return;} }
case UINT32_C(0x2e119): { /* call 0x28968 */ tick(s,UINT32_C(0x2e119),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e11e),32);s->ip=target;return; }
case UINT32_C(0x2e11e): { /* xor eax, eax */ tick(s,UINT32_C(0x2e11e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e120): { /* mov ax, bx */ tick(s,UINT32_C(0x2e120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e123): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e123),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e126): { /* mov bh, al */ tick(s,UINT32_C(0x2e126),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e128): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e128),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e12d): { /* inc eax */ tick(s,UINT32_C(0x2e12d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e12e): { /* mov byte ptr [eax + 0x6bbd3], bh */ tick(s,UINT32_C(0x2e12e),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e134): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e134),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e139): { /* mov byte ptr [eax + 0x6bbd4], bl */ tick(s,UINT32_C(0x2e139),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e13f): { /* mov ebx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e13f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e145): { /* mov ecx, eax */ tick(s,UINT32_C(0x2e145),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2e147): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e147),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e14c): { /* mov edi, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2e14c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2e14f): { /* lea esi, [ecx + 3] */ tick(s,UINT32_C(0x2e14f),3); s->r[6]=((UINT32_C(0x3) + s->r[1])); }
case UINT32_C(0x2e152): { /* add edi, 2 */ tick(s,UINT32_C(0x2e152),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2e155): { /* inc ecx */ tick(s,UINT32_C(0x2e155),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2e156): { /* mov dword ptr [eax + ebx*4], edi */ tick(s,UINT32_C(0x2e156),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),s->r[7],32); }
case UINT32_C(0x2e159): { /* mov dword ptr [0x69e1c], ecx */ tick(s,UINT32_C(0x2e159),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[1],32); }
case UINT32_C(0x2e15f): { /* cmp esi, 0x7f */ tick(s,UINT32_C(0x2e15f),3); uint32_t a=s->r[6],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e162): { /* jb 0x2e169 */ tick(s,UINT32_C(0x2e162),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e169);return;} }
case UINT32_C(0x2e164): { /* call 0x28968 */ tick(s,UINT32_C(0x2e164),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e169),32);s->ip=target;return; }
case UINT32_C(0x2e169): { /* mov eax, edx */ tick(s,UINT32_C(0x2e169),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e16b): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e16b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e16e): { /* mov dh, al */ tick(s,UINT32_C(0x2e16e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e170): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e170),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e175): { /* inc eax */ tick(s,UINT32_C(0x2e175),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e176): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e176),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e17b): { /* inc eax */ tick(s,UINT32_C(0x2e17b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e17c): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2e17c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e182): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2e182),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e188): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e188),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e18d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2e18d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2e18f): { /* pop ebp */ tick(s,UINT32_C(0x2e18f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e190): { /* pop edi */ tick(s,UINT32_C(0x2e190),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e191): { /* pop esi */ tick(s,UINT32_C(0x2e191),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e192): { /* pop edx */ tick(s,UINT32_C(0x2e192),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e193): { /* pop ecx */ tick(s,UINT32_C(0x2e193),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2e194): { /* pop ebx */ tick(s,UINT32_C(0x2e194),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e195): { /* ret  */ tick(s,UINT32_C(0x2e195),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e196): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e196),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e19b): { /* mov edx, 0x8cf */ tick(s,UINT32_C(0x2e19b),5); s->r[2]=(UINT32_C(0x8cf)); }
case UINT32_C(0x2e1a0): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e1a0),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e1a5),32);s->ip=target;return; }
case UINT32_C(0x2e1a5): { /* test eax, eax */ tick(s,UINT32_C(0x2e1a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e1a7): { /* lea edx, [esi*4] */ tick(s,UINT32_C(0x2e1a7),7); s->r[2]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2e1ae): { /* sub edx, esi */ tick(s,UINT32_C(0x2e1ae),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e1b0): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2e1b0),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2e1b3): { /* mov bx, word ptr [edx*2 + 0x6a01c] */ tick(s,UINT32_C(0x2e1b3),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1bb): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e1bb),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e1c0),32);s->ip=target;return; }
case UINT32_C(0x2e1c0): { /* or ebx, eax */ tick(s,UINT32_C(0x2e1c0),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e1c2): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2e1c2),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2e1c5): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2e1c5),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2e1ca),32);s->ip=target;return; }
case UINT32_C(0x2e1ca): { /* shl eax, 3 */ tick(s,UINT32_C(0x2e1ca),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2e1cd): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e1cd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e1d3): { /* or ebx, eax */ tick(s,UINT32_C(0x2e1d3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e1d5): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e1d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e1da): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2e1da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2e1de): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e1de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e1e3): { /* add eax, 2 */ tick(s,UINT32_C(0x2e1e3),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e1e6): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e1e6),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e1e9): { /* jb 0x2e1f0 */ tick(s,UINT32_C(0x2e1e9),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e1f0);return;} }
case UINT32_C(0x2e1eb): { /* call 0x28968 */ tick(s,UINT32_C(0x2e1eb),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e1f0),32);s->ip=target;return; }
case UINT32_C(0x2e1f0): { /* xor eax, eax */ tick(s,UINT32_C(0x2e1f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e1f2): { /* mov ax, bx */ tick(s,UINT32_C(0x2e1f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e1f5): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e1f5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e1f8): { /* mov dl, al */ tick(s,UINT32_C(0x2e1f8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e1fa): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e1fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e1ff): { /* inc eax */ tick(s,UINT32_C(0x2e1ff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e200): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e200),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e205): { /* inc eax */ tick(s,UINT32_C(0x2e205),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e206): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2e206),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e20c): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2e20c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e212): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e212),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e217): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2e217),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2e21a): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2e21a),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2e21f),32);s->ip=target;return; }
case UINT32_C(0x2e21f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2e21f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2e221): { /* pop ebp */ tick(s,UINT32_C(0x2e221),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e222): { /* pop edi */ tick(s,UINT32_C(0x2e222),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e223): { /* pop esi */ tick(s,UINT32_C(0x2e223),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e224): { /* pop edx */ tick(s,UINT32_C(0x2e224),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e225): { /* pop ecx */ tick(s,UINT32_C(0x2e225),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2e226): { /* pop ebx */ tick(s,UINT32_C(0x2e226),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e227): { /* ret  */ tick(s,UINT32_C(0x2e227),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e228): { /* push ebx */ tick(s,UINT32_C(0x2e228),1); push(s,s->r[3],32); }
case UINT32_C(0x2e229): { /* push ecx */ tick(s,UINT32_C(0x2e229),1); push(s,s->r[1],32); }
case UINT32_C(0x2e22a): { /* push edx */ tick(s,UINT32_C(0x2e22a),1); push(s,s->r[2],32); }
case UINT32_C(0x2e22b): { /* push esi */ tick(s,UINT32_C(0x2e22b),1); push(s,s->r[6],32); }
case UINT32_C(0x2e22c): { /* push edi */ tick(s,UINT32_C(0x2e22c),1); push(s,s->r[7],32); }
case UINT32_C(0x2e22d): { /* push ebp */ tick(s,UINT32_C(0x2e22d),1); push(s,s->r[5],32); }
case UINT32_C(0x2e22e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2e22e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2e230): { /* sub esp, 0x50 */ tick(s,UINT32_C(0x2e230),3); uint32_t a=s->r[4],b=UINT32_C(0x50),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e233): { /* mov ecx, eax */ tick(s,UINT32_C(0x2e233),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2e235): { /* movzx edi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2e235),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2e239): { /* xor eax, eax */ tick(s,UINT32_C(0x2e239),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e23b): { /* mov al, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x2e23b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e23e): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2e23e),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2e245): { /* sub edx, eax */ tick(s,UINT32_C(0x2e245),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e247): { /* xor eax, eax */ tick(s,UINT32_C(0x2e247),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e249): { /* mov ax, word ptr [edx*2 + 0x6a01c] */ tick(s,UINT32_C(0x2e249),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e251): { /* mov esi, 0x69fae */ tick(s,UINT32_C(0x2e251),5); s->r[6]=(UINT32_C(0x69fae)); }
case UINT32_C(0x2e256): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2e256),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2e25d): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2e25d),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2e262): { /* add edx, eax */ tick(s,UINT32_C(0x2e262),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e264): { /* xor ah, ah */ tick(s,UINT32_C(0x2e264),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e266): { /* add edx, edx */ tick(s,UINT32_C(0x2e266),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e268): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x2e268),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e26b): { /* add esi, edx */ tick(s,UINT32_C(0x2e26b),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2e26d): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x2e26d),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2e270): { /* mov edx, ecx */ tick(s,UINT32_C(0x2e270),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2e272): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e272),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e277),32);s->ip=target;return; }
case UINT32_C(0x2e277): { /* lea eax, [ebp - 0x2c] */ tick(s,UINT32_C(0x2e277),3); s->r[0]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x2e27a): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2e27a),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2e27f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2e27f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2e281): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e281),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e286),32);s->ip=target;return; }
case UINT32_C(0x2e286): { /* mov eax, ecx */ tick(s,UINT32_C(0x2e286),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2e288): { /* mov bx, word ptr [esi] */ tick(s,UINT32_C(0x2e288),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e28b): { /* call 0x2dd4c */ tick(s,UINT32_C(0x2e28b),5); uint32_t target=UINT32_C(0x2dd4c);push(s,UINT32_C(0x2e290),32);s->ip=target;return; }
case UINT32_C(0x2e290): { /* mov dl, byte ptr [ebp - 0x50] */ tick(s,UINT32_C(0x2e290),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffb0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e293): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2e293),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e296): { /* cmp dl, 7 */ tick(s,UINT32_C(0x2e296),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e299): { /* jne 0x2e2cc */ tick(s,UINT32_C(0x2e299),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e2cc);return;} }
case UINT32_C(0x2e29b): { /* cmp word ptr [ebp - 0x44], 0 */ tick(s,UINT32_C(0x2e29b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e2a0): { /* jne 0x2e2cc */ tick(s,UINT32_C(0x2e2a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e2cc);return;} }
case UINT32_C(0x2e2a2): { /* mov edx, dword ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2e2a2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),32)); }
case UINT32_C(0x2e2a5): { /* cmp edx, 1 */ tick(s,UINT32_C(0x2e2a5),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2a8): { /* jl 0x2e2cc */ tick(s,UINT32_C(0x2e2a8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e2cc);return;} }
case UINT32_C(0x2e2aa): { /* cmp edx, 8 */ tick(s,UINT32_C(0x2e2aa),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2ad): { /* jg 0x2e2cc */ tick(s,UINT32_C(0x2e2ad),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2e2cc);return;} }
case UINT32_C(0x2e2af): { /* cmp word ptr [esi + 4], -1 */ tick(s,UINT32_C(0x2e2af),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e2b4): { /* je 0x2e2cc */ tick(s,UINT32_C(0x2e2b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e2cc);return;} }
case UINT32_C(0x2e2b6): { /* mov eax, dword ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2e2b6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),32)); }
case UINT32_C(0x2e2b9): { /* and al, 7 */ tick(s,UINT32_C(0x2e2b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e2bb): { /* xor ah, ah */ tick(s,UINT32_C(0x2e2bb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e2bd): { /* mov bx, word ptr [esi + 4] */ tick(s,UINT32_C(0x2e2bd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e2c1): { /* shl eax, 9 */ tick(s,UINT32_C(0x2e2c1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2e2c4): { /* lea edx, [ebp - 0x2c] */ tick(s,UINT32_C(0x2e2c4),3); s->r[2]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x2e2c7): { /* jmp 0x2e3df */ tick(s,UINT32_C(0x2e2c7),5); s->ip=UINT32_C(0x2e3df);return; }
case UINT32_C(0x2e2cc): { /* mov dh, byte ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2e2cc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e2cf): { /* cmp dh, 1 */ tick(s,UINT32_C(0x2e2cf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e2d2): { /* jne 0x2e331 */ tick(s,UINT32_C(0x2e2d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e331);return;} }
case UINT32_C(0x2e2d4): { /* mov al, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e2d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e2d7): { /* cmp al, dh */ tick(s,UINT32_C(0x2e2d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e2d9): { /* jb 0x2e331 */ tick(s,UINT32_C(0x2e2d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e331);return;} }
case UINT32_C(0x2e2db): { /* cmp al, 8 */ tick(s,UINT32_C(0x2e2db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e2dd): { /* ja 0x2e331 */ tick(s,UINT32_C(0x2e2dd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e331);return;} }
case UINT32_C(0x2e2df): { /* cmp edi, 0x2f */ tick(s,UINT32_C(0x2e2df),3); uint32_t a=s->r[7],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2e2): { /* je 0x2e2ee */ tick(s,UINT32_C(0x2e2e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e2ee);return;} }
case UINT32_C(0x2e2e4): { /* cmp edi, 0x30 */ tick(s,UINT32_C(0x2e2e4),3); uint32_t a=s->r[7],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2e7): { /* je 0x2e2ee */ tick(s,UINT32_C(0x2e2e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e2ee);return;} }
case UINT32_C(0x2e2e9): { /* cmp edi, 0x31 */ tick(s,UINT32_C(0x2e2e9),3); uint32_t a=s->r[7],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e2ec): { /* jne 0x2e2ff */ tick(s,UINT32_C(0x2e2ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e2ff);return;} }
case UINT32_C(0x2e2ee): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e2ee),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e2f3): { /* mov edx, 0x931 */ tick(s,UINT32_C(0x2e2f3),5); s->r[2]=(UINT32_C(0x931)); }
case UINT32_C(0x2e2f8): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e2f8),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e2fd),32);s->ip=target;return; }
case UINT32_C(0x2e2fd): { /* test eax, eax */ tick(s,UINT32_C(0x2e2fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e2ff): { /* xor eax, eax */ tick(s,UINT32_C(0x2e2ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e301): { /* mov al, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e301),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e304): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2e304),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e30a): { /* xor ah, ah */ tick(s,UINT32_C(0x2e30a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e30c): { /* shl eax, 9 */ tick(s,UINT32_C(0x2e30c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2e30f): { /* or ebx, eax */ tick(s,UINT32_C(0x2e30f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e311): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x2e311),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e314): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2e314),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e316): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2e316),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e318): { /* jne 0x2e321 */ tick(s,UINT32_C(0x2e318),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e321);return;} }
case UINT32_C(0x2e31a): { /* mov eax, 3 */ tick(s,UINT32_C(0x2e31a),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2e31f): { /* jmp 0x2e326 */ tick(s,UINT32_C(0x2e31f),2); s->ip=UINT32_C(0x2e326);return; }
case UINT32_C(0x2e321): { /* mov eax, 7 */ tick(s,UINT32_C(0x2e321),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x2e326): { /* lea edx, [ebp - 0x50] */ tick(s,UINT32_C(0x2e326),3); s->r[2]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2e329): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2e329),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e32c): { /* jmp 0x2e3e1 */ tick(s,UINT32_C(0x2e32c),5); s->ip=UINT32_C(0x2e3e1);return; }
case UINT32_C(0x2e331): { /* cmp byte ptr [ebp - 0x50], 7 */ tick(s,UINT32_C(0x2e331),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffb0) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e335): { /* jne 0x2e37a */ tick(s,UINT32_C(0x2e335),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e37a);return;} }
case UINT32_C(0x2e337): { /* mov dh, byte ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2e337),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e33a): { /* cmp dh, 1 */ tick(s,UINT32_C(0x2e33a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e33d): { /* jne 0x2e369 */ tick(s,UINT32_C(0x2e33d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e369);return;} }
case UINT32_C(0x2e33f): { /* mov bl, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e33f),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e342): { /* cmp bl, dh */ tick(s,UINT32_C(0x2e342),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e344): { /* jb 0x2e34b */ tick(s,UINT32_C(0x2e344),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e34b);return;} }
case UINT32_C(0x2e346): { /* cmp bl, 8 */ tick(s,UINT32_C(0x2e346),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e349): { /* jbe 0x2e352 */ tick(s,UINT32_C(0x2e349),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e352);return;} }
case UINT32_C(0x2e34b): { /* mov eax, 1 */ tick(s,UINT32_C(0x2e34b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2e350): { /* jmp 0x2e354 */ tick(s,UINT32_C(0x2e350),2); s->ip=UINT32_C(0x2e354);return; }
case UINT32_C(0x2e352): { /* xor eax, eax */ tick(s,UINT32_C(0x2e352),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e354): { /* test eax, eax */ tick(s,UINT32_C(0x2e354),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e356): { /* jne 0x2e369 */ tick(s,UINT32_C(0x2e356),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e369);return;} }
case UINT32_C(0x2e358): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e358),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e35d): { /* mov edx, 0x941 */ tick(s,UINT32_C(0x2e35d),5); s->r[2]=(UINT32_C(0x941)); }
case UINT32_C(0x2e362): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e362),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e367),32);s->ip=target;return; }
case UINT32_C(0x2e367): { /* test eax, eax */ tick(s,UINT32_C(0x2e367),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e369): { /* mov cl, 1 */ tick(s,UINT32_C(0x2e369),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e36b): { /* lea edx, [ebp - 0x2c] */ tick(s,UINT32_C(0x2e36b),3); s->r[2]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x2e36e): { /* mov bx, word ptr [esi + 2] */ tick(s,UINT32_C(0x2e36e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e372): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x2e372),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e375): { /* jmp 0x2e3e1 */ tick(s,UINT32_C(0x2e375),5); s->ip=UINT32_C(0x2e3e1);return; }
case UINT32_C(0x2e37a): { /* cmp byte ptr [ebp - 0x2c], 1 */ tick(s,UINT32_C(0x2e37a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e37e): { /* jne 0x2e3a5 */ tick(s,UINT32_C(0x2e37e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e3a5);return;} }
case UINT32_C(0x2e380): { /* mov al, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e380),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e383): { /* cmp al, 9 */ tick(s,UINT32_C(0x2e383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e385): { /* jb 0x2e3a5 */ tick(s,UINT32_C(0x2e385),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e3a5);return;} }
case UINT32_C(0x2e387): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2e387),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e389): { /* ja 0x2e3a5 */ tick(s,UINT32_C(0x2e389),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e3a5);return;} }
case UINT32_C(0x2e38b): { /* cmp edi, 0x31 */ tick(s,UINT32_C(0x2e38b),3); uint32_t a=s->r[7],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e38e): { /* je 0x2e3a5 */ tick(s,UINT32_C(0x2e38e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e3a5);return;} }
case UINT32_C(0x2e390): { /* xor eax, eax */ tick(s,UINT32_C(0x2e390),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e392): { /* mov al, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e392),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e395): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2e395),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e39b): { /* xor ah, ah */ tick(s,UINT32_C(0x2e39b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e39d): { /* shl eax, 9 */ tick(s,UINT32_C(0x2e39d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2e3a0): { /* lea edx, [ebp - 0x50] */ tick(s,UINT32_C(0x2e3a0),3); s->r[2]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2e3a3): { /* jmp 0x2e3df */ tick(s,UINT32_C(0x2e3a3),2); s->ip=UINT32_C(0x2e3df);return; }
case UINT32_C(0x2e3a5): { /* mov dl, byte ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2e3a5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3a8): { /* cmp dl, 9 */ tick(s,UINT32_C(0x2e3a8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e3ab): { /* jb 0x2e3b2 */ tick(s,UINT32_C(0x2e3ab),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e3b2);return;} }
case UINT32_C(0x2e3ad): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x2e3ad),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e3b0): { /* jbe 0x2e3c3 */ tick(s,UINT32_C(0x2e3b0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e3c3);return;} }
case UINT32_C(0x2e3b2): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e3b2),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e3b7): { /* mov edx, 0x96c */ tick(s,UINT32_C(0x2e3b7),5); s->r[2]=(UINT32_C(0x96c)); }
case UINT32_C(0x2e3bc): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e3bc),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e3c1),32);s->ip=target;return; }
case UINT32_C(0x2e3c1): { /* test eax, eax */ tick(s,UINT32_C(0x2e3c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e3c3): { /* xor eax, eax */ tick(s,UINT32_C(0x2e3c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e3c5): { /* mov al, byte ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2e3c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3c8): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2e3c8),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3ce): { /* mov cl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2e3ce),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3d1): { /* lea edx, [ebp - 0x2c] */ tick(s,UINT32_C(0x2e3d1),3); s->r[2]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x2e3d4): { /* xor ah, ah */ tick(s,UINT32_C(0x2e3d4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e3d6): { /* or cl, 4 */ tick(s,UINT32_C(0x2e3d6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e3d9): { /* shl eax, 9 */ tick(s,UINT32_C(0x2e3d9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2e3dc): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x2e3dc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e3df): { /* or ebx, eax */ tick(s,UINT32_C(0x2e3df),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e3e1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2e3e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2e3e4): { /* shl eax, 6 */ tick(s,UINT32_C(0x2e3e4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2e3e7): { /* or ebx, eax */ tick(s,UINT32_C(0x2e3e7),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e3e9): { /* mov eax, edx */ tick(s,UINT32_C(0x2e3e9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e3eb): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e3eb),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e3f0),32);s->ip=target;return; }
case UINT32_C(0x2e3f0): { /* or ebx, eax */ tick(s,UINT32_C(0x2e3f0),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e3f2): { /* mov eax, edx */ tick(s,UINT32_C(0x2e3f2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e3f4): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2e3f4),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2e3f9),32);s->ip=target;return; }
case UINT32_C(0x2e3f9): { /* shl eax, 3 */ tick(s,UINT32_C(0x2e3f9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2e3fc): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e3fc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e402): { /* or ebx, eax */ tick(s,UINT32_C(0x2e402),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e404): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e404),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e409): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2e409),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2e40d): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e40d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e412): { /* add eax, 2 */ tick(s,UINT32_C(0x2e412),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e415): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e415),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e418): { /* jb 0x2e41f */ tick(s,UINT32_C(0x2e418),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e41f);return;} }
case UINT32_C(0x2e41a): { /* call 0x28968 */ tick(s,UINT32_C(0x2e41a),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e41f),32);s->ip=target;return; }
case UINT32_C(0x2e41f): { /* xor eax, eax */ tick(s,UINT32_C(0x2e41f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e421): { /* mov ax, bx */ tick(s,UINT32_C(0x2e421),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e424): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e424),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e427): { /* mov bh, al */ tick(s,UINT32_C(0x2e427),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e429): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e429),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e42e): { /* inc eax */ tick(s,UINT32_C(0x2e42e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e42f): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e42f),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e434): { /* inc eax */ tick(s,UINT32_C(0x2e434),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e435): { /* mov byte ptr [eax + 0x6bbd2], bh */ tick(s,UINT32_C(0x2e435),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e43b): { /* mov ch, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2e43b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e43e): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2e43e),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e444): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e444),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e449): { /* test ch, ch */ tick(s,UINT32_C(0x2e449),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e44b): { /* je 0x2e455 */ tick(s,UINT32_C(0x2e44b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e455);return;} }
case UINT32_C(0x2e44d): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x2e44d),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x2e450): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2e450),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2e455),32);s->ip=target;return; }
case UINT32_C(0x2e455): { /* mov eax, edx */ tick(s,UINT32_C(0x2e455),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e457): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2e457),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2e45c),32);s->ip=target;return; }
case UINT32_C(0x2e45c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2e45c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2e45e): { /* pop ebp */ tick(s,UINT32_C(0x2e45e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e45f): { /* pop edi */ tick(s,UINT32_C(0x2e45f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2e460): { /* pop esi */ tick(s,UINT32_C(0x2e460),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e461): { /* pop edx */ tick(s,UINT32_C(0x2e461),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e462): { /* pop ecx */ tick(s,UINT32_C(0x2e462),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2e463): { /* pop ebx */ tick(s,UINT32_C(0x2e463),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e464): { /* ret  */ tick(s,UINT32_C(0x2e464),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e468): { /* push ebx */ tick(s,UINT32_C(0x2e468),1); push(s,s->r[3],32); }
case UINT32_C(0x2e469): { /* push ecx */ tick(s,UINT32_C(0x2e469),1); push(s,s->r[1],32); }
case UINT32_C(0x2e46a): { /* push edx */ tick(s,UINT32_C(0x2e46a),1); push(s,s->r[2],32); }
case UINT32_C(0x2e46b): { /* push esi */ tick(s,UINT32_C(0x2e46b),1); push(s,s->r[6],32); }
case UINT32_C(0x2e46c): { /* push ebp */ tick(s,UINT32_C(0x2e46c),1); push(s,s->r[5],32); }
case UINT32_C(0x2e46d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2e46d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2e46f): { /* sub esp, 4 */ tick(s,UINT32_C(0x2e46f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e472): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e472),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e478): { /* mov ecx, eax */ tick(s,UINT32_C(0x2e478),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2e47a): { /* xor eax, eax */ tick(s,UINT32_C(0x2e47a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e47c): { /* mov al, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x2e47c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e47f): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x2e47f),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2e486): { /* xor edx, edx */ tick(s,UINT32_C(0x2e486),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e488): { /* sub ebx, eax */ tick(s,UINT32_C(0x2e488),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e48a): { /* mov dword ptr [0x6c068], edx */ tick(s,UINT32_C(0x2e48a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c068))),s->r[2],32); }
case UINT32_C(0x2e490): { /* mov ax, word ptr [ebx*2 + 0x6a01c] */ tick(s,UINT32_C(0x2e490),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e498): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e498),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e49e): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x2e49e),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e4a2): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e4a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e4a7): { /* mov ebx, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x2e4a7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2e4aa): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x2e4aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x2e4ad): { /* add ebx, 2 */ tick(s,UINT32_C(0x2e4ad),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e4b0): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2e4b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2e4b3): { /* sub eax, ebx */ tick(s,UINT32_C(0x2e4b3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e4b5): { /* mov ebx, eax */ tick(s,UINT32_C(0x2e4b5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2e4b7): { /* je 0x2e4d8 */ tick(s,UINT32_C(0x2e4b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e4d8);return;} }
case UINT32_C(0x2e4b9): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x2e4b9),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e4bc): { /* jl 0x2e4d8 */ tick(s,UINT32_C(0x2e4bc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e4d8);return;} }
case UINT32_C(0x2e4be): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e4be),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e4c1): { /* jg 0x2e4d8 */ tick(s,UINT32_C(0x2e4c1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2e4d8);return;} }
case UINT32_C(0x2e4c3): { /* cmp byte ptr [ecx + 0xa], 2 */ tick(s,UINT32_C(0x2e4c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e4c7): { /* jne 0x2e4d8 */ tick(s,UINT32_C(0x2e4c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e4d8);return;} }
case UINT32_C(0x2e4c9): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e4c9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e4cb): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2e4cb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2e4ce): { /* xor ah, ah */ tick(s,UINT32_C(0x2e4ce),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e4d0): { /* or edx, eax */ tick(s,UINT32_C(0x2e4d0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e4d2): { /* mov word ptr [ebp - 4], dx */ tick(s,UINT32_C(0x2e4d2),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e4d6): { /* jmp 0x2e518 */ tick(s,UINT32_C(0x2e4d6),2); s->ip=UINT32_C(0x2e518);return; }
case UINT32_C(0x2e4d8): { /* cmp ebx, 0xffff8000 */ tick(s,UINT32_C(0x2e4d8),6); uint32_t a=s->r[3],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e4de): { /* jl 0x2e4e8 */ tick(s,UINT32_C(0x2e4de),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e4e8);return;} }
case UINT32_C(0x2e4e0): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x2e4e0),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e4e6): { /* jle 0x2e518 */ tick(s,UINT32_C(0x2e4e6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2e518);return;} }
case UINT32_C(0x2e4e8): { /* mov dl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x2e4e8),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e4ee): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2e4ee),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2e4f4): { /* test dl, dl */ tick(s,UINT32_C(0x2e4f4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e4f6): { /* jne 0x2e509 */ tick(s,UINT32_C(0x2e4f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e509);return;} }
case UINT32_C(0x2e4f8): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e4f8),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e4fd): { /* mov edx, 0x9c0 */ tick(s,UINT32_C(0x2e4fd),5); s->r[2]=(UINT32_C(0x9c0)); }
case UINT32_C(0x2e502): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e502),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e507),32);s->ip=target;return; }
case UINT32_C(0x2e507): { /* test eax, eax */ tick(s,UINT32_C(0x2e507),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e509): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2e509),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e50c): { /* or dh, 0xff */ tick(s,UINT32_C(0x2e50c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e50f): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e50f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e515): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x2e515),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e518): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e518),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e51d): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e51d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e523): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2e523),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2e527): { /* lea eax, [esi + 2] */ tick(s,UINT32_C(0x2e527),3); s->r[0]=((UINT32_C(0x2) + s->r[6])); }
case UINT32_C(0x2e52a): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2e52a),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2e530): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e530),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e533): { /* jb 0x2e53a */ tick(s,UINT32_C(0x2e533),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e53a);return;} }
case UINT32_C(0x2e535): { /* call 0x28968 */ tick(s,UINT32_C(0x2e535),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e53a),32);s->ip=target;return; }
case UINT32_C(0x2e53a): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e53a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e540): { /* xor eax, eax */ tick(s,UINT32_C(0x2e540),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e542): { /* inc esi */ tick(s,UINT32_C(0x2e542),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e543): { /* mov ax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2e543),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e547): { /* inc esi */ tick(s,UINT32_C(0x2e547),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e548): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e548),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e54b): { /* mov byte ptr [esi + 0x6bbd2], al */ tick(s,UINT32_C(0x2e54b),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e551): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2e551),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e554): { /* mov byte ptr [esi + 0x6bbd3], al */ tick(s,UINT32_C(0x2e554),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e55a): { /* cmp ebx, 0xffff8000 */ tick(s,UINT32_C(0x2e55a),6); uint32_t a=s->r[3],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e560): { /* jl 0x2e56a */ tick(s,UINT32_C(0x2e560),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e56a);return;} }
case UINT32_C(0x2e562): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x2e562),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e568): { /* jle 0x2e5aa */ tick(s,UINT32_C(0x2e568),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2e5aa);return;} }
case UINT32_C(0x2e56a): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e56a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e570): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e570),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e575): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2e575),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2e579): { /* lea eax, [esi + 2] */ tick(s,UINT32_C(0x2e579),3); s->r[0]=((UINT32_C(0x2) + s->r[6])); }
case UINT32_C(0x2e57c): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2e57c),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2e582): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e582),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e585): { /* jb 0x2e58c */ tick(s,UINT32_C(0x2e585),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e58c);return;} }
case UINT32_C(0x2e587): { /* call 0x28968 */ tick(s,UINT32_C(0x2e587),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e58c),32);s->ip=target;return; }
case UINT32_C(0x2e58c): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e58c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e592): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e592),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e594): { /* inc esi */ tick(s,UINT32_C(0x2e594),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e595): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2e595),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2e598): { /* mov byte ptr [esi + 0x6bbd3], al */ tick(s,UINT32_C(0x2e598),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e59e): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e59e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e5a0): { /* inc esi */ tick(s,UINT32_C(0x2e5a0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e5a1): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2e5a1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2e5a4): { /* mov byte ptr [esi + 0x6bbd3], al */ tick(s,UINT32_C(0x2e5a4),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e5aa): { /* test ebx, ebx */ tick(s,UINT32_C(0x2e5aa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e5ac): { /* je 0x2e5cb */ tick(s,UINT32_C(0x2e5ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e5cb);return;} }
case UINT32_C(0x2e5ae): { /* cmp ebx, -0x80 */ tick(s,UINT32_C(0x2e5ae),3); uint32_t a=s->r[3],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e5b1): { /* jl 0x2e5b8 */ tick(s,UINT32_C(0x2e5b1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e5b8);return;} }
case UINT32_C(0x2e5b3): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x2e5b3),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e5b6): { /* jle 0x2e5bf */ tick(s,UINT32_C(0x2e5b6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2e5bf);return;} }
case UINT32_C(0x2e5b8): { /* mov eax, 1 */ tick(s,UINT32_C(0x2e5b8),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2e5bd): { /* jmp 0x2e5c1 */ tick(s,UINT32_C(0x2e5bd),2); s->ip=UINT32_C(0x2e5c1);return; }
case UINT32_C(0x2e5bf): { /* xor eax, eax */ tick(s,UINT32_C(0x2e5bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e5c1): { /* test eax, eax */ tick(s,UINT32_C(0x2e5c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e5c3): { /* jne 0x2e5cb */ tick(s,UINT32_C(0x2e5c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e5cb);return;} }
case UINT32_C(0x2e5c5): { /* cmp byte ptr [ecx + 0xa], 2 */ tick(s,UINT32_C(0x2e5c5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e5c9): { /* jbe 0x2e606 */ tick(s,UINT32_C(0x2e5c9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e606);return;} }
case UINT32_C(0x2e5cb): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e5cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e5d1): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e5d1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e5d6): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2e5d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2e5da): { /* lea eax, [esi + 2] */ tick(s,UINT32_C(0x2e5da),3); s->r[0]=((UINT32_C(0x2) + s->r[6])); }
case UINT32_C(0x2e5dd): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2e5dd),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2e5e3): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e5e3),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e5e6): { /* jb 0x2e5ed */ tick(s,UINT32_C(0x2e5e6),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e5ed);return;} }
case UINT32_C(0x2e5e8): { /* call 0x28968 */ tick(s,UINT32_C(0x2e5e8),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e5ed),32);s->ip=target;return; }
case UINT32_C(0x2e5ed): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e5ed),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e5f3): { /* inc esi */ tick(s,UINT32_C(0x2e5f3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e5f4): { /* mov eax, ebx */ tick(s,UINT32_C(0x2e5f4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2e5f6): { /* inc esi */ tick(s,UINT32_C(0x2e5f6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2e5f7): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e5f7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e5fa): { /* mov byte ptr [esi + 0x6bbd2], al */ tick(s,UINT32_C(0x2e5fa),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e600): { /* mov byte ptr [esi + 0x6bbd3], bl */ tick(s,UINT32_C(0x2e600),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e606): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x2e606),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x2e60c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2e60c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2e60e): { /* pop ebp */ tick(s,UINT32_C(0x2e60e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e60f): { /* pop esi */ tick(s,UINT32_C(0x2e60f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e610): { /* pop edx */ tick(s,UINT32_C(0x2e610),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e611): { /* pop ecx */ tick(s,UINT32_C(0x2e611),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2e612): { /* pop ebx */ tick(s,UINT32_C(0x2e612),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e613): { /* ret  */ tick(s,UINT32_C(0x2e613),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e614): { /* push ebx */ tick(s,UINT32_C(0x2e614),1); push(s,s->r[3],32); }
case UINT32_C(0x2e615): { /* push ecx */ tick(s,UINT32_C(0x2e615),1); push(s,s->r[1],32); }
case UINT32_C(0x2e616): { /* push edx */ tick(s,UINT32_C(0x2e616),1); push(s,s->r[2],32); }
case UINT32_C(0x2e617): { /* push esi */ tick(s,UINT32_C(0x2e617),1); push(s,s->r[6],32); }
case UINT32_C(0x2e618): { /* push ebp */ tick(s,UINT32_C(0x2e618),1); push(s,s->r[5],32); }
case UINT32_C(0x2e619): { /* mov ebp, esp */ tick(s,UINT32_C(0x2e619),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2e61b): { /* sub esp, 0x48 */ tick(s,UINT32_C(0x2e61b),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e61e): { /* mov ecx, eax */ tick(s,UINT32_C(0x2e61e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2e620): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2e620),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2e625): { /* mov edx, ecx */ tick(s,UINT32_C(0x2e625),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2e627): { /* movzx esi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2e627),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2e62b): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2e62b),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2e62e): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e62e),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e633),32);s->ip=target;return; }
case UINT32_C(0x2e633): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2e633),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2e636): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2e636),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2e63b): { /* mov edx, ecx */ tick(s,UINT32_C(0x2e63b),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2e63d): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e63d),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e642),32);s->ip=target;return; }
case UINT32_C(0x2e642): { /* cmp byte ptr [ebp - 0x48], 7 */ tick(s,UINT32_C(0x2e642),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e646): { /* jne 0x2e659 */ tick(s,UINT32_C(0x2e646),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e659);return;} }
case UINT32_C(0x2e648): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2e648),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2e64d): { /* mov edx, 0x9e9 */ tick(s,UINT32_C(0x2e64d),5); s->r[2]=(UINT32_C(0x9e9)); }
case UINT32_C(0x2e652): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2e652),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2e657),32);s->ip=target;return; }
case UINT32_C(0x2e657): { /* test eax, eax */ tick(s,UINT32_C(0x2e657),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e659): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2e659),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2e660): { /* sub eax, esi */ tick(s,UINT32_C(0x2e660),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e662): { /* mov dl, byte ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2e662),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e665): { /* add eax, eax */ tick(s,UINT32_C(0x2e665),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e667): { /* cmp dl, 7 */ tick(s,UINT32_C(0x2e667),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e66a): { /* jne 0x2e675 */ tick(s,UINT32_C(0x2e66a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e675);return;} }
case UINT32_C(0x2e66c): { /* mov cx, word ptr [eax + 0x6a01e] */ tick(s,UINT32_C(0x2e66c),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01e) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e673): { /* jmp 0x2e689 */ tick(s,UINT32_C(0x2e673),2); s->ip=UINT32_C(0x2e689);return; }
case UINT32_C(0x2e675): { /* xor edx, edx */ tick(s,UINT32_C(0x2e675),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e677): { /* mov dl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2e677),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e67a): { /* xor ch, ch */ tick(s,UINT32_C(0x2e67a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e67c): { /* mov cl, byte ptr [edx + 0x69f46] */ tick(s,UINT32_C(0x2e67c),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e682): { /* or cx, word ptr [eax + 0x6a01c] */ tick(s,UINT32_C(0x2e682),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + s->r[0])),16),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e689): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2e689),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2e68c): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e68c),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e691),32);s->ip=target;return; }
case UINT32_C(0x2e691): { /* or ecx, eax */ tick(s,UINT32_C(0x2e691),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2e693): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2e693),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2e696): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2e696),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2e69b),32);s->ip=target;return; }
case UINT32_C(0x2e69b): { /* shl eax, 3 */ tick(s,UINT32_C(0x2e69b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2e69e): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e69e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e6a4): { /* or ecx, eax */ tick(s,UINT32_C(0x2e6a4),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2e6a6): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e6a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e6ab): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2e6ab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2e6af): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e6af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e6b4): { /* add eax, 2 */ tick(s,UINT32_C(0x2e6b4),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e6b7): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e6b7),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e6ba): { /* jb 0x2e6c1 */ tick(s,UINT32_C(0x2e6ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e6c1);return;} }
case UINT32_C(0x2e6bc): { /* call 0x28968 */ tick(s,UINT32_C(0x2e6bc),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e6c1),32);s->ip=target;return; }
case UINT32_C(0x2e6c1): { /* xor eax, eax */ tick(s,UINT32_C(0x2e6c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e6c3): { /* mov ax, cx */ tick(s,UINT32_C(0x2e6c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e6c6): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e6c6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e6c9): { /* mov dl, al */ tick(s,UINT32_C(0x2e6c9),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e6cb): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e6cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e6d0): { /* inc eax */ tick(s,UINT32_C(0x2e6d0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e6d1): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e6d1),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e6d6): { /* inc eax */ tick(s,UINT32_C(0x2e6d6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e6d7): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2e6d7),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e6dd): { /* mov dh, byte ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2e6dd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e6e0): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2e6e0),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e6e6): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e6e6),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e6eb): { /* cmp dh, 7 */ tick(s,UINT32_C(0x2e6eb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e6ee): { /* jne 0x2e73c */ tick(s,UINT32_C(0x2e6ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e73c);return;} }
case UINT32_C(0x2e6f0): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2e6f0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2e6f6): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2e6f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2e6fb): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2e6fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2e6ff): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e6ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e704): { /* add eax, 2 */ tick(s,UINT32_C(0x2e704),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e707): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2e707),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e70a): { /* jb 0x2e711 */ tick(s,UINT32_C(0x2e70a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e711);return;} }
case UINT32_C(0x2e70c): { /* call 0x28968 */ tick(s,UINT32_C(0x2e70c),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2e711),32);s->ip=target;return; }
case UINT32_C(0x2e711): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e711),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2e714): { /* sar eax, 8 */ tick(s,UINT32_C(0x2e714),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2e717): { /* mov dl, al */ tick(s,UINT32_C(0x2e717),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e719): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2e719),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2e71e): { /* inc eax */ tick(s,UINT32_C(0x2e71e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2e71f): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2e71f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e725): { /* mov ecx, eax */ tick(s,UINT32_C(0x2e725),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2e727): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2e727),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2e72c): { /* inc ecx */ tick(s,UINT32_C(0x2e72c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2e72d): { /* mov al, byte ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2e72d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e730): { /* mov dword ptr [0x69e1c], ecx */ tick(s,UINT32_C(0x2e730),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[1],32); }
case UINT32_C(0x2e736): { /* mov byte ptr [ecx + 0x6bbd3], al */ tick(s,UINT32_C(0x2e736),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e73c): { /* lea eax, [ebp - 0x48] */ tick(s,UINT32_C(0x2e73c),3); s->r[0]=((UINT32_C(0xffffffb8) + s->r[5])); }
case UINT32_C(0x2e73f): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2e73f),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2e744),32);s->ip=target;return; }
case UINT32_C(0x2e744): { /* mov esp, ebp */ tick(s,UINT32_C(0x2e744),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2e746): { /* pop ebp */ tick(s,UINT32_C(0x2e746),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e747): { /* pop esi */ tick(s,UINT32_C(0x2e747),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2e748): { /* pop edx */ tick(s,UINT32_C(0x2e748),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e749): { /* pop ecx */ tick(s,UINT32_C(0x2e749),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2e74a): { /* pop ebx */ tick(s,UINT32_C(0x2e74a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2e74b): { /* ret  */ tick(s,UINT32_C(0x2e74b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e74c): { /* push edx */ tick(s,UINT32_C(0x2e74c),1); push(s,s->r[2],32); }
case UINT32_C(0x2e74d): { /* push ebp */ tick(s,UINT32_C(0x2e74d),1); push(s,s->r[5],32); }
case UINT32_C(0x2e74e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2e74e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2e750): { /* xor edx, edx */ tick(s,UINT32_C(0x2e750),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e752): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2e752),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e755): { /* cmp edx, 0x84 */ tick(s,UINT32_C(0x2e755),6); uint32_t a=s->r[2],b=UINT32_C(0x84),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e75b): { /* jb 0x2e795 */ tick(s,UINT32_C(0x2e75b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e795);return;} }
case UINT32_C(0x2e75d): { /* cmp edx, 0x8b */ tick(s,UINT32_C(0x2e75d),6); uint32_t a=s->r[2],b=UINT32_C(0x8b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e763): { /* ja 0x2e795 */ tick(s,UINT32_C(0x2e763),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e795);return;} }
case UINT32_C(0x2e765): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x2e765),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e768): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2e768),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e76a): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2e76a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e76c): { /* jb 0x2e77c */ tick(s,UINT32_C(0x2e76c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e77c);return;} }
case UINT32_C(0x2e76e): { /* jbe 0x2e790 */ tick(s,UINT32_C(0x2e76e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e790);return;} }
case UINT32_C(0x2e770): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x2e770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e772): { /* jb 0x2e790 */ tick(s,UINT32_C(0x2e772),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e790);return;} }
case UINT32_C(0x2e774): { /* jbe 0x2e790 */ tick(s,UINT32_C(0x2e774),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e790);return;} }
case UINT32_C(0x2e776): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2e776),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e778): { /* je 0x2e788 */ tick(s,UINT32_C(0x2e778),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e788);return;} }
case UINT32_C(0x2e77a): { /* jmp 0x2e790 */ tick(s,UINT32_C(0x2e77a),2); s->ip=UINT32_C(0x2e790);return; }
case UINT32_C(0x2e77c): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2e77c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e77e): { /* jne 0x2e790 */ tick(s,UINT32_C(0x2e77e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e790);return;} }
case UINT32_C(0x2e780): { /* mov eax, 6 */ tick(s,UINT32_C(0x2e780),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x2e785): { /* pop ebp */ tick(s,UINT32_C(0x2e785),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e786): { /* pop edx */ tick(s,UINT32_C(0x2e786),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e787): { /* ret  */ tick(s,UINT32_C(0x2e787),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e788): { /* mov eax, 4 */ tick(s,UINT32_C(0x2e788),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2e78d): { /* pop ebp */ tick(s,UINT32_C(0x2e78d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e78e): { /* pop edx */ tick(s,UINT32_C(0x2e78e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e78f): { /* ret  */ tick(s,UINT32_C(0x2e78f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e790): { /* xor eax, eax */ tick(s,UINT32_C(0x2e790),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e792): { /* pop ebp */ tick(s,UINT32_C(0x2e792),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e793): { /* pop edx */ tick(s,UINT32_C(0x2e793),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e794): { /* ret  */ tick(s,UINT32_C(0x2e794),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e795): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x2e795),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e798): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2e798),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e79a): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x2e79a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e79c): { /* jb 0x2e7a6 */ tick(s,UINT32_C(0x2e79c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e7a6);return;} }
case UINT32_C(0x2e79e): { /* jbe 0x2e7b2 */ tick(s,UINT32_C(0x2e79e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e7b2);return;} }
case UINT32_C(0x2e7a0): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2e7a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e7a2): { /* je 0x2e7ba */ tick(s,UINT32_C(0x2e7a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e7ba);return;} }
case UINT32_C(0x2e7a4): { /* jmp 0x2e7ba */ tick(s,UINT32_C(0x2e7a4),2); s->ip=UINT32_C(0x2e7ba);return; }
case UINT32_C(0x2e7a6): { /* test al, al */ tick(s,UINT32_C(0x2e7a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2e7a8): { /* jne 0x2e7ba */ tick(s,UINT32_C(0x2e7a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e7ba);return;} }
case UINT32_C(0x2e7aa): { /* mov eax, 2 */ tick(s,UINT32_C(0x2e7aa),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x2e7af): { /* pop ebp */ tick(s,UINT32_C(0x2e7af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e7b0): { /* pop edx */ tick(s,UINT32_C(0x2e7b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e7b1): { /* ret  */ tick(s,UINT32_C(0x2e7b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7b2): { /* mov eax, 1 */ tick(s,UINT32_C(0x2e7b2),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2e7b7): { /* pop ebp */ tick(s,UINT32_C(0x2e7b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e7b8): { /* pop edx */ tick(s,UINT32_C(0x2e7b8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e7b9): { /* ret  */ tick(s,UINT32_C(0x2e7b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7ba): { /* mov eax, 5 */ tick(s,UINT32_C(0x2e7ba),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2e7bf): { /* pop ebp */ tick(s,UINT32_C(0x2e7bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2e7c0): { /* pop edx */ tick(s,UINT32_C(0x2e7c0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2e7c1): { /* ret  */ tick(s,UINT32_C(0x2e7c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2e7c4): { /* push ebx */ tick(s,UINT32_C(0x2e7c4),1); push(s,s->r[3],32); }
case UINT32_C(0x2e7c5): { /* push ecx */ tick(s,UINT32_C(0x2e7c5),1); push(s,s->r[1],32); }
case UINT32_C(0x2e7c6): { /* push edx */ tick(s,UINT32_C(0x2e7c6),1); push(s,s->r[2],32); }
case UINT32_C(0x2e7c7): { /* push esi */ tick(s,UINT32_C(0x2e7c7),1); push(s,s->r[6],32); }
case UINT32_C(0x2e7c8): { /* push edi */ tick(s,UINT32_C(0x2e7c8),1); push(s,s->r[7],32); }
case UINT32_C(0x2e7c9): { /* push ebp */ tick(s,UINT32_C(0x2e7c9),1); push(s,s->r[5],32); }
case UINT32_C(0x2e7ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x2e7ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2e7cc): { /* sub esp, 0x58 */ tick(s,UINT32_C(0x2e7cc),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2e7cf): { /* mov esi, eax */ tick(s,UINT32_C(0x2e7cf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2e7d1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2e7d1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2e7d3): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2e7d3),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e7d6): { /* cmp ecx, 0x8d */ tick(s,UINT32_C(0x2e7d6),6); uint32_t a=s->r[1],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e7dc): { /* jne 0x2e7f6 */ tick(s,UINT32_C(0x2e7dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e7f6);return;} }
case UINT32_C(0x2e7de): { /* xor eax, eax */ tick(s,UINT32_C(0x2e7de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e7e0): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x2e7e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e7e4): { /* and eax, 0x1f */ tick(s,UINT32_C(0x2e7e4),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e7e7): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x2e7e7),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e7ea): { /* jl 0x2e7f6 */ tick(s,UINT32_C(0x2e7ea),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e7f6);return;} }
case UINT32_C(0x2e7ec): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x2e7ec),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e7ef): { /* jg 0x2e7f6 */ tick(s,UINT32_C(0x2e7ef),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2e7f6);return;} }
case UINT32_C(0x2e7f1): { /* mov ecx, 0x8c */ tick(s,UINT32_C(0x2e7f1),5); s->r[1]=(UINT32_C(0x8c)); }
case UINT32_C(0x2e7f6): { /* cmp ecx, 0x8c */ tick(s,UINT32_C(0x2e7f6),6); uint32_t a=s->r[1],b=UINT32_C(0x8c),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e7fc): { /* je 0x2e80e */ tick(s,UINT32_C(0x2e7fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e80e);return;} }
case UINT32_C(0x2e7fe): { /* cmp ecx, 0x8a */ tick(s,UINT32_C(0x2e7fe),6); uint32_t a=s->r[1],b=UINT32_C(0x8a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e804): { /* je 0x2e80e */ tick(s,UINT32_C(0x2e804),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e80e);return;} }
case UINT32_C(0x2e806): { /* cmp ecx, 0x8b */ tick(s,UINT32_C(0x2e806),6); uint32_t a=s->r[1],b=UINT32_C(0x8b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e80c): { /* jne 0x2e833 */ tick(s,UINT32_C(0x2e80c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e833);return;} }
case UINT32_C(0x2e80e): { /* xor eax, eax */ tick(s,UINT32_C(0x2e80e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e810): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x2e810),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e814): { /* and eax, 0x1f */ tick(s,UINT32_C(0x2e814),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e817): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x2e817),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e81a): { /* jl 0x2e821 */ tick(s,UINT32_C(0x2e81a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2e821);return;} }
case UINT32_C(0x2e81c): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x2e81c),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e81f): { /* jle 0x2e828 */ tick(s,UINT32_C(0x2e81f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2e828);return;} }
case UINT32_C(0x2e821): { /* mov eax, 1 */ tick(s,UINT32_C(0x2e821),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2e826): { /* jmp 0x2e82a */ tick(s,UINT32_C(0x2e826),2); s->ip=UINT32_C(0x2e82a);return; }
case UINT32_C(0x2e828): { /* xor eax, eax */ tick(s,UINT32_C(0x2e828),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e82a): { /* test eax, eax */ tick(s,UINT32_C(0x2e82a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2e82c): { /* je 0x2e833 */ tick(s,UINT32_C(0x2e82c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e833);return;} }
case UINT32_C(0x2e82e): { /* mov ecx, 0x8d */ tick(s,UINT32_C(0x2e82e),5); s->r[1]=(UINT32_C(0x8d)); }
case UINT32_C(0x2e833): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2e833),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2e836): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2e836),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2e83b): { /* mov edx, esi */ tick(s,UINT32_C(0x2e83b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2e83d): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e83d),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e842),32);s->ip=target;return; }
case UINT32_C(0x2e842): { /* lea eax, [ebp - 0x58] */ tick(s,UINT32_C(0x2e842),3); s->r[0]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2e845): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2e845),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2e84a): { /* mov edx, esi */ tick(s,UINT32_C(0x2e84a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2e84c): { /* call 0x2d024 */ tick(s,UINT32_C(0x2e84c),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2e851),32);s->ip=target;return; }
case UINT32_C(0x2e851): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2e851),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2e854): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2e854),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e857): { /* cmp byte ptr [ebp - 0x34], 0 */ tick(s,UINT32_C(0x2e857),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e85b): { /* jne 0x2e862 */ tick(s,UINT32_C(0x2e85b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e862);return;} }
case UINT32_C(0x2e85d): { /* lea edx, [ebp - 0x58] */ tick(s,UINT32_C(0x2e85d),3); s->r[2]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2e860): { /* jmp 0x2e865 */ tick(s,UINT32_C(0x2e860),2); s->ip=UINT32_C(0x2e865);return; }
case UINT32_C(0x2e862): { /* lea edx, [ebp - 0x34] */ tick(s,UINT32_C(0x2e862),3); s->r[2]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2e865): { /* mov bl, byte ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2e865),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e868): { /* cmp bl, 0x11 */ tick(s,UINT32_C(0x2e868),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e86b): { /* jb 0x2e87d */ tick(s,UINT32_C(0x2e86b),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e87d);return;} }
case UINT32_C(0x2e86d): { /* cmp bl, 0x18 */ tick(s,UINT32_C(0x2e86d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e870): { /* ja 0x2e87d */ tick(s,UINT32_C(0x2e870),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e87d);return;} }
case UINT32_C(0x2e872): { /* mov al, byte ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2e872),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e875): { /* cmp al, 0x11 */ tick(s,UINT32_C(0x2e875),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e877): { /* jb 0x2e87d */ tick(s,UINT32_C(0x2e877),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e87d);return;} }
case UINT32_C(0x2e879): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x2e879),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e87b): { /* jbe 0x2e898 */ tick(s,UINT32_C(0x2e87b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e898);return;} }
case UINT32_C(0x2e87d): { /* mov bl, byte ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2e87d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e880): { /* cmp bl, 0x11 */ tick(s,UINT32_C(0x2e880),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e883): { /* jb 0x2e89c */ tick(s,UINT32_C(0x2e883),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e89c);return;} }
case UINT32_C(0x2e885): { /* cmp bl, 0x18 */ tick(s,UINT32_C(0x2e885),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e888): { /* ja 0x2e89c */ tick(s,UINT32_C(0x2e888),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e89c);return;} }
case UINT32_C(0x2e88a): { /* cmp byte ptr [ebp - 0x34], 0 */ tick(s,UINT32_C(0x2e88a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e88e): { /* jne 0x2e89c */ tick(s,UINT32_C(0x2e88e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e89c);return;} }
case UINT32_C(0x2e890): { /* cmp ecx, 0x95 */ tick(s,UINT32_C(0x2e890),6); uint32_t a=s->r[1],b=UINT32_C(0x95),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e896): { /* je 0x2e89c */ tick(s,UINT32_C(0x2e896),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e89c);return;} }
case UINT32_C(0x2e898): { /* xor eax, eax */ tick(s,UINT32_C(0x2e898),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e89a): { /* jmp 0x2e8a1 */ tick(s,UINT32_C(0x2e89a),2); s->ip=UINT32_C(0x2e8a1);return; }
case UINT32_C(0x2e89c): { /* mov eax, 0x4000 */ tick(s,UINT32_C(0x2e89c),5); s->r[0]=(UINT32_C(0x4000)); }
case UINT32_C(0x2e8a1): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2e8a1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e8a4): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2e8a4),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2e8a7): { /* mov ax, word ptr [ecx*2 + 0x6a108] */ tick(s,UINT32_C(0x2e8a7),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a108) + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e8af): { /* or eax, edi */ tick(s,UINT32_C(0x2e8af),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e8b1): { /* mov bx, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2e8b1),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e8b8): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2e8b8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e8bb): { /* lea eax, [ebp - 0x58] */ tick(s,UINT32_C(0x2e8bb),3); s->r[0]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2e8be): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2e8be),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2e8c1): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e8c1),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e8c6),32);s->ip=target;return; }
case UINT32_C(0x2e8c6): { /* shl eax, 7 */ tick(s,UINT32_C(0x2e8c6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x7),32);s->r[0]=(v); }
case UINT32_C(0x2e8c9): { /* or edi, eax */ tick(s,UINT32_C(0x2e8c9),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2e8cb): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2e8cb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2e8ce): { /* mov word ptr [ebp - 8], di */ tick(s,UINT32_C(0x2e8ce),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e8d2): { /* test ax, ax */ tick(s,UINT32_C(0x2e8d2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2e8d5): { /* jne 0x2e8e5 */ tick(s,UINT32_C(0x2e8d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e8e5);return;} }
case UINT32_C(0x2e8d7): { /* mov eax, edx */ tick(s,UINT32_C(0x2e8d7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e8d9): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e8d9),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e8de),32);s->ip=target;return; }
case UINT32_C(0x2e8de): { /* shl eax, 0xa */ tick(s,UINT32_C(0x2e8de),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xa),32);s->r[0]=(v); }
case UINT32_C(0x2e8e1): { /* mov edx, edi */ tick(s,UINT32_C(0x2e8e1),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2e8e3): { /* jmp 0x2e90d */ tick(s,UINT32_C(0x2e8e3),2); s->ip=UINT32_C(0x2e90d);return; }
case UINT32_C(0x2e8e5): { /* mov eax, edx */ tick(s,UINT32_C(0x2e8e5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e8e7): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2e8e7),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2e8ec),32);s->ip=target;return; }
case UINT32_C(0x2e8ec): { /* shl eax, 3 */ tick(s,UINT32_C(0x2e8ec),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2e8ef): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2e8ef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2e8f2): { /* mov eax, edx */ tick(s,UINT32_C(0x2e8f2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2e8f4): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2e8f4),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2e8f7): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2e8f7),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2e8fc),32);s->ip=target;return; }
case UINT32_C(0x2e8fc): { /* or eax, edi */ tick(s,UINT32_C(0x2e8fc),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e8fe): { /* or ebx, eax */ tick(s,UINT32_C(0x2e8fe),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e900): { /* mov eax, esi */ tick(s,UINT32_C(0x2e900),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2e902): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2e902),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2e905): { /* call 0x2e74c */ tick(s,UINT32_C(0x2e905),5); uint32_t target=UINT32_C(0x2e74c);push(s,UINT32_C(0x2e90a),32);s->ip=target;return; }
case UINT32_C(0x2e90a): { /* shl eax, 0xa */ tick(s,UINT32_C(0x2e90a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xa),32);s->r[0]=(v); }
case UINT32_C(0x2e90d): { /* or edx, eax */ tick(s,UINT32_C(0x2e90d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2e90f): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x2e90f),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e913): { /* cmp ecx, 0x8d */ tick(s,UINT32_C(0x2e913),6); uint32_t a=s->r[1],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e919): { /* jb 0x2e982 */ tick(s,UINT32_C(0x2e919),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e982);return;} }
case UINT32_C(0x2e91b): { /* lea edx, [ecx*2] */ tick(s,UINT32_C(0x2e91b),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 2u))); }
case UINT32_C(0x2e922): { /* jbe 0x2ea23 */ tick(s,UINT32_C(0x2e922),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ea23);return;} }
case UINT32_C(0x2e928): { /* cmp ecx, 0x98 */ tick(s,UINT32_C(0x2e928),6); uint32_t a=s->r[1],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e92e): { /* jb 0x2e95f */ tick(s,UINT32_C(0x2e92e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e95f);return;} }
case UINT32_C(0x2e930): { /* jbe 0x2ea75 */ tick(s,UINT32_C(0x2e930),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ea75);return;} }
case UINT32_C(0x2e936): { /* cmp ecx, 0x9a */ tick(s,UINT32_C(0x2e936),6); uint32_t a=s->r[1],b=UINT32_C(0x9a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e93c): { /* jb 0x2eacd */ tick(s,UINT32_C(0x2e93c),6); if((s->flags&CF)){s->ip=UINT32_C(0x2eacd);return;} }
case UINT32_C(0x2e942): { /* cmp ecx, 0x9b */ tick(s,UINT32_C(0x2e942),6); uint32_t a=s->r[1],b=UINT32_C(0x9b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e948): { /* jbe 0x2e9d2 */ tick(s,UINT32_C(0x2e948),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e9d2);return;} }
case UINT32_C(0x2e94e): { /* cmp ecx, 0xa9 */ tick(s,UINT32_C(0x2e94e),6); uint32_t a=s->r[1],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e954): { /* jbe 0x2ec6c */ tick(s,UINT32_C(0x2e954),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e95a): { /* jmp 0x2ec5b */ tick(s,UINT32_C(0x2e95a),5); s->ip=UINT32_C(0x2ec5b);return; }
case UINT32_C(0x2e95f): { /* cmp ecx, 0x95 */ tick(s,UINT32_C(0x2e95f),6); uint32_t a=s->r[1],b=UINT32_C(0x95),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e965): { /* jb 0x2ec6c */ tick(s,UINT32_C(0x2e965),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e96b): { /* jbe 0x2e9e9 */ tick(s,UINT32_C(0x2e96b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e9e9);return;} }
case UINT32_C(0x2e971): { /* cmp ecx, 0x97 */ tick(s,UINT32_C(0x2e971),6); uint32_t a=s->r[1],b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e977): { /* je 0x2ec6c */ tick(s,UINT32_C(0x2e977),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e97d): { /* jmp 0x2ec5b */ tick(s,UINT32_C(0x2e97d),5); s->ip=UINT32_C(0x2ec5b);return; }
case UINT32_C(0x2e982): { /* cmp ecx, 0x80 */ tick(s,UINT32_C(0x2e982),6); uint32_t a=s->r[1],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e988): { /* jb 0x2e9a9 */ tick(s,UINT32_C(0x2e988),2); if((s->flags&CF)){s->ip=UINT32_C(0x2e9a9);return;} }
case UINT32_C(0x2e98a): { /* jbe 0x2e9d2 */ tick(s,UINT32_C(0x2e98a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e9d2);return;} }
case UINT32_C(0x2e98c): { /* cmp ecx, 0x84 */ tick(s,UINT32_C(0x2e98c),6); uint32_t a=s->r[1],b=UINT32_C(0x84),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e992): { /* jb 0x2ec6c */ tick(s,UINT32_C(0x2e992),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e998): { /* cmp ecx, 0x89 */ tick(s,UINT32_C(0x2e998),6); uint32_t a=s->r[1],b=UINT32_C(0x89),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e99e): { /* jbe 0x2ec6c */ tick(s,UINT32_C(0x2e99e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e9a4): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2e9a4),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2e9a9): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x2e9a9),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9ac): { /* jb 0x2ec5b */ tick(s,UINT32_C(0x2e9ac),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ec5b);return;} }
case UINT32_C(0x2e9b2): { /* cmp ecx, 5 */ tick(s,UINT32_C(0x2e9b2),3); uint32_t a=s->r[1],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9b5): { /* jbe 0x2eaef */ tick(s,UINT32_C(0x2e9b5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2eaef);return;} }
case UINT32_C(0x2e9bb): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x2e9bb),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9be): { /* jb 0x2ec5b */ tick(s,UINT32_C(0x2e9be),6); if((s->flags&CF)){s->ip=UINT32_C(0x2ec5b);return;} }
case UINT32_C(0x2e9c4): { /* cmp ecx, 0xf */ tick(s,UINT32_C(0x2e9c4),3); uint32_t a=s->r[1],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9c7): { /* jbe 0x2eaef */ tick(s,UINT32_C(0x2e9c7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2eaef);return;} }
case UINT32_C(0x2e9cd): { /* jmp 0x2ec5b */ tick(s,UINT32_C(0x2e9cd),5); s->ip=UINT32_C(0x2ec5b);return; }
case UINT32_C(0x2e9d2): { /* cmp ecx, 0x9a */ tick(s,UINT32_C(0x2e9d2),6); uint32_t a=s->r[1],b=UINT32_C(0x9a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2e9d8): { /* jne 0x2ec6c */ tick(s,UINT32_C(0x2e9d8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ec6c);return;} }
case UINT32_C(0x2e9de): { /* and word ptr [ebp - 8], 0xfc7f */ tick(s,UINT32_C(0x2e9de),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16),b=UINT32_C(0xfc7f),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,16); }
case UINT32_C(0x2e9e4): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2e9e4),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2e9e9): { /* mov ah, 7 */ tick(s,UINT32_C(0x2e9e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e9eb): { /* mov edx, 0x41f00000 */ tick(s,UINT32_C(0x2e9eb),5); s->r[2]=(UINT32_C(0x41f00000)); }
case UINT32_C(0x2e9f0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2e9f0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2e9f2): { /* mov byte ptr [ebp - 0x34], ah */ tick(s,UINT32_C(0x2e9f2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e9f5): { /* mov dword ptr [ebp - 0x2c], edx */ tick(s,UINT32_C(0x2e9f5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2e9f8): { /* mov dword ptr [ebp - 0x30], ebx */ tick(s,UINT32_C(0x2e9f8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2e9fb): { /* mov dl, 0x40 */ tick(s,UINT32_C(0x2e9fb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e9fd): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2e9fd),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2ea00): { /* mov byte ptr [ebp - 0x26], dl */ tick(s,UINT32_C(0x2ea00),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ea03): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2ea03),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2ea08),32);s->ip=target;return; }
case UINT32_C(0x2ea08): { /* mov bx, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2ea08),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ea0f): { /* shl eax, 3 */ tick(s,UINT32_C(0x2ea0f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2ea12): { /* or ebx, eax */ tick(s,UINT32_C(0x2ea12),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ea14): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2ea14),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2ea17): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2ea17),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2ea1c),32);s->ip=target;return; }
case UINT32_C(0x2ea1c): { /* or ebx, eax */ tick(s,UINT32_C(0x2ea1c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ea1e): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2ea1e),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2ea23): { /* lea eax, [ebp - 0x58] */ tick(s,UINT32_C(0x2ea23),3); s->r[0]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2ea26): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2ea26),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2ea2b),32);s->ip=target;return; }
case UINT32_C(0x2ea2b): { /* mov bx, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2ea2b),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ea32): { /* shl eax, 3 */ tick(s,UINT32_C(0x2ea32),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2ea35): { /* or ebx, eax */ tick(s,UINT32_C(0x2ea35),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ea37): { /* lea eax, [ebp - 0x58] */ tick(s,UINT32_C(0x2ea37),3); s->r[0]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2ea3a): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2ea3a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2ea3d): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2ea3d),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2ea42),32);s->ip=target;return; }
case UINT32_C(0x2ea42): { /* or ebx, eax */ tick(s,UINT32_C(0x2ea42),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ea44): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2ea44),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2ea47): { /* mov dx, word ptr [edx + 0x6a108] */ tick(s,UINT32_C(0x2ea47),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a108) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ea4e): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2ea4e),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2ea53),32);s->ip=target;return; }
case UINT32_C(0x2ea53): { /* or edx, edi */ tick(s,UINT32_C(0x2ea53),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ea55): { /* shl eax, 7 */ tick(s,UINT32_C(0x2ea55),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x7),32);s->r[0]=(v); }
case UINT32_C(0x2ea58): { /* or edx, eax */ tick(s,UINT32_C(0x2ea58),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ea5a): { /* mov eax, esi */ tick(s,UINT32_C(0x2ea5a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2ea5c): { /* call 0x2e74c */ tick(s,UINT32_C(0x2ea5c),5); uint32_t target=UINT32_C(0x2e74c);push(s,UINT32_C(0x2ea61),32);s->ip=target;return; }
case UINT32_C(0x2ea61): { /* shl eax, 0xa */ tick(s,UINT32_C(0x2ea61),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xa),32);s->r[0]=(v); }
case UINT32_C(0x2ea64): { /* or edx, eax */ tick(s,UINT32_C(0x2ea64),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ea66): { /* lea eax, [ebp - 0x58] */ tick(s,UINT32_C(0x2ea66),3); s->r[0]=((UINT32_C(0xffffffa8) + s->r[5])); }
case UINT32_C(0x2ea69): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x2ea69),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ea6d): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2ea6d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2ea70): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2ea70),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2ea75): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x2ea75),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x2ea78): { /* xor edi, edi */ tick(s,UINT32_C(0x2ea78),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2ea7a): { /* xor edx, edx */ tick(s,UINT32_C(0x2ea7a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ea7c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2ea7c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2ea7f): { /* mov esi, eax */ tick(s,UINT32_C(0x2ea7f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2ea81): { /* inc edx */ tick(s,UINT32_C(0x2ea81),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2ea82): { /* add edi, edi */ tick(s,UINT32_C(0x2ea82),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2ea84): { /* and esi, 1 */ tick(s,UINT32_C(0x2ea84),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ea87): { /* shr ax, 1 */ tick(s,UINT32_C(0x2ea87),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ea8a): { /* or edi, esi */ tick(s,UINT32_C(0x2ea8a),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2ea8c): { /* cmp edx, 8 */ tick(s,UINT32_C(0x2ea8c),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ea8f): { /* jl 0x2ea7f */ tick(s,UINT32_C(0x2ea8f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2ea7f);return;} }
case UINT32_C(0x2ea91): { /* cmp byte ptr [ebp - 0x24], 8 */ tick(s,UINT32_C(0x2ea91),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ea95): { /* jne 0x2eaba */ tick(s,UINT32_C(0x2ea95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eaba);return;} }
case UINT32_C(0x2ea97): { /* mov bl, 3 */ tick(s,UINT32_C(0x2ea97),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ea99): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2ea99),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2ea9c): { /* mov byte ptr [ebp - 0x34], bl */ tick(s,UINT32_C(0x2ea9c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ea9f): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2ea9f),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2eaa4),32);s->ip=target;return; }
case UINT32_C(0x2eaa4): { /* mov bx, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2eaa4),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2eaab): { /* shl eax, 3 */ tick(s,UINT32_C(0x2eaab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2eaae): { /* or ebx, eax */ tick(s,UINT32_C(0x2eaae),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2eab0): { /* lea eax, [ebp - 0x34] */ tick(s,UINT32_C(0x2eab0),3); s->r[0]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x2eab3): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2eab3),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2eab8),32);s->ip=target;return; }
case UINT32_C(0x2eab8): { /* or ebx, eax */ tick(s,UINT32_C(0x2eab8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2eaba): { /* mov ax, word ptr [ecx*2 + 0x6a108] */ tick(s,UINT32_C(0x2eaba),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a108) + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2eac2): { /* or eax, edi */ tick(s,UINT32_C(0x2eac2),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2eac4): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x2eac4),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2eac8): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2eac8),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2eacd): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x2eacd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x2ead0): { /* mov dx, word ptr [edx + 0x6a108] */ tick(s,UINT32_C(0x2ead0),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a108) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ead7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2ead7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2eada): { /* mov bx, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2eada),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2eae1): { /* or edx, eax */ tick(s,UINT32_C(0x2eae1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2eae3): { /* or bl, 0x27 */ tick(s,UINT32_C(0x2eae3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eae6): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x2eae6),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2eaea): { /* jmp 0x2ec6c */ tick(s,UINT32_C(0x2eaea),5); s->ip=UINT32_C(0x2ec6c);return; }
case UINT32_C(0x2eaef): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2eaef),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2eaf5): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2eaf5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2eafa): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x2eafa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2eafd): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x2eafd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x2eb00): { /* add eax, 2 */ tick(s,UINT32_C(0x2eb00),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2eb03): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2eb03),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2eb06): { /* mov bl, byte ptr [ecx + 0x6a25e] */ tick(s,UINT32_C(0x2eb06),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a25e) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb0c): { /* sub edx, eax */ tick(s,UINT32_C(0x2eb0c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2eb0e): { /* mov ax, word ptr [0x69f0c] */ tick(s,UINT32_C(0x2eb0e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f0c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2eb14): { /* xor bh, bh */ tick(s,UINT32_C(0x2eb14),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2eb16): { /* or al, 0x80 */ tick(s,UINT32_C(0x2eb16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb18): { /* or ebx, eax */ tick(s,UINT32_C(0x2eb18),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2eb1a): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x2eb1a),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb1d): { /* jl 0x2eb2b */ tick(s,UINT32_C(0x2eb1d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2eb2b);return;} }
case UINT32_C(0x2eb1f): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2eb1f),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb22): { /* jg 0x2eb2b */ tick(s,UINT32_C(0x2eb22),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2eb2b);return;} }
case UINT32_C(0x2eb24): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2eb24),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2eb29): { /* jmp 0x2eb44 */ tick(s,UINT32_C(0x2eb29),2); s->ip=UINT32_C(0x2eb44);return; }
case UINT32_C(0x2eb2b): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2eb2b),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb31): { /* jl 0x2eb3f */ tick(s,UINT32_C(0x2eb31),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2eb3f);return;} }
case UINT32_C(0x2eb33): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2eb33),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb39): { /* jg 0x2eb3f */ tick(s,UINT32_C(0x2eb39),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2eb3f);return;} }
case UINT32_C(0x2eb3b): { /* xor eax, eax */ tick(s,UINT32_C(0x2eb3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2eb3d): { /* jmp 0x2eb44 */ tick(s,UINT32_C(0x2eb3d),2); s->ip=UINT32_C(0x2eb44);return; }
case UINT32_C(0x2eb3f): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2eb3f),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2eb44): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x2eb44),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb47): { /* jne 0x2eb4c */ tick(s,UINT32_C(0x2eb47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eb4c);return;} }
case UINT32_C(0x2eb49): { /* or bl, 0x40 */ tick(s,UINT32_C(0x2eb49),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eb4c): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2eb4c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2eb52): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2eb52),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2eb57): { /* add dword ptr [eax + ecx*4], 2 */ tick(s,UINT32_C(0x2eb57),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),v,32); }
case UINT32_C(0x2eb5b): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2eb5b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2eb60): { /* add eax, 2 */ tick(s,UINT32_C(0x2eb60),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2eb63): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2eb63),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb66): { /* jb 0x2eb6d */ tick(s,UINT32_C(0x2eb66),2); if((s->flags&CF)){s->ip=UINT32_C(0x2eb6d);return;} }
case UINT32_C(0x2eb68): { /* call 0x28968 */ tick(s,UINT32_C(0x2eb68),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2eb6d),32);s->ip=target;return; }
case UINT32_C(0x2eb6d): { /* xor eax, eax */ tick(s,UINT32_C(0x2eb6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2eb6f): { /* mov ax, bx */ tick(s,UINT32_C(0x2eb6f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2eb72): { /* sar eax, 8 */ tick(s,UINT32_C(0x2eb72),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2eb75): { /* mov bh, al */ tick(s,UINT32_C(0x2eb75),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2eb77): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2eb77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2eb7c): { /* inc eax */ tick(s,UINT32_C(0x2eb7c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2eb7d): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2eb7d),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2eb82): { /* inc eax */ tick(s,UINT32_C(0x2eb82),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2eb83): { /* mov byte ptr [eax + 0x6bbd2], bh */ tick(s,UINT32_C(0x2eb83),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eb89): { /* mov byte ptr [eax + 0x6bbd3], bl */ tick(s,UINT32_C(0x2eb89),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eb8f): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2eb8f),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2eb94): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x2eb94),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb97): { /* jl 0x2eba5 */ tick(s,UINT32_C(0x2eb97),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2eba5);return;} }
case UINT32_C(0x2eb99): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x2eb99),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eb9c): { /* jg 0x2eba5 */ tick(s,UINT32_C(0x2eb9c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2eba5);return;} }
case UINT32_C(0x2eb9e): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2eb9e),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2eba3): { /* jmp 0x2ebbe */ tick(s,UINT32_C(0x2eba3),2); s->ip=UINT32_C(0x2ebbe);return; }
case UINT32_C(0x2eba5): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2eba5),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ebab): { /* jl 0x2ebb9 */ tick(s,UINT32_C(0x2ebab),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2ebb9);return;} }
case UINT32_C(0x2ebad): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2ebad),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ebb3): { /* jg 0x2ebb9 */ tick(s,UINT32_C(0x2ebb3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2ebb9);return;} }
case UINT32_C(0x2ebb5): { /* xor eax, eax */ tick(s,UINT32_C(0x2ebb5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ebb7): { /* jmp 0x2ebbe */ tick(s,UINT32_C(0x2ebb7),2); s->ip=UINT32_C(0x2ebbe);return; }
case UINT32_C(0x2ebb9): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x2ebb9),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x2ebbe): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x2ebbe),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ebc1): { /* jne 0x2ec0d */ tick(s,UINT32_C(0x2ebc1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ec0d);return;} }
case UINT32_C(0x2ebc3): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ebc3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ebc9): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ebc9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ebce): { /* add dword ptr [eax + ecx*4], 2 */ tick(s,UINT32_C(0x2ebce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),v,32); }
case UINT32_C(0x2ebd2): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ebd2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ebd7): { /* add eax, 2 */ tick(s,UINT32_C(0x2ebd7),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ebda): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2ebda),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ebdd): { /* jb 0x2ebe4 */ tick(s,UINT32_C(0x2ebdd),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ebe4);return;} }
case UINT32_C(0x2ebdf): { /* call 0x28968 */ tick(s,UINT32_C(0x2ebdf),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ebe4),32);s->ip=target;return; }
case UINT32_C(0x2ebe4): { /* mov eax, edx */ tick(s,UINT32_C(0x2ebe4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ebe6): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2ebe6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2ebe9): { /* mov bl, al */ tick(s,UINT32_C(0x2ebe9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ebeb): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ebeb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ebf0): { /* inc eax */ tick(s,UINT32_C(0x2ebf0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ebf1): { /* mov ecx, edx */ tick(s,UINT32_C(0x2ebf1),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2ebf3): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ebf3),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ebf8): { /* inc eax */ tick(s,UINT32_C(0x2ebf8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ebf9): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x2ebf9),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x2ebfc): { /* mov byte ptr [eax + 0x6bbd2], bl */ tick(s,UINT32_C(0x2ebfc),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ec02): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2ec02),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ec08): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ec08),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ec0d): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ec0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ec12): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ec12),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ec18): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2ec18),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2ec1c): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ec1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ec21): { /* add eax, 2 */ tick(s,UINT32_C(0x2ec21),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ec24): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2ec24),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ec27): { /* jb 0x2ec2e */ tick(s,UINT32_C(0x2ec27),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ec2e);return;} }
case UINT32_C(0x2ec29): { /* call 0x28968 */ tick(s,UINT32_C(0x2ec29),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ec2e),32);s->ip=target;return; }
case UINT32_C(0x2ec2e): { /* mov eax, edx */ tick(s,UINT32_C(0x2ec2e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2ec30): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ec30),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2ec33): { /* mov dh, al */ tick(s,UINT32_C(0x2ec33),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ec35): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ec35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ec3a): { /* inc eax */ tick(s,UINT32_C(0x2ec3a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ec3b): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ec3b),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ec40): { /* inc eax */ tick(s,UINT32_C(0x2ec40),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ec41): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2ec41),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ec47): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2ec47),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ec4d): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ec4d),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ec52): { /* mov esp, ebp */ tick(s,UINT32_C(0x2ec52),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2ec54): { /* pop ebp */ tick(s,UINT32_C(0x2ec54),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ec55): { /* pop edi */ tick(s,UINT32_C(0x2ec55),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ec56): { /* pop esi */ tick(s,UINT32_C(0x2ec56),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ec57): { /* pop edx */ tick(s,UINT32_C(0x2ec57),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ec58): { /* pop ecx */ tick(s,UINT32_C(0x2ec58),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ec59): { /* pop ebx */ tick(s,UINT32_C(0x2ec59),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ec5a): { /* ret  */ tick(s,UINT32_C(0x2ec5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ec5b): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ec5b),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ec60): { /* mov edx, 0xb7d */ tick(s,UINT32_C(0x2ec60),5); s->r[2]=(UINT32_C(0xb7d)); }
case UINT32_C(0x2ec65): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ec65),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ec6a),32);s->ip=target;return; }
case UINT32_C(0x2ec6a): { /* test eax, eax */ tick(s,UINT32_C(0x2ec6a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ec6c): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ec6c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ec72): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ec72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ec77): { /* add dword ptr [eax + edx*4], 2 */ tick(s,UINT32_C(0x2ec77),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x2ec7b): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ec7b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ec80): { /* add eax, 2 */ tick(s,UINT32_C(0x2ec80),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ec83): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2ec83),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ec86): { /* jb 0x2ec8d */ tick(s,UINT32_C(0x2ec86),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ec8d);return;} }
case UINT32_C(0x2ec88): { /* call 0x28968 */ tick(s,UINT32_C(0x2ec88),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ec8d),32);s->ip=target;return; }
case UINT32_C(0x2ec8d): { /* mov edx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ec8d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ec93): { /* xor eax, eax */ tick(s,UINT32_C(0x2ec93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ec95): { /* mov esi, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ec95),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ec9b): { /* mov ax, bx */ tick(s,UINT32_C(0x2ec9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ec9e): { /* inc edx */ tick(s,UINT32_C(0x2ec9e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2ec9f): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ec9f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2eca2): { /* mov dword ptr [0x69e1c], edx */ tick(s,UINT32_C(0x2eca2),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[2],32); }
case UINT32_C(0x2eca8): { /* mov byte ptr [edx + 0x6bbd3], al */ tick(s,UINT32_C(0x2eca8),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ecae): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ecae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ecb3): { /* mov byte ptr [edx + 0x6bbd4], bl */ tick(s,UINT32_C(0x2ecb3),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ecb9): { /* lea ecx, [edx + 3] */ tick(s,UINT32_C(0x2ecb9),3); s->r[1]=((UINT32_C(0x3) + s->r[2])); }
case UINT32_C(0x2ecbc): { /* mov edi, dword ptr [esi + eax*4] */ tick(s,UINT32_C(0x2ecbc),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2ecbf): { /* inc edx */ tick(s,UINT32_C(0x2ecbf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2ecc0): { /* add edi, 2 */ tick(s,UINT32_C(0x2ecc0),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2ecc3): { /* mov dword ptr [0x69e1c], edx */ tick(s,UINT32_C(0x2ecc3),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[2],32); }
case UINT32_C(0x2ecc9): { /* mov dword ptr [esi + eax*4], edi */ tick(s,UINT32_C(0x2ecc9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 4u))),s->r[7],32); }
case UINT32_C(0x2eccc): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x2eccc),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2eccf): { /* jb 0x2ecd6 */ tick(s,UINT32_C(0x2eccf),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ecd6);return;} }
case UINT32_C(0x2ecd1): { /* call 0x28968 */ tick(s,UINT32_C(0x2ecd1),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ecd6),32);s->ip=target;return; }
case UINT32_C(0x2ecd6): { /* xor eax, eax */ tick(s,UINT32_C(0x2ecd6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ecd8): { /* mov ax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2ecd8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ecdc): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ecdc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2ecdf): { /* mov dl, al */ tick(s,UINT32_C(0x2ecdf),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ece1): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ece1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ece6): { /* inc eax */ tick(s,UINT32_C(0x2ece6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ece7): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ece7),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ecec): { /* inc eax */ tick(s,UINT32_C(0x2ecec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2eced): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2eced),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ecf3): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2ecf3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ecf6): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2ecf6),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ecfc): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ecfc),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ed01): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2ed01),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2ed04): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2ed04),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2ed09),32);s->ip=target;return; }
case UINT32_C(0x2ed09): { /* mov esp, ebp */ tick(s,UINT32_C(0x2ed09),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2ed0b): { /* pop ebp */ tick(s,UINT32_C(0x2ed0b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ed0c): { /* pop edi */ tick(s,UINT32_C(0x2ed0c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ed0d): { /* pop esi */ tick(s,UINT32_C(0x2ed0d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ed0e): { /* pop edx */ tick(s,UINT32_C(0x2ed0e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ed0f): { /* pop ecx */ tick(s,UINT32_C(0x2ed0f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ed10): { /* pop ebx */ tick(s,UINT32_C(0x2ed10),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ed11): { /* ret  */ tick(s,UINT32_C(0x2ed11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ed14): { /* push ebx */ tick(s,UINT32_C(0x2ed14),1); push(s,s->r[3],32); }
case UINT32_C(0x2ed15): { /* push ecx */ tick(s,UINT32_C(0x2ed15),1); push(s,s->r[1],32); }
case UINT32_C(0x2ed16): { /* push edx */ tick(s,UINT32_C(0x2ed16),1); push(s,s->r[2],32); }
case UINT32_C(0x2ed17): { /* push esi */ tick(s,UINT32_C(0x2ed17),1); push(s,s->r[6],32); }
case UINT32_C(0x2ed18): { /* push edi */ tick(s,UINT32_C(0x2ed18),1); push(s,s->r[7],32); }
case UINT32_C(0x2ed19): { /* push ebp */ tick(s,UINT32_C(0x2ed19),1); push(s,s->r[5],32); }
case UINT32_C(0x2ed1a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ed1a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ed1c): { /* sub esp, 0x54 */ tick(s,UINT32_C(0x2ed1c),3); uint32_t a=s->r[4],b=UINT32_C(0x54),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ed1f): { /* mov ecx, eax */ tick(s,UINT32_C(0x2ed1f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2ed21): { /* movzx edi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2ed21),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2ed25): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x2ed25),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x2ed2c): { /* mov esi, edi */ tick(s,UINT32_C(0x2ed2c),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x2ed2e): { /* sub eax, edi */ tick(s,UINT32_C(0x2ed2e),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ed30): { /* xor esi, edi */ tick(s,UINT32_C(0x2ed30),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ed32): { /* mov si, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2ed32),8); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ed3a): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2ed3a),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2ed41): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2ed41),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x2ed46): { /* add eax, esi */ tick(s,UINT32_C(0x2ed46),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ed48): { /* mov esi, 0x69fae */ tick(s,UINT32_C(0x2ed48),5); s->r[6]=(UINT32_C(0x69fae)); }
case UINT32_C(0x2ed4d): { /* add eax, eax */ tick(s,UINT32_C(0x2ed4d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ed4f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2ed4f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2ed51): { /* add esi, eax */ tick(s,UINT32_C(0x2ed51),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ed53): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x2ed53),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x2ed56): { /* call 0x2d024 */ tick(s,UINT32_C(0x2ed56),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2ed5b),32);s->ip=target;return; }
case UINT32_C(0x2ed5b): { /* lea eax, [ebp - 0x54] */ tick(s,UINT32_C(0x2ed5b),3); s->r[0]=((UINT32_C(0xffffffac) + s->r[5])); }
case UINT32_C(0x2ed5e): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2ed5e),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2ed63): { /* mov edx, ecx */ tick(s,UINT32_C(0x2ed63),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2ed65): { /* call 0x2d024 */ tick(s,UINT32_C(0x2ed65),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2ed6a),32);s->ip=target;return; }
case UINT32_C(0x2ed6a): { /* cmp byte ptr [ebp - 0x54], 1 */ tick(s,UINT32_C(0x2ed6a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffac) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed6e): { /* jne 0x2ed7d */ tick(s,UINT32_C(0x2ed6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ed7d);return;} }
case UINT32_C(0x2ed70): { /* mov dl, byte ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2ed70),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ed73): { /* cmp dl, 9 */ tick(s,UINT32_C(0x2ed73),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed76): { /* jb 0x2ed7d */ tick(s,UINT32_C(0x2ed76),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ed7d);return;} }
case UINT32_C(0x2ed78): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x2ed78),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed7b): { /* jbe 0x2ed8e */ tick(s,UINT32_C(0x2ed7b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ed8e);return;} }
case UINT32_C(0x2ed7d): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ed7d),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ed82): { /* mov edx, 0xbb1 */ tick(s,UINT32_C(0x2ed82),5); s->r[2]=(UINT32_C(0xbb1)); }
case UINT32_C(0x2ed87): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ed87),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ed8c),32);s->ip=target;return; }
case UINT32_C(0x2ed8c): { /* test eax, eax */ tick(s,UINT32_C(0x2ed8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ed8e): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x2ed8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ed91): { /* and al, 0xf0 */ tick(s,UINT32_C(0x2ed91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ed93): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x2ed93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ed95): { /* setne al */ tick(s,UINT32_C(0x2ed95),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ed98): { /* mov ah, byte ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2ed98),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ed9b): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2ed9b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ed9e): { /* mov byte ptr [ebp - 8], ah */ tick(s,UINT32_C(0x2ed9e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eda1): { /* mov byte ptr [ebp - 0xc], ah */ tick(s,UINT32_C(0x2eda1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eda4): { /* test al, al */ tick(s,UINT32_C(0x2eda4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2eda6): { /* je 0x2edae */ tick(s,UINT32_C(0x2eda6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2edae);return;} }
case UINT32_C(0x2eda8): { /* mov cx, word ptr [esi + 2] */ tick(s,UINT32_C(0x2eda8),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2edac): { /* jmp 0x2edc3 */ tick(s,UINT32_C(0x2edac),2); s->ip=UINT32_C(0x2edc3);return; }
case UINT32_C(0x2edae): { /* xor eax, eax */ tick(s,UINT32_C(0x2edae),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2edb0): { /* mov al, byte ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2edb0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2edb3): { /* mov al, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2edb3),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2edb9): { /* xor ah, ah */ tick(s,UINT32_C(0x2edb9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2edbb): { /* mov cx, word ptr [esi] */ tick(s,UINT32_C(0x2edbb),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2edbe): { /* shl eax, 9 */ tick(s,UINT32_C(0x2edbe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x9),32);s->r[0]=(v); }
case UINT32_C(0x2edc1): { /* or ecx, eax */ tick(s,UINT32_C(0x2edc1),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2edc3): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x2edc3),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x2edc6): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2edc6),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2edcb),32);s->ip=target;return; }
case UINT32_C(0x2edcb): { /* or ecx, eax */ tick(s,UINT32_C(0x2edcb),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2edcd): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x2edcd),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x2edd0): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2edd0),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2edd5),32);s->ip=target;return; }
case UINT32_C(0x2edd5): { /* shl eax, 3 */ tick(s,UINT32_C(0x2edd5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2edd8): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2edd8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2edde): { /* or ecx, eax */ tick(s,UINT32_C(0x2edde),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ede0): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ede0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ede5): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2ede5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2ede9): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ede9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2edee): { /* add eax, 2 */ tick(s,UINT32_C(0x2edee),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2edf1): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2edf1),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2edf4): { /* jb 0x2edfb */ tick(s,UINT32_C(0x2edf4),2); if((s->flags&CF)){s->ip=UINT32_C(0x2edfb);return;} }
case UINT32_C(0x2edf6): { /* call 0x28968 */ tick(s,UINT32_C(0x2edf6),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2edfb),32);s->ip=target;return; }
case UINT32_C(0x2edfb): { /* xor eax, eax */ tick(s,UINT32_C(0x2edfb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2edfd): { /* mov ax, cx */ tick(s,UINT32_C(0x2edfd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ee00): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ee00),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2ee03): { /* mov dl, al */ tick(s,UINT32_C(0x2ee03),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee05): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ee05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ee0a): { /* inc eax */ tick(s,UINT32_C(0x2ee0a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ee0b): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ee0b),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ee10): { /* inc eax */ tick(s,UINT32_C(0x2ee10),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ee11): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2ee11),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ee17): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2ee17),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee1a): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2ee1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ee20): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ee20),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ee25): { /* test bl, bl */ tick(s,UINT32_C(0x2ee25),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ee27): { /* je 0x2ee3d */ tick(s,UINT32_C(0x2ee27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee3d);return;} }
case UINT32_C(0x2ee29): { /* cmp edi, 0x3a */ tick(s,UINT32_C(0x2ee29),3); uint32_t a=s->r[7],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee2c): { /* je 0x2ee33 */ tick(s,UINT32_C(0x2ee2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ee33);return;} }
case UINT32_C(0x2ee2e): { /* cmp edi, 0x3b */ tick(s,UINT32_C(0x2ee2e),3); uint32_t a=s->r[7],b=UINT32_C(0x3b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee31): { /* jne 0x2ee3d */ tick(s,UINT32_C(0x2ee31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ee3d);return;} }
case UINT32_C(0x2ee33): { /* mov bh, 9 */ tick(s,UINT32_C(0x2ee33),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ee35): { /* mov cl, 0xa */ tick(s,UINT32_C(0x2ee35),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee37): { /* mov byte ptr [ebp - 0xc], bh */ tick(s,UINT32_C(0x2ee37),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ee3a): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x2ee3a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ee3d): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x2ee3d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ee41): { /* je 0x2eeb0 */ tick(s,UINT32_C(0x2ee41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2eeb0);return;} }
case UINT32_C(0x2ee43): { /* xor eax, eax */ tick(s,UINT32_C(0x2ee43),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ee45): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2ee45),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee48): { /* mov bx, word ptr [esi + 4] */ tick(s,UINT32_C(0x2ee48),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ee4c): { /* xor dh, dh */ tick(s,UINT32_C(0x2ee4c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ee4e): { /* mov dl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2ee4e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee54): { /* xor eax, eax */ tick(s,UINT32_C(0x2ee54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ee56): { /* shl edx, 0xc */ tick(s,UINT32_C(0x2ee56),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0xc),32);s->r[2]=(v); }
case UINT32_C(0x2ee59): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x2ee59),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee5c): { /* xor ch, ch */ tick(s,UINT32_C(0x2ee5c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ee5e): { /* or edx, ebx */ tick(s,UINT32_C(0x2ee5e),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ee60): { /* mov cl, byte ptr [eax + 0x69f46] */ tick(s,UINT32_C(0x2ee60),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f46) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee66): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ee66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ee6b): { /* or ecx, edx */ tick(s,UINT32_C(0x2ee6b),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2ee6d): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ee6d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ee73): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x2ee73),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2ee77): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ee77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ee7c): { /* add eax, 2 */ tick(s,UINT32_C(0x2ee7c),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ee7f): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2ee7f),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ee82): { /* jb 0x2ee89 */ tick(s,UINT32_C(0x2ee82),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ee89);return;} }
case UINT32_C(0x2ee84): { /* call 0x28968 */ tick(s,UINT32_C(0x2ee84),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ee89),32);s->ip=target;return; }
case UINT32_C(0x2ee89): { /* xor eax, eax */ tick(s,UINT32_C(0x2ee89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ee8b): { /* mov ax, cx */ tick(s,UINT32_C(0x2ee8b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ee8e): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ee8e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2ee91): { /* mov dl, al */ tick(s,UINT32_C(0x2ee91),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ee93): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ee93),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ee98): { /* inc eax */ tick(s,UINT32_C(0x2ee98),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ee99): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ee99),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ee9e): { /* inc eax */ tick(s,UINT32_C(0x2ee9e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ee9f): { /* mov byte ptr [eax + 0x6bbd2], dl */ tick(s,UINT32_C(0x2ee9f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eea5): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x2eea5),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2eeab): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2eeab),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2eeb0): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x2eeb0),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x2eeb3): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2eeb3),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2eeb8),32);s->ip=target;return; }
case UINT32_C(0x2eeb8): { /* mov esp, ebp */ tick(s,UINT32_C(0x2eeb8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2eeba): { /* pop ebp */ tick(s,UINT32_C(0x2eeba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2eebb): { /* pop edi */ tick(s,UINT32_C(0x2eebb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2eebc): { /* pop esi */ tick(s,UINT32_C(0x2eebc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2eebd): { /* pop edx */ tick(s,UINT32_C(0x2eebd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2eebe): { /* pop ecx */ tick(s,UINT32_C(0x2eebe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2eebf): { /* pop ebx */ tick(s,UINT32_C(0x2eebf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2eec0): { /* ret  */ tick(s,UINT32_C(0x2eec0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2eec4): { /* push ebx */ tick(s,UINT32_C(0x2eec4),1); push(s,s->r[3],32); }
case UINT32_C(0x2eec5): { /* push ecx */ tick(s,UINT32_C(0x2eec5),1); push(s,s->r[1],32); }
case UINT32_C(0x2eec6): { /* push edx */ tick(s,UINT32_C(0x2eec6),1); push(s,s->r[2],32); }
case UINT32_C(0x2eec7): { /* push esi */ tick(s,UINT32_C(0x2eec7),1); push(s,s->r[6],32); }
case UINT32_C(0x2eec8): { /* push ebp */ tick(s,UINT32_C(0x2eec8),1); push(s,s->r[5],32); }
case UINT32_C(0x2eec9): { /* mov ebp, esp */ tick(s,UINT32_C(0x2eec9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2eecb): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x2eecb),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2eece): { /* mov ecx, eax */ tick(s,UINT32_C(0x2eece),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2eed0): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2eed0),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2eed5): { /* mov edx, ecx */ tick(s,UINT32_C(0x2eed5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2eed7): { /* movzx esi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2eed7),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x2eedb): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2eedb),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2eede): { /* call 0x2d024 */ tick(s,UINT32_C(0x2eede),5); uint32_t target=UINT32_C(0x2d024);push(s,UINT32_C(0x2eee3),32);s->ip=target;return; }
case UINT32_C(0x2eee3): { /* cmp byte ptr [ebp - 0x24], 7 */ tick(s,UINT32_C(0x2eee3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2eee7): { /* jne 0x2eefa */ tick(s,UINT32_C(0x2eee7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2eefa);return;} }
case UINT32_C(0x2eee9): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2eee9),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2eeee): { /* mov edx, 0xbf3 */ tick(s,UINT32_C(0x2eeee),5); s->r[2]=(UINT32_C(0xbf3)); }
case UINT32_C(0x2eef3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2eef3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2eef8),32);s->ip=target;return; }
case UINT32_C(0x2eef8): { /* test eax, eax */ tick(s,UINT32_C(0x2eef8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2eefa): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x2eefa),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x2ef01): { /* sub eax, esi */ tick(s,UINT32_C(0x2ef01),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ef03): { /* mov dx, word ptr [eax*2 + 0x6a01c] */ tick(s,UINT32_C(0x2ef03),8); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01c) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ef0b): { /* mov eax, ecx */ tick(s,UINT32_C(0x2ef0b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2ef0d): { /* call 0x2dd4c */ tick(s,UINT32_C(0x2ef0d),5); uint32_t target=UINT32_C(0x2dd4c);push(s,UINT32_C(0x2ef12),32);s->ip=target;return; }
case UINT32_C(0x2ef12): { /* shl eax, 6 */ tick(s,UINT32_C(0x2ef12),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x2ef15): { /* or edx, eax */ tick(s,UINT32_C(0x2ef15),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ef17): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2ef17),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2ef1a): { /* call 0x2ce68 */ tick(s,UINT32_C(0x2ef1a),5); uint32_t target=UINT32_C(0x2ce68);push(s,UINT32_C(0x2ef1f),32);s->ip=target;return; }
case UINT32_C(0x2ef1f): { /* or edx, eax */ tick(s,UINT32_C(0x2ef1f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ef21): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2ef21),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2ef24): { /* call 0x2cd34 */ tick(s,UINT32_C(0x2ef24),5); uint32_t target=UINT32_C(0x2cd34);push(s,UINT32_C(0x2ef29),32);s->ip=target;return; }
case UINT32_C(0x2ef29): { /* shl eax, 3 */ tick(s,UINT32_C(0x2ef29),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x2ef2c): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2ef2c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2ef32): { /* or edx, eax */ tick(s,UINT32_C(0x2ef32),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ef34): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x2ef34),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2ef39): { /* add dword ptr [ecx + eax*4], 2 */ tick(s,UINT32_C(0x2ef39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x2ef3d): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ef3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ef42): { /* add eax, 2 */ tick(s,UINT32_C(0x2ef42),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ef45): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x2ef45),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ef48): { /* jb 0x2ef4f */ tick(s,UINT32_C(0x2ef48),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ef4f);return;} }
case UINT32_C(0x2ef4a): { /* call 0x28968 */ tick(s,UINT32_C(0x2ef4a),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2ef4f),32);s->ip=target;return; }
case UINT32_C(0x2ef4f): { /* xor eax, eax */ tick(s,UINT32_C(0x2ef4f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ef51): { /* mov ax, dx */ tick(s,UINT32_C(0x2ef51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ef54): { /* sar eax, 8 */ tick(s,UINT32_C(0x2ef54),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2ef57): { /* mov dh, al */ tick(s,UINT32_C(0x2ef57),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2ef59): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2ef59),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2ef5e): { /* inc eax */ tick(s,UINT32_C(0x2ef5e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ef5f): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ef5f),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ef64): { /* inc eax */ tick(s,UINT32_C(0x2ef64),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ef65): { /* mov byte ptr [eax + 0x6bbd2], dh */ tick(s,UINT32_C(0x2ef65),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ef6b): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x2ef6b),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ef71): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2ef71),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x2ef76): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x2ef76),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x2ef79): { /* call 0x2c5dc */ tick(s,UINT32_C(0x2ef79),5); uint32_t target=UINT32_C(0x2c5dc);push(s,UINT32_C(0x2ef7e),32);s->ip=target;return; }
case UINT32_C(0x2ef7e): { /* mov esp, ebp */ tick(s,UINT32_C(0x2ef7e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2ef80): { /* pop ebp */ tick(s,UINT32_C(0x2ef80),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ef81): { /* pop esi */ tick(s,UINT32_C(0x2ef81),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ef82): { /* pop edx */ tick(s,UINT32_C(0x2ef82),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ef83): { /* pop ecx */ tick(s,UINT32_C(0x2ef83),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2ef84): { /* pop ebx */ tick(s,UINT32_C(0x2ef84),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ef85): { /* ret  */ tick(s,UINT32_C(0x2ef85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ef88): { /* push edx */ tick(s,UINT32_C(0x2ef88),1); push(s,s->r[2],32); }
case UINT32_C(0x2ef89): { /* push ebp */ tick(s,UINT32_C(0x2ef89),1); push(s,s->r[5],32); }
case UINT32_C(0x2ef8a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ef8a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ef8c): { /* mov eax, 0x64570 */ tick(s,UINT32_C(0x2ef8c),5); s->r[0]=(UINT32_C(0x64570)); }
case UINT32_C(0x2ef91): { /* mov edx, 0xc0e */ tick(s,UINT32_C(0x2ef91),5); s->r[2]=(UINT32_C(0xc0e)); }
case UINT32_C(0x2ef96): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2ef96),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2ef9b),32);s->ip=target;return; }
case UINT32_C(0x2ef9b): { /* test eax, eax */ tick(s,UINT32_C(0x2ef9b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ef9d): { /* pop ebp */ tick(s,UINT32_C(0x2ef9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ef9e): { /* pop edx */ tick(s,UINT32_C(0x2ef9e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2ef9f): { /* ret  */ tick(s,UINT32_C(0x2ef9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2efa0): { /* push ebx */ tick(s,UINT32_C(0x2efa0),1); push(s,s->r[3],32); }
case UINT32_C(0x2efa1): { /* push ecx */ tick(s,UINT32_C(0x2efa1),1); push(s,s->r[1],32); }
case UINT32_C(0x2efa2): { /* push edx */ tick(s,UINT32_C(0x2efa2),1); push(s,s->r[2],32); }
case UINT32_C(0x2efa3): { /* push ebp */ tick(s,UINT32_C(0x2efa3),1); push(s,s->r[5],32); }
case UINT32_C(0x2efa4): { /* mov ebp, esp */ tick(s,UINT32_C(0x2efa4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2efa6): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2efa6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2efa9): { /* mov ebx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2efa9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x2efaf): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2efaf),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2efb1): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2efb1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2efb4): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2efb4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2efb7): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x2efb7),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2efbd): { /* jl 0x2efc7 */ tick(s,UINT32_C(0x2efbd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2efc7);return;} }
case UINT32_C(0x2efbf): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x2efbf),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2efc5): { /* jle 0x2efce */ tick(s,UINT32_C(0x2efc5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2efce);return;} }
case UINT32_C(0x2efc7): { /* mov eax, 1 */ tick(s,UINT32_C(0x2efc7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2efcc): { /* jmp 0x2efd0 */ tick(s,UINT32_C(0x2efcc),2); s->ip=UINT32_C(0x2efd0);return; }
case UINT32_C(0x2efce): { /* xor eax, eax */ tick(s,UINT32_C(0x2efce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2efd0): { /* test eax, eax */ tick(s,UINT32_C(0x2efd0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2efd2): { /* setne al */ tick(s,UINT32_C(0x2efd2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2efd5): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2efd5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2efd8): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x2efd8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2efdb): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x2efdb),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x2efe2): { /* sub eax, ecx */ tick(s,UINT32_C(0x2efe2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2efe4): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2efe4),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2efe7): { /* add eax, eax */ tick(s,UINT32_C(0x2efe7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2efe9): { /* test cl, cl */ tick(s,UINT32_C(0x2efe9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2efeb): { /* je 0x2effc */ tick(s,UINT32_C(0x2efeb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2effc);return;} }
case UINT32_C(0x2efed): { /* mov cl, byte ptr [0x69f4d] */ tick(s,UINT32_C(0x2efed),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f4d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2eff3): { /* mov ax, word ptr [eax + 0x6a01e] */ tick(s,UINT32_C(0x2eff3),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a01e) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2effa): { /* jmp 0x2f009 */ tick(s,UINT32_C(0x2effa),2); s->ip=UINT32_C(0x2f009);return; }
case UINT32_C(0x2effc): { /* mov cl, byte ptr [0x69f4d] */ tick(s,UINT32_C(0x2effc),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69f4d))),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f002);return;
default: fail(s,"untranslated instruction address"); }}
