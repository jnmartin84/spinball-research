static void page_4b(CPU *s) { switch(s->ip) {
case UINT32_C(0x4b004): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4b004),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b00a): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4b00a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4b010): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4b010),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b016): { /* jle 0x4b024 */ tick(s,UINT32_C(0x4b016),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4b024);return;} }
case UINT32_C(0x4b018): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x4b018),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b01e): { /* jne 0x4b0fc */ tick(s,UINT32_C(0x4b01e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4b024): { /* cmp ecx, 0x18 */ tick(s,UINT32_C(0x4b024),3); uint32_t a=s->r[1],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b027): { /* je 0x4b02e */ tick(s,UINT32_C(0x4b027),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b02e);return;} }
case UINT32_C(0x4b029): { /* cmp ecx, 0x1f */ tick(s,UINT32_C(0x4b029),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b02c): { /* jne 0x4b059 */ tick(s,UINT32_C(0x4b02c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b059);return;} }
case UINT32_C(0x4b02e): { /* mov eax, dword ptr [0x70a64] */ tick(s,UINT32_C(0x4b02e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a64))),32)); }
case UINT32_C(0x4b033): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b033),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b036): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b036),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b03b),32);s->ip=target;return; }
case UINT32_C(0x4b03b): { /* test eax, eax */ tick(s,UINT32_C(0x4b03b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b03d): { /* jne 0x4b059 */ tick(s,UINT32_C(0x4b03d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b059);return;} }
case UINT32_C(0x4b03f): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b03f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b042): { /* call 0x4270c */ tick(s,UINT32_C(0x4b042),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x4b047),32);s->ip=target;return; }
case UINT32_C(0x4b047): { /* test al, al */ tick(s,UINT32_C(0x4b047),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b049): { /* je 0x4b059 */ tick(s,UINT32_C(0x4b049),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b059);return;} }
case UINT32_C(0x4b04b): { /* mov dword ptr [0x70a78], 1 */ tick(s,UINT32_C(0x4b04b),10); wr(s,(sb(s,3)+(UINT32_C(0x70a78))),UINT32_C(0x1),32); }
case UINT32_C(0x4b055): { /* pop ebp */ tick(s,UINT32_C(0x4b055),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b056): { /* pop ecx */ tick(s,UINT32_C(0x4b056),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b057): { /* pop ebx */ tick(s,UINT32_C(0x4b057),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b058): { /* ret  */ tick(s,UINT32_C(0x4b058),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b059): { /* cmp ecx, 0x1d */ tick(s,UINT32_C(0x4b059),3); uint32_t a=s->r[1],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b05c): { /* jne 0x4b0cf */ tick(s,UINT32_C(0x4b05c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0cf);return;} }
case UINT32_C(0x4b062): { /* mov eax, dword ptr [0x70a64] */ tick(s,UINT32_C(0x4b062),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a64))),32)); }
case UINT32_C(0x4b067): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b067),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b06a): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b06a),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b06f),32);s->ip=target;return; }
case UINT32_C(0x4b06f): { /* test eax, eax */ tick(s,UINT32_C(0x4b06f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b071): { /* jne 0x4b098 */ tick(s,UINT32_C(0x4b071),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b098);return;} }
case UINT32_C(0x4b073): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b073),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b076): { /* call 0x4269c */ tick(s,UINT32_C(0x4b076),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x4b07b),32);s->ip=target;return; }
case UINT32_C(0x4b07b): { /* test al, al */ tick(s,UINT32_C(0x4b07b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b07d): { /* je 0x4b093 */ tick(s,UINT32_C(0x4b07d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b093);return;} }
case UINT32_C(0x4b07f): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b07f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b082): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b082),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b085): { /* mov dword ptr [0x70a80], eax */ tick(s,UINT32_C(0x4b085),5); wr(s,(sb(s,3)+(UINT32_C(0x70a80))),s->r[0],32); }
case UINT32_C(0x4b08a): { /* mov byte ptr [0x70c21], 1 */ tick(s,UINT32_C(0x4b08a),7); wr(s,(sb(s,3)+(UINT32_C(0x70c21))),UINT32_C(0x1),8); }
case UINT32_C(0x4b091): { /* jmp 0x4b098 */ tick(s,UINT32_C(0x4b091),2); s->ip=UINT32_C(0x4b098);return; }
case UINT32_C(0x4b093): { /* mov byte ptr [0x70c21], al */ tick(s,UINT32_C(0x4b093),5); wr(s,(sb(s,3)+(UINT32_C(0x70c21))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b098): { /* mov eax, dword ptr [0x70a60] */ tick(s,UINT32_C(0x4b098),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a60))),32)); }
case UINT32_C(0x4b09d): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b09d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b0a0): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b0a0),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b0a5),32);s->ip=target;return; }
case UINT32_C(0x4b0a5): { /* test eax, eax */ tick(s,UINT32_C(0x4b0a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b0a7): { /* jne 0x4b0cf */ tick(s,UINT32_C(0x4b0a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b0cf);return;} }
case UINT32_C(0x4b0a9): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b0a9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b0ac): { /* call 0x4269c */ tick(s,UINT32_C(0x4b0ac),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x4b0b1),32);s->ip=target;return; }
case UINT32_C(0x4b0b1): { /* test al, al */ tick(s,UINT32_C(0x4b0b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b0b3): { /* je 0x4b0ca */ tick(s,UINT32_C(0x4b0b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0ca);return;} }
case UINT32_C(0x4b0b5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b0b5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b0b8): { /* mov dl, 1 */ tick(s,UINT32_C(0x4b0b8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b0ba): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b0ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b0bd): { /* mov byte ptr [0x70c20], dl */ tick(s,UINT32_C(0x4b0bd),6); wr(s,(sb(s,3)+(UINT32_C(0x70c20))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b0c3): { /* mov dword ptr [0x70a7c], eax */ tick(s,UINT32_C(0x4b0c3),5); wr(s,(sb(s,3)+(UINT32_C(0x70a7c))),s->r[0],32); }
case UINT32_C(0x4b0c8): { /* jmp 0x4b0cf */ tick(s,UINT32_C(0x4b0c8),2); s->ip=UINT32_C(0x4b0cf);return; }
case UINT32_C(0x4b0ca): { /* mov byte ptr [0x70c20], al */ tick(s,UINT32_C(0x4b0ca),5); wr(s,(sb(s,3)+(UINT32_C(0x70c20))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b0cf): { /* test byte ptr [ecx + 0x6abe4], 4 */ tick(s,UINT32_C(0x4b0cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b0d6): { /* setne al */ tick(s,UINT32_C(0x4b0d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b0d9): { /* and eax, 0xff */ tick(s,UINT32_C(0x4b0d9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b0de): { /* movsx edx, al */ tick(s,UINT32_C(0x4b0de),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4b0e1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b0e1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b0e4): { /* call 0x4af64 */ tick(s,UINT32_C(0x4b0e4),5); uint32_t target=UINT32_C(0x4af64);push(s,UINT32_C(0x4b0e9),32);s->ip=target;return; }
case UINT32_C(0x4b0e9): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4b0e9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b0f0): { /* je 0x4b0fc */ tick(s,UINT32_C(0x4b0f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b0fc);return;} }
case UINT32_C(0x4b0f2): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b0f2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b0f5): { /* xor dl, dl */ tick(s,UINT32_C(0x4b0f5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b0f7): { /* jmp 0x4af6b */ tick(s,UINT32_C(0x4b0f7),5); s->ip=UINT32_C(0x4af6b);return; }
case UINT32_C(0x4b0fc): { /* pop ebp */ tick(s,UINT32_C(0x4b0fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b0fd): { /* pop ecx */ tick(s,UINT32_C(0x4b0fd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b0fe): { /* pop ebx */ tick(s,UINT32_C(0x4b0fe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b0ff): { /* ret  */ tick(s,UINT32_C(0x4b0ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b100): { /* push ebx */ tick(s,UINT32_C(0x4b100),1); push(s,s->r[3],32); }
case UINT32_C(0x4b101): { /* push ecx */ tick(s,UINT32_C(0x4b101),1); push(s,s->r[1],32); }
case UINT32_C(0x4b102): { /* push edx */ tick(s,UINT32_C(0x4b102),1); push(s,s->r[2],32); }
case UINT32_C(0x4b103): { /* push edi */ tick(s,UINT32_C(0x4b103),1); push(s,s->r[7],32); }
case UINT32_C(0x4b104): { /* push ebp */ tick(s,UINT32_C(0x4b104),1); push(s,s->r[5],32); }
case UINT32_C(0x4b105): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b105),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b107): { /* xor edx, edx */ tick(s,UINT32_C(0x4b107),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b109): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4b109),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b10b): { /* xor ah, ah */ tick(s,UINT32_C(0x4b10b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b10d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4b10d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b10f): { /* mov dword ptr [0x70a78], edx */ tick(s,UINT32_C(0x4b10f),6); wr(s,(sb(s,3)+(UINT32_C(0x70a78))),s->r[2],32); }
case UINT32_C(0x4b115): { /* mov dword ptr [0x70a74], edx */ tick(s,UINT32_C(0x4b115),6); wr(s,(sb(s,3)+(UINT32_C(0x70a74))),s->r[2],32); }
case UINT32_C(0x4b11b): { /* mov byte ptr [0x70c21], ah */ tick(s,UINT32_C(0x4b11b),6); wr(s,(sb(s,3)+(UINT32_C(0x70c21))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b121): { /* mov dword ptr [0x70a80], ecx */ tick(s,UINT32_C(0x4b121),6); wr(s,(sb(s,3)+(UINT32_C(0x70a80))),s->r[1],32); }
case UINT32_C(0x4b127): { /* mov dword ptr [0x70a7c], ebx */ tick(s,UINT32_C(0x4b127),6); wr(s,(sb(s,3)+(UINT32_C(0x70a7c))),s->r[3],32); }
case UINT32_C(0x4b12d): { /* xor dl, dl */ tick(s,UINT32_C(0x4b12d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b12f): { /* mov ebx, dword ptr [0x70a70] */ tick(s,UINT32_C(0x4b12f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a70))),32)); }
case UINT32_C(0x4b135): { /* mov byte ptr [0x70c20], dl */ tick(s,UINT32_C(0x4b135),6); wr(s,(sb(s,3)+(UINT32_C(0x70c20))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b13b): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b13b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b13e): { /* test edi, edi */ tick(s,UINT32_C(0x4b13e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b140): { /* je 0x4b157 */ tick(s,UINT32_C(0x4b140),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b157);return;} }
case UINT32_C(0x4b142): { /* cmp ebx, dword ptr [0x70a6c] */ tick(s,UINT32_C(0x4b142),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70a6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b148): { /* je 0x4b157 */ tick(s,UINT32_C(0x4b148),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b157);return;} }
case UINT32_C(0x4b14a): { /* mov eax, edi */ tick(s,UINT32_C(0x4b14a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4b14c): { /* xor edx, edx */ tick(s,UINT32_C(0x4b14c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b14e): { /* call 0x4af64 */ tick(s,UINT32_C(0x4b14e),5); uint32_t target=UINT32_C(0x4af64);push(s,UINT32_C(0x4b153),32);s->ip=target;return; }
case UINT32_C(0x4b153): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4b153),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b155): { /* jmp 0x4b13b */ tick(s,UINT32_C(0x4b155),2); s->ip=UINT32_C(0x4b13b);return; }
case UINT32_C(0x4b157): { /* pop ebp */ tick(s,UINT32_C(0x4b157),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b158): { /* pop edi */ tick(s,UINT32_C(0x4b158),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b159): { /* pop edx */ tick(s,UINT32_C(0x4b159),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4b15a): { /* pop ecx */ tick(s,UINT32_C(0x4b15a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b15b): { /* pop ebx */ tick(s,UINT32_C(0x4b15b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b15c): { /* ret  */ tick(s,UINT32_C(0x4b15c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b160): { /* push ebx */ tick(s,UINT32_C(0x4b160),1); push(s,s->r[3],32); }
case UINT32_C(0x4b161): { /* push ecx */ tick(s,UINT32_C(0x4b161),1); push(s,s->r[1],32); }
case UINT32_C(0x4b162): { /* push ebp */ tick(s,UINT32_C(0x4b162),1); push(s,s->r[5],32); }
case UINT32_C(0x4b163): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b163),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b165): { /* mov ebx, eax */ tick(s,UINT32_C(0x4b165),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4b167): { /* mov al, dl */ tick(s,UINT32_C(0x4b167),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b169): { /* test ebx, ebx */ tick(s,UINT32_C(0x4b169),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b16b): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b16b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b171): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4b171),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b173): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4b173),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b175): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x4b175),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b178): { /* je 0x4b183 */ tick(s,UINT32_C(0x4b178),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b183);return;} }
case UINT32_C(0x4b17a): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x4b17a),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b17d): { /* jne 0x4b1f9 */ tick(s,UINT32_C(0x4b17d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b1f9);return;} }
case UINT32_C(0x4b183): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x4b183),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b185): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4b185),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b188): { /* je 0x4b18f */ tick(s,UINT32_C(0x4b188),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b18f);return;} }
case UINT32_C(0x4b18a): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4b18a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b18d): { /* jne 0x4b197 */ tick(s,UINT32_C(0x4b18d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b197);return;} }
case UINT32_C(0x4b18f): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4b18f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4b192): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4b192),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4b195): { /* jmp 0x4b19c */ tick(s,UINT32_C(0x4b195),2); s->ip=UINT32_C(0x4b19c);return; }
case UINT32_C(0x4b197): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4b197),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b19c): { /* cmp edx, -1 */ tick(s,UINT32_C(0x4b19c),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b19f): { /* je 0x4b1f9 */ tick(s,UINT32_C(0x4b19f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b1f9);return;} }
case UINT32_C(0x4b1a1): { /* test al, al */ tick(s,UINT32_C(0x4b1a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b1a3): { /* jne 0x4b258 */ tick(s,UINT32_C(0x4b1a3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b1a9): { /* mov eax, dword ptr [0x70a64] */ tick(s,UINT32_C(0x4b1a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a64))),32)); }
case UINT32_C(0x4b1ae): { /* mov edx, ebx */ tick(s,UINT32_C(0x4b1ae),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4b1b0): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b1b0),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b1b5),32);s->ip=target;return; }
case UINT32_C(0x4b1b5): { /* test eax, eax */ tick(s,UINT32_C(0x4b1b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b1b7): { /* jne 0x4b258 */ tick(s,UINT32_C(0x4b1b7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b1bd): { /* mov ecx, dword ptr [0x70a60] */ tick(s,UINT32_C(0x4b1bd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70a60))),32)); }
case UINT32_C(0x4b1c3): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x4b1c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b1c6): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x4b1c6),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b1c9): { /* mov al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x4b1c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b1cc): { /* mov byte ptr [ebx + 3], al */ tick(s,UINT32_C(0x4b1cc),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b1cf): { /* mov al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x4b1cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b1d2): { /* mov byte ptr [ebx + 4], al */ tick(s,UINT32_C(0x4b1d2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b1d5): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4b1d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4b1d8): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4b1d8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b1db): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4b1db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4b1de): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4b1de),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b1e1): { /* mov al, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x4b1e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b1e4): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x4b1e4),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b1e7): { /* mov al, byte ptr [ecx + 0x10] */ tick(s,UINT32_C(0x4b1e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b1ea): { /* mov byte ptr [ebx + 0x10], al */ tick(s,UINT32_C(0x4b1ea),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b1ed): { /* mov ax, word ptr [ecx + 0x12] */ tick(s,UINT32_C(0x4b1ed),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b1f1): { /* mov word ptr [ebx + 0x12], ax */ tick(s,UINT32_C(0x4b1f1),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4b1f5): { /* pop ebp */ tick(s,UINT32_C(0x4b1f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b1f6): { /* pop ecx */ tick(s,UINT32_C(0x4b1f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b1f7): { /* pop ebx */ tick(s,UINT32_C(0x4b1f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b1f8): { /* ret  */ tick(s,UINT32_C(0x4b1f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b1f9): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x4b1f9),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b1fc): { /* jle 0x4b258 */ tick(s,UINT32_C(0x4b1fc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b1fe): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4b1fe),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b201): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b201),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b203): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x4b203),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b209): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b209),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b20b): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x4b20b),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b211): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b211),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b213): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4b213),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b219): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b219),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b21b): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4b21b),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b221): { /* jle 0x4b22b */ tick(s,UINT32_C(0x4b221),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4b22b);return;} }
case UINT32_C(0x4b223): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x4b223),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b229): { /* jne 0x4b258 */ tick(s,UINT32_C(0x4b229),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b22b): { /* test byte ptr [ecx + 0x6abe4], 4 */ tick(s,UINT32_C(0x4b22b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b232): { /* setne al */ tick(s,UINT32_C(0x4b232),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b235): { /* and eax, 0xff */ tick(s,UINT32_C(0x4b235),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b23a): { /* movsx edx, al */ tick(s,UINT32_C(0x4b23a),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4b23d): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4b23d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4b240): { /* call 0x4b160 */ tick(s,UINT32_C(0x4b240),5); uint32_t target=UINT32_C(0x4b160);push(s,UINT32_C(0x4b245),32);s->ip=target;return; }
case UINT32_C(0x4b245): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4b245),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b24c): { /* je 0x4b258 */ tick(s,UINT32_C(0x4b24c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b258);return;} }
case UINT32_C(0x4b24e): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4b24e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4b251): { /* xor al, al */ tick(s,UINT32_C(0x4b251),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b253): { /* jmp 0x4b169 */ tick(s,UINT32_C(0x4b253),5); s->ip=UINT32_C(0x4b169);return; }
case UINT32_C(0x4b258): { /* pop ebp */ tick(s,UINT32_C(0x4b258),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b259): { /* pop ecx */ tick(s,UINT32_C(0x4b259),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b25a): { /* pop ebx */ tick(s,UINT32_C(0x4b25a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b25b): { /* ret  */ tick(s,UINT32_C(0x4b25b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b25c): { /* push ebx */ tick(s,UINT32_C(0x4b25c),1); push(s,s->r[3],32); }
case UINT32_C(0x4b25d): { /* push ecx */ tick(s,UINT32_C(0x4b25d),1); push(s,s->r[1],32); }
case UINT32_C(0x4b25e): { /* push edx */ tick(s,UINT32_C(0x4b25e),1); push(s,s->r[2],32); }
case UINT32_C(0x4b25f): { /* push edi */ tick(s,UINT32_C(0x4b25f),1); push(s,s->r[7],32); }
case UINT32_C(0x4b260): { /* push ebp */ tick(s,UINT32_C(0x4b260),1); push(s,s->r[5],32); }
case UINT32_C(0x4b261): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b261),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b263): { /* xor edx, edx */ tick(s,UINT32_C(0x4b263),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b265): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4b265),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b267): { /* xor ah, ah */ tick(s,UINT32_C(0x4b267),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b269): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4b269),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b26b): { /* mov dword ptr [0x70a78], edx */ tick(s,UINT32_C(0x4b26b),6); wr(s,(sb(s,3)+(UINT32_C(0x70a78))),s->r[2],32); }
case UINT32_C(0x4b271): { /* mov dword ptr [0x70a74], edx */ tick(s,UINT32_C(0x4b271),6); wr(s,(sb(s,3)+(UINT32_C(0x70a74))),s->r[2],32); }
case UINT32_C(0x4b277): { /* mov byte ptr [0x70c21], ah */ tick(s,UINT32_C(0x4b277),6); wr(s,(sb(s,3)+(UINT32_C(0x70c21))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b27d): { /* mov dword ptr [0x70a80], ecx */ tick(s,UINT32_C(0x4b27d),6); wr(s,(sb(s,3)+(UINT32_C(0x70a80))),s->r[1],32); }
case UINT32_C(0x4b283): { /* mov dword ptr [0x70a7c], ebx */ tick(s,UINT32_C(0x4b283),6); wr(s,(sb(s,3)+(UINT32_C(0x70a7c))),s->r[3],32); }
case UINT32_C(0x4b289): { /* xor dl, dl */ tick(s,UINT32_C(0x4b289),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b28b): { /* mov ebx, dword ptr [0x70a70] */ tick(s,UINT32_C(0x4b28b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a70))),32)); }
case UINT32_C(0x4b291): { /* mov byte ptr [0x70c20], dl */ tick(s,UINT32_C(0x4b291),6); wr(s,(sb(s,3)+(UINT32_C(0x70c20))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b297): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4b297),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4b29a): { /* test edi, edi */ tick(s,UINT32_C(0x4b29a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b29c): { /* je 0x4b2b3 */ tick(s,UINT32_C(0x4b29c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b3);return;} }
case UINT32_C(0x4b29e): { /* cmp ebx, dword ptr [0x70a68] */ tick(s,UINT32_C(0x4b29e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70a68))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b2a4): { /* je 0x4b2b3 */ tick(s,UINT32_C(0x4b2a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b2b3);return;} }
case UINT32_C(0x4b2a6): { /* mov eax, edi */ tick(s,UINT32_C(0x4b2a6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4b2a8): { /* xor edx, edx */ tick(s,UINT32_C(0x4b2a8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b2aa): { /* call 0x4b160 */ tick(s,UINT32_C(0x4b2aa),5); uint32_t target=UINT32_C(0x4b160);push(s,UINT32_C(0x4b2af),32);s->ip=target;return; }
case UINT32_C(0x4b2af): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4b2af),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b2b1): { /* jmp 0x4b297 */ tick(s,UINT32_C(0x4b2b1),2); s->ip=UINT32_C(0x4b297);return; }
case UINT32_C(0x4b2b3): { /* pop ebp */ tick(s,UINT32_C(0x4b2b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b2b4): { /* pop edi */ tick(s,UINT32_C(0x4b2b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b2b5): { /* pop edx */ tick(s,UINT32_C(0x4b2b5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4b2b6): { /* pop ecx */ tick(s,UINT32_C(0x4b2b6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b2b7): { /* pop ebx */ tick(s,UINT32_C(0x4b2b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b2b8): { /* ret  */ tick(s,UINT32_C(0x4b2b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b2bc): { /* push ebx */ tick(s,UINT32_C(0x4b2bc),1); push(s,s->r[3],32); }
case UINT32_C(0x4b2bd): { /* push ecx */ tick(s,UINT32_C(0x4b2bd),1); push(s,s->r[1],32); }
case UINT32_C(0x4b2be): { /* push esi */ tick(s,UINT32_C(0x4b2be),1); push(s,s->r[6],32); }
case UINT32_C(0x4b2bf): { /* push edi */ tick(s,UINT32_C(0x4b2bf),1); push(s,s->r[7],32); }
case UINT32_C(0x4b2c0): { /* push ebp */ tick(s,UINT32_C(0x4b2c0),1); push(s,s->r[5],32); }
case UINT32_C(0x4b2c1): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b2c1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b2c3): { /* sub esp, 4 */ tick(s,UINT32_C(0x4b2c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b2c6): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4b2c6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b2c9): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b2c9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b2cc): { /* mov dword ptr [0x70a70], eax */ tick(s,UINT32_C(0x4b2cc),5); wr(s,(sb(s,3)+(UINT32_C(0x70a70))),s->r[0],32); }
case UINT32_C(0x4b2d1): { /* xor edx, edx */ tick(s,UINT32_C(0x4b2d1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4b2d3): { /* mov ecx, dword ptr [ecx + 2] */ tick(s,UINT32_C(0x4b2d3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),32)); }
case UINT32_C(0x4b2d6): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b2d6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b2d8): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x4b2d8),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4b2db): { /* test eax, eax */ tick(s,UINT32_C(0x4b2db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b2dd): { /* jne 0x4b2e6 */ tick(s,UINT32_C(0x4b2dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b2e6);return;} }
case UINT32_C(0x4b2df): { /* xor al, dl */ tick(s,UINT32_C(0x4b2df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b2e1): { /* jmp 0x4b51b */ tick(s,UINT32_C(0x4b2e1),5); s->ip=UINT32_C(0x4b51b);return; }
case UINT32_C(0x4b2e6): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b2e6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b2e9): { /* cmp byte ptr [ebx], 0xa4 */ tick(s,UINT32_C(0x4b2e9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b2ec): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b2ec),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b2f2): { /* mov ebx, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x4b2f2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x4b2f5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b2f5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b2f7): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4b2f7),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4b2fa): { /* test eax, eax */ tick(s,UINT32_C(0x4b2fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b2fc): { /* jne 0x4b308 */ tick(s,UINT32_C(0x4b2fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b308);return;} }
case UINT32_C(0x4b2fe): { /* xor al, dl */ tick(s,UINT32_C(0x4b2fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b300): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b300),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b302): { /* pop ebp */ tick(s,UINT32_C(0x4b302),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b303): { /* pop edi */ tick(s,UINT32_C(0x4b303),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b304): { /* pop esi */ tick(s,UINT32_C(0x4b304),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b305): { /* pop ecx */ tick(s,UINT32_C(0x4b305),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b306): { /* pop ebx */ tick(s,UINT32_C(0x4b306),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b307): { /* ret  */ tick(s,UINT32_C(0x4b307),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b308): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b308),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b30b): { /* test esi, esi */ tick(s,UINT32_C(0x4b30b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b30d): { /* je 0x4b32e */ tick(s,UINT32_C(0x4b30d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b32e);return;} }
case UINT32_C(0x4b30f): { /* cmp byte ptr [esi], 0xa4 */ tick(s,UINT32_C(0x4b30f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b312): { /* je 0x4b32e */ tick(s,UINT32_C(0x4b312),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b32e);return;} }
case UINT32_C(0x4b314): { /* inc edx */ tick(s,UINT32_C(0x4b314),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4b315): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x4b315),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b318): { /* jge 0x4b519 */ tick(s,UINT32_C(0x4b318),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b31e): { /* mov dword ptr [0x70a68], eax */ tick(s,UINT32_C(0x4b31e),5); wr(s,(sb(s,3)+(UINT32_C(0x70a68))),s->r[0],32); }
case UINT32_C(0x4b323): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b323),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b325): { /* test eax, eax */ tick(s,UINT32_C(0x4b325),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b327): { /* jne 0x4b308 */ tick(s,UINT32_C(0x4b327),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b308);return;} }
case UINT32_C(0x4b329): { /* jmp 0x4b519 */ tick(s,UINT32_C(0x4b329),5); s->ip=UINT32_C(0x4b519);return; }
case UINT32_C(0x4b32e): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4b32e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b332): { /* je 0x4b345 */ tick(s,UINT32_C(0x4b332),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b345);return;} }
case UINT32_C(0x4b334): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b334),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b337): { /* mov edx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4b337),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4b33a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4b33a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4b33d): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4b33d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b33f): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b33f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b345): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b345),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b347): { /* test eax, eax */ tick(s,UINT32_C(0x4b347),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b349): { /* je 0x4b519 */ tick(s,UINT32_C(0x4b349),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b34f): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b34f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b352): { /* cmp byte ptr [edx], 0xb8 */ tick(s,UINT32_C(0x4b352),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b355): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b355),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b35b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b35b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b35d): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b35d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b360): { /* cmp byte ptr [edx], 0xa6 */ tick(s,UINT32_C(0x4b360),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b363): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b363),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b369): { /* cmp byte ptr [edx + 1], 1 */ tick(s,UINT32_C(0x4b369),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b36d): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b36d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b373): { /* mov edx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4b373),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4b376): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4b376),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4b379): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4b379),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b37b): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b37b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b381): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x4b381),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b383): { /* test edi, edi */ tick(s,UINT32_C(0x4b383),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b385): { /* je 0x4b519 */ tick(s,UINT32_C(0x4b385),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b38b): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4b38b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4b38e): { /* cmp byte ptr [edx], 0xa4 */ tick(s,UINT32_C(0x4b38e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b391): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b391),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b397): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4b397),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b39b): { /* jne 0x4b3ab */ tick(s,UINT32_C(0x4b39b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b3ab);return;} }
case UINT32_C(0x4b39d): { /* mov edx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4b39d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4b3a0): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4b3a0),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4b3a3): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4b3a3),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b3a5): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b3a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b3ab): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4b3ab),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b3ad): { /* mov dword ptr [0x70a6c], edx */ tick(s,UINT32_C(0x4b3ad),6); wr(s,(sb(s,3)+(UINT32_C(0x70a6c))),s->r[2],32); }
case UINT32_C(0x4b3b3): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b3b3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b3b6): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b3b6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b3b9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4b3b9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4b3bb): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4b3bb),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b3bd): { /* cmp ebx, 0x3f */ tick(s,UINT32_C(0x4b3bd),3); uint32_t a=s->r[3],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b3c0): { /* jne 0x4b47e */ tick(s,UINT32_C(0x4b3c0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b3c6): { /* mov edx, eax */ tick(s,UINT32_C(0x4b3c6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b3c8): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b3c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b3cb): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4b3cb),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b3cd): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4b3cd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b3d0): { /* je 0x4b3db */ tick(s,UINT32_C(0x4b3d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b3db);return;} }
case UINT32_C(0x4b3d2): { /* cmp cl, 1 */ tick(s,UINT32_C(0x4b3d2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b3d5): { /* jne 0x4b47e */ tick(s,UINT32_C(0x4b3d5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b3db): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b3db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b3de): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4b3de),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b3e0): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4b3e0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b3e3): { /* je 0x4b3ea */ tick(s,UINT32_C(0x4b3e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b3ea);return;} }
case UINT32_C(0x4b3e5): { /* cmp cl, 1 */ tick(s,UINT32_C(0x4b3e5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b3e8): { /* jne 0x4b3f5 */ tick(s,UINT32_C(0x4b3e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b3f5);return;} }
case UINT32_C(0x4b3ea): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b3ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b3ed): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4b3ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4b3f0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b3f0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b3f3): { /* jmp 0x4b3fa */ tick(s,UINT32_C(0x4b3f3),2); s->ip=UINT32_C(0x4b3fa);return; }
case UINT32_C(0x4b3f5): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b3f5),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b3fa): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b3fa),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b3fd): { /* je 0x4b47e */ tick(s,UINT32_C(0x4b3fd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b403): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b403),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b406): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4b406),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b409): { /* jne 0x4b47e */ tick(s,UINT32_C(0x4b409),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b40f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4b40f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4b412): { /* call 0x4270c */ tick(s,UINT32_C(0x4b412),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x4b417),32);s->ip=target;return; }
case UINT32_C(0x4b417): { /* test al, al */ tick(s,UINT32_C(0x4b417),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b419): { /* je 0x4b47e */ tick(s,UINT32_C(0x4b419),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b41b): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b41b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b41e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b41e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b421): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4b421),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b423): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4b423),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b426): { /* je 0x4b42d */ tick(s,UINT32_C(0x4b426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b42d);return;} }
case UINT32_C(0x4b428): { /* cmp ch, 1 */ tick(s,UINT32_C(0x4b428),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b42b): { /* jne 0x4b47e */ tick(s,UINT32_C(0x4b42b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b42d): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b42d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b430): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b430),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b433): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4b433),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b435): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4b435),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b438): { /* je 0x4b43f */ tick(s,UINT32_C(0x4b438),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b43f);return;} }
case UINT32_C(0x4b43a): { /* cmp ch, 1 */ tick(s,UINT32_C(0x4b43a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b43d): { /* jne 0x4b44d */ tick(s,UINT32_C(0x4b43d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b44d);return;} }
case UINT32_C(0x4b43f): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b43f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b442): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b442),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b445): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4b445),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4b448): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b448),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b44b): { /* jmp 0x4b452 */ tick(s,UINT32_C(0x4b44b),2); s->ip=UINT32_C(0x4b452);return; }
case UINT32_C(0x4b44d): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b44d),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b452): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b452),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b455): { /* je 0x4b47e */ tick(s,UINT32_C(0x4b455),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b47e);return;} }
case UINT32_C(0x4b457): { /* mov dword ptr [0x6ad28], 1 */ tick(s,UINT32_C(0x4b457),10); wr(s,(sb(s,3)+(UINT32_C(0x6ad28))),UINT32_C(0x1),32); }
case UINT32_C(0x4b461): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b461),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b464): { /* mov dword ptr [0x70a64], eax */ tick(s,UINT32_C(0x4b464),5); wr(s,(sb(s,3)+(UINT32_C(0x70a64))),s->r[0],32); }
case UINT32_C(0x4b469): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b469),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b46c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4b46c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4b46f): { /* mov dword ptr [0x70a60], eax */ tick(s,UINT32_C(0x4b46f),5); wr(s,(sb(s,3)+(UINT32_C(0x70a60))),s->r[0],32); }
case UINT32_C(0x4b474): { /* mov al, 1 */ tick(s,UINT32_C(0x4b474),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b476): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b476),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b478): { /* pop ebp */ tick(s,UINT32_C(0x4b478),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b479): { /* pop edi */ tick(s,UINT32_C(0x4b479),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b47a): { /* pop esi */ tick(s,UINT32_C(0x4b47a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b47b): { /* pop ecx */ tick(s,UINT32_C(0x4b47b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b47c): { /* pop ebx */ tick(s,UINT32_C(0x4b47c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b47d): { /* ret  */ tick(s,UINT32_C(0x4b47d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b47e): { /* cmp ebx, 0x3e */ tick(s,UINT32_C(0x4b47e),3); uint32_t a=s->r[3],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b481): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b481),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b487): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b487),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b48a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b48a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b48d): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4b48d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b48f): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4b48f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b492): { /* je 0x4b49d */ tick(s,UINT32_C(0x4b492),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b49d);return;} }
case UINT32_C(0x4b494): { /* cmp ch, 1 */ tick(s,UINT32_C(0x4b494),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b497): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b497),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b49d): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b49d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b4a0): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x4b4a0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b4a2): { /* cmp bh, 2 */ tick(s,UINT32_C(0x4b4a2),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4a5): { /* je 0x4b4ac */ tick(s,UINT32_C(0x4b4a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b4ac);return;} }
case UINT32_C(0x4b4a7): { /* cmp bh, 1 */ tick(s,UINT32_C(0x4b4a7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4aa): { /* jne 0x4b4b7 */ tick(s,UINT32_C(0x4b4aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b4b7);return;} }
case UINT32_C(0x4b4ac): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b4ac),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b4af): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4b4af),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4b4b2): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b4b2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b4b5): { /* jmp 0x4b4bc */ tick(s,UINT32_C(0x4b4b5),2); s->ip=UINT32_C(0x4b4bc);return; }
case UINT32_C(0x4b4b7): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b4b7),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b4bc): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b4bc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b4bf): { /* je 0x4b519 */ tick(s,UINT32_C(0x4b4bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b4c1): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b4c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b4c4): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4b4c4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b4c6): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4b4c6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4c9): { /* je 0x4b4d0 */ tick(s,UINT32_C(0x4b4c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b4d0);return;} }
case UINT32_C(0x4b4cb): { /* cmp ch, 1 */ tick(s,UINT32_C(0x4b4cb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4ce): { /* jne 0x4b519 */ tick(s,UINT32_C(0x4b4ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b4d0): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b4d0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b4d3): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x4b4d3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b4d5): { /* cmp bh, 2 */ tick(s,UINT32_C(0x4b4d5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4d8): { /* je 0x4b4df */ tick(s,UINT32_C(0x4b4d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b4df);return;} }
case UINT32_C(0x4b4da): { /* cmp bh, 1 */ tick(s,UINT32_C(0x4b4da),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b4dd): { /* jne 0x4b4ea */ tick(s,UINT32_C(0x4b4dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b4ea);return;} }
case UINT32_C(0x4b4df): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b4df),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b4e2): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4b4e2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4b4e5): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b4e5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b4e8): { /* jmp 0x4b4ef */ tick(s,UINT32_C(0x4b4e8),2); s->ip=UINT32_C(0x4b4ef);return; }
case UINT32_C(0x4b4ea): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b4ea),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b4ef): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4b4ef),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b4f2): { /* je 0x4b519 */ tick(s,UINT32_C(0x4b4f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b519);return;} }
case UINT32_C(0x4b4f4): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4b4f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4b4f7): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4b4f7),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4b4fc): { /* mov dword ptr [0x70a64], eax */ tick(s,UINT32_C(0x4b4fc),5); wr(s,(sb(s,3)+(UINT32_C(0x70a64))),s->r[0],32); }
case UINT32_C(0x4b501): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4b501),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4b504): { /* mov dword ptr [0x6ad28], ebx */ tick(s,UINT32_C(0x4b504),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad28))),s->r[3],32); }
case UINT32_C(0x4b50a): { /* mov dword ptr [0x70a60], eax */ tick(s,UINT32_C(0x4b50a),5); wr(s,(sb(s,3)+(UINT32_C(0x70a60))),s->r[0],32); }
case UINT32_C(0x4b50f): { /* mov al, 1 */ tick(s,UINT32_C(0x4b50f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b511): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b511),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b513): { /* pop ebp */ tick(s,UINT32_C(0x4b513),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b514): { /* pop edi */ tick(s,UINT32_C(0x4b514),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b515): { /* pop esi */ tick(s,UINT32_C(0x4b515),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b516): { /* pop ecx */ tick(s,UINT32_C(0x4b516),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b517): { /* pop ebx */ tick(s,UINT32_C(0x4b517),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b518): { /* ret  */ tick(s,UINT32_C(0x4b518),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b519): { /* xor al, al */ tick(s,UINT32_C(0x4b519),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b51b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b51b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b51d): { /* pop ebp */ tick(s,UINT32_C(0x4b51d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b51e): { /* pop edi */ tick(s,UINT32_C(0x4b51e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b51f): { /* pop esi */ tick(s,UINT32_C(0x4b51f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b520): { /* pop ecx */ tick(s,UINT32_C(0x4b520),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b521): { /* pop ebx */ tick(s,UINT32_C(0x4b521),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b522): { /* ret  */ tick(s,UINT32_C(0x4b522),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b524): { /* push ebx */ tick(s,UINT32_C(0x4b524),1); push(s,s->r[3],32); }
case UINT32_C(0x4b525): { /* push ecx */ tick(s,UINT32_C(0x4b525),1); push(s,s->r[1],32); }
case UINT32_C(0x4b526): { /* push esi */ tick(s,UINT32_C(0x4b526),1); push(s,s->r[6],32); }
case UINT32_C(0x4b527): { /* push edi */ tick(s,UINT32_C(0x4b527),1); push(s,s->r[7],32); }
case UINT32_C(0x4b528): { /* push ebp */ tick(s,UINT32_C(0x4b528),1); push(s,s->r[5],32); }
case UINT32_C(0x4b529): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b529),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b52b): { /* sub esp, 4 */ tick(s,UINT32_C(0x4b52b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b52e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4b52e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4b530): { /* xor ah, ah */ tick(s,UINT32_C(0x4b530),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b532): { /* mov dh, byte ptr [0x6ad03] */ tick(s,UINT32_C(0x4b532),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad03))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b538): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x4b538),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b53b): { /* test dh, dh */ tick(s,UINT32_C(0x4b53b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b53d): { /* jne 0x4b54c */ tick(s,UINT32_C(0x4b53d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b54c);return;} }
case UINT32_C(0x4b53f): { /* cmp byte ptr [0x6ad04], 0 */ tick(s,UINT32_C(0x4b53f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b546): { /* je 0x4b6a1 */ tick(s,UINT32_C(0x4b546),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6a1);return;} }
case UINT32_C(0x4b54c): { /* movsx edx, dl */ tick(s,UINT32_C(0x4b54c),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4b54f): { /* mov eax, ebx */ tick(s,UINT32_C(0x4b54f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4b551): { /* call 0x4b2bc */ tick(s,UINT32_C(0x4b551),5); uint32_t target=UINT32_C(0x4b2bc);push(s,UINT32_C(0x4b556),32);s->ip=target;return; }
case UINT32_C(0x4b556): { /* test al, al */ tick(s,UINT32_C(0x4b556),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b558): { /* je 0x4b6a1 */ tick(s,UINT32_C(0x4b558),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6a1);return;} }
case UINT32_C(0x4b55e): { /* mov esi, dword ptr [0x70a70] */ tick(s,UINT32_C(0x4b55e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70a70))),32)); }
case UINT32_C(0x4b564): { /* mov ch, byte ptr [0x6ad03] */ tick(s,UINT32_C(0x4b564),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad03))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b56a): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4b56a),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b56c): { /* test ch, ch */ tick(s,UINT32_C(0x4b56c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b56e): { /* je 0x4b5cd */ tick(s,UINT32_C(0x4b56e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b570): { /* cmp dword ptr [0x6ad28], 1 */ tick(s,UINT32_C(0x4b570),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad28))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b577): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b577),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b579): { /* mov ecx, dword ptr [0x70acc] */ tick(s,UINT32_C(0x4b579),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70acc))),32)); }
case UINT32_C(0x4b57f): { /* test ecx, ecx */ tick(s,UINT32_C(0x4b57f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b581): { /* je 0x4b5cd */ tick(s,UINT32_C(0x4b581),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b583): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4b583),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4b586): { /* cmp byte ptr [ecx], 0x1d */ tick(s,UINT32_C(0x4b586),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b589): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b589),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b58b): { /* mov eax, dword ptr [0x70a64] */ tick(s,UINT32_C(0x4b58b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a64))),32)); }
case UINT32_C(0x4b590): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4b590),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4b593): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b593),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b598),32);s->ip=target;return; }
case UINT32_C(0x4b598): { /* test eax, eax */ tick(s,UINT32_C(0x4b598),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b59a): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b59a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b59c): { /* mov eax, dword ptr [0x70a60] */ tick(s,UINT32_C(0x4b59c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a60))),32)); }
case UINT32_C(0x4b5a1): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4b5a1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4b5a4): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x4b5a4),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4b5a9),32);s->ip=target;return; }
case UINT32_C(0x4b5a9): { /* test eax, eax */ tick(s,UINT32_C(0x4b5a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b5ab): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b5ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b5ad): { /* call 0x4b100 */ tick(s,UINT32_C(0x4b5ad),5); uint32_t target=UINT32_C(0x4b100);push(s,UINT32_C(0x4b5b2),32);s->ip=target;return; }
case UINT32_C(0x4b5b2): { /* cmp dword ptr [0x70a78], 1 */ tick(s,UINT32_C(0x4b5b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a78))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5b9): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b5b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b5bb): { /* cmp dword ptr [0x70a74], 0 */ tick(s,UINT32_C(0x4b5bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a74))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5c2): { /* jne 0x4b5cd */ tick(s,UINT32_C(0x4b5c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b5cd);return;} }
case UINT32_C(0x4b5c4): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4b5c4),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4b5c8): { /* call 0x4b25c */ tick(s,UINT32_C(0x4b5c8),5); uint32_t target=UINT32_C(0x4b25c);push(s,UINT32_C(0x4b5cd),32);s->ip=target;return; }
case UINT32_C(0x4b5cd): { /* cmp byte ptr [0x6ad04], 0 */ tick(s,UINT32_C(0x4b5cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b5d4): { /* je 0x4b663 */ tick(s,UINT32_C(0x4b5d4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b663);return;} }
case UINT32_C(0x4b5da): { /* cmp dword ptr [0x6ad28], 2 */ tick(s,UINT32_C(0x4b5da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad28))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5e1): { /* jne 0x4b663 */ tick(s,UINT32_C(0x4b5e1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b663);return;} }
case UINT32_C(0x4b5e7): { /* cmp dword ptr [0x6ad24], 0 */ tick(s,UINT32_C(0x4b5e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad24))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b5ee): { /* je 0x4b663 */ tick(s,UINT32_C(0x4b5ee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4b663);return;} }
case UINT32_C(0x4b5f4): { /* call 0x4b100 */ tick(s,UINT32_C(0x4b5f4),5); uint32_t target=UINT32_C(0x4b100);push(s,UINT32_C(0x4b5f9),32);s->ip=target;return; }
case UINT32_C(0x4b5f9): { /* cmp dword ptr [0x70a78], 1 */ tick(s,UINT32_C(0x4b5f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a78))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b600): { /* jne 0x4b60f */ tick(s,UINT32_C(0x4b600),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b60f);return;} }
case UINT32_C(0x4b602): { /* cmp dword ptr [0x70a74], 0 */ tick(s,UINT32_C(0x4b602),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a74))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b609): { /* jne 0x4b60f */ tick(s,UINT32_C(0x4b609),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b60f);return;} }
case UINT32_C(0x4b60b): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4b60b),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4b60f): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4b60f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b613): { /* je 0x4b65b */ tick(s,UINT32_C(0x4b613),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b65b);return;} }
case UINT32_C(0x4b615): { /* mov eax, dword ptr [0x70a70] */ tick(s,UINT32_C(0x4b615),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a70))),32)); }
case UINT32_C(0x4b61a): { /* mov dword ptr [0x70a6c], eax */ tick(s,UINT32_C(0x4b61a),5); wr(s,(sb(s,3)+(UINT32_C(0x70a6c))),s->r[0],32); }
case UINT32_C(0x4b61f): { /* mov eax, dword ptr [0x6ad24] */ tick(s,UINT32_C(0x4b61f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad24))),32)); }
case UINT32_C(0x4b624): { /* mov dword ptr [0x70a70], eax */ tick(s,UINT32_C(0x4b624),5); wr(s,(sb(s,3)+(UINT32_C(0x70a70))),s->r[0],32); }
case UINT32_C(0x4b629): { /* call 0x4b100 */ tick(s,UINT32_C(0x4b629),5); uint32_t target=UINT32_C(0x4b100);push(s,UINT32_C(0x4b62e),32);s->ip=target;return; }
case UINT32_C(0x4b62e): { /* cmp byte ptr [0x70c21], 0 */ tick(s,UINT32_C(0x4b62e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c21))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b635): { /* je 0x4b656 */ tick(s,UINT32_C(0x4b635),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b656);return;} }
case UINT32_C(0x4b637): { /* cmp byte ptr [0x70c20], 0 */ tick(s,UINT32_C(0x4b637),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c20))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b63e): { /* je 0x4b656 */ tick(s,UINT32_C(0x4b63e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b656);return;} }
case UINT32_C(0x4b640): { /* mov eax, dword ptr [0x70a80] */ tick(s,UINT32_C(0x4b640),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a80))),32)); }
case UINT32_C(0x4b645): { /* mov edx, dword ptr [0x70a7c] */ tick(s,UINT32_C(0x4b645),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a7c))),32)); }
case UINT32_C(0x4b64b): { /* inc eax */ tick(s,UINT32_C(0x4b64b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b64c): { /* cmp eax, edx */ tick(s,UINT32_C(0x4b64c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4b64e): { /* jne 0x4b656 */ tick(s,UINT32_C(0x4b64e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b656);return;} }
case UINT32_C(0x4b650): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4b650),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4b654): { /* jmp 0x4b65b */ tick(s,UINT32_C(0x4b654),2); s->ip=UINT32_C(0x4b65b);return; }
case UINT32_C(0x4b656): { /* xor dl, dl */ tick(s,UINT32_C(0x4b656),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b658): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4b658),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4b65b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4b65b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b65d): { /* mov dword ptr [0x6ad24], ecx */ tick(s,UINT32_C(0x4b65d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad24))),s->r[1],32); }
case UINT32_C(0x4b663): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4b663),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b667): { /* je 0x4b6a1 */ tick(s,UINT32_C(0x4b667),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b6a1);return;} }
case UINT32_C(0x4b669): { /* mov eax, dword ptr [0x70acc] */ tick(s,UINT32_C(0x4b669),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70acc))),32)); }
case UINT32_C(0x4b66e): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x4b66e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b670): { /* mov edi, dword ptr [0x6ad28] */ tick(s,UINT32_C(0x4b670),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad28))),32)); }
case UINT32_C(0x4b676): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b676),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b678): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4b678),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b67b): { /* jne 0x4b68c */ tick(s,UINT32_C(0x4b67b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b68c);return;} }
case UINT32_C(0x4b67d): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x4b67d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4b67f): { /* mov eax, dword ptr [0x70a68] */ tick(s,UINT32_C(0x4b67f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a68))),32)); }
case UINT32_C(0x4b684): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4b684),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b686): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4b686),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4b688): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4b688),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4b68a): { /* jmp 0x4b69b */ tick(s,UINT32_C(0x4b68a),2); s->ip=UINT32_C(0x4b69b);return; }
case UINT32_C(0x4b68c): { /* mov eax, dword ptr [0x70a6c] */ tick(s,UINT32_C(0x4b68c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a6c))),32)); }
case UINT32_C(0x4b691): { /* mov edx, dword ptr [0x70a68] */ tick(s,UINT32_C(0x4b691),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a68))),32)); }
case UINT32_C(0x4b697): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b697),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b699): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4b699),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4b69b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4b69b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b69d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4b69d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4b69f): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4b69f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4b6a1): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4b6a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b6a4): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b6a4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b6a6): { /* pop ebp */ tick(s,UINT32_C(0x4b6a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b6a7): { /* pop edi */ tick(s,UINT32_C(0x4b6a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b6a8): { /* pop esi */ tick(s,UINT32_C(0x4b6a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b6a9): { /* pop ecx */ tick(s,UINT32_C(0x4b6a9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b6aa): { /* pop ebx */ tick(s,UINT32_C(0x4b6aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4b6ab): { /* ret  */ tick(s,UINT32_C(0x4b6ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b6ac): { /* push ecx */ tick(s,UINT32_C(0x4b6ac),1); push(s,s->r[1],32); }
case UINT32_C(0x4b6ad): { /* push esi */ tick(s,UINT32_C(0x4b6ad),1); push(s,s->r[6],32); }
case UINT32_C(0x4b6ae): { /* push edi */ tick(s,UINT32_C(0x4b6ae),1); push(s,s->r[7],32); }
case UINT32_C(0x4b6af): { /* push ebp */ tick(s,UINT32_C(0x4b6af),1); push(s,s->r[5],32); }
case UINT32_C(0x4b6b0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4b6b0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4b6b2): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x4b6b2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4b6b5): { /* mov esi, eax */ tick(s,UINT32_C(0x4b6b5),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4b6b7): { /* mov edi, edx */ tick(s,UINT32_C(0x4b6b7),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4b6b9): { /* test edx, edx */ tick(s,UINT32_C(0x4b6b9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b6bb): { /* je 0x4beec */ tick(s,UINT32_C(0x4b6bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b6c1): { /* xor eax, eax */ tick(s,UINT32_C(0x4b6c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b6c3): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x4b6c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4b6c5): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4b6c5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b6c8): { /* cmp eax, 0xb8 */ tick(s,UINT32_C(0x4b6c8),5); uint32_t a=s->r[0],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6cd): { /* jne 0x4b703 */ tick(s,UINT32_C(0x4b6cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b703);return;} }
case UINT32_C(0x4b6cf): { /* xor eax, eax */ tick(s,UINT32_C(0x4b6cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b6d1): { /* mov ax, word ptr [edx + 4] */ tick(s,UINT32_C(0x4b6d1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b6d5): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4b6d5),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4b6da): { /* xor eax, eax */ tick(s,UINT32_C(0x4b6da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b6dc): { /* mov ax, word ptr [edx + 6] */ tick(s,UINT32_C(0x4b6dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b6e0): { /* mov ebx, dword ptr [0x6ad18] */ tick(s,UINT32_C(0x4b6e0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad18))),32)); }
case UINT32_C(0x4b6e6): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4b6e6),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4b6eb): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x4b6eb),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b6ee): { /* jne 0x4beec */ tick(s,UINT32_C(0x4b6ee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b6f4): { /* mov eax, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b6f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b6f9): { /* mov dword ptr [0x6ad18], eax */ tick(s,UINT32_C(0x4b6f9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad18))),s->r[0],32); }
case UINT32_C(0x4b6fe): { /* jmp 0x4beec */ tick(s,UINT32_C(0x4b6fe),5); s->ip=UINT32_C(0x4beec);return; }
case UINT32_C(0x4b703): { /* cmp eax, 0xac */ tick(s,UINT32_C(0x4b703),5); uint32_t a=s->r[0],b=UINT32_C(0xac),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b708): { /* jge 0x4beec */ tick(s,UINT32_C(0x4b708),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b70e): { /* cmp eax, 7 */ tick(s,UINT32_C(0x4b70e),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b711): { /* jg 0x4b76d */ tick(s,UINT32_C(0x4b711),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4b76d);return;} }
case UINT32_C(0x4b713): { /* cmp eax, 2 */ tick(s,UINT32_C(0x4b713),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b716): { /* je 0x4b721 */ tick(s,UINT32_C(0x4b716),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b721);return;} }
case UINT32_C(0x4b718): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4b718),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b71b): { /* jne 0x4beec */ tick(s,UINT32_C(0x4b71b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b721): { /* test bl, bl */ tick(s,UINT32_C(0x4b721),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b723): { /* je 0x4beec */ tick(s,UINT32_C(0x4b723),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b729): { /* mov ah, byte ptr [edi] */ tick(s,UINT32_C(0x4b729),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4b72b): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4b72b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b72e): { /* je 0x4b735 */ tick(s,UINT32_C(0x4b72e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b735);return;} }
case UINT32_C(0x4b730): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4b730),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b733): { /* jne 0x4b73d */ tick(s,UINT32_C(0x4b733),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b73d);return;} }
case UINT32_C(0x4b735): { /* mov eax, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x4b735),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x4b738): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b738),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b73b): { /* jmp 0x4b742 */ tick(s,UINT32_C(0x4b73b),2); s->ip=UINT32_C(0x4b742);return; }
case UINT32_C(0x4b73d): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4b73d),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b742): { /* movsx edx, ax */ tick(s,UINT32_C(0x4b742),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4b745): { /* cmp edx, -1 */ tick(s,UINT32_C(0x4b745),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b748): { /* je 0x4beec */ tick(s,UINT32_C(0x4b748),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b74e): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4b74e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4b753): { /* test eax, eax */ tick(s,UINT32_C(0x4b753),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b755): { /* je 0x4beec */ tick(s,UINT32_C(0x4b755),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b75b): { /* call 0x430e0 */ tick(s,UINT32_C(0x4b75b),5); uint32_t target=UINT32_C(0x430e0);push(s,UINT32_C(0x4b760),32);s->ip=target;return; }
case UINT32_C(0x4b760): { /* inc dword ptr [0x70ab4] */ tick(s,UINT32_C(0x4b760),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70ab4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70ab4))),v,32); }
case UINT32_C(0x4b766): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b766),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b768): { /* pop ebp */ tick(s,UINT32_C(0x4b768),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b769): { /* pop edi */ tick(s,UINT32_C(0x4b769),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b76a): { /* pop esi */ tick(s,UINT32_C(0x4b76a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b76b): { /* pop ecx */ tick(s,UINT32_C(0x4b76b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b76c): { /* ret  */ tick(s,UINT32_C(0x4b76c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b76d): { /* cmp eax, 0xa6 */ tick(s,UINT32_C(0x4b76d),5); uint32_t a=s->r[0],b=UINT32_C(0xa6),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b772): { /* jb 0x4b7b4 */ tick(s,UINT32_C(0x4b772),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b7b4);return;} }
case UINT32_C(0x4b774): { /* jbe 0x4baa2 */ tick(s,UINT32_C(0x4b774),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4baa2);return;} }
case UINT32_C(0x4b77a): { /* cmp eax, 0xa9 */ tick(s,UINT32_C(0x4b77a),5); uint32_t a=s->r[0],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b77f): { /* jb 0x4b7a4 */ tick(s,UINT32_C(0x4b77f),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b7a4);return;} }
case UINT32_C(0x4b781): { /* jbe 0x4bd70 */ tick(s,UINT32_C(0x4b781),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bd70);return;} }
case UINT32_C(0x4b787): { /* cmp eax, 0xab */ tick(s,UINT32_C(0x4b787),5); uint32_t a=s->r[0],b=UINT32_C(0xab),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b78c): { /* jb 0x4b7f4 */ tick(s,UINT32_C(0x4b78c),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b7f4);return;} }
case UINT32_C(0x4b78e): { /* jbe 0x4bbca */ tick(s,UINT32_C(0x4b78e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bbca);return;} }
case UINT32_C(0x4b794): { /* cmp eax, 0xb8 */ tick(s,UINT32_C(0x4b794),5); uint32_t a=s->r[0],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b799): { /* je 0x4bc9d */ tick(s,UINT32_C(0x4b799),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc9d);return;} }
case UINT32_C(0x4b79f): { /* jmp 0x4bea1 */ tick(s,UINT32_C(0x4b79f),5); s->ip=UINT32_C(0x4bea1);return; }
case UINT32_C(0x4b7a4): { /* cmp eax, 0xa7 */ tick(s,UINT32_C(0x4b7a4),5); uint32_t a=s->r[0],b=UINT32_C(0xa7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7a9): { /* jbe 0x4bb66 */ tick(s,UINT32_C(0x4b7a9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bb66);return;} }
case UINT32_C(0x4b7af): { /* jmp 0x4bd47 */ tick(s,UINT32_C(0x4b7af),5); s->ip=UINT32_C(0x4bd47);return; }
case UINT32_C(0x4b7b4): { /* cmp eax, 0xa0 */ tick(s,UINT32_C(0x4b7b4),5); uint32_t a=s->r[0],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7b9): { /* jb 0x4b7d7 */ tick(s,UINT32_C(0x4b7b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x4b7d7);return;} }
case UINT32_C(0x4b7bb): { /* jbe 0x4bcce */ tick(s,UINT32_C(0x4b7bb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4bcce);return;} }
case UINT32_C(0x4b7c1): { /* cmp eax, 0xa4 */ tick(s,UINT32_C(0x4b7c1),5); uint32_t a=s->r[0],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7c6): { /* jb 0x4bea1 */ tick(s,UINT32_C(0x4b7c6),6); if((s->flags&CF)){s->ip=UINT32_C(0x4bea1);return;} }
case UINT32_C(0x4b7cc): { /* jbe 0x4b8fc */ tick(s,UINT32_C(0x4b7cc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4b8fc);return;} }
case UINT32_C(0x4b7d2): { /* jmp 0x4b9a9 */ tick(s,UINT32_C(0x4b7d2),5); s->ip=UINT32_C(0x4b9a9);return; }
case UINT32_C(0x4b7d7): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x4b7d7),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7da): { /* jb 0x4bea1 */ tick(s,UINT32_C(0x4b7da),6); if((s->flags&CF)){s->ip=UINT32_C(0x4bea1);return;} }
case UINT32_C(0x4b7e0): { /* jbe 0x4be2d */ tick(s,UINT32_C(0x4b7e0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4be2d);return;} }
case UINT32_C(0x4b7e6): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x4b7e6),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b7e9): { /* je 0x4bcc0 */ tick(s,UINT32_C(0x4b7e9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4bcc0);return;} }
case UINT32_C(0x4b7ef): { /* jmp 0x4bea1 */ tick(s,UINT32_C(0x4b7ef),5); s->ip=UINT32_C(0x4bea1);return; }
case UINT32_C(0x4b7f4): { /* call 0x44f4c */ tick(s,UINT32_C(0x4b7f4),5); uint32_t target=UINT32_C(0x44f4c);push(s,UINT32_C(0x4b7f9),32);s->ip=target;return; }
case UINT32_C(0x4b7f9): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4b7f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4b7fe): { /* mov dword ptr [0x70aa8], eax */ tick(s,UINT32_C(0x4b7fe),5); wr(s,(sb(s,3)+(UINT32_C(0x70aa8))),s->r[0],32); }
case UINT32_C(0x4b803): { /* mov eax, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4b803),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4b808): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4b808),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b80b): { /* mov eax, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b80b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b810): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4b810),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b813): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4b813),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4b818): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b818),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b81e): { /* movsx edx, ax */ tick(s,UINT32_C(0x4b81e),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4b821): { /* inc eax */ tick(s,UINT32_C(0x4b821),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4b822): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4b822),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4b825): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x4b825),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x4b82a): { /* mov eax, edx */ tick(s,UINT32_C(0x4b82a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4b82c): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4b82c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4b82f): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4b82f),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4b834),32);s->ip=target;return; }
case UINT32_C(0x4b834): { /* mov dword ptr [0x70ac0], eax */ tick(s,UINT32_C(0x4b834),5); wr(s,(sb(s,3)+(UINT32_C(0x70ac0))),s->r[0],32); }
case UINT32_C(0x4b839): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4b839),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4b83e),32);s->ip=target;return; }
case UINT32_C(0x4b83e): { /* mov eax, esi */ tick(s,UINT32_C(0x4b83e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b840): { /* call 0x52bbc */ tick(s,UINT32_C(0x4b840),5); uint32_t target=UINT32_C(0x52bbc);push(s,UINT32_C(0x4b845),32);s->ip=target;return; }
case UINT32_C(0x4b845): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4b845),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4b84b): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b84b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b851): { /* mov eax, dword ptr [0x69802] */ tick(s,UINT32_C(0x4b851),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69802))),32)); }
case UINT32_C(0x4b856): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b856),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b85c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b85c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b85f): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4b85f),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4b864),32);s->ip=target;return; }
case UINT32_C(0x4b864): { /* mov dword ptr [0x70abc], eax */ tick(s,UINT32_C(0x4b864),5); wr(s,(sb(s,3)+(UINT32_C(0x70abc))),s->r[0],32); }
case UINT32_C(0x4b869): { /* lea edx, [eax + 8] */ tick(s,UINT32_C(0x4b869),3); s->r[2]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x4b86c): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4b86c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4b871): { /* mov dword ptr [0x70ac4], edx */ tick(s,UINT32_C(0x4b871),6); wr(s,(sb(s,3)+(UINT32_C(0x70ac4))),s->r[2],32); }
case UINT32_C(0x4b877): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x4b877),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4b87a): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4b87a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b87c): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x4b87c),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x4b882): { /* call 0x42430 */ tick(s,UINT32_C(0x4b882),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x4b887),32);s->ip=target;return; }
case UINT32_C(0x4b887): { /* mov edx, eax */ tick(s,UINT32_C(0x4b887),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b889): { /* mov eax, esi */ tick(s,UINT32_C(0x4b889),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b88b): { /* call 0x18358 */ tick(s,UINT32_C(0x4b88b),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x4b890),32);s->ip=target;return; }
case UINT32_C(0x4b890): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4b890),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4b896): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b896),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b89c): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4b89c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b89f): { /* mov dword ptr [0x70a9c], eax */ tick(s,UINT32_C(0x4b89f),5); wr(s,(sb(s,3)+(UINT32_C(0x70a9c))),s->r[0],32); }
case UINT32_C(0x4b8a4): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4b8a4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4b8a6): { /* mov eax, dword ptr [0x69802] */ tick(s,UINT32_C(0x4b8a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69802))),32)); }
case UINT32_C(0x4b8ab): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b8ab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b8b1): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b8b1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b8b4): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4b8b4),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4b8b9),32);s->ip=target;return; }
case UINT32_C(0x4b8b9): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4b8b9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4b8bc): { /* mov dword ptr [0x70ab8], eax */ tick(s,UINT32_C(0x4b8bc),5); wr(s,(sb(s,3)+(UINT32_C(0x70ab8))),s->r[0],32); }
case UINT32_C(0x4b8c1): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4b8c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4b8c6): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4b8c6),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4b8c8): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x4b8c8),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4b8cb): { /* mov dword ptr [0x70aa8], eax */ tick(s,UINT32_C(0x4b8cb),5); wr(s,(sb(s,3)+(UINT32_C(0x70aa8))),s->r[0],32); }
case UINT32_C(0x4b8d0): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x4b8d0),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x4b8d6): { /* call 0x42430 */ tick(s,UINT32_C(0x4b8d6),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x4b8db),32);s->ip=target;return; }
case UINT32_C(0x4b8db): { /* mov edx, eax */ tick(s,UINT32_C(0x4b8db),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4b8dd): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4b8dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4b8e0): { /* call 0x18358 */ tick(s,UINT32_C(0x4b8e0),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x4b8e5),32);s->ip=target;return; }
case UINT32_C(0x4b8e5): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4b8e5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4b8e7): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4b8e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x4b8ea): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4b8ea),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4b8f0): { /* mov dword ptr [0x70ac8], eax */ tick(s,UINT32_C(0x4b8f0),5); wr(s,(sb(s,3)+(UINT32_C(0x70ac8))),s->r[0],32); }
case UINT32_C(0x4b8f5): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b8f5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b8f7): { /* pop ebp */ tick(s,UINT32_C(0x4b8f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b8f8): { /* pop edi */ tick(s,UINT32_C(0x4b8f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b8f9): { /* pop esi */ tick(s,UINT32_C(0x4b8f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b8fa): { /* pop ecx */ tick(s,UINT32_C(0x4b8fa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b8fb): { /* ret  */ tick(s,UINT32_C(0x4b8fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b8fc): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4b8fc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b8fe): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b8fe),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b901): { /* test ecx, ecx */ tick(s,UINT32_C(0x4b901),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b903): { /* je 0x4b939 */ tick(s,UINT32_C(0x4b903),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b939);return;} }
case UINT32_C(0x4b905): { /* cmp byte ptr [ecx], 0xb8 */ tick(s,UINT32_C(0x4b905),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4b908): { /* jne 0x4b939 */ tick(s,UINT32_C(0x4b908),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4b939);return;} }
case UINT32_C(0x4b90a): { /* cmp dword ptr [0x70a88], -1 */ tick(s,UINT32_C(0x4b90a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4b911): { /* je 0x4b939 */ tick(s,UINT32_C(0x4b911),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4b939);return;} }
case UINT32_C(0x4b913): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4b913),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b915): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b915),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b918): { /* mov ax, word ptr [eax + 4] */ tick(s,UINT32_C(0x4b918),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b91c): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4b91c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b921): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4b921),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4b926): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4b926),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b928): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b928),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b92b): { /* mov ax, word ptr [eax + 6] */ tick(s,UINT32_C(0x4b92b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4b92f): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4b92f),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b934): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4b934),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4b939): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4b939),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4b93f): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b93f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b945): { /* mov eax, dword ptr [edi + 2] */ tick(s,UINT32_C(0x4b945),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),32)); }
case UINT32_C(0x4b948): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b948),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b94e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b94e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b951): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4b951),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4b956),32);s->ip=target;return; }
case UINT32_C(0x4b956): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4b956),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4b959): { /* mov eax, dword ptr [edi + 2] */ tick(s,UINT32_C(0x4b959),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),32)); }
case UINT32_C(0x4b95c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b95c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b95f): { /* mov dword ptr [0x70aac], eax */ tick(s,UINT32_C(0x4b95f),5); wr(s,(sb(s,3)+(UINT32_C(0x70aac))),s->r[0],32); }
case UINT32_C(0x4b964): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4b964),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4b967): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x4b967),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b96c): { /* call 0x52fd8 */ tick(s,UINT32_C(0x4b96c),5); uint32_t target=UINT32_C(0x52fd8);push(s,UINT32_C(0x4b971),32);s->ip=target;return; }
case UINT32_C(0x4b971): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b971),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b977): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b977),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b97d): { /* mov eax, dword ptr [0x70acc] */ tick(s,UINT32_C(0x4b97d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70acc))),32)); }
case UINT32_C(0x4b982): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4b982),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4b987),32);s->ip=target;return; }
case UINT32_C(0x4b987): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4b987),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4b98a): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4b98a),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4b98f),32);s->ip=target;return; }
case UINT32_C(0x4b98f): { /* mov eax, esi */ tick(s,UINT32_C(0x4b98f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b991): { /* call 0x52bbc */ tick(s,UINT32_C(0x4b991),5); uint32_t target=UINT32_C(0x52bbc);push(s,UINT32_C(0x4b996),32);s->ip=target;return; }
case UINT32_C(0x4b996): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4b996),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4b99c): { /* mov dword ptr [0x6ad24], esi */ tick(s,UINT32_C(0x4b99c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad24))),s->r[6],32); }
case UINT32_C(0x4b9a2): { /* mov esp, ebp */ tick(s,UINT32_C(0x4b9a2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4b9a4): { /* pop ebp */ tick(s,UINT32_C(0x4b9a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4b9a5): { /* pop edi */ tick(s,UINT32_C(0x4b9a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4b9a6): { /* pop esi */ tick(s,UINT32_C(0x4b9a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4b9a7): { /* pop ecx */ tick(s,UINT32_C(0x4b9a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4b9a8): { /* ret  */ tick(s,UINT32_C(0x4b9a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4b9a9): { /* mov edx, 1 */ tick(s,UINT32_C(0x4b9a9),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4b9ae): { /* mov eax, esi */ tick(s,UINT32_C(0x4b9ae),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b9b0): { /* call 0x4b524 */ tick(s,UINT32_C(0x4b9b0),5); uint32_t target=UINT32_C(0x4b524);push(s,UINT32_C(0x4b9b5),32);s->ip=target;return; }
case UINT32_C(0x4b9b5): { /* test al, al */ tick(s,UINT32_C(0x4b9b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4b9b7): { /* jne 0x4beec */ tick(s,UINT32_C(0x4b9b7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4b9bd): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4b9bd),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4b9c2): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4b9c2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4b9c8): { /* mov eax, dword ptr [edi + 2] */ tick(s,UINT32_C(0x4b9c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),32)); }
case UINT32_C(0x4b9cb): { /* mov edx, ebx */ tick(s,UINT32_C(0x4b9cb),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4b9cd): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4b9cd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4b9d0): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4b9d0),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4b9d5),32);s->ip=target;return; }
case UINT32_C(0x4b9d5): { /* call 0x52fd8 */ tick(s,UINT32_C(0x4b9d5),5); uint32_t target=UINT32_C(0x52fd8);push(s,UINT32_C(0x4b9da),32);s->ip=target;return; }
case UINT32_C(0x4b9da): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4b9da),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4b9e0): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4b9e0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4b9e6): { /* mov eax, esi */ tick(s,UINT32_C(0x4b9e6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4b9e8): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4b9e8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4b9ea): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4b9ea),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4b9ef),32);s->ip=target;return; }
case UINT32_C(0x4b9ef): { /* xor eax, eax */ tick(s,UINT32_C(0x4b9ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4b9f1): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4b9f1),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4b9f6),32);s->ip=target;return; }
case UINT32_C(0x4b9f6): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4b9f6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4b9f8): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4b9f8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4b9fb): { /* test edx, edx */ tick(s,UINT32_C(0x4b9fb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4b9fd): { /* je 0x4ba12 */ tick(s,UINT32_C(0x4b9fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba12);return;} }
case UINT32_C(0x4b9ff): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4b9ff),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ba01): { /* mov eax, edx */ tick(s,UINT32_C(0x4ba01),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4ba03): { /* cmp bl, 0xb8 */ tick(s,UINT32_C(0x4ba03),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba06): { /* je 0x4ba12 */ tick(s,UINT32_C(0x4ba06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba12);return;} }
case UINT32_C(0x4ba08): { /* cmp bl, 0xad */ tick(s,UINT32_C(0x4ba08),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba0b): { /* je 0x4ba12 */ tick(s,UINT32_C(0x4ba0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba12);return;} }
case UINT32_C(0x4ba0d): { /* cmp bl, 0xae */ tick(s,UINT32_C(0x4ba0d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba10): { /* jne 0x4ba3a */ tick(s,UINT32_C(0x4ba10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ba3a);return;} }
case UINT32_C(0x4ba12): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4ba12),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ba14): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4ba14),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4ba17): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x4ba17),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba1a): { /* jne 0x4ba36 */ tick(s,UINT32_C(0x4ba1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ba36);return;} }
case UINT32_C(0x4ba1c): { /* xor edx, edx */ tick(s,UINT32_C(0x4ba1c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ba1e): { /* mov dx, word ptr [eax + 4] */ tick(s,UINT32_C(0x4ba1e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba22): { /* mov dword ptr [0x70a88], edx */ tick(s,UINT32_C(0x4ba22),6); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[2],32); }
case UINT32_C(0x4ba28): { /* mov ax, word ptr [eax + 6] */ tick(s,UINT32_C(0x4ba28),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ba2c): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4ba2c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ba31): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4ba31),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4ba36): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4ba36),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ba38): { /* jmp 0x4b9f6 */ tick(s,UINT32_C(0x4ba38),2); s->ip=UINT32_C(0x4b9f6);return; }
case UINT32_C(0x4ba3a): { /* cmp bl, 0xa4 */ tick(s,UINT32_C(0x4ba3a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba3d): { /* je 0x4ba84 */ tick(s,UINT32_C(0x4ba3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba84);return;} }
case UINT32_C(0x4ba3f): { /* cmp bl, 0xa5 */ tick(s,UINT32_C(0x4ba3f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba42): { /* je 0x4ba84 */ tick(s,UINT32_C(0x4ba42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba84);return;} }
case UINT32_C(0x4ba44): { /* cmp bl, 0xa9 */ tick(s,UINT32_C(0x4ba44),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba47): { /* je 0x4ba84 */ tick(s,UINT32_C(0x4ba47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba84);return;} }
case UINT32_C(0x4ba49): { /* cmp bl, 0xa8 */ tick(s,UINT32_C(0x4ba49),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ba4c): { /* je 0x4ba84 */ tick(s,UINT32_C(0x4ba4c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ba84);return;} }
case UINT32_C(0x4ba4e): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4ba4e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4ba54): { /* mov eax, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4ba54),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4ba59): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x4ba59),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4ba5f): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4ba5f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ba62): { /* movsx eax, dx */ tick(s,UINT32_C(0x4ba62),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4ba65): { /* inc edx */ tick(s,UINT32_C(0x4ba65),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4ba66): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4ba66),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4ba6c): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x4ba6c),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x4ba72): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4ba72),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4ba75): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4ba75),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4ba7a),32);s->ip=target;return; }
case UINT32_C(0x4ba7a): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4ba7a),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4ba7f),32);s->ip=target;return; }
case UINT32_C(0x4ba7f): { /* jmp 0x4bee6 */ tick(s,UINT32_C(0x4ba7f),5); s->ip=UINT32_C(0x4bee6);return; }
case UINT32_C(0x4ba84): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4ba84),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4ba89): { /* mov dword ptr [0x70a88], ebx */ tick(s,UINT32_C(0x4ba89),6); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[3],32); }
case UINT32_C(0x4ba8f): { /* mov dword ptr [0x70a84], ebx */ tick(s,UINT32_C(0x4ba8f),6); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[3],32); }
case UINT32_C(0x4ba95): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4ba95),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4ba9b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4ba9b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4ba9d): { /* pop ebp */ tick(s,UINT32_C(0x4ba9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ba9e): { /* pop edi */ tick(s,UINT32_C(0x4ba9e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ba9f): { /* pop esi */ tick(s,UINT32_C(0x4ba9f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4baa0): { /* pop ecx */ tick(s,UINT32_C(0x4baa0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4baa1): { /* ret  */ tick(s,UINT32_C(0x4baa1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4baa2): { /* mov eax, esi */ tick(s,UINT32_C(0x4baa2),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4baa4): { /* xor edx, edx */ tick(s,UINT32_C(0x4baa4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4baa6): { /* call 0x4b524 */ tick(s,UINT32_C(0x4baa6),5); uint32_t target=UINT32_C(0x4b524);push(s,UINT32_C(0x4baab),32);s->ip=target;return; }
case UINT32_C(0x4baab): { /* test al, al */ tick(s,UINT32_C(0x4baab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4baad): { /* jne 0x4beec */ tick(s,UINT32_C(0x4baad),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4bab3): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4bab3),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4bab8): { /* mov eax, dword ptr [edi + 2] */ tick(s,UINT32_C(0x4bab8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),32)); }
case UINT32_C(0x4babb): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4babb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4bac1): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4bac1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4bac4): { /* mov ebx, edx */ tick(s,UINT32_C(0x4bac4),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4bac6): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4bac6),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4bacb),32);s->ip=target;return; }
case UINT32_C(0x4bacb): { /* call 0x52fd8 */ tick(s,UINT32_C(0x4bacb),5); uint32_t target=UINT32_C(0x52fd8);push(s,UINT32_C(0x4bad0),32);s->ip=target;return; }
case UINT32_C(0x4bad0): { /* mov eax, esi */ tick(s,UINT32_C(0x4bad0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bad2): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4bad2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4bad5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4bad5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bad7): { /* call 0x4b6ac */ tick(s,UINT32_C(0x4bad7),5); uint32_t target=UINT32_C(0x4b6ac);push(s,UINT32_C(0x4badc),32);s->ip=target;return; }
case UINT32_C(0x4badc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4badc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4bade): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4bade),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4bae4): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4bae4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4baea): { /* mov eax, esi */ tick(s,UINT32_C(0x4baea),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4baec): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4baec),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4baf2): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4baf2),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4baf7),32);s->ip=target;return; }
case UINT32_C(0x4baf7): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4baf7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4baf9): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4baf9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4bafc): { /* test edi, edi */ tick(s,UINT32_C(0x4bafc),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bafe): { /* je 0x4bb13 */ tick(s,UINT32_C(0x4bafe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bb13);return;} }
case UINT32_C(0x4bb00): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x4bb00),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bb02): { /* mov eax, edi */ tick(s,UINT32_C(0x4bb02),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4bb04): { /* cmp cl, 0xb8 */ tick(s,UINT32_C(0x4bb04),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bb07): { /* je 0x4bb13 */ tick(s,UINT32_C(0x4bb07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bb13);return;} }
case UINT32_C(0x4bb09): { /* cmp cl, 0xad */ tick(s,UINT32_C(0x4bb09),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bb0c): { /* je 0x4bb13 */ tick(s,UINT32_C(0x4bb0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bb13);return;} }
case UINT32_C(0x4bb0e): { /* cmp cl, 0xae */ tick(s,UINT32_C(0x4bb0e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bb11): { /* jne 0x4bb17 */ tick(s,UINT32_C(0x4bb11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bb17);return;} }
case UINT32_C(0x4bb13): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4bb13),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4bb15): { /* jmp 0x4baf7 */ tick(s,UINT32_C(0x4bb15),2); s->ip=UINT32_C(0x4baf7);return; }
case UINT32_C(0x4bb17): { /* cmp cl, 0xa4 */ tick(s,UINT32_C(0x4bb17),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bb1a): { /* je 0x4beec */ tick(s,UINT32_C(0x4bb1a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4bb20): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4bb20),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4bb26): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4bb26),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4bb2c): { /* mov eax, dword ptr [0x69802] */ tick(s,UINT32_C(0x4bb2c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69802))),32)); }
case UINT32_C(0x4bb31): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4bb31),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4bb37): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4bb37),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4bb3a): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4bb3a),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4bb3f),32);s->ip=target;return; }
case UINT32_C(0x4bb3f): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4bb3f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4bb44): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x4bb44),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4bb47): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4bb47),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4bb49): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x4bb49),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x4bb4f): { /* call 0x42430 */ tick(s,UINT32_C(0x4bb4f),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x4bb54),32);s->ip=target;return; }
case UINT32_C(0x4bb54): { /* mov edx, eax */ tick(s,UINT32_C(0x4bb54),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4bb56): { /* mov eax, esi */ tick(s,UINT32_C(0x4bb56),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bb58): { /* call 0x18358 */ tick(s,UINT32_C(0x4bb58),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x4bb5d),32);s->ip=target;return; }
case UINT32_C(0x4bb5d): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4bb5d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4bb5f): { /* mov esp, ebp */ tick(s,UINT32_C(0x4bb5f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4bb61): { /* pop ebp */ tick(s,UINT32_C(0x4bb61),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bb62): { /* pop edi */ tick(s,UINT32_C(0x4bb62),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bb63): { /* pop esi */ tick(s,UINT32_C(0x4bb63),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bb64): { /* pop ecx */ tick(s,UINT32_C(0x4bb64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bb65): { /* ret  */ tick(s,UINT32_C(0x4bb65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bb66): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4bb66),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4bb69): { /* jmp 0x4bb90 */ tick(s,UINT32_C(0x4bb69),2); s->ip=UINT32_C(0x4bb90);return; }
case UINT32_C(0x4bb6b): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bb6b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4bb6e): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4bb6e),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4bb73): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4bb73),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4bb79): { /* mov eax, dword ptr [eax + 2] */ tick(s,UINT32_C(0x4bb79),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x4bb7c): { /* mov ebx, edx */ tick(s,UINT32_C(0x4bb7c),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4bb7e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4bb7e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4bb81): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4bb81),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4bb86),32);s->ip=target;return; }
case UINT32_C(0x4bb86): { /* call 0x52fd8 */ tick(s,UINT32_C(0x4bb86),5); uint32_t target=UINT32_C(0x52fd8);push(s,UINT32_C(0x4bb8b),32);s->ip=target;return; }
case UINT32_C(0x4bb8b): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4bb8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4bb8e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4bb8e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4bb90): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4bb90),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bb93): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x4bb93),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bb97): { /* jne 0x4bb6b */ tick(s,UINT32_C(0x4bb97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bb6b);return;} }
case UINT32_C(0x4bb99): { /* mov ecx, 3 */ tick(s,UINT32_C(0x4bb99),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x4bb9e): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4bb9e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4bba4): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4bba4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4bbaa): { /* mov eax, esi */ tick(s,UINT32_C(0x4bbaa),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bbac): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4bbac),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4bbb1),32);s->ip=target;return; }
case UINT32_C(0x4bbb1): { /* mov eax, esi */ tick(s,UINT32_C(0x4bbb1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bbb3): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4bbb3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4bbb6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4bbb6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bbb8): { /* call 0x4b6ac */ tick(s,UINT32_C(0x4bbb8),5); uint32_t target=UINT32_C(0x4b6ac);push(s,UINT32_C(0x4bbbd),32);s->ip=target;return; }
case UINT32_C(0x4bbbd): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4bbbd),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4bbc3): { /* mov esp, ebp */ tick(s,UINT32_C(0x4bbc3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4bbc5): { /* pop ebp */ tick(s,UINT32_C(0x4bbc5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bbc6): { /* pop edi */ tick(s,UINT32_C(0x4bbc6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bbc7): { /* pop esi */ tick(s,UINT32_C(0x4bbc7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bbc8): { /* pop ecx */ tick(s,UINT32_C(0x4bbc8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bbc9): { /* ret  */ tick(s,UINT32_C(0x4bbc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bbca): { /* mov eax, dword ptr [0x70a98] */ tick(s,UINT32_C(0x4bbca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a98))),32)); }
case UINT32_C(0x4bbcf): { /* mov ecx, 2 */ tick(s,UINT32_C(0x4bbcf),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x4bbd4): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4bbd4),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4bbd9),32);s->ip=target;return; }
case UINT32_C(0x4bbd9): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4bbd9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4bbdf): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4bbdf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4bbe5): { /* xor eax, eax */ tick(s,UINT32_C(0x4bbe5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bbe7): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4bbe7),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4bbec),32);s->ip=target;return; }
case UINT32_C(0x4bbec): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x4bbec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x4bbf1): { /* call 0x52de4 */ tick(s,UINT32_C(0x4bbf1),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4bbf6),32);s->ip=target;return; }
case UINT32_C(0x4bbf6): { /* mov dword ptr [0x70c0c], eax */ tick(s,UINT32_C(0x4bbf6),5); wr(s,(sb(s,3)+(UINT32_C(0x70c0c))),s->r[0],32); }
case UINT32_C(0x4bbfb): { /* call 0x52dc8 */ tick(s,UINT32_C(0x4bbfb),5); uint32_t target=UINT32_C(0x52dc8);push(s,UINT32_C(0x4bc00),32);s->ip=target;return; }
case UINT32_C(0x4bc00): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x4bc00),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x4bc05): { /* call 0x5306c */ tick(s,UINT32_C(0x4bc05),5); uint32_t target=UINT32_C(0x5306c);push(s,UINT32_C(0x4bc0a),32);s->ip=target;return; }
case UINT32_C(0x4bc0a): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4bc0a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc11): { /* jne 0x4bc21 */ tick(s,UINT32_C(0x4bc11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bc21);return;} }
case UINT32_C(0x4bc13): { /* cmp byte ptr [0x70c28], 0 */ tick(s,UINT32_C(0x4bc13),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c28))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc1a): { /* jne 0x4bc21 */ tick(s,UINT32_C(0x4bc1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bc21);return;} }
case UINT32_C(0x4bc1c): { /* call 0x49af8 */ tick(s,UINT32_C(0x4bc1c),5); uint32_t target=UINT32_C(0x49af8);push(s,UINT32_C(0x4bc21),32);s->ip=target;return; }
case UINT32_C(0x4bc21): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x4bc21),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x4bc26): { /* call 0x531fc */ tick(s,UINT32_C(0x4bc26),5); uint32_t target=UINT32_C(0x531fc);push(s,UINT32_C(0x4bc2b),32);s->ip=target;return; }
case UINT32_C(0x4bc2b): { /* mov cl, byte ptr [0x70c34] */ tick(s,UINT32_C(0x4bc2b),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bc31): { /* mov dword ptr [0x70c0c], eax */ tick(s,UINT32_C(0x4bc31),5); wr(s,(sb(s,3)+(UINT32_C(0x70c0c))),s->r[0],32); }
case UINT32_C(0x4bc36): { /* test cl, cl */ tick(s,UINT32_C(0x4bc36),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bc38): { /* je 0x4bc44 */ tick(s,UINT32_C(0x4bc38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bc44);return;} }
case UINT32_C(0x4bc3a): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4bc3a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4bc3f): { /* call 0x53334 */ tick(s,UINT32_C(0x4bc3f),5); uint32_t target=UINT32_C(0x53334);push(s,UINT32_C(0x4bc44),32);s->ip=target;return; }
case UINT32_C(0x4bc44): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x4bc44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x4bc49): { /* call 0x5316c */ tick(s,UINT32_C(0x4bc49),5); uint32_t target=UINT32_C(0x5316c);push(s,UINT32_C(0x4bc4e),32);s->ip=target;return; }
case UINT32_C(0x4bc4e): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4bc4e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4bc53): { /* call 0x52de4 */ tick(s,UINT32_C(0x4bc53),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4bc58),32);s->ip=target;return; }
case UINT32_C(0x4bc58): { /* mov edx, dword ptr [0x70acc] */ tick(s,UINT32_C(0x4bc58),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70acc))),32)); }
case UINT32_C(0x4bc5e): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4bc5e),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4bc63): { /* test edx, edx */ tick(s,UINT32_C(0x4bc63),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bc65): { /* je 0x4beaa */ tick(s,UINT32_C(0x4bc65),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4bc6b): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4bc6b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4bc6e): { /* cmp byte ptr [eax], 0xa4 */ tick(s,UINT32_C(0x4bc6e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bc71): { /* jne 0x4beaa */ tick(s,UINT32_C(0x4bc71),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4bc77): { /* mov eax, dword ptr [0x70ab0] */ tick(s,UINT32_C(0x4bc77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ab0))),32)); }
case UINT32_C(0x4bc7c): { /* mov ebx, dword ptr [0x70aac] */ tick(s,UINT32_C(0x4bc7c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70aac))),32)); }
case UINT32_C(0x4bc82): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4bc82),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bc84): { /* jne 0x4bc92 */ tick(s,UINT32_C(0x4bc84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bc92);return;} }
case UINT32_C(0x4bc86): { /* xor al, bl */ tick(s,UINT32_C(0x4bc86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bc88): { /* mov byte ptr [0x70c26], al */ tick(s,UINT32_C(0x4bc88),5); wr(s,(sb(s,3)+(UINT32_C(0x70c26))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bc8d): { /* jmp 0x4beaa */ tick(s,UINT32_C(0x4bc8d),5); s->ip=UINT32_C(0x4beaa);return; }
case UINT32_C(0x4bc92): { /* mov dword ptr [0x70ab0], ebx */ tick(s,UINT32_C(0x4bc92),6); wr(s,(sb(s,3)+(UINT32_C(0x70ab0))),s->r[3],32); }
case UINT32_C(0x4bc98): { /* jmp 0x4beaa */ tick(s,UINT32_C(0x4bc98),5); s->ip=UINT32_C(0x4beaa);return; }
case UINT32_C(0x4bc9d): { /* xor eax, eax */ tick(s,UINT32_C(0x4bc9d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bc9f): { /* mov ax, word ptr [edx + 4] */ tick(s,UINT32_C(0x4bc9f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bca3): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4bca3),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4bca8): { /* xor eax, eax */ tick(s,UINT32_C(0x4bca8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bcaa): { /* mov ax, word ptr [edx + 6] */ tick(s,UINT32_C(0x4bcaa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bcae): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4bcae),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4bcb4): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4bcb4),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4bcb9): { /* mov esp, ebp */ tick(s,UINT32_C(0x4bcb9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4bcbb): { /* pop ebp */ tick(s,UINT32_C(0x4bcbb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bcbc): { /* pop edi */ tick(s,UINT32_C(0x4bcbc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bcbd): { /* pop esi */ tick(s,UINT32_C(0x4bcbd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bcbe): { /* pop ecx */ tick(s,UINT32_C(0x4bcbe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bcbf): { /* ret  */ tick(s,UINT32_C(0x4bcbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bcc0): { /* mov byte ptr [0x70c38], 3 */ tick(s,UINT32_C(0x4bcc0),7); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),UINT32_C(0x3),8); }
case UINT32_C(0x4bcc7): { /* mov esp, ebp */ tick(s,UINT32_C(0x4bcc7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4bcc9): { /* pop ebp */ tick(s,UINT32_C(0x4bcc9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bcca): { /* pop edi */ tick(s,UINT32_C(0x4bcca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bccb): { /* pop esi */ tick(s,UINT32_C(0x4bccb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bccc): { /* pop ecx */ tick(s,UINT32_C(0x4bccc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bccd): { /* ret  */ tick(s,UINT32_C(0x4bccd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bcce): { /* mov dl, 3 */ tick(s,UINT32_C(0x4bcce),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bcd0): { /* mov dh, byte ptr [0x70c25] */ tick(s,UINT32_C(0x4bcd0),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c25))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bcd6): { /* mov byte ptr [0x70c38], dl */ tick(s,UINT32_C(0x4bcd6),6); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bcdc): { /* test dh, dh */ tick(s,UINT32_C(0x4bcdc),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bcde): { /* je 0x4bd1f */ tick(s,UINT32_C(0x4bcde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd1f);return;} }
case UINT32_C(0x4bce0): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4bce0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4bce3): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4bce3),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bce5): { /* cmp bl, 2 */ tick(s,UINT32_C(0x4bce5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bce8): { /* je 0x4bcef */ tick(s,UINT32_C(0x4bce8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bcef);return;} }
case UINT32_C(0x4bcea): { /* cmp bl, 1 */ tick(s,UINT32_C(0x4bcea),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bced): { /* jne 0x4bd1f */ tick(s,UINT32_C(0x4bced),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bd1f);return;} }
case UINT32_C(0x4bcef): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4bcef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4bcf2): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4bcf2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4bcf5): { /* xor edx, edx */ tick(s,UINT32_C(0x4bcf5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bcf7): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4bcf7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bcfa): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4bcfa),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4bd00): { /* shl edx, 2 */ tick(s,UINT32_C(0x4bd00),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4bd03): { /* add ebx, edx */ tick(s,UINT32_C(0x4bd03),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bd05): { /* xor edx, edx */ tick(s,UINT32_C(0x4bd05),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bd07): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x4bd07),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bd0a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4bd0a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4bd0c): { /* mov ecx, dword ptr [0x70ac8] */ tick(s,UINT32_C(0x4bd0c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70ac8))),32)); }
case UINT32_C(0x4bd12): { /* add eax, edx */ tick(s,UINT32_C(0x4bd12),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bd14): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4bd14),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4bd16): { /* jne 0x4bd1f */ tick(s,UINT32_C(0x4bd16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bd1f);return;} }
case UINT32_C(0x4bd18): { /* mov byte ptr [0x70c26], 1 */ tick(s,UINT32_C(0x4bd18),7); wr(s,(sb(s,3)+(UINT32_C(0x70c26))),UINT32_C(0x1),8); }
case UINT32_C(0x4bd1f): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4bd1f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4bd24): { /* mov dword ptr [0x70a8c], esi */ tick(s,UINT32_C(0x4bd24),6); wr(s,(sb(s,3)+(UINT32_C(0x70a8c))),s->r[6],32); }
case UINT32_C(0x4bd2a): { /* mov dword ptr [0x70a90], eax */ tick(s,UINT32_C(0x4bd2a),5); wr(s,(sb(s,3)+(UINT32_C(0x70a90))),s->r[0],32); }
case UINT32_C(0x4bd2f): { /* mov eax, dword ptr [0x70a94] */ tick(s,UINT32_C(0x4bd2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a94))),32)); }
case UINT32_C(0x4bd34): { /* xor ch, ch */ tick(s,UINT32_C(0x4bd34),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bd36): { /* inc eax */ tick(s,UINT32_C(0x4bd36),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4bd37): { /* mov byte ptr [0x70c36], ch */ tick(s,UINT32_C(0x4bd37),6); wr(s,(sb(s,3)+(UINT32_C(0x70c36))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bd3d): { /* mov dword ptr [0x70a94], eax */ tick(s,UINT32_C(0x4bd3d),5); wr(s,(sb(s,3)+(UINT32_C(0x70a94))),s->r[0],32); }
case UINT32_C(0x4bd42): { /* jmp 0x4beaa */ tick(s,UINT32_C(0x4bd42),5); s->ip=UINT32_C(0x4beaa);return; }
case UINT32_C(0x4bd47): { /* cmp dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x4bd47),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bd4b): { /* je 0x4bd54 */ tick(s,UINT32_C(0x4bd4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd54);return;} }
case UINT32_C(0x4bd4d): { /* mov byte ptr [0x6ad1c], 1 */ tick(s,UINT32_C(0x4bd4d),7); wr(s,(sb(s,3)+(UINT32_C(0x6ad1c))),UINT32_C(0x1),8); }
case UINT32_C(0x4bd54): { /* mov ebx, dword ptr [0x70acc] */ tick(s,UINT32_C(0x4bd54),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70acc))),32)); }
case UINT32_C(0x4bd5a): { /* test ebx, ebx */ tick(s,UINT32_C(0x4bd5a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bd5c): { /* je 0x4bd70 */ tick(s,UINT32_C(0x4bd5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bd70);return;} }
case UINT32_C(0x4bd5e): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4bd5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4bd61): { /* cmp byte ptr [eax], 0xa4 */ tick(s,UINT32_C(0x4bd61),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bd64): { /* jne 0x4bd70 */ tick(s,UINT32_C(0x4bd64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bd70);return;} }
case UINT32_C(0x4bd66): { /* mov eax, dword ptr [0x70aac] */ tick(s,UINT32_C(0x4bd66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aac))),32)); }
case UINT32_C(0x4bd6b): { /* mov dword ptr [0x70ab0], eax */ tick(s,UINT32_C(0x4bd6b),5); wr(s,(sb(s,3)+(UINT32_C(0x70ab0))),s->r[0],32); }
case UINT32_C(0x4bd70): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4bd70),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4bd75): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4bd75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4bd7a): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4bd7a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4bd80): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4bd80),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4bd86): { /* mov dword ptr [0x70a98], eax */ tick(s,UINT32_C(0x4bd86),5); wr(s,(sb(s,3)+(UINT32_C(0x70a98))),s->r[0],32); }
case UINT32_C(0x4bd8b): { /* mov eax, esi */ tick(s,UINT32_C(0x4bd8b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bd8d): { /* call 0x52bd8 */ tick(s,UINT32_C(0x4bd8d),5); uint32_t target=UINT32_C(0x52bd8);push(s,UINT32_C(0x4bd92),32);s->ip=target;return; }
case UINT32_C(0x4bd92): { /* xor eax, eax */ tick(s,UINT32_C(0x4bd92),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bd94): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4bd94),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4bd99),32);s->ip=target;return; }
case UINT32_C(0x4bd99): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4bd99),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4bd9b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4bd9b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4bd9e): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x4bd9e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bda1): { /* jne 0x4be19 */ tick(s,UINT32_C(0x4bda1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4be19);return;} }
case UINT32_C(0x4bda7): { /* mov edx, esi */ tick(s,UINT32_C(0x4bda7),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4bda9): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4bda9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4bdab): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4bdab),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4bdae): { /* test ecx, ecx */ tick(s,UINT32_C(0x4bdae),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bdb0): { /* je 0x4bdcf */ tick(s,UINT32_C(0x4bdb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdcf);return;} }
case UINT32_C(0x4bdb2): { /* mov bl, byte ptr [ecx] */ tick(s,UINT32_C(0x4bdb2),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bdb4): { /* mov eax, ecx */ tick(s,UINT32_C(0x4bdb4),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4bdb6): { /* cmp bl, 0xb8 */ tick(s,UINT32_C(0x4bdb6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdb9): { /* je 0x4bdcf */ tick(s,UINT32_C(0x4bdb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdcf);return;} }
case UINT32_C(0x4bdbb): { /* cmp bl, 0xa8 */ tick(s,UINT32_C(0x4bdbb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdbe): { /* je 0x4bdcf */ tick(s,UINT32_C(0x4bdbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdcf);return;} }
case UINT32_C(0x4bdc0): { /* cmp bl, 0xa9 */ tick(s,UINT32_C(0x4bdc0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdc3): { /* je 0x4bdcf */ tick(s,UINT32_C(0x4bdc3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdcf);return;} }
case UINT32_C(0x4bdc5): { /* cmp bl, 0xad */ tick(s,UINT32_C(0x4bdc5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdc8): { /* je 0x4bdcf */ tick(s,UINT32_C(0x4bdc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bdcf);return;} }
case UINT32_C(0x4bdca): { /* cmp bl, 0xae */ tick(s,UINT32_C(0x4bdca),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdcd): { /* jne 0x4bdd3 */ tick(s,UINT32_C(0x4bdcd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bdd3);return;} }
case UINT32_C(0x4bdcf): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4bdcf),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4bdd1): { /* jmp 0x4bda9 */ tick(s,UINT32_C(0x4bdd1),2); s->ip=UINT32_C(0x4bda9);return; }
case UINT32_C(0x4bdd3): { /* cmp bl, 0xab */ tick(s,UINT32_C(0x4bdd3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bdd6): { /* je 0x4be19 */ tick(s,UINT32_C(0x4bdd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be19);return;} }
case UINT32_C(0x4bdd8): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4bdd8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4bdda): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4bdda),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4bddd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4bddd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bddf): { /* mov ecx, dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4bddf),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32)); }
case UINT32_C(0x4bde5): { /* mov bx, word ptr [eax + 6] */ tick(s,UINT32_C(0x4bde5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bde9): { /* mov ax, word ptr [eax + 4] */ tick(s,UINT32_C(0x4bde9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bded): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4bded),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bdf2): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4bdf2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bdf5): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x4bdf5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4bdfa): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x4bdfa),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4bdfe): { /* mov edx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x4bdfe),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x4be01): { /* inc eax */ tick(s,UINT32_C(0x4be01),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4be02): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4be02),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4be05): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x4be05),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x4be0a): { /* mov eax, edx */ tick(s,UINT32_C(0x4be0a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4be0c): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4be0c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4be0f): { /* call 0x52ee4 */ tick(s,UINT32_C(0x4be0f),5); uint32_t target=UINT32_C(0x52ee4);push(s,UINT32_C(0x4be14),32);s->ip=target;return; }
case UINT32_C(0x4be14): { /* call 0x52bb0 */ tick(s,UINT32_C(0x4be14),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4be19),32);s->ip=target;return; }
case UINT32_C(0x4be19): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4be19),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4be1e): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4be1e),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4be23): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4be23),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4be28): { /* jmp 0x4beaa */ tick(s,UINT32_C(0x4be28),5); s->ip=UINT32_C(0x4beaa);return; }
case UINT32_C(0x4be2d): { /* test bl, bl */ tick(s,UINT32_C(0x4be2d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4be2f): { /* je 0x4beaa */ tick(s,UINT32_C(0x4be2f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4be35): { /* cmp byte ptr [0x70c38], 3 */ tick(s,UINT32_C(0x4be35),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be3c): { /* je 0x4beaa */ tick(s,UINT32_C(0x4be3c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4be42): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4be42),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4be45): { /* test eax, eax */ tick(s,UINT32_C(0x4be45),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4be47): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be49): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4be49),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4be4b): { /* cmp ch, 3 */ tick(s,UINT32_C(0x4be4b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be4e): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be50): { /* cmp ch, 4 */ tick(s,UINT32_C(0x4be50),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be53): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be55): { /* cmp ch, 2 */ tick(s,UINT32_C(0x4be55),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be58): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be5a): { /* cmp ch, 0x14 */ tick(s,UINT32_C(0x4be5a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be5d): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be5f): { /* cmp ch, 0xc */ tick(s,UINT32_C(0x4be5f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be62): { /* je 0x4be69 */ tick(s,UINT32_C(0x4be62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be69);return;} }
case UINT32_C(0x4be64): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4be64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4be67): { /* jmp 0x4be45 */ tick(s,UINT32_C(0x4be67),2); s->ip=UINT32_C(0x4be45);return; }
case UINT32_C(0x4be69): { /* test eax, eax */ tick(s,UINT32_C(0x4be69),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4be6b): { /* je 0x4beaa */ tick(s,UINT32_C(0x4be6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4be6d): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4be6d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4be6f): { /* cmp cl, 2 */ tick(s,UINT32_C(0x4be6f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be72): { /* je 0x4be83 */ tick(s,UINT32_C(0x4be72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be83);return;} }
case UINT32_C(0x4be74): { /* cmp cl, 3 */ tick(s,UINT32_C(0x4be74),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be77): { /* je 0x4be83 */ tick(s,UINT32_C(0x4be77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be83);return;} }
case UINT32_C(0x4be79): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x4be79),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be7c): { /* je 0x4be83 */ tick(s,UINT32_C(0x4be7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4be83);return;} }
case UINT32_C(0x4be7e): { /* cmp cl, 4 */ tick(s,UINT32_C(0x4be7e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be81): { /* jne 0x4be8a */ tick(s,UINT32_C(0x4be81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4be8a);return;} }
case UINT32_C(0x4be83): { /* mov byte ptr [0x70c38], 2 */ tick(s,UINT32_C(0x4be83),7); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),UINT32_C(0x2),8); }
case UINT32_C(0x4be8a): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4be8a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be8d): { /* jne 0x4beaa */ tick(s,UINT32_C(0x4be8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4be8f): { /* cmp byte ptr [0x70c38], 1 */ tick(s,UINT32_C(0x4be8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4be96): { /* jge 0x4beaa */ tick(s,UINT32_C(0x4be96),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4beaa);return;} }
case UINT32_C(0x4be98): { /* mov byte ptr [0x70c38], 1 */ tick(s,UINT32_C(0x4be98),7); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),UINT32_C(0x1),8); }
case UINT32_C(0x4be9f): { /* jmp 0x4beaa */ tick(s,UINT32_C(0x4be9f),2); s->ip=UINT32_C(0x4beaa);return; }
case UINT32_C(0x4bea1): { /* cmp dword ptr [ebp - 8], 0xa8 */ tick(s,UINT32_C(0x4bea1),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bea8): { /* jg 0x4beec */ tick(s,UINT32_C(0x4bea8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4beaa): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4beaa),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4bead): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4bead),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4beb3): { /* jg 0x4beec */ tick(s,UINT32_C(0x4beb3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4beec);return;} }
case UINT32_C(0x4beb5): { /* test byte ptr [ecx + 0x6abe4], 4 */ tick(s,UINT32_C(0x4beb5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bebc): { /* setne al */ tick(s,UINT32_C(0x4bebc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bebf): { /* and eax, 0xff */ tick(s,UINT32_C(0x4bebf),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bec4): { /* movsx ebx, al */ tick(s,UINT32_C(0x4bec4),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4bec7): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4bec7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4beca): { /* mov eax, esi */ tick(s,UINT32_C(0x4beca),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4becc): { /* call 0x4b6ac */ tick(s,UINT32_C(0x4becc),5); uint32_t target=UINT32_C(0x4b6ac);push(s,UINT32_C(0x4bed1),32);s->ip=target;return; }
case UINT32_C(0x4bed1): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4bed1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4bed8): { /* je 0x4bee6 */ tick(s,UINT32_C(0x4bed8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bee6);return;} }
case UINT32_C(0x4beda): { /* mov eax, esi */ tick(s,UINT32_C(0x4beda),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4bedc): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4bedc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x4bedf): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4bedf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bee1): { /* call 0x4b6ac */ tick(s,UINT32_C(0x4bee1),5); uint32_t target=UINT32_C(0x4b6ac);push(s,UINT32_C(0x4bee6),32);s->ip=target;return; }
case UINT32_C(0x4bee6): { /* mov dword ptr [0x70acc], esi */ tick(s,UINT32_C(0x4bee6),6); wr(s,(sb(s,3)+(UINT32_C(0x70acc))),s->r[6],32); }
case UINT32_C(0x4beec): { /* mov esp, ebp */ tick(s,UINT32_C(0x4beec),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4beee): { /* pop ebp */ tick(s,UINT32_C(0x4beee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4beef): { /* pop edi */ tick(s,UINT32_C(0x4beef),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4bef0): { /* pop esi */ tick(s,UINT32_C(0x4bef0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bef1): { /* pop ecx */ tick(s,UINT32_C(0x4bef1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bef2): { /* ret  */ tick(s,UINT32_C(0x4bef2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bef4): { /* push ebx */ tick(s,UINT32_C(0x4bef4),1); push(s,s->r[3],32); }
case UINT32_C(0x4bef5): { /* push ecx */ tick(s,UINT32_C(0x4bef5),1); push(s,s->r[1],32); }
case UINT32_C(0x4bef6): { /* push edx */ tick(s,UINT32_C(0x4bef6),1); push(s,s->r[2],32); }
case UINT32_C(0x4bef7): { /* push esi */ tick(s,UINT32_C(0x4bef7),1); push(s,s->r[6],32); }
case UINT32_C(0x4bef8): { /* push ebp */ tick(s,UINT32_C(0x4bef8),1); push(s,s->r[5],32); }
case UINT32_C(0x4bef9): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bef9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4befb): { /* call 0x52d54 */ tick(s,UINT32_C(0x4befb),5); uint32_t target=UINT32_C(0x52d54);push(s,UINT32_C(0x4bf00),32);s->ip=target;return; }
case UINT32_C(0x4bf00): { /* mov edx, dword ptr [0x70aa0] */ tick(s,UINT32_C(0x4bf00),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70aa0))),32)); }
case UINT32_C(0x4bf06): { /* cmp edx, 1 */ tick(s,UINT32_C(0x4bf06),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bf09): { /* je 0x4bf10 */ tick(s,UINT32_C(0x4bf09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf10);return;} }
case UINT32_C(0x4bf0b): { /* cmp edx, 5 */ tick(s,UINT32_C(0x4bf0b),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4bf0e): { /* jne 0x4bf17 */ tick(s,UINT32_C(0x4bf0e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bf17);return;} }
case UINT32_C(0x4bf10): { /* mov eax, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x4bf10),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x4bf15): { /* jmp 0x4bf2f */ tick(s,UINT32_C(0x4bf15),2); s->ip=UINT32_C(0x4bf2f);return; }
case UINT32_C(0x4bf17): { /* mov eax, dword ptr [0x70c32] */ tick(s,UINT32_C(0x4bf17),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c32))),32)); }
case UINT32_C(0x4bf1c): { /* mov edx, 0x50 */ tick(s,UINT32_C(0x4bf1c),5); s->r[2]=(UINT32_C(0x50)); }
case UINT32_C(0x4bf21): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4bf21),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x4bf24): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x4bf24),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x4bf2a): { /* sub edx, eax */ tick(s,UINT32_C(0x4bf2a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bf2c): { /* lea eax, [edx + ecx] */ tick(s,UINT32_C(0x4bf2c),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[1] * 1u))); }
case UINT32_C(0x4bf2f): { /* call 0x43338 */ tick(s,UINT32_C(0x4bf2f),5); uint32_t target=UINT32_C(0x43338);push(s,UINT32_C(0x4bf34),32);s->ip=target;return; }
case UINT32_C(0x4bf34): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x4bf34),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x4bf39): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4bf39),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4bf3e): { /* mov ecx, 0x6b9d0 */ tick(s,UINT32_C(0x4bf3e),5); s->r[1]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4bf43): { /* xor esi, esi */ tick(s,UINT32_C(0x4bf43),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bf45): { /* movsx dx, byte ptr [0x70c35] */ tick(s,UINT32_C(0x4bf45),8); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x70c35))),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bf4d): { /* mov dword ptr [0x70ab4], esi */ tick(s,UINT32_C(0x4bf4d),6); wr(s,(sb(s,3)+(UINT32_C(0x70ab4))),s->r[6],32); }
case UINT32_C(0x4bf53): { /* sub eax, edx */ tick(s,UINT32_C(0x4bf53),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bf55): { /* mov dword ptr [0x70a94], esi */ tick(s,UINT32_C(0x4bf55),6); wr(s,(sb(s,3)+(UINT32_C(0x70a94))),s->r[6],32); }
case UINT32_C(0x4bf5b): { /* mov edx, eax */ tick(s,UINT32_C(0x4bf5b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4bf5d): { /* mov ax, word ptr [0x70bf4] */ tick(s,UINT32_C(0x4bf5d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4bf63): { /* mov dword ptr [0x70a8c], esi */ tick(s,UINT32_C(0x4bf63),6); wr(s,(sb(s,3)+(UINT32_C(0x70a8c))),s->r[6],32); }
case UINT32_C(0x4bf69): { /* add eax, edx */ tick(s,UINT32_C(0x4bf69),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bf6b): { /* mov dl, 1 */ tick(s,UINT32_C(0x4bf6b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bf6d): { /* mov word ptr [0x70c12], ax */ tick(s,UINT32_C(0x4bf6d),6); wr(s,(sb(s,3)+(UINT32_C(0x70c12))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4bf73): { /* xor ah, ah */ tick(s,UINT32_C(0x4bf73),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bf75): { /* mov byte ptr [0x70c36], dl */ tick(s,UINT32_C(0x4bf75),6); wr(s,(sb(s,3)+(UINT32_C(0x70c36))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bf7b): { /* mov byte ptr [0x70c29], ah */ tick(s,UINT32_C(0x4bf7b),6); wr(s,(sb(s,3)+(UINT32_C(0x70c29))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bf81): { /* xor edx, edx */ tick(s,UINT32_C(0x4bf81),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4bf83): { /* xor eax, eax */ tick(s,UINT32_C(0x4bf83),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4bf85): { /* mov dword ptr [0x70a90], esi */ tick(s,UINT32_C(0x4bf85),6); wr(s,(sb(s,3)+(UINT32_C(0x70a90))),s->r[6],32); }
case UINT32_C(0x4bf8b): { /* xor dh, ah */ tick(s,UINT32_C(0x4bf8b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4bf8d): { /* mov dword ptr [0x6ad18], ebx */ tick(s,UINT32_C(0x4bf8d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad18))),s->r[3],32); }
case UINT32_C(0x4bf93): { /* mov byte ptr [0x6ad1c], dh */ tick(s,UINT32_C(0x4bf93),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad1c))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bf99): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x4bf99),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4bf9b): { /* test ecx, ecx */ tick(s,UINT32_C(0x4bf9b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bf9d): { /* je 0x4bfd6 */ tick(s,UINT32_C(0x4bf9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bfd6);return;} }
case UINT32_C(0x4bf9f): { /* xor esi, esi */ tick(s,UINT32_C(0x4bf9f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4bfa1): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4bfa1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4bfa4): { /* mov dword ptr [0x6ad20], esi */ tick(s,UINT32_C(0x4bfa4),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),s->r[6],32); }
case UINT32_C(0x4bfaa): { /* test eax, eax */ tick(s,UINT32_C(0x4bfaa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bfac): { /* je 0x4bf99 */ tick(s,UINT32_C(0x4bfac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4bf99);return;} }
case UINT32_C(0x4bfae): { /* cmp byte ptr [eax], 0xbb */ tick(s,UINT32_C(0x4bfae),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bfb1): { /* jne 0x4bfbd */ tick(s,UINT32_C(0x4bfb1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bfbd);return;} }
case UINT32_C(0x4bfb3): { /* mov dword ptr [0x6ad20], 1 */ tick(s,UINT32_C(0x4bfb3),10); wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),UINT32_C(0x1),32); }
case UINT32_C(0x4bfbd): { /* cmp byte ptr [eax], 0xbc */ tick(s,UINT32_C(0x4bfbd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4bfc0): { /* jne 0x4bfc8 */ tick(s,UINT32_C(0x4bfc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4bfc8);return;} }
case UINT32_C(0x4bfc2): { /* dec dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4bfc2),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4bfc8): { /* mov eax, ecx */ tick(s,UINT32_C(0x4bfc8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4bfca): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4bfca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4bfcd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4bfcd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4bfcf): { /* call 0x4b6ac */ tick(s,UINT32_C(0x4bfcf),5); uint32_t target=UINT32_C(0x4b6ac);push(s,UINT32_C(0x4bfd4),32);s->ip=target;return; }
case UINT32_C(0x4bfd4): { /* jmp 0x4bf99 */ tick(s,UINT32_C(0x4bfd4),2); s->ip=UINT32_C(0x4bf99);return; }
case UINT32_C(0x4bfd6): { /* xor cl, cl */ tick(s,UINT32_C(0x4bfd6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4bfd8): { /* mov byte ptr [0x70c28], cl */ tick(s,UINT32_C(0x4bfd8),6); wr(s,(sb(s,3)+(UINT32_C(0x70c28))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bfde): { /* pop ebp */ tick(s,UINT32_C(0x4bfde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4bfdf): { /* pop esi */ tick(s,UINT32_C(0x4bfdf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4bfe0): { /* pop edx */ tick(s,UINT32_C(0x4bfe0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4bfe1): { /* pop ecx */ tick(s,UINT32_C(0x4bfe1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4bfe2): { /* pop ebx */ tick(s,UINT32_C(0x4bfe2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4bfe3): { /* ret  */ tick(s,UINT32_C(0x4bfe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4bfe4): { /* push esi */ tick(s,UINT32_C(0x4bfe4),1); push(s,s->r[6],32); }
case UINT32_C(0x4bfe5): { /* push edi */ tick(s,UINT32_C(0x4bfe5),1); push(s,s->r[7],32); }
case UINT32_C(0x4bfe6): { /* push ebp */ tick(s,UINT32_C(0x4bfe6),1); push(s,s->r[5],32); }
case UINT32_C(0x4bfe7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4bfe7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4bfe9): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x4bfe9),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4bfec): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4bfec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bfef): { /* mov esi, edx */ tick(s,UINT32_C(0x4bfef),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4bff1): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x4bff1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4bff4): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4bff4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4bff6): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4bff6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4bff9): { /* test eax, eax */ tick(s,UINT32_C(0x4bff9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4bffb): { /* je 0x4c631 */ tick(s,UINT32_C(0x4bffb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c631);return;} }
s->ip=UINT32_C(0x4c001);return;
default: fail(s,"untranslated instruction address"); }}
