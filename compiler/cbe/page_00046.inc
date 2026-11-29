static void page_46(CPU *s) { switch(s->ip) {
case UINT32_C(0x46000): { /* je 0x4601c */ tick(s,UINT32_C(0x46000),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4601c);return;} }
case UINT32_C(0x46002): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46002),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x46005): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x46005),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x46008): { /* call 0x4269c */ tick(s,UINT32_C(0x46008),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x4600d),32);s->ip=target;return; }
case UINT32_C(0x4600d): { /* test al, al */ tick(s,UINT32_C(0x4600d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4600f): { /* je 0x4601c */ tick(s,UINT32_C(0x4600f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4601c);return;} }
case UINT32_C(0x46011): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46011),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x46014): { /* call 0x42920 */ tick(s,UINT32_C(0x46014),5); uint32_t target=UINT32_C(0x42920);push(s,UINT32_C(0x46019),32);s->ip=target;return; }
case UINT32_C(0x46019): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x46019),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4601c): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4601c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x46020): { /* jmp 0x45c4f */ tick(s,UINT32_C(0x46020),5); s->ip=UINT32_C(0x45c4f);return; }
case UINT32_C(0x46025): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x46025),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x46028): { /* mov edx, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x46028),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x4602b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4602b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4602e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4602e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46030): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x46030),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x46033): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x46033),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x46036): { /* call 0x45c3c */ tick(s,UINT32_C(0x46036),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x4603b),32);s->ip=target;return; }
case UINT32_C(0x4603b): { /* mov bh, 1 */ tick(s,UINT32_C(0x4603b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4603d): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4603d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x46040): { /* mov byte ptr [ebp - 8], bh */ tick(s,UINT32_C(0x46040),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x46043): { /* jmp 0x45c4f */ tick(s,UINT32_C(0x46043),5); s->ip=UINT32_C(0x45c4f);return; }
case UINT32_C(0x46048): { /* cmp edi, 0x9d */ tick(s,UINT32_C(0x46048),6); uint32_t a=s->r[7],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4604e): { /* je 0x4605a */ tick(s,UINT32_C(0x4604e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4605a);return;} }
case UINT32_C(0x46050): { /* cmp edi, 0x34 */ tick(s,UINT32_C(0x46050),3); uint32_t a=s->r[7],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x46053): { /* je 0x4605a */ tick(s,UINT32_C(0x46053),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4605a);return;} }
case UINT32_C(0x46055): { /* cmp edi, 0x35 */ tick(s,UINT32_C(0x46055),3); uint32_t a=s->r[7],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x46058): { /* jne 0x460a0 */ tick(s,UINT32_C(0x46058),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x460a0);return;} }
case UINT32_C(0x4605a): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4605a),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4605f): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4605f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x46062): { /* mov edi, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x46062),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x46065): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46065),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46067): { /* mov dword ptr [0x6acf0], ecx */ tick(s,UINT32_C(0x46067),6); wr(s,(sb(s,3)+(UINT32_C(0x6acf0))),s->r[1],32); }
case UINT32_C(0x4606d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4606d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x46070): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x46070),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x46073): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x46073),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46076): { /* mov edx, edi */ tick(s,UINT32_C(0x46076),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x46078): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x46078),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4607b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4607b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4607e): { /* call 0x45c3c */ tick(s,UINT32_C(0x4607e),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x46083),32);s->ip=target;return; }
case UINT32_C(0x46083): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x46083),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x46086): { /* mov edx, edi */ tick(s,UINT32_C(0x46086),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x46088): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46088),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4608b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4608b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4608d): { /* xor esi, esi */ tick(s,UINT32_C(0x4608d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4608f): { /* call 0x45c3c */ tick(s,UINT32_C(0x4608f),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x46094),32);s->ip=target;return; }
case UINT32_C(0x46094): { /* mov dword ptr [0x6acf0], esi */ tick(s,UINT32_C(0x46094),6); wr(s,(sb(s,3)+(UINT32_C(0x6acf0))),s->r[6],32); }
case UINT32_C(0x4609a): { /* mov esp, ebp */ tick(s,UINT32_C(0x4609a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4609c): { /* pop ebp */ tick(s,UINT32_C(0x4609c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4609d): { /* pop edi */ tick(s,UINT32_C(0x4609d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4609e): { /* pop esi */ tick(s,UINT32_C(0x4609e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4609f): { /* ret  */ tick(s,UINT32_C(0x4609f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x460a0): { /* cmp edi, 0xd */ tick(s,UINT32_C(0x460a0),3); uint32_t a=s->r[7],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x460a3): { /* jne 0x460ee */ tick(s,UINT32_C(0x460a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x460ee);return;} }
case UINT32_C(0x460a5): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x460a5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x460a8): { /* test eax, eax */ tick(s,UINT32_C(0x460a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x460aa): { /* je 0x460d0 */ tick(s,UINT32_C(0x460aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d0);return;} }
case UINT32_C(0x460ac): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x460ac),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460ae): { /* cmp cl, 0xdc */ tick(s,UINT32_C(0x460ae),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x460b1): { /* je 0x460d0 */ tick(s,UINT32_C(0x460b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d0);return;} }
case UINT32_C(0x460b3): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x460b3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x460b6): { /* je 0x460d0 */ tick(s,UINT32_C(0x460b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d0);return;} }
case UINT32_C(0x460b8): { /* cmp cl, 7 */ tick(s,UINT32_C(0x460b8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x460bb): { /* seta dl */ tick(s,UINT32_C(0x460bb),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460be): { /* and edx, 0xff */ tick(s,UINT32_C(0x460be),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x460c4): { /* je 0x460d0 */ tick(s,UINT32_C(0x460c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d0);return;} }
case UINT32_C(0x460c6): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x460c6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x460c9): { /* je 0x460d0 */ tick(s,UINT32_C(0x460c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460d0);return;} }
case UINT32_C(0x460cb): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x460cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x460ce): { /* jmp 0x460a8 */ tick(s,UINT32_C(0x460ce),2); s->ip=UINT32_C(0x460a8);return; }
case UINT32_C(0x460d0): { /* test eax, eax */ tick(s,UINT32_C(0x460d0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x460d2): { /* je 0x460ee */ tick(s,UINT32_C(0x460d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460ee);return;} }
case UINT32_C(0x460d4): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x460d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x460d7): { /* jne 0x460ee */ tick(s,UINT32_C(0x460d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x460ee);return;} }
case UINT32_C(0x460d9): { /* cmp byte ptr [0x6a596], 0 */ tick(s,UINT32_C(0x460d9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a596))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460e0): { /* jne 0x460ee */ tick(s,UINT32_C(0x460e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x460ee);return;} }
case UINT32_C(0x460e2): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x460e2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x460e6): { /* je 0x460ee */ tick(s,UINT32_C(0x460e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x460ee);return;} }
case UINT32_C(0x460e8): { /* call dword ptr [0x7092c] */ tick(s,UINT32_C(0x460e8),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x7092c))),32);push(s,UINT32_C(0x460ee),32);s->ip=target;return; }
case UINT32_C(0x460ee): { /* test byte ptr [edi + 0x6abe4], 4 */ tick(s,UINT32_C(0x460ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x460f5): { /* setne al */ tick(s,UINT32_C(0x460f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x460f8): { /* and eax, 0xff */ tick(s,UINT32_C(0x460f8),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x460fd): { /* mov dl, byte ptr [edi + 0x6a3b8] */ tick(s,UINT32_C(0x460fd),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46103): { /* mov byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x46103),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46106): { /* test dl, 2 */ tick(s,UINT32_C(0x46106),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46109): { /* jne 0x46125 */ tick(s,UINT32_C(0x46109),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46125);return;} }
case UINT32_C(0x4610b): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4610b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4610e): { /* mov ebx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x4610e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x46111): { /* mov edx, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x46111),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x46114): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x46114),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x46117): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x46117),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4611a): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x4611a),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x4611d): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x4611d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x46120): { /* jmp 0x461a2 */ tick(s,UINT32_C(0x46120),5); s->ip=UINT32_C(0x461a2);return; }
case UINT32_C(0x46125): { /* mov eax, edi */ tick(s,UINT32_C(0x46125),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46127): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46127),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4612a): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4612a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4612d): { /* call 0x42664 */ tick(s,UINT32_C(0x4612d),5); uint32_t target=UINT32_C(0x42664);push(s,UINT32_C(0x46132),32);s->ip=target;return; }
case UINT32_C(0x46132): { /* test al, al */ tick(s,UINT32_C(0x46132),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46134): { /* jne 0x4613e */ tick(s,UINT32_C(0x46134),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4613e);return;} }
case UINT32_C(0x46136): { /* cmp edi, 0x98 */ tick(s,UINT32_C(0x46136),6); uint32_t a=s->r[7],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x4613c): { /* jne 0x46171 */ tick(s,UINT32_C(0x4613c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46171);return;} }
case UINT32_C(0x4613e): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4613e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x46141): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x46141),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x46144): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x46144),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46147): { /* mov eax, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x46147),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x4614a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4614a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x4614d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4614d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4614f): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4614f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46152): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x46152),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x46155): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x46155),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x46158): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46158),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4615b): { /* call 0x45c3c */ tick(s,UINT32_C(0x4615b),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x46160),32);s->ip=target;return; }
case UINT32_C(0x46160): { /* mov ebx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x46160),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x46163): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x46163),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x46166): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x46166),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x46169): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x46169),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4616c): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x4616c),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x4616f): { /* jmp 0x461a2 */ tick(s,UINT32_C(0x4616f),2); s->ip=UINT32_C(0x461a2);return; }
case UINT32_C(0x46171): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x46171),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x46174): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x46174),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x46177): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x46177),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4617a): { /* mov eax, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x4617a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x4617d): { /* mov ebx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x4617d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x46180): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x46180),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x46183): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x46183),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x46186): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x46186),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46189): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x46189),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4618c): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4618c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4618f): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4618f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x46192): { /* call 0x45c3c */ tick(s,UINT32_C(0x46192),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x46197),32);s->ip=target;return; }
case UINT32_C(0x46197): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x46197),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4619a): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4619a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4619d): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4619d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x461a0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x461a0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x461a2): { /* call 0x45c3c */ tick(s,UINT32_C(0x461a2),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x461a7),32);s->ip=target;return; }
case UINT32_C(0x461a7): { /* cmp edi, 0xa0 */ tick(s,UINT32_C(0x461a7),6); uint32_t a=s->r[7],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x461ad): { /* jne 0x461b5 */ tick(s,UINT32_C(0x461ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x461af): { /* call dword ptr [0x7092c] */ tick(s,UINT32_C(0x461af),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x7092c))),32);push(s,UINT32_C(0x461b5),32);s->ip=target;return; }
case UINT32_C(0x461b5): { /* mov esp, ebp */ tick(s,UINT32_C(0x461b5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x461b7): { /* pop ebp */ tick(s,UINT32_C(0x461b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x461b8): { /* pop edi */ tick(s,UINT32_C(0x461b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x461b9): { /* pop esi */ tick(s,UINT32_C(0x461b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x461ba): { /* ret  */ tick(s,UINT32_C(0x461ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x461bc): { /* push ebx */ tick(s,UINT32_C(0x461bc),1); push(s,s->r[3],32); }
case UINT32_C(0x461bd): { /* push ecx */ tick(s,UINT32_C(0x461bd),1); push(s,s->r[1],32); }
case UINT32_C(0x461be): { /* push ebp */ tick(s,UINT32_C(0x461be),1); push(s,s->r[5],32); }
case UINT32_C(0x461bf): { /* mov ebp, esp */ tick(s,UINT32_C(0x461bf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x461c1): { /* mov ecx, eax */ tick(s,UINT32_C(0x461c1),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x461c3): { /* test eax, eax */ tick(s,UINT32_C(0x461c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x461c5): { /* je 0x46260 */ tick(s,UINT32_C(0x461c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46260);return;} }
case UINT32_C(0x461cb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x461cb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x461cd): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x461cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x461cf): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x461cf),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x461d2): { /* je 0x461d9 */ tick(s,UINT32_C(0x461d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x461d9);return;} }
case UINT32_C(0x461d4): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x461d4),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x461d7): { /* jne 0x461e6 */ tick(s,UINT32_C(0x461d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x461e6);return;} }
case UINT32_C(0x461d9): { /* test dl, dl */ tick(s,UINT32_C(0x461d9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x461db): { /* je 0x4625a */ tick(s,UINT32_C(0x461db),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4625a);return;} }
case UINT32_C(0x461e1): { /* jmp 0x46260 */ tick(s,UINT32_C(0x461e1),5); s->ip=UINT32_C(0x46260);return; }
case UINT32_C(0x461e6): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x461e6),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x461e9): { /* jle 0x46218 */ tick(s,UINT32_C(0x461e9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46218);return;} }
case UINT32_C(0x461eb): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x461eb),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x461ee): { /* je 0x46218 */ tick(s,UINT32_C(0x461ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46218);return;} }
case UINT32_C(0x461f0): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x461f0),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x461f6): { /* je 0x46218 */ tick(s,UINT32_C(0x461f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46218);return;} }
case UINT32_C(0x461f8): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x461f8),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x461fe): { /* je 0x46218 */ tick(s,UINT32_C(0x461fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46218);return;} }
case UINT32_C(0x46200): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x46200),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46206): { /* je 0x46218 */ tick(s,UINT32_C(0x46206),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46218);return;} }
case UINT32_C(0x46208): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x46208),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4620e): { /* jle 0x46221 */ tick(s,UINT32_C(0x4620e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46221);return;} }
case UINT32_C(0x46210): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x46210),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46216): { /* je 0x46221 */ tick(s,UINT32_C(0x46216),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46221);return;} }
case UINT32_C(0x46218): { /* test dl, dl */ tick(s,UINT32_C(0x46218),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4621a): { /* sete al */ tick(s,UINT32_C(0x4621a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4621d): { /* pop ebp */ tick(s,UINT32_C(0x4621d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4621e): { /* pop ecx */ tick(s,UINT32_C(0x4621e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4621f): { /* pop ebx */ tick(s,UINT32_C(0x4621f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46220): { /* ret  */ tick(s,UINT32_C(0x46220),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46221): { /* test byte ptr [ebx + 0x6abe4], 4 */ tick(s,UINT32_C(0x46221),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x46228): { /* setne al */ tick(s,UINT32_C(0x46228),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4622b): { /* and eax, 0xff */ tick(s,UINT32_C(0x4622b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46230): { /* movsx edx, al */ tick(s,UINT32_C(0x46230),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x46233): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46233),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46236): { /* call 0x461bc */ tick(s,UINT32_C(0x46236),5); uint32_t target=UINT32_C(0x461bc);push(s,UINT32_C(0x4623b),32);s->ip=target;return; }
case UINT32_C(0x4623b): { /* mov dl, byte ptr [ebx + 0x6a3b8] */ tick(s,UINT32_C(0x4623b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46241): { /* mov ah, al */ tick(s,UINT32_C(0x46241),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46243): { /* test dl, 2 */ tick(s,UINT32_C(0x46243),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46246): { /* je 0x46262 */ tick(s,UINT32_C(0x46246),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46262);return;} }
case UINT32_C(0x46248): { /* test al, al */ tick(s,UINT32_C(0x46248),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4624a): { /* je 0x46260 */ tick(s,UINT32_C(0x4624a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46260);return;} }
case UINT32_C(0x4624c): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4624c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4624f): { /* xor edx, edx */ tick(s,UINT32_C(0x4624f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46251): { /* call 0x461bc */ tick(s,UINT32_C(0x46251),5); uint32_t target=UINT32_C(0x461bc);push(s,UINT32_C(0x46256),32);s->ip=target;return; }
case UINT32_C(0x46256): { /* test al, al */ tick(s,UINT32_C(0x46256),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46258): { /* je 0x46260 */ tick(s,UINT32_C(0x46258),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46260);return;} }
case UINT32_C(0x4625a): { /* mov al, 1 */ tick(s,UINT32_C(0x4625a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4625c): { /* pop ebp */ tick(s,UINT32_C(0x4625c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4625d): { /* pop ecx */ tick(s,UINT32_C(0x4625d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4625e): { /* pop ebx */ tick(s,UINT32_C(0x4625e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4625f): { /* ret  */ tick(s,UINT32_C(0x4625f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46260): { /* xor al, al */ tick(s,UINT32_C(0x46260),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46262): { /* pop ebp */ tick(s,UINT32_C(0x46262),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46263): { /* pop ecx */ tick(s,UINT32_C(0x46263),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46264): { /* pop ebx */ tick(s,UINT32_C(0x46264),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46265): { /* ret  */ tick(s,UINT32_C(0x46265),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46268): { /* push ecx */ tick(s,UINT32_C(0x46268),1); push(s,s->r[1],32); }
case UINT32_C(0x46269): { /* push esi */ tick(s,UINT32_C(0x46269),1); push(s,s->r[6],32); }
case UINT32_C(0x4626a): { /* push edi */ tick(s,UINT32_C(0x4626a),1); push(s,s->r[7],32); }
case UINT32_C(0x4626b): { /* push ebp */ tick(s,UINT32_C(0x4626b),1); push(s,s->r[5],32); }
case UINT32_C(0x4626c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4626c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4626e): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4626e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46271): { /* mov esi, eax */ tick(s,UINT32_C(0x46271),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x46273): { /* mov ecx, edx */ tick(s,UINT32_C(0x46273),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x46275): { /* mov edi, ebx */ tick(s,UINT32_C(0x46275),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x46277): { /* xor dl, dl */ tick(s,UINT32_C(0x46277),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46279): { /* test eax, eax */ tick(s,UINT32_C(0x46279),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4627b): { /* jne 0x46284 */ tick(s,UINT32_C(0x4627b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46284);return;} }
case UINT32_C(0x4627d): { /* xor al, al */ tick(s,UINT32_C(0x4627d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4627f): { /* jmp 0x463f2 */ tick(s,UINT32_C(0x4627f),5); s->ip=UINT32_C(0x463f2);return; }
case UINT32_C(0x46284): { /* xor eax, eax */ tick(s,UINT32_C(0x46284),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46286): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x46286),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46288): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x46288),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4628b): { /* cmp eax, 7 */ tick(s,UINT32_C(0x4628b),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4628e): { /* jle 0x462b8 */ tick(s,UINT32_C(0x4628e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x462b8);return;} }
case UINT32_C(0x46290): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x46290),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x46293): { /* je 0x462b8 */ tick(s,UINT32_C(0x46293),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462b8);return;} }
case UINT32_C(0x46295): { /* cmp eax, 0xa4 */ tick(s,UINT32_C(0x46295),5); uint32_t a=s->r[0],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4629a): { /* je 0x462b8 */ tick(s,UINT32_C(0x4629a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462b8);return;} }
case UINT32_C(0x4629c): { /* cmp eax, 0xa5 */ tick(s,UINT32_C(0x4629c),5); uint32_t a=s->r[0],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x462a1): { /* je 0x462b8 */ tick(s,UINT32_C(0x462a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462b8);return;} }
case UINT32_C(0x462a3): { /* cmp eax, 0xb8 */ tick(s,UINT32_C(0x462a3),5); uint32_t a=s->r[0],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x462a8): { /* je 0x462b8 */ tick(s,UINT32_C(0x462a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462b8);return;} }
case UINT32_C(0x462aa): { /* cmp eax, 0xa8 */ tick(s,UINT32_C(0x462aa),5); uint32_t a=s->r[0],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x462af): { /* jle 0x462c1 */ tick(s,UINT32_C(0x462af),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x462c1);return;} }
case UINT32_C(0x462b1): { /* cmp eax, 0xdc */ tick(s,UINT32_C(0x462b1),5); uint32_t a=s->r[0],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x462b6): { /* je 0x462c1 */ tick(s,UINT32_C(0x462b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462c1);return;} }
case UINT32_C(0x462b8): { /* xor al, al */ tick(s,UINT32_C(0x462b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x462ba): { /* mov esp, ebp */ tick(s,UINT32_C(0x462ba),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x462bc): { /* pop ebp */ tick(s,UINT32_C(0x462bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x462bd): { /* pop edi */ tick(s,UINT32_C(0x462bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x462be): { /* pop esi */ tick(s,UINT32_C(0x462be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x462bf): { /* pop ecx */ tick(s,UINT32_C(0x462bf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x462c0): { /* ret  */ tick(s,UINT32_C(0x462c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x462c1): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x462c1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x462c5): { /* jne 0x462d0 */ tick(s,UINT32_C(0x462c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x462d0);return;} }
case UINT32_C(0x462c7): { /* xor al, al */ tick(s,UINT32_C(0x462c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x462c9): { /* mov esp, ebp */ tick(s,UINT32_C(0x462c9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x462cb): { /* pop ebp */ tick(s,UINT32_C(0x462cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x462cc): { /* pop edi */ tick(s,UINT32_C(0x462cc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x462cd): { /* pop esi */ tick(s,UINT32_C(0x462cd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x462ce): { /* pop ecx */ tick(s,UINT32_C(0x462ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x462cf): { /* ret  */ tick(s,UINT32_C(0x462cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x462d0): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x462d0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x462d3): { /* test byte ptr [eax + 0x6abe4], 4 */ tick(s,UINT32_C(0x462d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x462da): { /* setne al */ tick(s,UINT32_C(0x462da),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x462dd): { /* and eax, 0xff */ tick(s,UINT32_C(0x462dd),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x462e2): { /* test al, al */ tick(s,UINT32_C(0x462e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x462e4): { /* jne 0x46332 */ tick(s,UINT32_C(0x462e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46332);return;} }
case UINT32_C(0x462e6): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x462e6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x462e9): { /* test ebx, ebx */ tick(s,UINT32_C(0x462e9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x462eb): { /* je 0x46332 */ tick(s,UINT32_C(0x462eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46332);return;} }
case UINT32_C(0x462ed): { /* mov eax, ebx */ tick(s,UINT32_C(0x462ed),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x462ef): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x462ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x462f2): { /* je 0x462f9 */ tick(s,UINT32_C(0x462f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x462f9);return;} }
case UINT32_C(0x462f4): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x462f4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x462f7): { /* jne 0x46332 */ tick(s,UINT32_C(0x462f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46332);return;} }
case UINT32_C(0x462f9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x462f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x462fc): { /* mov dh, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x462fc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x462ff): { /* cmp dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x462ff),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46302): { /* jne 0x4634c */ tick(s,UINT32_C(0x46302),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634c);return;} }
case UINT32_C(0x46304): { /* mov dh, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x46304),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46307): { /* cmp dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x46307),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4630a): { /* jne 0x4634c */ tick(s,UINT32_C(0x4630a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634c);return;} }
case UINT32_C(0x4630c): { /* mov dh, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x4630c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4630f): { /* cmp dh, byte ptr [eax + 4] */ tick(s,UINT32_C(0x4630f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46312): { /* jne 0x4634c */ tick(s,UINT32_C(0x46312),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634c);return;} }
case UINT32_C(0x46314): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46314),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46317): { /* cmp ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46317),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4631a): { /* jne 0x4634c */ tick(s,UINT32_C(0x4631a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634c);return;} }
case UINT32_C(0x4631c): { /* mov ebx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4631c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4631f): { /* cmp ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4631f),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46322): { /* jne 0x4634c */ tick(s,UINT32_C(0x46322),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4634c);return;} }
case UINT32_C(0x46324): { /* mov eax, edi */ tick(s,UINT32_C(0x46324),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46326): { /* mov dl, 1 */ tick(s,UINT32_C(0x46326),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46328): { /* call 0x42e30 */ tick(s,UINT32_C(0x46328),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4632d),32);s->ip=target;return; }
case UINT32_C(0x4632d): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x4632d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x46330): { /* jmp 0x4634c */ tick(s,UINT32_C(0x46330),2); s->ip=UINT32_C(0x4634c);return; }
case UINT32_C(0x46332): { /* test dl, dl */ tick(s,UINT32_C(0x46332),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46334): { /* jne 0x46346 */ tick(s,UINT32_C(0x46334),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46346);return;} }
case UINT32_C(0x46336): { /* mov edx, ecx */ tick(s,UINT32_C(0x46336),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x46338): { /* mov ebx, edi */ tick(s,UINT32_C(0x46338),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4633a): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4633a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4633d): { /* call 0x46268 */ tick(s,UINT32_C(0x4633d),5); uint32_t target=UINT32_C(0x46268);push(s,UINT32_C(0x46342),32);s->ip=target;return; }
case UINT32_C(0x46342): { /* test al, al */ tick(s,UINT32_C(0x46342),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46344): { /* je 0x4634a */ tick(s,UINT32_C(0x46344),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4634a);return;} }
case UINT32_C(0x46346): { /* mov dl, 1 */ tick(s,UINT32_C(0x46346),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46348): { /* jmp 0x4634c */ tick(s,UINT32_C(0x46348),2); s->ip=UINT32_C(0x4634c);return; }
case UINT32_C(0x4634a): { /* xor dl, dl */ tick(s,UINT32_C(0x4634a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4634c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4634c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4634f): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4634f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46356): { /* je 0x463f0 */ tick(s,UINT32_C(0x46356),6); if((s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x4635c): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4635c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4635f): { /* test eax, eax */ tick(s,UINT32_C(0x4635f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46361): { /* je 0x463d6 */ tick(s,UINT32_C(0x46361),6); if((s->flags&ZF)){s->ip=UINT32_C(0x463d6);return;} }
case UINT32_C(0x46367): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x46367),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46369): { /* cmp dh, 2 */ tick(s,UINT32_C(0x46369),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4636c): { /* je 0x46373 */ tick(s,UINT32_C(0x4636c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46373);return;} }
case UINT32_C(0x4636e): { /* cmp dh, 1 */ tick(s,UINT32_C(0x4636e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46371): { /* jne 0x463d6 */ tick(s,UINT32_C(0x46371),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463d6);return;} }
case UINT32_C(0x46373): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x46373),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x46376): { /* mov dh, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x46376),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46379): { /* cmp dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x46379),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4637c): { /* jne 0x463f0 */ tick(s,UINT32_C(0x4637c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x46382): { /* mov dh, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x46382),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46385): { /* cmp dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x46385),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46388): { /* jne 0x463f0 */ tick(s,UINT32_C(0x46388),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x4638e): { /* mov dh, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x4638e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46391): { /* cmp dh, byte ptr [eax + 4] */ tick(s,UINT32_C(0x46391),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46394): { /* jne 0x463f0 */ tick(s,UINT32_C(0x46394),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x46396): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46396),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46399): { /* cmp ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46399),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4639c): { /* jne 0x463f0 */ tick(s,UINT32_C(0x4639c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x4639e): { /* mov dh, byte ptr [ecx + 0x10] */ tick(s,UINT32_C(0x4639e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x463a1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x463a1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x463a3): { /* and dh, 0x7f */ tick(s,UINT32_C(0x463a3),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x463a6): { /* mov bl, dh */ tick(s,UINT32_C(0x463a6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463a8): { /* mov dh, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x463a8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x463ab): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x463ab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x463ae): { /* and dh, 0x7f */ tick(s,UINT32_C(0x463ae),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x463b1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x463b1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x463b3): { /* mov bl, dh */ tick(s,UINT32_C(0x463b3),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463b5): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x463b5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x463b8): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x463b8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x463bb): { /* cmp ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x463bb),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x463be): { /* jne 0x463f0 */ tick(s,UINT32_C(0x463be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x463c0): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x463c0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x463c3): { /* cmp ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x463c3),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x463c6): { /* jne 0x463f0 */ tick(s,UINT32_C(0x463c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463f0);return;} }
case UINT32_C(0x463c8): { /* mov eax, edi */ tick(s,UINT32_C(0x463c8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x463ca): { /* mov dl, 1 */ tick(s,UINT32_C(0x463ca),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463cc): { /* call 0x42e30 */ tick(s,UINT32_C(0x463cc),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x463d1),32);s->ip=target;return; }
case UINT32_C(0x463d1): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x463d1),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x463d4): { /* jmp 0x463f0 */ tick(s,UINT32_C(0x463d4),2); s->ip=UINT32_C(0x463f0);return; }
case UINT32_C(0x463d6): { /* test dl, dl */ tick(s,UINT32_C(0x463d6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x463d8): { /* jne 0x463ea */ tick(s,UINT32_C(0x463d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x463ea);return;} }
case UINT32_C(0x463da): { /* mov edx, ecx */ tick(s,UINT32_C(0x463da),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x463dc): { /* mov ebx, edi */ tick(s,UINT32_C(0x463dc),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x463de): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x463de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x463e1): { /* call 0x46268 */ tick(s,UINT32_C(0x463e1),5); uint32_t target=UINT32_C(0x46268);push(s,UINT32_C(0x463e6),32);s->ip=target;return; }
case UINT32_C(0x463e6): { /* test al, al */ tick(s,UINT32_C(0x463e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x463e8): { /* je 0x463ee */ tick(s,UINT32_C(0x463e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x463ee);return;} }
case UINT32_C(0x463ea): { /* mov dl, 1 */ tick(s,UINT32_C(0x463ea),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463ec): { /* jmp 0x463f0 */ tick(s,UINT32_C(0x463ec),2); s->ip=UINT32_C(0x463f0);return; }
case UINT32_C(0x463ee): { /* xor dl, dl */ tick(s,UINT32_C(0x463ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463f0): { /* mov al, dl */ tick(s,UINT32_C(0x463f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x463f2): { /* mov esp, ebp */ tick(s,UINT32_C(0x463f2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x463f4): { /* pop ebp */ tick(s,UINT32_C(0x463f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x463f5): { /* pop edi */ tick(s,UINT32_C(0x463f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x463f6): { /* pop esi */ tick(s,UINT32_C(0x463f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x463f7): { /* pop ecx */ tick(s,UINT32_C(0x463f7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x463f8): { /* ret  */ tick(s,UINT32_C(0x463f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x463fc): { /* push ebx */ tick(s,UINT32_C(0x463fc),1); push(s,s->r[3],32); }
case UINT32_C(0x463fd): { /* push ecx */ tick(s,UINT32_C(0x463fd),1); push(s,s->r[1],32); }
case UINT32_C(0x463fe): { /* push edx */ tick(s,UINT32_C(0x463fe),1); push(s,s->r[2],32); }
case UINT32_C(0x463ff): { /* push esi */ tick(s,UINT32_C(0x463ff),1); push(s,s->r[6],32); }
case UINT32_C(0x46400): { /* push edi */ tick(s,UINT32_C(0x46400),1); push(s,s->r[7],32); }
case UINT32_C(0x46401): { /* push ebp */ tick(s,UINT32_C(0x46401),1); push(s,s->r[5],32); }
case UINT32_C(0x46402): { /* mov ebp, esp */ tick(s,UINT32_C(0x46402),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46404): { /* sub esp, 4 */ tick(s,UINT32_C(0x46404),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46407): { /* mov ebx, eax */ tick(s,UINT32_C(0x46407),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x46409): { /* cmp byte ptr [0x6ad09], 0 */ tick(s,UINT32_C(0x46409),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46410): { /* je 0x46522 */ tick(s,UINT32_C(0x46410),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46416): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46416),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x46419): { /* cmp byte ptr [ecx], 0x1d */ tick(s,UINT32_C(0x46419),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4641c): { /* jne 0x46522 */ tick(s,UINT32_C(0x4641c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46422): { /* mov esi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46422),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46425): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x46425),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46427): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46427),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4642a): { /* cmp dh, 2 */ tick(s,UINT32_C(0x4642a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4642d): { /* je 0x4643b */ tick(s,UINT32_C(0x4642d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4643b);return;} }
case UINT32_C(0x4642f): { /* cmp dh, 1 */ tick(s,UINT32_C(0x4642f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46432): { /* je 0x4643b */ tick(s,UINT32_C(0x46432),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4643b);return;} }
case UINT32_C(0x46434): { /* mov eax, 1 */ tick(s,UINT32_C(0x46434),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x46439): { /* jmp 0x4643d */ tick(s,UINT32_C(0x46439),2); s->ip=UINT32_C(0x4643d);return; }
case UINT32_C(0x4643b): { /* xor eax, eax */ tick(s,UINT32_C(0x4643b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4643d): { /* test eax, eax */ tick(s,UINT32_C(0x4643d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4643f): { /* jne 0x46522 */ tick(s,UINT32_C(0x4643f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46445): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x46445),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46447): { /* cmp ah, 2 */ tick(s,UINT32_C(0x46447),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4644a): { /* je 0x46458 */ tick(s,UINT32_C(0x4644a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46458);return;} }
case UINT32_C(0x4644c): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4644c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4644f): { /* je 0x46458 */ tick(s,UINT32_C(0x4644f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46458);return;} }
case UINT32_C(0x46451): { /* mov eax, 1 */ tick(s,UINT32_C(0x46451),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x46456): { /* jmp 0x4645a */ tick(s,UINT32_C(0x46456),2); s->ip=UINT32_C(0x4645a);return; }
case UINT32_C(0x46458): { /* xor eax, eax */ tick(s,UINT32_C(0x46458),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4645a): { /* test eax, eax */ tick(s,UINT32_C(0x4645a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4645c): { /* jne 0x46522 */ tick(s,UINT32_C(0x4645c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46462): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x46462),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46464): { /* cmp dh, 2 */ tick(s,UINT32_C(0x46464),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46467): { /* je 0x4646e */ tick(s,UINT32_C(0x46467),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4646e);return;} }
case UINT32_C(0x46469): { /* cmp dh, 1 */ tick(s,UINT32_C(0x46469),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4646c): { /* jne 0x46476 */ tick(s,UINT32_C(0x4646c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46476);return;} }
case UINT32_C(0x4646e): { /* mov edi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4646e),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x46471): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x46471),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x46474): { /* jmp 0x4647b */ tick(s,UINT32_C(0x46474),2); s->ip=UINT32_C(0x4647b);return; }
case UINT32_C(0x46476): { /* mov edi, 0xffffffff */ tick(s,UINT32_C(0x46476),5); s->r[7]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4647b): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x4647b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4647d): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4647d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46480): { /* je 0x46487 */ tick(s,UINT32_C(0x46480),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46487);return;} }
case UINT32_C(0x46482): { /* cmp ah, 1 */ tick(s,UINT32_C(0x46482),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46485): { /* jne 0x4648f */ tick(s,UINT32_C(0x46485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4648f);return;} }
case UINT32_C(0x46487): { /* mov edx, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x46487),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x4648a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4648a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4648d): { /* jmp 0x46494 */ tick(s,UINT32_C(0x4648d),2); s->ip=UINT32_C(0x46494);return; }
case UINT32_C(0x4648f): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4648f),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46494): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x46494),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x46497): { /* cmp edi, -1 */ tick(s,UINT32_C(0x46497),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4649a): { /* je 0x46522 */ tick(s,UINT32_C(0x4649a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464a0): { /* cmp edx, -1 */ tick(s,UINT32_C(0x464a0),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x464a3): { /* je 0x46522 */ tick(s,UINT32_C(0x464a3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464a9): { /* mov eax, edi */ tick(s,UINT32_C(0x464a9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x464ab): { /* call 0x50bc4 */ tick(s,UINT32_C(0x464ab),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x464b0),32);s->ip=target;return; }
case UINT32_C(0x464b0): { /* cmp eax, 8 */ tick(s,UINT32_C(0x464b0),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x464b3): { /* je 0x46522 */ tick(s,UINT32_C(0x464b3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464b9): { /* mov eax, edx */ tick(s,UINT32_C(0x464b9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x464bb): { /* call 0x50bc4 */ tick(s,UINT32_C(0x464bb),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x464c0),32);s->ip=target;return; }
case UINT32_C(0x464c0): { /* cmp eax, 8 */ tick(s,UINT32_C(0x464c0),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x464c3): { /* je 0x46522 */ tick(s,UINT32_C(0x464c3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464c9): { /* movsx eax, di */ tick(s,UINT32_C(0x464c9),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x464cc): { /* call 0x50fdc */ tick(s,UINT32_C(0x464cc),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x464d1),32);s->ip=target;return; }
case UINT32_C(0x464d1): { /* test al, al */ tick(s,UINT32_C(0x464d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x464d3): { /* je 0x46522 */ tick(s,UINT32_C(0x464d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464d5): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x464d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x464d8): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x464d8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x464db): { /* call 0x50fdc */ tick(s,UINT32_C(0x464db),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x464e0),32);s->ip=target;return; }
case UINT32_C(0x464e0): { /* test al, al */ tick(s,UINT32_C(0x464e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x464e2): { /* je 0x46522 */ tick(s,UINT32_C(0x464e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464e4): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x464e4),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x464e6): { /* test edx, edx */ tick(s,UINT32_C(0x464e6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x464e8): { /* je 0x46522 */ tick(s,UINT32_C(0x464e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x464ea): { /* mov ebx, edx */ tick(s,UINT32_C(0x464ea),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x464ec): { /* test ebx, ebx */ tick(s,UINT32_C(0x464ec),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x464ee): { /* je 0x464fc */ tick(s,UINT32_C(0x464ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x464fc);return;} }
case UINT32_C(0x464f0): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x464f0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x464f3): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x464f3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x464f6): { /* jne 0x464fc */ tick(s,UINT32_C(0x464f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x464fc);return;} }
case UINT32_C(0x464f8): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x464f8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x464fa): { /* jmp 0x464ec */ tick(s,UINT32_C(0x464fa),2); s->ip=UINT32_C(0x464ec);return; }
case UINT32_C(0x464fc): { /* test ebx, ebx */ tick(s,UINT32_C(0x464fc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x464fe): { /* je 0x46522 */ tick(s,UINT32_C(0x464fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46500): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46500),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x46503): { /* test edi, edi */ tick(s,UINT32_C(0x46503),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x46505): { /* je 0x46522 */ tick(s,UINT32_C(0x46505),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46507): { /* mov eax, edi */ tick(s,UINT32_C(0x46507),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46509): { /* xor edx, edx */ tick(s,UINT32_C(0x46509),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4650b): { /* call 0x461bc */ tick(s,UINT32_C(0x4650b),5); uint32_t target=UINT32_C(0x461bc);push(s,UINT32_C(0x46510),32);s->ip=target;return; }
case UINT32_C(0x46510): { /* test al, al */ tick(s,UINT32_C(0x46510),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46512): { /* je 0x46522 */ tick(s,UINT32_C(0x46512),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46522);return;} }
case UINT32_C(0x46514): { /* mov edx, esi */ tick(s,UINT32_C(0x46514),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x46516): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46516),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x46519): { /* mov ebx, ecx */ tick(s,UINT32_C(0x46519),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x4651b): { /* call 0x46268 */ tick(s,UINT32_C(0x4651b),5); uint32_t target=UINT32_C(0x46268);push(s,UINT32_C(0x46520),32);s->ip=target;return; }
case UINT32_C(0x46520): { /* jmp 0x46524 */ tick(s,UINT32_C(0x46520),2); s->ip=UINT32_C(0x46524);return; }
case UINT32_C(0x46522): { /* xor al, al */ tick(s,UINT32_C(0x46522),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46524): { /* mov esp, ebp */ tick(s,UINT32_C(0x46524),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46526): { /* pop ebp */ tick(s,UINT32_C(0x46526),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46527): { /* pop edi */ tick(s,UINT32_C(0x46527),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46528): { /* pop esi */ tick(s,UINT32_C(0x46528),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46529): { /* pop edx */ tick(s,UINT32_C(0x46529),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4652a): { /* pop ecx */ tick(s,UINT32_C(0x4652a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4652b): { /* pop ebx */ tick(s,UINT32_C(0x4652b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4652c): { /* ret  */ tick(s,UINT32_C(0x4652c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46530): { /* push ebx */ tick(s,UINT32_C(0x46530),1); push(s,s->r[3],32); }
case UINT32_C(0x46531): { /* push ecx */ tick(s,UINT32_C(0x46531),1); push(s,s->r[1],32); }
case UINT32_C(0x46532): { /* push edx */ tick(s,UINT32_C(0x46532),1); push(s,s->r[2],32); }
case UINT32_C(0x46533): { /* push esi */ tick(s,UINT32_C(0x46533),1); push(s,s->r[6],32); }
case UINT32_C(0x46534): { /* push edi */ tick(s,UINT32_C(0x46534),1); push(s,s->r[7],32); }
case UINT32_C(0x46535): { /* push ebp */ tick(s,UINT32_C(0x46535),1); push(s,s->r[5],32); }
case UINT32_C(0x46536): { /* mov ebp, esp */ tick(s,UINT32_C(0x46536),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46538): { /* mov edx, eax */ tick(s,UINT32_C(0x46538),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4653a): { /* cmp byte ptr [0x6ad0f], 0 */ tick(s,UINT32_C(0x4653a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad0f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46541): { /* je 0x4663e */ tick(s,UINT32_C(0x46541),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46547): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x46547),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4654a): { /* cmp byte ptr [ecx], 0x1d */ tick(s,UINT32_C(0x4654a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4654d): { /* jne 0x4663e */ tick(s,UINT32_C(0x4654d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46553): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46553),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46556): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x46556),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46558): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46558),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4655b): { /* cmp al, 2 */ tick(s,UINT32_C(0x4655b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4655d): { /* je 0x46567 */ tick(s,UINT32_C(0x4655d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46567);return;} }
case UINT32_C(0x4655f): { /* cmp al, 1 */ tick(s,UINT32_C(0x4655f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46561): { /* jne 0x4663e */ tick(s,UINT32_C(0x46561),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46567): { /* mov eax, ecx */ tick(s,UINT32_C(0x46567),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x46569): { /* call 0x3b490 */ tick(s,UINT32_C(0x46569),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x4656e),32);s->ip=target;return; }
case UINT32_C(0x4656e): { /* test eax, eax */ tick(s,UINT32_C(0x4656e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46570): { /* jne 0x4663e */ tick(s,UINT32_C(0x46570),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46576): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x46576),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46578): { /* cmp al, 2 */ tick(s,UINT32_C(0x46578),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4657a): { /* je 0x46580 */ tick(s,UINT32_C(0x4657a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46580);return;} }
case UINT32_C(0x4657c): { /* cmp al, 1 */ tick(s,UINT32_C(0x4657c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4657e): { /* jne 0x46588 */ tick(s,UINT32_C(0x4657e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46588);return;} }
case UINT32_C(0x46580): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x46580),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x46583): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46583),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46586): { /* jmp 0x4658d */ tick(s,UINT32_C(0x46586),2); s->ip=UINT32_C(0x4658d);return; }
case UINT32_C(0x46588): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46588),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4658d): { /* mov esi, eax */ tick(s,UINT32_C(0x4658d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4658f): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4658f),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46592): { /* je 0x4663e */ tick(s,UINT32_C(0x46592),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46598): { /* call 0x50bc4 */ tick(s,UINT32_C(0x46598),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x4659d),32);s->ip=target;return; }
case UINT32_C(0x4659d): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4659d),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x465a0): { /* je 0x4663e */ tick(s,UINT32_C(0x465a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465a6): { /* movsx eax, si */ tick(s,UINT32_C(0x465a6),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x465a9): { /* call 0x50fdc */ tick(s,UINT32_C(0x465a9),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x465ae),32);s->ip=target;return; }
case UINT32_C(0x465ae): { /* test al, al */ tick(s,UINT32_C(0x465ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x465b0): { /* je 0x46640 */ tick(s,UINT32_C(0x465b0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46640);return;} }
case UINT32_C(0x465b6): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x465b6),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x465b8): { /* test esi, esi */ tick(s,UINT32_C(0x465b8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x465ba): { /* je 0x4663e */ tick(s,UINT32_C(0x465ba),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465c0): { /* mov edx, esi */ tick(s,UINT32_C(0x465c0),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x465c2): { /* test edx, edx */ tick(s,UINT32_C(0x465c2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x465c4): { /* je 0x465d2 */ tick(s,UINT32_C(0x465c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x465d2);return;} }
case UINT32_C(0x465c6): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x465c6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x465c9): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x465c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x465cc): { /* jne 0x465d2 */ tick(s,UINT32_C(0x465cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x465d2);return;} }
case UINT32_C(0x465ce): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x465ce),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x465d0): { /* jmp 0x465c2 */ tick(s,UINT32_C(0x465d0),2); s->ip=UINT32_C(0x465c2);return; }
case UINT32_C(0x465d2): { /* test edx, edx */ tick(s,UINT32_C(0x465d2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x465d4): { /* je 0x4663e */ tick(s,UINT32_C(0x465d4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465da): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x465da),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x465dd): { /* test edi, edi */ tick(s,UINT32_C(0x465dd),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x465df): { /* je 0x4663e */ tick(s,UINT32_C(0x465df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465e5): { /* mov eax, edi */ tick(s,UINT32_C(0x465e5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x465e7): { /* cmp byte ptr [edi], 0x1d */ tick(s,UINT32_C(0x465e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x465ea): { /* jne 0x4663e */ tick(s,UINT32_C(0x465ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465ec): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x465ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x465ef): { /* call 0x3b490 */ tick(s,UINT32_C(0x465ef),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x465f4),32);s->ip=target;return; }
case UINT32_C(0x465f4): { /* test eax, eax */ tick(s,UINT32_C(0x465f4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x465f6): { /* jne 0x4663e */ tick(s,UINT32_C(0x465f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x465f8): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x465f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x465fb): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x465fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x465fe): { /* call 0x3b490 */ tick(s,UINT32_C(0x465fe),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x46603),32);s->ip=target;return; }
case UINT32_C(0x46603): { /* test eax, eax */ tick(s,UINT32_C(0x46603),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46605): { /* jne 0x4663e */ tick(s,UINT32_C(0x46605),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46607): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x46607),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x46609): { /* mov esi, edx */ tick(s,UINT32_C(0x46609),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4660b): { /* test eax, eax */ tick(s,UINT32_C(0x4660b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4660d): { /* je 0x4663e */ tick(s,UINT32_C(0x4660d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x4660f): { /* mov edx, eax */ tick(s,UINT32_C(0x4660f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46611): { /* test edx, edx */ tick(s,UINT32_C(0x46611),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x46613): { /* je 0x46621 */ tick(s,UINT32_C(0x46613),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46621);return;} }
case UINT32_C(0x46615): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x46615),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x46618): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x46618),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4661b): { /* jne 0x46621 */ tick(s,UINT32_C(0x4661b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46621);return;} }
case UINT32_C(0x4661d): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4661d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4661f): { /* jmp 0x46611 */ tick(s,UINT32_C(0x4661f),2); s->ip=UINT32_C(0x46611);return; }
case UINT32_C(0x46621): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x46621),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x46624): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x46624),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46626): { /* cmp dl, 0xa8 */ tick(s,UINT32_C(0x46626),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46629): { /* je 0x46630 */ tick(s,UINT32_C(0x46629),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46630);return;} }
case UINT32_C(0x4662b): { /* cmp dl, 0xa9 */ tick(s,UINT32_C(0x4662b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4662e): { /* jne 0x4663e */ tick(s,UINT32_C(0x4662e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4663e);return;} }
case UINT32_C(0x46630): { /* mov edx, ebx */ tick(s,UINT32_C(0x46630),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x46632): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x46632),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x46635): { /* mov ebx, ecx */ tick(s,UINT32_C(0x46635),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x46637): { /* call 0x46268 */ tick(s,UINT32_C(0x46637),5); uint32_t target=UINT32_C(0x46268);push(s,UINT32_C(0x4663c),32);s->ip=target;return; }
case UINT32_C(0x4663c): { /* jmp 0x46640 */ tick(s,UINT32_C(0x4663c),2); s->ip=UINT32_C(0x46640);return; }
case UINT32_C(0x4663e): { /* xor al, al */ tick(s,UINT32_C(0x4663e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46640): { /* pop ebp */ tick(s,UINT32_C(0x46640),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46641): { /* pop edi */ tick(s,UINT32_C(0x46641),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46642): { /* pop esi */ tick(s,UINT32_C(0x46642),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46643): { /* pop edx */ tick(s,UINT32_C(0x46643),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46644): { /* pop ecx */ tick(s,UINT32_C(0x46644),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46645): { /* pop ebx */ tick(s,UINT32_C(0x46645),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46646): { /* ret  */ tick(s,UINT32_C(0x46646),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46648): { /* push ebx */ tick(s,UINT32_C(0x46648),1); push(s,s->r[3],32); }
case UINT32_C(0x46649): { /* push ecx */ tick(s,UINT32_C(0x46649),1); push(s,s->r[1],32); }
case UINT32_C(0x4664a): { /* push esi */ tick(s,UINT32_C(0x4664a),1); push(s,s->r[6],32); }
case UINT32_C(0x4664b): { /* push edi */ tick(s,UINT32_C(0x4664b),1); push(s,s->r[7],32); }
case UINT32_C(0x4664c): { /* push ebp */ tick(s,UINT32_C(0x4664c),1); push(s,s->r[5],32); }
case UINT32_C(0x4664d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4664d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4664f): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4664f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46652): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x46652),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46655): { /* test dl, dl */ tick(s,UINT32_C(0x46655),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46657): { /* je 0x46665 */ tick(s,UINT32_C(0x46657),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46665);return;} }
case UINT32_C(0x46659): { /* mov dword ptr [0x7092c], 0x510e0 */ tick(s,UINT32_C(0x46659),10); wr(s,(sb(s,3)+(UINT32_C(0x7092c))),UINT32_C(0x510e0),32); }
case UINT32_C(0x46663): { /* jmp 0x4666f */ tick(s,UINT32_C(0x46663),2); s->ip=UINT32_C(0x4666f);return; }
case UINT32_C(0x46665): { /* mov dword ptr [0x7092c], 0x51094 */ tick(s,UINT32_C(0x46665),10); wr(s,(sb(s,3)+(UINT32_C(0x7092c))),UINT32_C(0x51094),32); }
case UINT32_C(0x4666f): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4666f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46672): { /* mov byte ptr [0x7093d], al */ tick(s,UINT32_C(0x46672),5); wr(s,(sb(s,3)+(UINT32_C(0x7093d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46677): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x46677),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4667c): { /* mov byte ptr [0x7093c], dl */ tick(s,UINT32_C(0x4667c),6); wr(s,(sb(s,3)+(UINT32_C(0x7093c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46682): { /* call 0x52de4 */ tick(s,UINT32_C(0x46682),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x46687),32);s->ip=target;return; }
case UINT32_C(0x46687): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x46687),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4668c): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4668c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4668f): { /* call 0x50ffc */ tick(s,UINT32_C(0x4668f),5); uint32_t target=UINT32_C(0x50ffc);push(s,UINT32_C(0x46694),32);s->ip=target;return; }
case UINT32_C(0x46694): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x46694),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x46697): { /* test esi, esi */ tick(s,UINT32_C(0x46697),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46699): { /* je 0x4676d */ tick(s,UINT32_C(0x46699),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4676d);return;} }
case UINT32_C(0x4669f): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4669f),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x466a1): { /* test esi, esi */ tick(s,UINT32_C(0x466a1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x466a3): { /* je 0x4676d */ tick(s,UINT32_C(0x466a3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4676d);return;} }
case UINT32_C(0x466a9): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x466a9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x466ad): { /* jne 0x466c6 */ tick(s,UINT32_C(0x466ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x466c6);return;} }
case UINT32_C(0x466af): { /* call 0x50ffc */ tick(s,UINT32_C(0x466af),5); uint32_t target=UINT32_C(0x50ffc);push(s,UINT32_C(0x466b4),32);s->ip=target;return; }
case UINT32_C(0x466b4): { /* mov eax, dword ptr [esi + 0x28] */ tick(s,UINT32_C(0x466b4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[6])),32)); }
case UINT32_C(0x466b7): { /* mov dword ptr [0x70938], eax */ tick(s,UINT32_C(0x466b7),5); wr(s,(sb(s,3)+(UINT32_C(0x70938))),s->r[0],32); }
case UINT32_C(0x466bc): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x466bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x466bf): { /* mov dword ptr [0x70928], eax */ tick(s,UINT32_C(0x466bf),5); wr(s,(sb(s,3)+(UINT32_C(0x70928))),s->r[0],32); }
case UINT32_C(0x466c4): { /* jmp 0x466d4 */ tick(s,UINT32_C(0x466c4),2); s->ip=UINT32_C(0x466d4);return; }
case UINT32_C(0x466c6): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x466c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x466cd): { /* je 0x466d4 */ tick(s,UINT32_C(0x466cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x466d4);return;} }
case UINT32_C(0x466cf): { /* call 0x5102c */ tick(s,UINT32_C(0x466cf),5); uint32_t target=UINT32_C(0x5102c);push(s,UINT32_C(0x466d4),32);s->ip=target;return; }
case UINT32_C(0x466d4): { /* mov eax, esi */ tick(s,UINT32_C(0x466d4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x466d6): { /* call 0x52bb0 */ tick(s,UINT32_C(0x466d6),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x466db),32);s->ip=target;return; }
case UINT32_C(0x466db): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x466db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x466de): { /* xor edi, edi */ tick(s,UINT32_C(0x466de),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x466e0): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x466e0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x466e3): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x466e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x466e6): { /* mov dword ptr [0x6acf8], edi */ tick(s,UINT32_C(0x466e6),6); wr(s,(sb(s,3)+(UINT32_C(0x6acf8))),s->r[7],32); }
case UINT32_C(0x466ec): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x466ec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x466ef): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x466ef),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x466f2): { /* test edi, edi */ tick(s,UINT32_C(0x466f2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x466f4): { /* je 0x4675f */ tick(s,UINT32_C(0x466f4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4675f);return;} }
case UINT32_C(0x466fa): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x466fa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x466fd): { /* test eax, eax */ tick(s,UINT32_C(0x466fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x466ff): { /* je 0x4670c */ tick(s,UINT32_C(0x466ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4670c);return;} }
case UINT32_C(0x46701): { /* cmp byte ptr [eax], 0xbb */ tick(s,UINT32_C(0x46701),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x46704): { /* jne 0x4670c */ tick(s,UINT32_C(0x46704),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4670c);return;} }
case UINT32_C(0x46706): { /* inc dword ptr [0x6acf8] */ tick(s,UINT32_C(0x46706),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6acf8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6acf8))),v,32); }
case UINT32_C(0x4670c): { /* test eax, eax */ tick(s,UINT32_C(0x4670c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4670e): { /* je 0x4671b */ tick(s,UINT32_C(0x4670e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4671b);return;} }
case UINT32_C(0x46710): { /* cmp byte ptr [eax], 0xbc */ tick(s,UINT32_C(0x46710),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x46713): { /* jne 0x4671b */ tick(s,UINT32_C(0x46713),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4671b);return;} }
case UINT32_C(0x46715): { /* dec dword ptr [0x6acf8] */ tick(s,UINT32_C(0x46715),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6acf8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6acf8))),v,32); }
case UINT32_C(0x4671b): { /* cmp dword ptr [edi + 4], 0 */ tick(s,UINT32_C(0x4671b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4671f): { /* je 0x46750 */ tick(s,UINT32_C(0x4671f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46750);return;} }
case UINT32_C(0x46721): { /* mov eax, edi */ tick(s,UINT32_C(0x46721),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x46723): { /* call 0x463fc */ tick(s,UINT32_C(0x46723),5); uint32_t target=UINT32_C(0x463fc);push(s,UINT32_C(0x46728),32);s->ip=target;return; }
case UINT32_C(0x46728): { /* test al, al */ tick(s,UINT32_C(0x46728),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4672a): { /* jne 0x46737 */ tick(s,UINT32_C(0x4672a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46737);return;} }
case UINT32_C(0x4672c): { /* mov eax, edi */ tick(s,UINT32_C(0x4672c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4672e): { /* call 0x46530 */ tick(s,UINT32_C(0x4672e),5); uint32_t target=UINT32_C(0x46530);push(s,UINT32_C(0x46733),32);s->ip=target;return; }
case UINT32_C(0x46733): { /* test al, al */ tick(s,UINT32_C(0x46733),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46735): { /* je 0x4673b */ tick(s,UINT32_C(0x46735),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4673b);return;} }
case UINT32_C(0x46737): { /* mov byte ptr [esi + 0x22], 0 */ tick(s,UINT32_C(0x46737),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x4673b): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4673b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4673e): { /* xor edx, edx */ tick(s,UINT32_C(0x4673e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46740): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46740),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46742): { /* xor ecx, ecx */ tick(s,UINT32_C(0x46742),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x46744): { /* call 0x45c3c */ tick(s,UINT32_C(0x46744),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x46749),32);s->ip=target;return; }
case UINT32_C(0x46749): { /* mov eax, edi */ tick(s,UINT32_C(0x46749),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4674b): { /* call 0x4c960 */ tick(s,UINT32_C(0x4674b),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x46750),32);s->ip=target;return; }
case UINT32_C(0x46750): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x46750),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x46753): { /* cmp eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x46753),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46756): { /* je 0x4675f */ tick(s,UINT32_C(0x46756),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4675f);return;} }
case UINT32_C(0x46758): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x46758),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4675a): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4675a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4675d): { /* jmp 0x466ef */ tick(s,UINT32_C(0x4675d),2); s->ip=UINT32_C(0x466ef);return; }
case UINT32_C(0x4675f): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4675f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x46762): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x46762),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x46765): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x46765),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46768): { /* jmp 0x46694 */ tick(s,UINT32_C(0x46768),5); s->ip=UINT32_C(0x46694);return; }
case UINT32_C(0x4676d): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x4676d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x46772): { /* call 0x52de4 */ tick(s,UINT32_C(0x46772),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x46777),32);s->ip=target;return; }
case UINT32_C(0x46777): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x46777),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4677c): { /* mov esp, ebp */ tick(s,UINT32_C(0x4677c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4677e): { /* pop ebp */ tick(s,UINT32_C(0x4677e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4677f): { /* pop edi */ tick(s,UINT32_C(0x4677f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46780): { /* pop esi */ tick(s,UINT32_C(0x46780),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46781): { /* pop ecx */ tick(s,UINT32_C(0x46781),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46782): { /* pop ebx */ tick(s,UINT32_C(0x46782),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46783): { /* ret  */ tick(s,UINT32_C(0x46783),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46790): { /* push ebx */ tick(s,UINT32_C(0x46790),1); push(s,s->r[3],32); }
case UINT32_C(0x46791): { /* push ecx */ tick(s,UINT32_C(0x46791),1); push(s,s->r[1],32); }
case UINT32_C(0x46792): { /* push edx */ tick(s,UINT32_C(0x46792),1); push(s,s->r[2],32); }
case UINT32_C(0x46793): { /* push esi */ tick(s,UINT32_C(0x46793),1); push(s,s->r[6],32); }
case UINT32_C(0x46794): { /* push edi */ tick(s,UINT32_C(0x46794),1); push(s,s->r[7],32); }
case UINT32_C(0x46795): { /* push ebp */ tick(s,UINT32_C(0x46795),1); push(s,s->r[5],32); }
case UINT32_C(0x46796): { /* mov ebp, esp */ tick(s,UINT32_C(0x46796),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46798): { /* mov ebx, eax */ tick(s,UINT32_C(0x46798),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4679a): { /* xor esi, esi */ tick(s,UINT32_C(0x4679a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4679c): { /* test eax, eax */ tick(s,UINT32_C(0x4679c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4679e): { /* jne 0x467a7 */ tick(s,UINT32_C(0x4679e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x467a7);return;} }
case UINT32_C(0x467a0): { /* xor edx, edx */ tick(s,UINT32_C(0x467a0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x467a2): { /* jmp 0x468f8 */ tick(s,UINT32_C(0x467a2),5); s->ip=UINT32_C(0x468f8);return; }
case UINT32_C(0x467a7): { /* xor edx, edx */ tick(s,UINT32_C(0x467a7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x467a9): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x467a9),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x467ab): { /* mov ecx, dword ptr [edx + 0x6ad35] */ tick(s,UINT32_C(0x467ab),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad35) + s->r[2])),32)); }
case UINT32_C(0x467b1): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x467b1),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x467b4): { /* cmp edx, 2 */ tick(s,UINT32_C(0x467b4),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x467b7): { /* je 0x467be */ tick(s,UINT32_C(0x467b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467be);return;} }
case UINT32_C(0x467b9): { /* cmp edx, 1 */ tick(s,UINT32_C(0x467b9),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x467bc): { /* jne 0x467f8 */ tick(s,UINT32_C(0x467bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x467f8);return;} }
case UINT32_C(0x467be): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x467be),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x467c0): { /* cmp ah, 2 */ tick(s,UINT32_C(0x467c0),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x467c3): { /* je 0x467ca */ tick(s,UINT32_C(0x467c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467ca);return;} }
case UINT32_C(0x467c5): { /* cmp ah, 1 */ tick(s,UINT32_C(0x467c5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x467c8): { /* jne 0x467d2 */ tick(s,UINT32_C(0x467c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x467d2);return;} }
case UINT32_C(0x467ca): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x467ca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x467cd): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x467cd),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x467d0): { /* jmp 0x467d7 */ tick(s,UINT32_C(0x467d0),2); s->ip=UINT32_C(0x467d7);return; }
case UINT32_C(0x467d2): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x467d2),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x467d7): { /* cmp edx, -1 */ tick(s,UINT32_C(0x467d7),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x467da): { /* je 0x467ee */ tick(s,UINT32_C(0x467da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x467ee);return;} }
case UINT32_C(0x467dc): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x467dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x467e1): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x467e1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x467e4): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x467e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x467e8): { /* jne 0x468f6 */ tick(s,UINT32_C(0x467e8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x467ee): { /* mov ecx, 0xe */ tick(s,UINT32_C(0x467ee),5); s->r[1]=(UINT32_C(0xe)); }
case UINT32_C(0x467f3): { /* jmp 0x468f6 */ tick(s,UINT32_C(0x467f3),5); s->ip=UINT32_C(0x468f6);return; }
case UINT32_C(0x467f8): { /* cmp edx, 7 */ tick(s,UINT32_C(0x467f8),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x467fb): { /* jle 0x468f6 */ tick(s,UINT32_C(0x467fb),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x46801): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x46801),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x46804): { /* je 0x468f6 */ tick(s,UINT32_C(0x46804),6); if((s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x4680a): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x4680a),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46810): { /* je 0x468f6 */ tick(s,UINT32_C(0x46810),6); if((s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x46816): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x46816),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4681c): { /* je 0x468f6 */ tick(s,UINT32_C(0x4681c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x46822): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x46822),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46828): { /* je 0x468f6 */ tick(s,UINT32_C(0x46828),6); if((s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x4682e): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x4682e),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46834): { /* jle 0x46842 */ tick(s,UINT32_C(0x46834),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46842);return;} }
case UINT32_C(0x46836): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x46836),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4683c): { /* jne 0x468f6 */ tick(s,UINT32_C(0x4683c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x46842): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x46842),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46849): { /* je 0x4686e */ tick(s,UINT32_C(0x46849),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4686e);return;} }
case UINT32_C(0x4684b): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4684b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4684e): { /* call 0x42850 */ tick(s,UINT32_C(0x4684e),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x46853),32);s->ip=target;return; }
case UINT32_C(0x46853): { /* test al, al */ tick(s,UINT32_C(0x46853),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46855): { /* je 0x4686e */ tick(s,UINT32_C(0x46855),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4686e);return;} }
case UINT32_C(0x46857): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46857),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4685a): { /* call 0x42850 */ tick(s,UINT32_C(0x4685a),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x4685f),32);s->ip=target;return; }
case UINT32_C(0x4685f): { /* test al, al */ tick(s,UINT32_C(0x4685f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46861): { /* je 0x4686e */ tick(s,UINT32_C(0x46861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4686e);return;} }
case UINT32_C(0x46863): { /* xor edx, edx */ tick(s,UINT32_C(0x46863),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46865): { /* mov eax, edx */ tick(s,UINT32_C(0x46865),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x46867): { /* pop ebp */ tick(s,UINT32_C(0x46867),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46868): { /* pop edi */ tick(s,UINT32_C(0x46868),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46869): { /* pop esi */ tick(s,UINT32_C(0x46869),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4686a): { /* pop edx */ tick(s,UINT32_C(0x4686a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4686b): { /* pop ecx */ tick(s,UINT32_C(0x4686b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4686c): { /* pop ebx */ tick(s,UINT32_C(0x4686c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4686d): { /* ret  */ tick(s,UINT32_C(0x4686d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4686e): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4686e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46871): { /* call 0x46790 */ tick(s,UINT32_C(0x46871),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x46876),32);s->ip=target;return; }
case UINT32_C(0x46876): { /* mov edi, eax */ tick(s,UINT32_C(0x46876),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x46878): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x46878),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4687f): { /* je 0x4688b */ tick(s,UINT32_C(0x4687f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4688b);return;} }
case UINT32_C(0x46881): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46881),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46884): { /* call 0x46790 */ tick(s,UINT32_C(0x46884),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x46889),32);s->ip=target;return; }
case UINT32_C(0x46889): { /* mov esi, eax */ tick(s,UINT32_C(0x46889),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4688b): { /* add ecx, edi */ tick(s,UINT32_C(0x4688b),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4688d): { /* add ecx, esi */ tick(s,UINT32_C(0x4688d),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4688f): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x4688f),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x46892): { /* je 0x46899 */ tick(s,UINT32_C(0x46892),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46899);return;} }
case UINT32_C(0x46894): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x46894),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x46897): { /* jne 0x468a7 */ tick(s,UINT32_C(0x46897),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468a7);return;} }
case UINT32_C(0x46899): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46899),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4689c): { /* call 0x426dc */ tick(s,UINT32_C(0x4689c),5); uint32_t target=UINT32_C(0x426dc);push(s,UINT32_C(0x468a1),32);s->ip=target;return; }
case UINT32_C(0x468a1): { /* test al, al */ tick(s,UINT32_C(0x468a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x468a3): { /* je 0x468a7 */ tick(s,UINT32_C(0x468a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x468a7);return;} }
case UINT32_C(0x468a5): { /* mov ecx, edi */ tick(s,UINT32_C(0x468a5),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x468a7): { /* cmp edx, 0x22 */ tick(s,UINT32_C(0x468a7),3); uint32_t a=s->r[2],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x468aa): { /* jne 0x468d0 */ tick(s,UINT32_C(0x468aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468d0);return;} }
case UINT32_C(0x468ac): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x468ac),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x468af): { /* call 0x427fc */ tick(s,UINT32_C(0x468af),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x468b4),32);s->ip=target;return; }
case UINT32_C(0x468b4): { /* test al, al */ tick(s,UINT32_C(0x468b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x468b6): { /* jne 0x468c4 */ tick(s,UINT32_C(0x468b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468c4);return;} }
case UINT32_C(0x468b8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x468b8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x468bb): { /* call 0x427fc */ tick(s,UINT32_C(0x468bb),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x468c0),32);s->ip=target;return; }
case UINT32_C(0x468c0): { /* test al, al */ tick(s,UINT32_C(0x468c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x468c2): { /* je 0x468cb */ tick(s,UINT32_C(0x468c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x468cb);return;} }
case UINT32_C(0x468c4): { /* mov ecx, 1 */ tick(s,UINT32_C(0x468c4),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x468c9): { /* jmp 0x468d0 */ tick(s,UINT32_C(0x468c9),2); s->ip=UINT32_C(0x468d0);return; }
case UINT32_C(0x468cb): { /* mov ecx, 0x14 */ tick(s,UINT32_C(0x468cb),5); s->r[1]=(UINT32_C(0x14)); }
case UINT32_C(0x468d0): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x468d0),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x468d3): { /* jne 0x468f6 */ tick(s,UINT32_C(0x468d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x468d5): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x468d5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x468d8): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x468d8),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x468da): { /* mov ecx, 0xa */ tick(s,UINT32_C(0x468da),5); s->r[1]=(UINT32_C(0xa)); }
case UINT32_C(0x468df): { /* cmp bl, 2 */ tick(s,UINT32_C(0x468df),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x468e2): { /* jne 0x468f6 */ tick(s,UINT32_C(0x468e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x468e4): { /* mov bh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x468e4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x468e7): { /* cmp bh, 0xb */ tick(s,UINT32_C(0x468e7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x468ea): { /* je 0x468f1 */ tick(s,UINT32_C(0x468ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x468f1);return;} }
case UINT32_C(0x468ec): { /* cmp bh, 0x10 */ tick(s,UINT32_C(0x468ec),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x468ef): { /* jne 0x468f6 */ tick(s,UINT32_C(0x468ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x468f6);return;} }
case UINT32_C(0x468f1): { /* mov ecx, 8 */ tick(s,UINT32_C(0x468f1),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x468f6): { /* mov edx, ecx */ tick(s,UINT32_C(0x468f6),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x468f8): { /* mov eax, edx */ tick(s,UINT32_C(0x468f8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x468fa): { /* pop ebp */ tick(s,UINT32_C(0x468fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x468fb): { /* pop edi */ tick(s,UINT32_C(0x468fb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x468fc): { /* pop esi */ tick(s,UINT32_C(0x468fc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x468fd): { /* pop edx */ tick(s,UINT32_C(0x468fd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x468fe): { /* pop ecx */ tick(s,UINT32_C(0x468fe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x468ff): { /* pop ebx */ tick(s,UINT32_C(0x468ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46900): { /* ret  */ tick(s,UINT32_C(0x46900),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46904): { /* push ebx */ tick(s,UINT32_C(0x46904),1); push(s,s->r[3],32); }
case UINT32_C(0x46905): { /* push ecx */ tick(s,UINT32_C(0x46905),1); push(s,s->r[1],32); }
case UINT32_C(0x46906): { /* push edx */ tick(s,UINT32_C(0x46906),1); push(s,s->r[2],32); }
case UINT32_C(0x46907): { /* push ebp */ tick(s,UINT32_C(0x46907),1); push(s,s->r[5],32); }
case UINT32_C(0x46908): { /* mov ebp, esp */ tick(s,UINT32_C(0x46908),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4690a): { /* mov edx, eax */ tick(s,UINT32_C(0x4690a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4690c): { /* test eax, eax */ tick(s,UINT32_C(0x4690c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4690e): { /* je 0x46a33 */ tick(s,UINT32_C(0x4690e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46a33);return;} }
case UINT32_C(0x46914): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46914),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46916): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x46916),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46918): { /* mov ecx, ebx */ tick(s,UINT32_C(0x46918),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4691a): { /* shl ecx, 4 */ tick(s,UINT32_C(0x4691a),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x4691d): { /* add ecx, ebx */ tick(s,UINT32_C(0x4691d),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4691f): { /* add ecx, 0x13 */ tick(s,UINT32_C(0x4691f),3); uint32_t a=s->r[1],b=UINT32_C(0x13),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x46922): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x46922),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x46925): { /* jne 0x46940 */ tick(s,UINT32_C(0x46925),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46940);return;} }
case UINT32_C(0x46927): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x46927),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4692a): { /* call 0x55174 */ tick(s,UINT32_C(0x4692a),5); uint32_t target=UINT32_C(0x55174);push(s,UINT32_C(0x4692f),32);s->ip=target;return; }
case UINT32_C(0x4692f): { /* mov edx, eax */ tick(s,UINT32_C(0x4692f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46931): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x46931),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x46936): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x46936),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x46939): { /* idiv ebx */ tick(s,UINT32_C(0x46939),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x4693b): { /* jmp 0x46a33 */ tick(s,UINT32_C(0x4693b),5); s->ip=UINT32_C(0x46a33);return; }
case UINT32_C(0x46940): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x46940),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46943): { /* jne 0x46967 */ tick(s,UINT32_C(0x46943),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46967);return;} }
case UINT32_C(0x46945): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x46945),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x46948): { /* test ebx, ebx */ tick(s,UINT32_C(0x46948),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4694a): { /* jge 0x46952 */ tick(s,UINT32_C(0x4694a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x46952);return;} }
case UINT32_C(0x4694c): { /* mov edx, ebx */ tick(s,UINT32_C(0x4694c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4694e): { /* neg edx */ tick(s,UINT32_C(0x4694e),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x46950): { /* jmp 0x46954 */ tick(s,UINT32_C(0x46950),2); s->ip=UINT32_C(0x46954);return; }
case UINT32_C(0x46952): { /* mov edx, ebx */ tick(s,UINT32_C(0x46952),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x46954): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x46954),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x46959): { /* mov eax, edx */ tick(s,UINT32_C(0x46959),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4695b): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x4695b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x4695e): { /* idiv ebx */ tick(s,UINT32_C(0x4695e),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x46960): { /* mov eax, edx */ tick(s,UINT32_C(0x46960),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x46962): { /* pop ebp */ tick(s,UINT32_C(0x46962),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46963): { /* pop edx */ tick(s,UINT32_C(0x46963),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46964): { /* pop ecx */ tick(s,UINT32_C(0x46964),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46965): { /* pop ebx */ tick(s,UINT32_C(0x46965),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46966): { /* ret  */ tick(s,UINT32_C(0x46966),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46967): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x46967),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4696a): { /* je 0x46971 */ tick(s,UINT32_C(0x4696a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46971);return;} }
case UINT32_C(0x4696c): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x4696c),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4696f): { /* jne 0x469d9 */ tick(s,UINT32_C(0x4696f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x469d9);return;} }
case UINT32_C(0x46971): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x46971),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46973): { /* cmp ah, 2 */ tick(s,UINT32_C(0x46973),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46976): { /* je 0x4697d */ tick(s,UINT32_C(0x46976),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4697d);return;} }
case UINT32_C(0x46978): { /* cmp ah, 1 */ tick(s,UINT32_C(0x46978),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4697b): { /* jne 0x46985 */ tick(s,UINT32_C(0x4697b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46985);return;} }
case UINT32_C(0x4697d): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x4697d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x46980): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46980),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46983): { /* jmp 0x4698a */ tick(s,UINT32_C(0x46983),2); s->ip=UINT32_C(0x4698a);return; }
case UINT32_C(0x46985): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46985),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4698a): { /* cwde  */ tick(s,UINT32_C(0x4698a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4698b): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4698b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4698e): { /* je 0x469b4 */ tick(s,UINT32_C(0x4698e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x469b4);return;} }
case UINT32_C(0x46990): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46990),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46993): { /* mov ebx, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x46993),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x46996): { /* call 0x50fc0 */ tick(s,UINT32_C(0x46996),5); uint32_t target=UINT32_C(0x50fc0);push(s,UINT32_C(0x4699b),32);s->ip=target;return; }
case UINT32_C(0x4699b): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4699b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4699e): { /* mov word ptr [edx + 0x10], ax */ tick(s,UINT32_C(0x4699e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x469a2): { /* imul eax, ebx, 0x3053 */ tick(s,UINT32_C(0x469a2),6); uint32_t a=s->r[3],b=UINT32_C(0x3053);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x469a8): { /* xor edx, edx */ tick(s,UINT32_C(0x469a8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x469aa): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x469aa),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x469af): { /* jmp 0x46a31 */ tick(s,UINT32_C(0x469af),5); s->ip=UINT32_C(0x46a31);return; }
case UINT32_C(0x469b4): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x469b4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x469b7): { /* mov edx, dword ptr [edx - 3] */ tick(s,UINT32_C(0x469b7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[2])),32)); }
case UINT32_C(0x469ba): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x469ba),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x469bd): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x469bd),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x469c2): { /* mov eax, edx */ tick(s,UINT32_C(0x469c2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x469c4): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x469c4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x469c7): { /* idiv ebx */ tick(s,UINT32_C(0x469c7),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x469c9): { /* mov eax, edx */ tick(s,UINT32_C(0x469c9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x469cb): { /* call 0x55174 */ tick(s,UINT32_C(0x469cb),5); uint32_t target=UINT32_C(0x55174);push(s,UINT32_C(0x469d0),32);s->ip=target;return; }
case UINT32_C(0x469d0): { /* mov edx, eax */ tick(s,UINT32_C(0x469d0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x469d2): { /* mov eax, edx */ tick(s,UINT32_C(0x469d2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x469d4): { /* pop ebp */ tick(s,UINT32_C(0x469d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x469d5): { /* pop edx */ tick(s,UINT32_C(0x469d5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x469d6): { /* pop ecx */ tick(s,UINT32_C(0x469d6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x469d7): { /* pop ebx */ tick(s,UINT32_C(0x469d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x469d8): { /* ret  */ tick(s,UINT32_C(0x469d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x469d9): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x469d9),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x469dc): { /* jle 0x46a28 */ tick(s,UINT32_C(0x469dc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x469de): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x469de),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x469e1): { /* je 0x46a28 */ tick(s,UINT32_C(0x469e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x469e3): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x469e3),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x469e9): { /* je 0x46a28 */ tick(s,UINT32_C(0x469e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x469eb): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x469eb),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x469f1): { /* je 0x46a28 */ tick(s,UINT32_C(0x469f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x469f3): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x469f3),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x469f9): { /* je 0x46a28 */ tick(s,UINT32_C(0x469f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x469fb): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x469fb),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a01): { /* jle 0x46a0b */ tick(s,UINT32_C(0x46a01),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46a0b);return;} }
case UINT32_C(0x46a03): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x46a03),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a09): { /* jne 0x46a28 */ tick(s,UINT32_C(0x46a09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x46a0b): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x46a0b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x46a0e): { /* call 0x46904 */ tick(s,UINT32_C(0x46a0e),5); uint32_t target=UINT32_C(0x46904);push(s,UINT32_C(0x46a13),32);s->ip=target;return; }
case UINT32_C(0x46a13): { /* add ecx, eax */ tick(s,UINT32_C(0x46a13),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x46a15): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x46a15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46a1c): { /* je 0x46a28 */ tick(s,UINT32_C(0x46a1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a28);return;} }
case UINT32_C(0x46a1e): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46a1e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46a21): { /* call 0x46904 */ tick(s,UINT32_C(0x46a21),5); uint32_t target=UINT32_C(0x46904);push(s,UINT32_C(0x46a26),32);s->ip=target;return; }
case UINT32_C(0x46a26): { /* add ecx, eax */ tick(s,UINT32_C(0x46a26),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x46a28): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x46a28),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x46a2d): { /* mov eax, ecx */ tick(s,UINT32_C(0x46a2d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x46a2f): { /* xor edx, edx */ tick(s,UINT32_C(0x46a2f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46a31): { /* div ebx */ tick(s,UINT32_C(0x46a31),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x46a33): { /* mov eax, edx */ tick(s,UINT32_C(0x46a33),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x46a35): { /* pop ebp */ tick(s,UINT32_C(0x46a35),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46a36): { /* pop edx */ tick(s,UINT32_C(0x46a36),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46a37): { /* pop ecx */ tick(s,UINT32_C(0x46a37),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46a38): { /* pop ebx */ tick(s,UINT32_C(0x46a38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a39): { /* ret  */ tick(s,UINT32_C(0x46a39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a3c): { /* push ebx */ tick(s,UINT32_C(0x46a3c),1); push(s,s->r[3],32); }
case UINT32_C(0x46a3d): { /* push ecx */ tick(s,UINT32_C(0x46a3d),1); push(s,s->r[1],32); }
case UINT32_C(0x46a3e): { /* push esi */ tick(s,UINT32_C(0x46a3e),1); push(s,s->r[6],32); }
case UINT32_C(0x46a3f): { /* push edi */ tick(s,UINT32_C(0x46a3f),1); push(s,s->r[7],32); }
case UINT32_C(0x46a40): { /* push ebp */ tick(s,UINT32_C(0x46a40),1); push(s,s->r[5],32); }
case UINT32_C(0x46a41): { /* mov ebp, esp */ tick(s,UINT32_C(0x46a41),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46a43): { /* sub esp, 4 */ tick(s,UINT32_C(0x46a43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46a46): { /* mov ebx, eax */ tick(s,UINT32_C(0x46a46),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x46a48): { /* mov ecx, edx */ tick(s,UINT32_C(0x46a48),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x46a4a): { /* test eax, eax */ tick(s,UINT32_C(0x46a4a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a4c): { /* jne 0x46a55 */ tick(s,UINT32_C(0x46a4c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a55);return;} }
case UINT32_C(0x46a4e): { /* xor al, al */ tick(s,UINT32_C(0x46a4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a50): { /* jmp 0x46cb2 */ tick(s,UINT32_C(0x46a50),5); s->ip=UINT32_C(0x46cb2);return; }
case UINT32_C(0x46a55): { /* movzx esi, byte ptr [eax] */ tick(s,UINT32_C(0x46a55),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x46a58): { /* test edx, edx */ tick(s,UINT32_C(0x46a58),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x46a5a): { /* jne 0x46a66 */ tick(s,UINT32_C(0x46a5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a66);return;} }
case UINT32_C(0x46a5c): { /* xor al, al */ tick(s,UINT32_C(0x46a5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a5e): { /* mov esp, ebp */ tick(s,UINT32_C(0x46a5e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46a60): { /* pop ebp */ tick(s,UINT32_C(0x46a60),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46a61): { /* pop edi */ tick(s,UINT32_C(0x46a61),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46a62): { /* pop esi */ tick(s,UINT32_C(0x46a62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a63): { /* pop ecx */ tick(s,UINT32_C(0x46a63),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46a64): { /* pop ebx */ tick(s,UINT32_C(0x46a64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a65): { /* ret  */ tick(s,UINT32_C(0x46a65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a66): { /* xor eax, eax */ tick(s,UINT32_C(0x46a66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46a68): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x46a68),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a6a): { /* cmp esi, eax */ tick(s,UINT32_C(0x46a6a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x46a6c): { /* je 0x46a78 */ tick(s,UINT32_C(0x46a6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a78);return;} }
case UINT32_C(0x46a6e): { /* xor al, al */ tick(s,UINT32_C(0x46a6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a70): { /* mov esp, ebp */ tick(s,UINT32_C(0x46a70),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46a72): { /* pop ebp */ tick(s,UINT32_C(0x46a72),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46a73): { /* pop edi */ tick(s,UINT32_C(0x46a73),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46a74): { /* pop esi */ tick(s,UINT32_C(0x46a74),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a75): { /* pop ecx */ tick(s,UINT32_C(0x46a75),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46a76): { /* pop ebx */ tick(s,UINT32_C(0x46a76),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a77): { /* ret  */ tick(s,UINT32_C(0x46a77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a78): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x46a78),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a7b): { /* cmp al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x46a7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46a7e): { /* je 0x46a94 */ tick(s,UINT32_C(0x46a7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a94);return;} }
case UINT32_C(0x46a80): { /* cmp esi, 2 */ tick(s,UINT32_C(0x46a80),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a83): { /* je 0x46a94 */ tick(s,UINT32_C(0x46a83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a94);return;} }
case UINT32_C(0x46a85): { /* cmp esi, 1 */ tick(s,UINT32_C(0x46a85),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a88): { /* je 0x46a94 */ tick(s,UINT32_C(0x46a88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46a94);return;} }
case UINT32_C(0x46a8a): { /* xor al, al */ tick(s,UINT32_C(0x46a8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46a8c): { /* mov esp, ebp */ tick(s,UINT32_C(0x46a8c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46a8e): { /* pop ebp */ tick(s,UINT32_C(0x46a8e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46a8f): { /* pop edi */ tick(s,UINT32_C(0x46a8f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46a90): { /* pop esi */ tick(s,UINT32_C(0x46a90),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46a91): { /* pop ecx */ tick(s,UINT32_C(0x46a91),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46a92): { /* pop ebx */ tick(s,UINT32_C(0x46a92),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46a93): { /* ret  */ tick(s,UINT32_C(0x46a93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46a94): { /* cmp esi, 3 */ tick(s,UINT32_C(0x46a94),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a97): { /* jne 0x46aaa */ tick(s,UINT32_C(0x46a97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46aaa);return;} }
case UINT32_C(0x46a99): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46a99),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x46a9c): { /* cmp eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x46a9c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46a9f): { /* sete al */ tick(s,UINT32_C(0x46a9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46aa2): { /* mov esp, ebp */ tick(s,UINT32_C(0x46aa2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46aa4): { /* pop ebp */ tick(s,UINT32_C(0x46aa4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46aa5): { /* pop edi */ tick(s,UINT32_C(0x46aa5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46aa6): { /* pop esi */ tick(s,UINT32_C(0x46aa6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46aa7): { /* pop ecx */ tick(s,UINT32_C(0x46aa7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46aa8): { /* pop ebx */ tick(s,UINT32_C(0x46aa8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46aa9): { /* ret  */ tick(s,UINT32_C(0x46aa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46aaa): { /* cmp esi, 4 */ tick(s,UINT32_C(0x46aaa),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46aad): { /* jne 0x46ac0 */ tick(s,UINT32_C(0x46aad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46ac0);return;} }
case UINT32_C(0x46aaf): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x46aaf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x46ab2): { /* cmp eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x46ab2),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ab5): { /* sete al */ tick(s,UINT32_C(0x46ab5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ab8): { /* mov esp, ebp */ tick(s,UINT32_C(0x46ab8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46aba): { /* pop ebp */ tick(s,UINT32_C(0x46aba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46abb): { /* pop edi */ tick(s,UINT32_C(0x46abb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46abc): { /* pop esi */ tick(s,UINT32_C(0x46abc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46abd): { /* pop ecx */ tick(s,UINT32_C(0x46abd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46abe): { /* pop ebx */ tick(s,UINT32_C(0x46abe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46abf): { /* ret  */ tick(s,UINT32_C(0x46abf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46ac0): { /* cmp esi, 6 */ tick(s,UINT32_C(0x46ac0),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ac3): { /* jne 0x46b21 */ tick(s,UINT32_C(0x46ac3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46b21);return;} }
case UINT32_C(0x46ac5): { /* mov dl, 1 */ tick(s,UINT32_C(0x46ac5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ac7): { /* mov dh, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x46ac7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46aca): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x46aca),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46acd): { /* cmp dh, 9 */ tick(s,UINT32_C(0x46acd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ad0): { /* jne 0x46af5 */ tick(s,UINT32_C(0x46ad0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46af5);return;} }
case UINT32_C(0x46ad2): { /* xor edx, edx */ tick(s,UINT32_C(0x46ad2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46ad4): { /* jmp 0x46aed */ tick(s,UINT32_C(0x46ad4),2); s->ip=UINT32_C(0x46aed);return; }
case UINT32_C(0x46ad6): { /* movsx eax, dx */ tick(s,UINT32_C(0x46ad6),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x46ad9): { /* lea edi, [ecx + eax] */ tick(s,UINT32_C(0x46ad9),3); s->r[7]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x46adc): { /* mov al, byte ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x46adc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ae0): { /* mov ah, byte ptr [edi + 4] */ tick(s,UINT32_C(0x46ae0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46ae3): { /* cmp al, ah */ tick(s,UINT32_C(0x46ae3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ae5): { /* je 0x46aec */ tick(s,UINT32_C(0x46ae5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46aec);return;} }
case UINT32_C(0x46ae7): { /* xor al, al */ tick(s,UINT32_C(0x46ae7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ae9): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x46ae9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46aec): { /* inc edx */ tick(s,UINT32_C(0x46aec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x46aed): { /* cmp dx, 7 */ tick(s,UINT32_C(0x46aed),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x46af1): { /* jl 0x46ad6 */ tick(s,UINT32_C(0x46af1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x46ad6);return;} }
case UINT32_C(0x46af3): { /* jmp 0x46b16 */ tick(s,UINT32_C(0x46af3),2); s->ip=UINT32_C(0x46b16);return; }
case UINT32_C(0x46af5): { /* xor edx, edx */ tick(s,UINT32_C(0x46af5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46af7): { /* jmp 0x46b10 */ tick(s,UINT32_C(0x46af7),2); s->ip=UINT32_C(0x46b10);return; }
case UINT32_C(0x46af9): { /* movsx eax, dx */ tick(s,UINT32_C(0x46af9),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x46afc): { /* lea edi, [ecx + eax] */ tick(s,UINT32_C(0x46afc),3); s->r[7]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x46aff): { /* mov al, byte ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x46aff),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b03): { /* mov ah, byte ptr [edi + 4] */ tick(s,UINT32_C(0x46b03),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46b06): { /* cmp al, ah */ tick(s,UINT32_C(0x46b06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b08): { /* je 0x46b0f */ tick(s,UINT32_C(0x46b08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46b0f);return;} }
case UINT32_C(0x46b0a): { /* xor al, al */ tick(s,UINT32_C(0x46b0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b0c): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x46b0c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46b0f): { /* inc edx */ tick(s,UINT32_C(0x46b0f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x46b10): { /* cmp dx, 3 */ tick(s,UINT32_C(0x46b10),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x46b14): { /* jl 0x46af9 */ tick(s,UINT32_C(0x46b14),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x46af9);return;} }
case UINT32_C(0x46b16): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x46b16),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b19): { /* mov esp, ebp */ tick(s,UINT32_C(0x46b19),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46b1b): { /* pop ebp */ tick(s,UINT32_C(0x46b1b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46b1c): { /* pop edi */ tick(s,UINT32_C(0x46b1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46b1d): { /* pop esi */ tick(s,UINT32_C(0x46b1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46b1e): { /* pop ecx */ tick(s,UINT32_C(0x46b1e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46b1f): { /* pop ebx */ tick(s,UINT32_C(0x46b1f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46b20): { /* ret  */ tick(s,UINT32_C(0x46b20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46b21): { /* cmp esi, 2 */ tick(s,UINT32_C(0x46b21),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x46b24): { /* je 0x46b2f */ tick(s,UINT32_C(0x46b24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46b2f);return;} }
case UINT32_C(0x46b26): { /* cmp esi, 1 */ tick(s,UINT32_C(0x46b26),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46b29): { /* jne 0x46ba8 */ tick(s,UINT32_C(0x46b29),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46ba8);return;} }
case UINT32_C(0x46b2f): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x46b2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46b31): { /* cmp ah, 2 */ tick(s,UINT32_C(0x46b31),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b34): { /* je 0x46b3b */ tick(s,UINT32_C(0x46b34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46b3b);return;} }
case UINT32_C(0x46b36): { /* cmp ah, 1 */ tick(s,UINT32_C(0x46b36),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b39): { /* jne 0x46b43 */ tick(s,UINT32_C(0x46b39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46b43);return;} }
case UINT32_C(0x46b3b): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x46b3b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x46b3e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46b3e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46b41): { /* jmp 0x46b48 */ tick(s,UINT32_C(0x46b41),2); s->ip=UINT32_C(0x46b48);return; }
case UINT32_C(0x46b43): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46b43),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46b48): { /* mov dh, byte ptr [ecx] */ tick(s,UINT32_C(0x46b48),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46b4a): { /* mov esi, eax */ tick(s,UINT32_C(0x46b4a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x46b4c): { /* cmp dh, 2 */ tick(s,UINT32_C(0x46b4c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b4f): { /* je 0x46b56 */ tick(s,UINT32_C(0x46b4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46b56);return;} }
case UINT32_C(0x46b51): { /* cmp dh, 1 */ tick(s,UINT32_C(0x46b51),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b54): { /* jne 0x46b5e */ tick(s,UINT32_C(0x46b54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46b5e);return;} }
case UINT32_C(0x46b56): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x46b56),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x46b59): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46b59),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46b5c): { /* jmp 0x46b63 */ tick(s,UINT32_C(0x46b5c),2); s->ip=UINT32_C(0x46b63);return; }
case UINT32_C(0x46b5e): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46b5e),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46b63): { /* mov edx, eax */ tick(s,UINT32_C(0x46b63),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46b65): { /* movsx eax, si */ tick(s,UINT32_C(0x46b65),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x46b68): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46b68),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46b6b): { /* je 0x46a8a */ tick(s,UINT32_C(0x46b6b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46a8a);return;} }
case UINT32_C(0x46b71): { /* movsx eax, dx */ tick(s,UINT32_C(0x46b71),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x46b74): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46b74),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46b77): { /* je 0x46a8a */ tick(s,UINT32_C(0x46b77),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46a8a);return;} }
case UINT32_C(0x46b7d): { /* cmp si, dx */ tick(s,UINT32_C(0x46b7d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x46b80): { /* jne 0x46a8a */ tick(s,UINT32_C(0x46b80),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a8a);return;} }
case UINT32_C(0x46b86): { /* mov al, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x46b86),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b89): { /* cmp al, byte ptr [ecx + 0x10] */ tick(s,UINT32_C(0x46b89),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b8c): { /* jne 0x46a8a */ tick(s,UINT32_C(0x46b8c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a8a);return;} }
case UINT32_C(0x46b92): { /* mov al, byte ptr [ebx + 0x11] */ tick(s,UINT32_C(0x46b92),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46b95): { /* cmp al, byte ptr [ecx + 0x11] */ tick(s,UINT32_C(0x46b95),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46b98): { /* jne 0x46a8a */ tick(s,UINT32_C(0x46b98),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46a8a);return;} }
case UINT32_C(0x46b9e): { /* mov al, 1 */ tick(s,UINT32_C(0x46b9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ba0): { /* mov esp, ebp */ tick(s,UINT32_C(0x46ba0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46ba2): { /* pop ebp */ tick(s,UINT32_C(0x46ba2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46ba3): { /* pop edi */ tick(s,UINT32_C(0x46ba3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46ba4): { /* pop esi */ tick(s,UINT32_C(0x46ba4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46ba5): { /* pop ecx */ tick(s,UINT32_C(0x46ba5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46ba6): { /* pop ebx */ tick(s,UINT32_C(0x46ba6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46ba7): { /* ret  */ tick(s,UINT32_C(0x46ba7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46ba8): { /* cmp esi, 7 */ tick(s,UINT32_C(0x46ba8),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bab): { /* jle 0x46bda */ tick(s,UINT32_C(0x46bab),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46bad): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x46bad),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bb0): { /* je 0x46bda */ tick(s,UINT32_C(0x46bb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46bb2): { /* cmp esi, 0xa4 */ tick(s,UINT32_C(0x46bb2),6); uint32_t a=s->r[6],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bb8): { /* je 0x46bda */ tick(s,UINT32_C(0x46bb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46bba): { /* cmp esi, 0xa5 */ tick(s,UINT32_C(0x46bba),6); uint32_t a=s->r[6],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bc0): { /* je 0x46bda */ tick(s,UINT32_C(0x46bc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46bc2): { /* cmp esi, 0xb8 */ tick(s,UINT32_C(0x46bc2),6); uint32_t a=s->r[6],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bc8): { /* je 0x46bda */ tick(s,UINT32_C(0x46bc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46bca): { /* cmp esi, 0xa8 */ tick(s,UINT32_C(0x46bca),6); uint32_t a=s->r[6],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bd0): { /* jle 0x46be4 */ tick(s,UINT32_C(0x46bd0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46be4);return;} }
case UINT32_C(0x46bd2): { /* cmp esi, 0xdc */ tick(s,UINT32_C(0x46bd2),6); uint32_t a=s->r[6],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bd8): { /* je 0x46be4 */ tick(s,UINT32_C(0x46bd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46be4);return;} }
case UINT32_C(0x46bda): { /* xor al, al */ tick(s,UINT32_C(0x46bda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46bdc): { /* mov esp, ebp */ tick(s,UINT32_C(0x46bdc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46bde): { /* pop ebp */ tick(s,UINT32_C(0x46bde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46bdf): { /* pop edi */ tick(s,UINT32_C(0x46bdf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46be0): { /* pop esi */ tick(s,UINT32_C(0x46be0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46be1): { /* pop ecx */ tick(s,UINT32_C(0x46be1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46be2): { /* pop ebx */ tick(s,UINT32_C(0x46be2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46be3): { /* ret  */ tick(s,UINT32_C(0x46be3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46be4): { /* cmp esi, 0xd */ tick(s,UINT32_C(0x46be4),3); uint32_t a=s->r[6],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x46be7): { /* jne 0x46bf0 */ tick(s,UINT32_C(0x46be7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46bf0);return;} }
case UINT32_C(0x46be9): { /* mov byte ptr [0x7094c], 1 */ tick(s,UINT32_C(0x46be9),7); wr(s,(sb(s,3)+(UINT32_C(0x7094c))),UINT32_C(0x1),8); }
case UINT32_C(0x46bf0): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x46bf0),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46bf3): { /* jne 0x46c25 */ tick(s,UINT32_C(0x46bf3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c25);return;} }
case UINT32_C(0x46bf5): { /* cmp byte ptr [0x7094c], 0 */ tick(s,UINT32_C(0x46bf5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7094c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x46bfc): { /* jne 0x46c25 */ tick(s,UINT32_C(0x46bfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c25);return;} }
case UINT32_C(0x46bfe): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x46bfe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46c01): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x46c01),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46c04): { /* jne 0x46c25 */ tick(s,UINT32_C(0x46c04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c25);return;} }
case UINT32_C(0x46c06): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46c06),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46c09): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x46c09),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46c0c): { /* jne 0x46c25 */ tick(s,UINT32_C(0x46c0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c25);return;} }
case UINT32_C(0x46c0e): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x46c0e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x46c11): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46c11),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46c14): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x46c14),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46c17): { /* cmp dx, word ptr [eax] */ tick(s,UINT32_C(0x46c17),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x46c1a): { /* sete al */ tick(s,UINT32_C(0x46c1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46c1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x46c1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46c1f): { /* pop ebp */ tick(s,UINT32_C(0x46c1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46c20): { /* pop edi */ tick(s,UINT32_C(0x46c20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46c21): { /* pop esi */ tick(s,UINT32_C(0x46c21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46c22): { /* pop ecx */ tick(s,UINT32_C(0x46c22),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46c23): { /* pop ebx */ tick(s,UINT32_C(0x46c23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46c24): { /* ret  */ tick(s,UINT32_C(0x46c24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46c25): { /* cmp esi, 0x1e */ tick(s,UINT32_C(0x46c25),3); uint32_t a=s->r[6],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x46c28): { /* je 0x46c2f */ tick(s,UINT32_C(0x46c28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c2f);return;} }
case UINT32_C(0x46c2a): { /* cmp esi, 0x22 */ tick(s,UINT32_C(0x46c2a),3); uint32_t a=s->r[6],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x46c2d): { /* jne 0x46c8f */ tick(s,UINT32_C(0x46c2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c8f);return;} }
case UINT32_C(0x46c2f): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x46c2f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46c32): { /* cmp al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x46c32),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46c35): { /* jne 0x46c8f */ tick(s,UINT32_C(0x46c35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46c8f);return;} }
case UINT32_C(0x46c37): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46c37),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46c3a): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x46c3a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46c3d): { /* call 0x46a3c */ tick(s,UINT32_C(0x46c3d),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46c42),32);s->ip=target;return; }
case UINT32_C(0x46c42): { /* test al, al */ tick(s,UINT32_C(0x46c42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46c44): { /* je 0x46c5f */ tick(s,UINT32_C(0x46c44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c5f);return;} }
case UINT32_C(0x46c46): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46c46),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x46c49): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46c49),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46c4c): { /* call 0x46a3c */ tick(s,UINT32_C(0x46c4c),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46c51),32);s->ip=target;return; }
case UINT32_C(0x46c51): { /* test al, al */ tick(s,UINT32_C(0x46c51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46c53): { /* je 0x46c5f */ tick(s,UINT32_C(0x46c53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46c5f);return;} }
case UINT32_C(0x46c55): { /* mov al, 1 */ tick(s,UINT32_C(0x46c55),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46c57): { /* mov esp, ebp */ tick(s,UINT32_C(0x46c57),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46c59): { /* pop ebp */ tick(s,UINT32_C(0x46c59),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46c5a): { /* pop edi */ tick(s,UINT32_C(0x46c5a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46c5b): { /* pop esi */ tick(s,UINT32_C(0x46c5b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46c5c): { /* pop ecx */ tick(s,UINT32_C(0x46c5c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46c5d): { /* pop ebx */ tick(s,UINT32_C(0x46c5d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46c5e): { /* ret  */ tick(s,UINT32_C(0x46c5e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46c5f): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46c5f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46c62): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46c62),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46c65): { /* call 0x46a3c */ tick(s,UINT32_C(0x46c65),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46c6a),32);s->ip=target;return; }
case UINT32_C(0x46c6a): { /* test al, al */ tick(s,UINT32_C(0x46c6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46c6c): { /* je 0x46bda */ tick(s,UINT32_C(0x46c6c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46c72): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46c72),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x46c75): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x46c75),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46c78): { /* call 0x46a3c */ tick(s,UINT32_C(0x46c78),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46c7d),32);s->ip=target;return; }
case UINT32_C(0x46c7d): { /* test al, al */ tick(s,UINT32_C(0x46c7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46c7f): { /* je 0x46bda */ tick(s,UINT32_C(0x46c7f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46bda);return;} }
case UINT32_C(0x46c85): { /* mov al, 1 */ tick(s,UINT32_C(0x46c85),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46c87): { /* mov esp, ebp */ tick(s,UINT32_C(0x46c87),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46c89): { /* pop ebp */ tick(s,UINT32_C(0x46c89),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46c8a): { /* pop edi */ tick(s,UINT32_C(0x46c8a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46c8b): { /* pop esi */ tick(s,UINT32_C(0x46c8b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46c8c): { /* pop ecx */ tick(s,UINT32_C(0x46c8c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46c8d): { /* pop ebx */ tick(s,UINT32_C(0x46c8d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46c8e): { /* ret  */ tick(s,UINT32_C(0x46c8e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46c8f): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x46c8f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x46c92): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x46c92),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x46c95): { /* call 0x46a3c */ tick(s,UINT32_C(0x46c95),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46c9a),32);s->ip=target;return; }
case UINT32_C(0x46c9a): { /* test al, al */ tick(s,UINT32_C(0x46c9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46c9c): { /* je 0x46cb2 */ tick(s,UINT32_C(0x46c9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cb2);return;} }
case UINT32_C(0x46c9e): { /* test byte ptr [esi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x46c9e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x46ca5): { /* je 0x46cb2 */ tick(s,UINT32_C(0x46ca5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cb2);return;} }
case UINT32_C(0x46ca7): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46ca7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x46caa): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46caa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46cad): { /* call 0x46a3c */ tick(s,UINT32_C(0x46cad),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46cb2),32);s->ip=target;return; }
case UINT32_C(0x46cb2): { /* mov esp, ebp */ tick(s,UINT32_C(0x46cb2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46cb4): { /* pop ebp */ tick(s,UINT32_C(0x46cb4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46cb5): { /* pop edi */ tick(s,UINT32_C(0x46cb5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46cb6): { /* pop esi */ tick(s,UINT32_C(0x46cb6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46cb7): { /* pop ecx */ tick(s,UINT32_C(0x46cb7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46cb8): { /* pop ebx */ tick(s,UINT32_C(0x46cb8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46cb9): { /* ret  */ tick(s,UINT32_C(0x46cb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46cbc): { /* push ebx */ tick(s,UINT32_C(0x46cbc),1); push(s,s->r[3],32); }
case UINT32_C(0x46cbd): { /* push ecx */ tick(s,UINT32_C(0x46cbd),1); push(s,s->r[1],32); }
case UINT32_C(0x46cbe): { /* push ebp */ tick(s,UINT32_C(0x46cbe),1); push(s,s->r[5],32); }
case UINT32_C(0x46cbf): { /* mov ebp, esp */ tick(s,UINT32_C(0x46cbf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46cc1): { /* xor bl, bl */ tick(s,UINT32_C(0x46cc1),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46cc3): { /* mov byte ptr [0x7094c], bl */ tick(s,UINT32_C(0x46cc3),6); wr(s,(sb(s,3)+(UINT32_C(0x7094c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46cc9): { /* test eax, eax */ tick(s,UINT32_C(0x46cc9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46ccb): { /* jne 0x46cd3 */ tick(s,UINT32_C(0x46ccb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46cd3);return;} }
case UINT32_C(0x46ccd): { /* xor al, al */ tick(s,UINT32_C(0x46ccd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ccf): { /* pop ebp */ tick(s,UINT32_C(0x46ccf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46cd0): { /* pop ecx */ tick(s,UINT32_C(0x46cd0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46cd1): { /* pop ebx */ tick(s,UINT32_C(0x46cd1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46cd2): { /* ret  */ tick(s,UINT32_C(0x46cd2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46cd3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x46cd3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x46cd5): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x46cd5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46cd7): { /* test edx, edx */ tick(s,UINT32_C(0x46cd7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x46cd9): { /* jne 0x46ce1 */ tick(s,UINT32_C(0x46cd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46ce1);return;} }
case UINT32_C(0x46cdb): { /* xor al, al */ tick(s,UINT32_C(0x46cdb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46cdd): { /* pop ebp */ tick(s,UINT32_C(0x46cdd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46cde): { /* pop ecx */ tick(s,UINT32_C(0x46cde),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46cdf): { /* pop ebx */ tick(s,UINT32_C(0x46cdf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46ce0): { /* ret  */ tick(s,UINT32_C(0x46ce0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46ce1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x46ce1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x46ce3): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x46ce3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ce5): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x46ce5),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x46ce7): { /* je 0x46cef */ tick(s,UINT32_C(0x46ce7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46cef);return;} }
case UINT32_C(0x46ce9): { /* xor al, al */ tick(s,UINT32_C(0x46ce9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46ceb): { /* pop ebp */ tick(s,UINT32_C(0x46ceb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46cec): { /* pop ecx */ tick(s,UINT32_C(0x46cec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46ced): { /* pop ebx */ tick(s,UINT32_C(0x46ced),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46cee): { /* ret  */ tick(s,UINT32_C(0x46cee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46cef): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x46cef),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46cf2): { /* cmp cl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x46cf2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x46cf5): { /* je 0x46d07 */ tick(s,UINT32_C(0x46cf5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d07);return;} }
case UINT32_C(0x46cf7): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x46cf7),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x46cfa): { /* je 0x46d07 */ tick(s,UINT32_C(0x46cfa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d07);return;} }
case UINT32_C(0x46cfc): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x46cfc),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46cff): { /* je 0x46d07 */ tick(s,UINT32_C(0x46cff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d07);return;} }
case UINT32_C(0x46d01): { /* xor al, al */ tick(s,UINT32_C(0x46d01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46d03): { /* pop ebp */ tick(s,UINT32_C(0x46d03),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d04): { /* pop ecx */ tick(s,UINT32_C(0x46d04),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46d05): { /* pop ebx */ tick(s,UINT32_C(0x46d05),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d06): { /* ret  */ tick(s,UINT32_C(0x46d06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d07): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x46d07),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46d0a): { /* jne 0x46d2f */ tick(s,UINT32_C(0x46d0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46d2f);return;} }
case UINT32_C(0x46d0c): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46d0c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x46d0f): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x46d0f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d12): { /* jne 0x46d2f */ tick(s,UINT32_C(0x46d12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46d2f);return;} }
case UINT32_C(0x46d14): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x46d14),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x46d17): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x46d17),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d1a): { /* jne 0x46d2f */ tick(s,UINT32_C(0x46d1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46d2f);return;} }
case UINT32_C(0x46d1c): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x46d1c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x46d1f): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x46d1f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x46d22): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x46d22),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x46d25): { /* cmp dx, word ptr [eax] */ tick(s,UINT32_C(0x46d25),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x46d28): { /* sete al */ tick(s,UINT32_C(0x46d28),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46d2b): { /* pop ebp */ tick(s,UINT32_C(0x46d2b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d2c): { /* pop ecx */ tick(s,UINT32_C(0x46d2c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46d2d): { /* pop ebx */ tick(s,UINT32_C(0x46d2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d2e): { /* ret  */ tick(s,UINT32_C(0x46d2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d2f): { /* call 0x46a3c */ tick(s,UINT32_C(0x46d2f),5); uint32_t target=UINT32_C(0x46a3c);push(s,UINT32_C(0x46d34),32);s->ip=target;return; }
case UINT32_C(0x46d34): { /* pop ebp */ tick(s,UINT32_C(0x46d34),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d35): { /* pop ecx */ tick(s,UINT32_C(0x46d35),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46d36): { /* pop ebx */ tick(s,UINT32_C(0x46d36),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d37): { /* ret  */ tick(s,UINT32_C(0x46d37),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d38): { /* push ebx */ tick(s,UINT32_C(0x46d38),1); push(s,s->r[3],32); }
case UINT32_C(0x46d39): { /* push ecx */ tick(s,UINT32_C(0x46d39),1); push(s,s->r[1],32); }
case UINT32_C(0x46d3a): { /* push edx */ tick(s,UINT32_C(0x46d3a),1); push(s,s->r[2],32); }
case UINT32_C(0x46d3b): { /* push ebp */ tick(s,UINT32_C(0x46d3b),1); push(s,s->r[5],32); }
case UINT32_C(0x46d3c): { /* mov ebp, esp */ tick(s,UINT32_C(0x46d3c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46d3e): { /* mov edx, eax */ tick(s,UINT32_C(0x46d3e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x46d40): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x46d40),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46d42): { /* and eax, 0xff */ tick(s,UINT32_C(0x46d42),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46d47): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x46d47),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x46d4a): { /* jne 0x46df5 */ tick(s,UINT32_C(0x46d4a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46d50): { /* mov ah, byte ptr [edx + 1] */ tick(s,UINT32_C(0x46d50),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46d53): { /* cmp ah, 0x20 */ tick(s,UINT32_C(0x46d53),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d56): { /* je 0x46d61 */ tick(s,UINT32_C(0x46d56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d61);return;} }
case UINT32_C(0x46d58): { /* cmp ah, 0x22 */ tick(s,UINT32_C(0x46d58),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d5b): { /* jne 0x46df5 */ tick(s,UINT32_C(0x46d5b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46d61): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x46d61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x46d64): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x46d64),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d67): { /* je 0x46d91 */ tick(s,UINT32_C(0x46d67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d91);return;} }
case UINT32_C(0x46d69): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x46d69),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46d6c): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x46d6c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d6f): { /* je 0x46d76 */ tick(s,UINT32_C(0x46d6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d76);return;} }
case UINT32_C(0x46d71): { /* cmp cl, 0x22 */ tick(s,UINT32_C(0x46d71),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d74): { /* jne 0x46d91 */ tick(s,UINT32_C(0x46d74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46d91);return;} }
case UINT32_C(0x46d76): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46d76),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46d79): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x46d79),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d7c): { /* jne 0x46d91 */ tick(s,UINT32_C(0x46d7c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46d91);return;} }
case UINT32_C(0x46d7e): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x46d7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x46d81): { /* call 0x427fc */ tick(s,UINT32_C(0x46d81),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x46d86),32);s->ip=target;return; }
case UINT32_C(0x46d86): { /* test al, al */ tick(s,UINT32_C(0x46d86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46d88): { /* je 0x46d91 */ tick(s,UINT32_C(0x46d88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46d91);return;} }
case UINT32_C(0x46d8a): { /* mov al, 1 */ tick(s,UINT32_C(0x46d8a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46d8c): { /* pop ebp */ tick(s,UINT32_C(0x46d8c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46d8d): { /* pop edx */ tick(s,UINT32_C(0x46d8d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46d8e): { /* pop ecx */ tick(s,UINT32_C(0x46d8e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46d8f): { /* pop ebx */ tick(s,UINT32_C(0x46d8f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46d90): { /* ret  */ tick(s,UINT32_C(0x46d90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46d91): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x46d91),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x46d94): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x46d94),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d97): { /* jne 0x46df5 */ tick(s,UINT32_C(0x46d97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46d99): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46d99),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46d9c): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x46d9c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x46d9f): { /* jne 0x46df5 */ tick(s,UINT32_C(0x46d9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46da1): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46da1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x46da4): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x46da4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46da6): { /* cmp ch, 2 */ tick(s,UINT32_C(0x46da6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46da9): { /* je 0x46db0 */ tick(s,UINT32_C(0x46da9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46db0);return;} }
case UINT32_C(0x46dab): { /* cmp ch, 1 */ tick(s,UINT32_C(0x46dab),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46dae): { /* jne 0x46dbe */ tick(s,UINT32_C(0x46dae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46dbe);return;} }
case UINT32_C(0x46db0): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46db0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46db3): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x46db3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x46db6): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x46db6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x46db9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46db9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46dbc): { /* jmp 0x46dc3 */ tick(s,UINT32_C(0x46dbc),2); s->ip=UINT32_C(0x46dc3);return; }
case UINT32_C(0x46dbe): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46dbe),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46dc3): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46dc3),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46dc6): { /* je 0x46df5 */ tick(s,UINT32_C(0x46dc6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46dc8): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x46dc8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x46dce): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x46dce),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x46dd1): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x46dd1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46dd5): { /* setne al */ tick(s,UINT32_C(0x46dd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46dd8): { /* and eax, 0xff */ tick(s,UINT32_C(0x46dd8),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x46ddd): { /* je 0x46df5 */ tick(s,UINT32_C(0x46ddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46ddf): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x46ddf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x46de2): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x46de2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x46de5): { /* call 0x427fc */ tick(s,UINT32_C(0x46de5),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x46dea),32);s->ip=target;return; }
case UINT32_C(0x46dea): { /* test al, al */ tick(s,UINT32_C(0x46dea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46dec): { /* je 0x46df5 */ tick(s,UINT32_C(0x46dec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46df5);return;} }
case UINT32_C(0x46dee): { /* mov al, 1 */ tick(s,UINT32_C(0x46dee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46df0): { /* pop ebp */ tick(s,UINT32_C(0x46df0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46df1): { /* pop edx */ tick(s,UINT32_C(0x46df1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46df2): { /* pop ecx */ tick(s,UINT32_C(0x46df2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46df3): { /* pop ebx */ tick(s,UINT32_C(0x46df3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46df4): { /* ret  */ tick(s,UINT32_C(0x46df4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46df5): { /* xor al, al */ tick(s,UINT32_C(0x46df5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46df7): { /* pop ebp */ tick(s,UINT32_C(0x46df7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46df8): { /* pop edx */ tick(s,UINT32_C(0x46df8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x46df9): { /* pop ecx */ tick(s,UINT32_C(0x46df9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x46dfa): { /* pop ebx */ tick(s,UINT32_C(0x46dfa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x46dfb): { /* ret  */ tick(s,UINT32_C(0x46dfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46dfc): { /* push esi */ tick(s,UINT32_C(0x46dfc),1); push(s,s->r[6],32); }
case UINT32_C(0x46dfd): { /* push edi */ tick(s,UINT32_C(0x46dfd),1); push(s,s->r[7],32); }
case UINT32_C(0x46dfe): { /* push ebp */ tick(s,UINT32_C(0x46dfe),1); push(s,s->r[5],32); }
case UINT32_C(0x46dff): { /* mov ebp, esp */ tick(s,UINT32_C(0x46dff),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x46e01): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x46e01),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x46e04): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x46e04),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x46e07): { /* mov esi, edx */ tick(s,UINT32_C(0x46e07),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x46e09): { /* mov byte ptr [ebp - 0xc], cl */ tick(s,UINT32_C(0x46e09),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46e0c): { /* inc dword ptr [0x70948] */ tick(s,UINT32_C(0x46e0c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70948))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70948))),v,32); }
case UINT32_C(0x46e12): { /* test esi, esi */ tick(s,UINT32_C(0x46e12),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x46e14): { /* jne 0x46e1d */ tick(s,UINT32_C(0x46e14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46e1d);return;} }
case UINT32_C(0x46e16): { /* xor al, al */ tick(s,UINT32_C(0x46e16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46e18): { /* jmp 0x47270 */ tick(s,UINT32_C(0x46e18),5); s->ip=UINT32_C(0x47270);return; }
case UINT32_C(0x46e1d): { /* movzx edi, byte ptr [esi] */ tick(s,UINT32_C(0x46e1d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x46e20): { /* cmp edi, 3 */ tick(s,UINT32_C(0x46e20),3); uint32_t a=s->r[7],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e23): { /* je 0x46e2a */ tick(s,UINT32_C(0x46e23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e2a);return;} }
case UINT32_C(0x46e25): { /* cmp edi, 4 */ tick(s,UINT32_C(0x46e25),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e28): { /* jne 0x46e32 */ tick(s,UINT32_C(0x46e28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46e32);return;} }
case UINT32_C(0x46e2a): { /* mov al, 1 */ tick(s,UINT32_C(0x46e2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46e2c): { /* mov esp, ebp */ tick(s,UINT32_C(0x46e2c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46e2e): { /* pop ebp */ tick(s,UINT32_C(0x46e2e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46e2f): { /* pop edi */ tick(s,UINT32_C(0x46e2f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46e30): { /* pop esi */ tick(s,UINT32_C(0x46e30),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46e31): { /* ret  */ tick(s,UINT32_C(0x46e31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46e32): { /* cmp edi, 8 */ tick(s,UINT32_C(0x46e32),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e35): { /* je 0x46e3d */ tick(s,UINT32_C(0x46e35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e3d);return;} }
case UINT32_C(0x46e37): { /* test byte ptr [esi + 1], 0xc0 */ tick(s,UINT32_C(0x46e37),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x46e3b): { /* je 0x46e41 */ tick(s,UINT32_C(0x46e3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e41);return;} }
case UINT32_C(0x46e3d): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x46e3d),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x46e41): { /* cmp edi, 2 */ tick(s,UINT32_C(0x46e41),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e44): { /* je 0x46e4f */ tick(s,UINT32_C(0x46e44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e4f);return;} }
case UINT32_C(0x46e46): { /* cmp edi, 1 */ tick(s,UINT32_C(0x46e46),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e49): { /* jne 0x46ebd */ tick(s,UINT32_C(0x46e49),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46ebd);return;} }
case UINT32_C(0x46e4f): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x46e4f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46e51): { /* cmp dh, 2 */ tick(s,UINT32_C(0x46e51),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46e54): { /* je 0x46e5b */ tick(s,UINT32_C(0x46e54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e5b);return;} }
case UINT32_C(0x46e56): { /* cmp dh, 1 */ tick(s,UINT32_C(0x46e56),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46e59): { /* jne 0x46e63 */ tick(s,UINT32_C(0x46e59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46e63);return;} }
case UINT32_C(0x46e5b): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x46e5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x46e5e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46e5e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46e61): { /* jmp 0x46e68 */ tick(s,UINT32_C(0x46e61),2); s->ip=UINT32_C(0x46e68);return; }
case UINT32_C(0x46e63): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46e63),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46e68): { /* cwde  */ tick(s,UINT32_C(0x46e68),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x46e69): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46e69),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e6c): { /* je 0x46e16 */ tick(s,UINT32_C(0x46e6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e16);return;} }
case UINT32_C(0x46e6e): { /* test bl, bl */ tick(s,UINT32_C(0x46e6e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46e70): { /* je 0x46e7f */ tick(s,UINT32_C(0x46e70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46e7f);return;} }
case UINT32_C(0x46e72): { /* mov edx, dword ptr [0x70948] */ tick(s,UINT32_C(0x46e72),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70948))),32)); }
case UINT32_C(0x46e78): { /* call 0x50fac */ tick(s,UINT32_C(0x46e78),5); uint32_t target=UINT32_C(0x50fac);push(s,UINT32_C(0x46e7d),32);s->ip=target;return; }
case UINT32_C(0x46e7d): { /* jmp 0x46eb5 */ tick(s,UINT32_C(0x46e7d),2); s->ip=UINT32_C(0x46eb5);return; }
case UINT32_C(0x46e7f): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x46e7f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x46e85): { /* mov edx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x46e85),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x46e88): { /* cmp byte ptr [edx + 0x1b], 2 */ tick(s,UINT32_C(0x46e88),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46e8c): { /* jne 0x46eb5 */ tick(s,UINT32_C(0x46e8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46eb5);return;} }
case UINT32_C(0x46e8e): { /* cmp dword ptr [edx + 4], 1 */ tick(s,UINT32_C(0x46e8e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e92): { /* jle 0x46eb5 */ tick(s,UINT32_C(0x46e92),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46eb5);return;} }
case UINT32_C(0x46e94): { /* call 0x50bc4 */ tick(s,UINT32_C(0x46e94),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x46e99),32);s->ip=target;return; }
case UINT32_C(0x46e99): { /* cmp eax, 8 */ tick(s,UINT32_C(0x46e99),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46e9c): { /* je 0x46eb5 */ tick(s,UINT32_C(0x46e9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46eb5);return;} }
case UINT32_C(0x46e9e): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x46e9e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x46ea1): { /* mov ebx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x46ea1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x46ea7): { /* mov eax, esi */ tick(s,UINT32_C(0x46ea7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x46ea9): { /* mov edx, esi */ tick(s,UINT32_C(0x46ea9),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x46eab): { /* call 0x46904 */ tick(s,UINT32_C(0x46eab),5); uint32_t target=UINT32_C(0x46904);push(s,UINT32_C(0x46eb0),32);s->ip=target;return; }
case UINT32_C(0x46eb0): { /* call 0x52958 */ tick(s,UINT32_C(0x46eb0),5); uint32_t target=UINT32_C(0x52958);push(s,UINT32_C(0x46eb5),32);s->ip=target;return; }
case UINT32_C(0x46eb5): { /* mov al, 1 */ tick(s,UINT32_C(0x46eb5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46eb7): { /* mov esp, ebp */ tick(s,UINT32_C(0x46eb7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46eb9): { /* pop ebp */ tick(s,UINT32_C(0x46eb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46eba): { /* pop edi */ tick(s,UINT32_C(0x46eba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46ebb): { /* pop esi */ tick(s,UINT32_C(0x46ebb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46ebc): { /* ret  */ tick(s,UINT32_C(0x46ebc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46ebd): { /* cmp edi, 7 */ tick(s,UINT32_C(0x46ebd),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ec0): { /* jle 0x46f01 */ tick(s,UINT32_C(0x46ec0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46ec2): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x46ec2),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ec5): { /* je 0x46f01 */ tick(s,UINT32_C(0x46ec5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46ec7): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x46ec7),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ecd): { /* je 0x46f01 */ tick(s,UINT32_C(0x46ecd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46ecf): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x46ecf),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ed5): { /* je 0x46f01 */ tick(s,UINT32_C(0x46ed5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46ed7): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x46ed7),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46edd): { /* je 0x46f01 */ tick(s,UINT32_C(0x46edd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46edf): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x46edf),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ee5): { /* jle 0x46eef */ tick(s,UINT32_C(0x46ee5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x46eef);return;} }
case UINT32_C(0x46ee7): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x46ee7),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46eed): { /* jne 0x46f01 */ tick(s,UINT32_C(0x46eed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46eef): { /* cmp edi, 0x9d */ tick(s,UINT32_C(0x46eef),6); uint32_t a=s->r[7],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x46ef5): { /* je 0x46f01 */ tick(s,UINT32_C(0x46ef5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46ef7): { /* cmp edi, 0x34 */ tick(s,UINT32_C(0x46ef7),3); uint32_t a=s->r[7],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x46efa): { /* je 0x46f01 */ tick(s,UINT32_C(0x46efa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f01);return;} }
case UINT32_C(0x46efc): { /* cmp edi, 0x35 */ tick(s,UINT32_C(0x46efc),3); uint32_t a=s->r[7],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x46eff): { /* jne 0x46f09 */ tick(s,UINT32_C(0x46eff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46f09);return;} }
case UINT32_C(0x46f01): { /* xor al, al */ tick(s,UINT32_C(0x46f01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46f03): { /* mov esp, ebp */ tick(s,UINT32_C(0x46f03),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46f05): { /* pop ebp */ tick(s,UINT32_C(0x46f05),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46f06): { /* pop edi */ tick(s,UINT32_C(0x46f06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46f07): { /* pop esi */ tick(s,UINT32_C(0x46f07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46f08): { /* ret  */ tick(s,UINT32_C(0x46f08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46f09): { /* mov al, byte ptr [edi + 0x6abe4] */ tick(s,UINT32_C(0x46f09),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46f0f): { /* and al, 1 */ tick(s,UINT32_C(0x46f0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46f11): { /* mov byte ptr [ebp - 0x14], al */ tick(s,UINT32_C(0x46f11),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x46f14): { /* cmp edi, 0x1d */ tick(s,UINT32_C(0x46f14),3); uint32_t a=s->r[7],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f17): { /* jb 0x46f3f */ tick(s,UINT32_C(0x46f17),2); if((s->flags&CF)){s->ip=UINT32_C(0x46f3f);return;} }
case UINT32_C(0x46f19): { /* jbe 0x47074 */ tick(s,UINT32_C(0x46f19),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x47074);return;} }
case UINT32_C(0x46f1f): { /* cmp edi, 0x7f */ tick(s,UINT32_C(0x46f1f),3); uint32_t a=s->r[7],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f22): { /* jb 0x47023 */ tick(s,UINT32_C(0x46f22),6); if((s->flags&CF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46f28): { /* jbe 0x47074 */ tick(s,UINT32_C(0x46f28),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x47074);return;} }
case UINT32_C(0x46f2e): { /* cmp edi, 0x98 */ tick(s,UINT32_C(0x46f2e),6); uint32_t a=s->r[7],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f34): { /* je 0x470a3 */ tick(s,UINT32_C(0x46f34),6); if((s->flags&ZF)){s->ip=UINT32_C(0x470a3);return;} }
case UINT32_C(0x46f3a): { /* jmp 0x47023 */ tick(s,UINT32_C(0x46f3a),5); s->ip=UINT32_C(0x47023);return; }
case UINT32_C(0x46f3f): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x46f3f),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f42): { /* jb 0x47023 */ tick(s,UINT32_C(0x46f42),6); if((s->flags&CF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46f48): { /* jbe 0x46f54 */ tick(s,UINT32_C(0x46f48),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x46f54);return;} }
case UINT32_C(0x46f4a): { /* cmp edi, 0xd */ tick(s,UINT32_C(0x46f4a),3); uint32_t a=s->r[7],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f4d): { /* je 0x46fb5 */ tick(s,UINT32_C(0x46f4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46fb5);return;} }
case UINT32_C(0x46f4f): { /* jmp 0x47023 */ tick(s,UINT32_C(0x46f4f),5); s->ip=UINT32_C(0x47023);return; }
case UINT32_C(0x46f54): { /* mov ecx, dword ptr [0x70948] */ tick(s,UINT32_C(0x46f54),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70948))),32)); }
case UINT32_C(0x46f5a): { /* inc ecx */ tick(s,UINT32_C(0x46f5a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x46f5b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x46f5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x46f5e): { /* mov dword ptr [0x70948], ecx */ tick(s,UINT32_C(0x46f5e),6); wr(s,(sb(s,3)+(UINT32_C(0x70948))),s->r[1],32); }
case UINT32_C(0x46f64): { /* test eax, eax */ tick(s,UINT32_C(0x46f64),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46f66): { /* jne 0x46f70 */ tick(s,UINT32_C(0x46f66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46f70);return;} }
case UINT32_C(0x46f68): { /* xor al, al */ tick(s,UINT32_C(0x46f68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46f6a): { /* mov esp, ebp */ tick(s,UINT32_C(0x46f6a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46f6c): { /* pop ebp */ tick(s,UINT32_C(0x46f6c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46f6d): { /* pop edi */ tick(s,UINT32_C(0x46f6d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46f6e): { /* pop esi */ tick(s,UINT32_C(0x46f6e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46f6f): { /* ret  */ tick(s,UINT32_C(0x46f6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46f70): { /* xor edx, edx */ tick(s,UINT32_C(0x46f70),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x46f72): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x46f72),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46f74): { /* cmp edx, 2 */ tick(s,UINT32_C(0x46f74),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f77): { /* je 0x46f82 */ tick(s,UINT32_C(0x46f77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f82);return;} }
case UINT32_C(0x46f79): { /* cmp edx, 1 */ tick(s,UINT32_C(0x46f79),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f7c): { /* jne 0x47023 */ tick(s,UINT32_C(0x46f7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46f82): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x46f82),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46f84): { /* cmp ch, 2 */ tick(s,UINT32_C(0x46f84),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46f87): { /* je 0x46f8e */ tick(s,UINT32_C(0x46f87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46f8e);return;} }
case UINT32_C(0x46f89): { /* cmp ch, 1 */ tick(s,UINT32_C(0x46f89),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x46f8c): { /* jne 0x46f96 */ tick(s,UINT32_C(0x46f8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46f96);return;} }
case UINT32_C(0x46f8e): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x46f8e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x46f91): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x46f91),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x46f94): { /* jmp 0x46f9b */ tick(s,UINT32_C(0x46f94),2); s->ip=UINT32_C(0x46f9b);return; }
case UINT32_C(0x46f96): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x46f96),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x46f9b): { /* cwde  */ tick(s,UINT32_C(0x46f9b),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x46f9c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x46f9c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x46f9f): { /* je 0x47023 */ tick(s,UINT32_C(0x46f9f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46fa5): { /* test bl, bl */ tick(s,UINT32_C(0x46fa5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46fa7): { /* jne 0x47023 */ tick(s,UINT32_C(0x46fa7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46fad): { /* mov al, 1 */ tick(s,UINT32_C(0x46fad),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46faf): { /* mov esp, ebp */ tick(s,UINT32_C(0x46faf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x46fb1): { /* pop ebp */ tick(s,UINT32_C(0x46fb1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x46fb2): { /* pop edi */ tick(s,UINT32_C(0x46fb2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x46fb3): { /* pop esi */ tick(s,UINT32_C(0x46fb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x46fb4): { /* ret  */ tick(s,UINT32_C(0x46fb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x46fb5): { /* xor dh, dh */ tick(s,UINT32_C(0x46fb5),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46fb7): { /* mov bh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x46fb7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x46fba): { /* mov byte ptr [ebp - 0x14], dh */ tick(s,UINT32_C(0x46fba),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x46fbd): { /* cmp bh, 0xb */ tick(s,UINT32_C(0x46fbd),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fc0): { /* jbe 0x46fd0 */ tick(s,UINT32_C(0x46fc0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x46fd0);return;} }
case UINT32_C(0x46fc2): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x46fc2),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fc5): { /* je 0x46fd0 */ tick(s,UINT32_C(0x46fc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46fd0);return;} }
case UINT32_C(0x46fc7): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x46fc7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fca): { /* jne 0x47023 */ tick(s,UINT32_C(0x46fca),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x46fd0): { /* test bl, bl */ tick(s,UINT32_C(0x46fd0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x46fd2): { /* je 0x46fd9 */ tick(s,UINT32_C(0x46fd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x46fd9);return;} }
case UINT32_C(0x46fd4): { /* call 0x51120 */ tick(s,UINT32_C(0x46fd4),5); uint32_t target=UINT32_C(0x51120);push(s,UINT32_C(0x46fd9),32);s->ip=target;return; }
case UINT32_C(0x46fd9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x46fd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x46fdc): { /* test eax, eax */ tick(s,UINT32_C(0x46fdc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x46fde): { /* je 0x47005 */ tick(s,UINT32_C(0x46fde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46fe0): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x46fe0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x46fe2): { /* cmp dl, 3 */ tick(s,UINT32_C(0x46fe2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fe5): { /* je 0x47005 */ tick(s,UINT32_C(0x46fe5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46fe7): { /* cmp dl, 4 */ tick(s,UINT32_C(0x46fe7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fea): { /* je 0x47005 */ tick(s,UINT32_C(0x46fea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46fec): { /* cmp dl, 6 */ tick(s,UINT32_C(0x46fec),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x46fef): { /* je 0x47005 */ tick(s,UINT32_C(0x46fef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46ff1): { /* cmp dl, 2 */ tick(s,UINT32_C(0x46ff1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ff4): { /* je 0x47005 */ tick(s,UINT32_C(0x46ff4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46ff6): { /* cmp dl, 0x14 */ tick(s,UINT32_C(0x46ff6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ff9): { /* je 0x47005 */ tick(s,UINT32_C(0x46ff9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
case UINT32_C(0x46ffb): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x46ffb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x46ffe): { /* je 0x47005 */ tick(s,UINT32_C(0x46ffe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47005);return;} }
s->ip=UINT32_C(0x47000);return;
default: fail(s,"untranslated instruction address"); }}
