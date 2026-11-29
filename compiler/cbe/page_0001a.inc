static void page_1a(CPU *s) { switch(s->ip) {
case UINT32_C(0x1a002): { /* je 0x1a044 */ tick(s,UINT32_C(0x1a002),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a044);return;} }
case UINT32_C(0x1a004): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1a004),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a006): { /* jmp 0x1a034 */ tick(s,UINT32_C(0x1a006),2); s->ip=UINT32_C(0x1a034);return; }
case UINT32_C(0x1a008): { /* mov edx, dword ptr [eax + 0x674b0] */ tick(s,UINT32_C(0x1a008),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x674b0) + s->r[0])),32)); }
case UINT32_C(0x1a00e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a00e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a010): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a010),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a015),32);s->ip=target;return; }
case UINT32_C(0x1a015): { /* test eax, eax */ tick(s,UINT32_C(0x1a015),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a017): { /* jne 0x1a033 */ tick(s,UINT32_C(0x1a017),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a033);return;} }
case UINT32_C(0x1a019): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x1a019),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a020): { /* je 0x1a02b */ tick(s,UINT32_C(0x1a020),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a02b);return;} }
case UINT32_C(0x1a022): { /* cmp byte ptr [ecx + 0x674f0], 0 */ tick(s,UINT32_C(0x1a022),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x674f0) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a029): { /* je 0x1a046 */ tick(s,UINT32_C(0x1a029),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a046);return;} }
case UINT32_C(0x1a02b): { /* lea eax, [ecx + 0x64] */ tick(s,UINT32_C(0x1a02b),3); s->r[0]=((UINT32_C(0x64) + s->r[1])); }
case UINT32_C(0x1a02e): { /* pop ebp */ tick(s,UINT32_C(0x1a02e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a02f): { /* pop edx */ tick(s,UINT32_C(0x1a02f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a030): { /* pop ecx */ tick(s,UINT32_C(0x1a030),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a031): { /* pop ebx */ tick(s,UINT32_C(0x1a031),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a032): { /* ret  */ tick(s,UINT32_C(0x1a032),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a033): { /* inc ecx */ tick(s,UINT32_C(0x1a033),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1a034): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x1a034),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x1a03b): { /* cmp dword ptr [eax + 0x674b0], 0 */ tick(s,UINT32_C(0x1a03b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x674b0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a042): { /* jne 0x1a008 */ tick(s,UINT32_C(0x1a042),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a008);return;} }
case UINT32_C(0x1a044): { /* xor eax, eax */ tick(s,UINT32_C(0x1a044),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a046): { /* pop ebp */ tick(s,UINT32_C(0x1a046),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a047): { /* pop edx */ tick(s,UINT32_C(0x1a047),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a048): { /* pop ecx */ tick(s,UINT32_C(0x1a048),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a049): { /* pop ebx */ tick(s,UINT32_C(0x1a049),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a04a): { /* ret  */ tick(s,UINT32_C(0x1a04a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a04c): { /* push ebx */ tick(s,UINT32_C(0x1a04c),1); push(s,s->r[3],32); }
case UINT32_C(0x1a04d): { /* push ecx */ tick(s,UINT32_C(0x1a04d),1); push(s,s->r[1],32); }
case UINT32_C(0x1a04e): { /* push ebp */ tick(s,UINT32_C(0x1a04e),1); push(s,s->r[5],32); }
case UINT32_C(0x1a04f): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a04f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a051): { /* mov ebx, eax */ tick(s,UINT32_C(0x1a051),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1a053): { /* mov ecx, edx */ tick(s,UINT32_C(0x1a053),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1a055): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1a055),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a05c): { /* jne 0x1a065 */ tick(s,UINT32_C(0x1a05c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a065);return;} }
case UINT32_C(0x1a05e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a05e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a060): { /* call 0x2a6c0 */ tick(s,UINT32_C(0x1a060),5); uint32_t target=UINT32_C(0x2a6c0);push(s,UINT32_C(0x1a065),32);s->ip=target;return; }
case UINT32_C(0x1a065): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x1a065),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a06c): { /* je 0x1a077 */ tick(s,UINT32_C(0x1a06c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a077);return;} }
case UINT32_C(0x1a06e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a06e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a070): { /* mov edx, ecx */ tick(s,UINT32_C(0x1a070),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1a072): { /* call 0x13cd0 */ tick(s,UINT32_C(0x1a072),5); uint32_t target=UINT32_C(0x13cd0);push(s,UINT32_C(0x1a077),32);s->ip=target;return; }
case UINT32_C(0x1a077): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1a077),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a07e): { /* jne 0x1a089 */ tick(s,UINT32_C(0x1a07e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a089);return;} }
case UINT32_C(0x1a080): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a080),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a082): { /* mov edx, ecx */ tick(s,UINT32_C(0x1a082),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1a084): { /* call 0x269e8 */ tick(s,UINT32_C(0x1a084),5); uint32_t target=UINT32_C(0x269e8);push(s,UINT32_C(0x1a089),32);s->ip=target;return; }
case UINT32_C(0x1a089): { /* pop ebp */ tick(s,UINT32_C(0x1a089),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a08a): { /* pop ecx */ tick(s,UINT32_C(0x1a08a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a08b): { /* pop ebx */ tick(s,UINT32_C(0x1a08b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a08c): { /* ret  */ tick(s,UINT32_C(0x1a08c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a090): { /* push ebx */ tick(s,UINT32_C(0x1a090),1); push(s,s->r[3],32); }
case UINT32_C(0x1a091): { /* push ecx */ tick(s,UINT32_C(0x1a091),1); push(s,s->r[1],32); }
case UINT32_C(0x1a092): { /* push edx */ tick(s,UINT32_C(0x1a092),1); push(s,s->r[2],32); }
case UINT32_C(0x1a093): { /* push esi */ tick(s,UINT32_C(0x1a093),1); push(s,s->r[6],32); }
case UINT32_C(0x1a094): { /* push edi */ tick(s,UINT32_C(0x1a094),1); push(s,s->r[7],32); }
case UINT32_C(0x1a095): { /* push ebp */ tick(s,UINT32_C(0x1a095),1); push(s,s->r[5],32); }
case UINT32_C(0x1a096): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a096),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a098): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x1a098),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a09f): { /* jne 0x1a0aa */ tick(s,UINT32_C(0x1a09f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a0aa);return;} }
case UINT32_C(0x1a0a1): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x1a0a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a0a8): { /* je 0x1a0c6 */ tick(s,UINT32_C(0x1a0a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a0c6);return;} }
case UINT32_C(0x1a0aa): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x1a0aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a0b1): { /* je 0x1a0c6 */ tick(s,UINT32_C(0x1a0b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a0c6);return;} }
case UINT32_C(0x1a0b3): { /* cmp dword ptr [0x69968], 0 */ tick(s,UINT32_C(0x1a0b3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69968))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a0ba): { /* jne 0x1a0c6 */ tick(s,UINT32_C(0x1a0ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a0c6);return;} }
case UINT32_C(0x1a0bc): { /* mov eax, dword ptr [0x6c400] */ tick(s,UINT32_C(0x1a0bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c400))),32)); }
case UINT32_C(0x1a0c1): { /* mov dword ptr [0x69968], eax */ tick(s,UINT32_C(0x1a0c1),5); wr(s,(sb(s,3)+(UINT32_C(0x69968))),s->r[0],32); }
case UINT32_C(0x1a0c6): { /* cmp dword ptr [0x6c400], 0 */ tick(s,UINT32_C(0x1a0c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c400))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a0cd): { /* jne 0x1a0e0 */ tick(s,UINT32_C(0x1a0cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a0e0);return;} }
case UINT32_C(0x1a0cf): { /* mov eax, 0x63ac0 */ tick(s,UINT32_C(0x1a0cf),5); s->r[0]=(UINT32_C(0x63ac0)); }
case UINT32_C(0x1a0d4): { /* mov edx, 0x135 */ tick(s,UINT32_C(0x1a0d4),5); s->r[2]=(UINT32_C(0x135)); }
case UINT32_C(0x1a0d9): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1a0d9),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1a0de),32);s->ip=target;return; }
case UINT32_C(0x1a0de): { /* test eax, eax */ tick(s,UINT32_C(0x1a0de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a0e0): { /* mov eax, dword ptr [0x6c400] */ tick(s,UINT32_C(0x1a0e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c400))),32)); }
case UINT32_C(0x1a0e5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1a0e5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a0e7): { /* xor esi, esi */ tick(s,UINT32_C(0x1a0e7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a0e9): { /* xor bl, bl */ tick(s,UINT32_C(0x1a0e9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a0eb): { /* xor bh, bh */ tick(s,UINT32_C(0x1a0eb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a0ed): { /* xor edi, edi */ tick(s,UINT32_C(0x1a0ed),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1a0ef): { /* mov dword ptr [0x6c3c4], ecx */ tick(s,UINT32_C(0x1a0ef),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3c4))),s->r[1],32); }
case UINT32_C(0x1a0f5): { /* mov dword ptr [0x6984c], ecx */ tick(s,UINT32_C(0x1a0f5),6); wr(s,(sb(s,3)+(UINT32_C(0x6984c))),s->r[1],32); }
case UINT32_C(0x1a0fb): { /* mov byte ptr [0x69854], bl */ tick(s,UINT32_C(0x1a0fb),6); wr(s,(sb(s,3)+(UINT32_C(0x69854))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a101): { /* mov byte ptr [0x6985c], bh */ tick(s,UINT32_C(0x1a101),6); wr(s,(sb(s,3)+(UINT32_C(0x6985c))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a107): { /* mov dword ptr [0x69870], edi */ tick(s,UINT32_C(0x1a107),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[7],32); }
case UINT32_C(0x1a10d): { /* mov dword ptr [0x698a8], esi */ tick(s,UINT32_C(0x1a10d),6); wr(s,(sb(s,3)+(UINT32_C(0x698a8))),s->r[6],32); }
case UINT32_C(0x1a113): { /* mov dword ptr [0x698b4], esi */ tick(s,UINT32_C(0x1a113),6); wr(s,(sb(s,3)+(UINT32_C(0x698b4))),s->r[6],32); }
case UINT32_C(0x1a119): { /* mov dword ptr [0x698c0], esi */ tick(s,UINT32_C(0x1a119),6); wr(s,(sb(s,3)+(UINT32_C(0x698c0))),s->r[6],32); }
case UINT32_C(0x1a11f): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1a11f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1a122): { /* mov ebx, 0x60 */ tick(s,UINT32_C(0x1a122),5); s->r[3]=(UINT32_C(0x60)); }
case UINT32_C(0x1a127): { /* mov dword ptr [0x6c3f0], edx */ tick(s,UINT32_C(0x1a127),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3f0))),s->r[2],32); }
case UINT32_C(0x1a12d): { /* xor cl, cl */ tick(s,UINT32_C(0x1a12d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a12f): { /* xor ch, ch */ tick(s,UINT32_C(0x1a12f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a131): { /* mov byte ptr [0x6985d], cl */ tick(s,UINT32_C(0x1a131),6); wr(s,(sb(s,3)+(UINT32_C(0x6985d))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a137): { /* mov byte ptr [0x6985e], ch */ tick(s,UINT32_C(0x1a137),6); wr(s,(sb(s,3)+(UINT32_C(0x6985e))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a13d): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x1a13d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x1a140): { /* mov ecx, dword ptr [0x69848] */ tick(s,UINT32_C(0x1a140),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x1a146): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x1a146),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x1a149): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1a149),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1a14b): { /* mov dword ptr [0x6c3d0], edx */ tick(s,UINT32_C(0x1a14b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3d0))),s->r[2],32); }
case UINT32_C(0x1a151): { /* mov dword ptr [0x6c400], eax */ tick(s,UINT32_C(0x1a151),5); wr(s,(sb(s,3)+(UINT32_C(0x6c400))),s->r[0],32); }
case UINT32_C(0x1a156): { /* inc ecx */ tick(s,UINT32_C(0x1a156),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1a157): { /* xor al, al */ tick(s,UINT32_C(0x1a157),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a159): { /* xor ah, ah */ tick(s,UINT32_C(0x1a159),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a15b): { /* xor dl, dl */ tick(s,UINT32_C(0x1a15b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a15d): { /* xor dh, dh */ tick(s,UINT32_C(0x1a15d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a15f): { /* mov byte ptr [0x6985f], al */ tick(s,UINT32_C(0x1a15f),5); wr(s,(sb(s,3)+(UINT32_C(0x6985f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a164): { /* mov byte ptr [0x69860], ah */ tick(s,UINT32_C(0x1a164),6); wr(s,(sb(s,3)+(UINT32_C(0x69860))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a16a): { /* mov byte ptr [0x69882], dl */ tick(s,UINT32_C(0x1a16a),6); wr(s,(sb(s,3)+(UINT32_C(0x69882))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a170): { /* mov byte ptr [0x69861], dh */ tick(s,UINT32_C(0x1a170),6); wr(s,(sb(s,3)+(UINT32_C(0x69861))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a176): { /* mov eax, 0x6b8f8 */ tick(s,UINT32_C(0x1a176),5); s->r[0]=(UINT32_C(0x6b8f8)); }
case UINT32_C(0x1a17b): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x1a17b),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1a180): { /* mov dword ptr [0x69848], ecx */ tick(s,UINT32_C(0x1a180),6); wr(s,(sb(s,3)+(UINT32_C(0x69848))),s->r[1],32); }
case UINT32_C(0x1a186): { /* call 0x53c20 */ tick(s,UINT32_C(0x1a186),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x1a18b),32);s->ip=target;return; }
case UINT32_C(0x1a18b): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x1a18b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a192): { /* je 0x1a253 */ tick(s,UINT32_C(0x1a192),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a253);return;} }
case UINT32_C(0x1a198): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x1a198),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x1a19e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1a19e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a1a0): { /* jmp 0x1a247 */ tick(s,UINT32_C(0x1a1a0),5); s->ip=UINT32_C(0x1a247);return; }
case UINT32_C(0x1a1a5): { /* test byte ptr [edx + 8], 0x10 */ tick(s,UINT32_C(0x1a1a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a1a9): { /* jne 0x1a243 */ tick(s,UINT32_C(0x1a1a9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a243);return;} }
case UINT32_C(0x1a1af): { /* xor eax, eax */ tick(s,UINT32_C(0x1a1af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a1b1): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x1a1b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a1b4): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x1a1b4),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x1a1b9),32);s->ip=target;return; }
case UINT32_C(0x1a1b9): { /* mov ch, byte ptr [edx + 8] */ tick(s,UINT32_C(0x1a1b9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a1bc): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x1a1bc),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a1bf): { /* test ch, 0x40 */ tick(s,UINT32_C(0x1a1bf),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a1c2): { /* je 0x1a1d6 */ tick(s,UINT32_C(0x1a1c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1d6);return;} }
case UINT32_C(0x1a1c4): { /* mov al, ch */ tick(s,UINT32_C(0x1a1c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a1c6): { /* mov word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x1a1c6),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x1a1cc): { /* and al, 0xfe */ tick(s,UINT32_C(0x1a1cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a1ce): { /* mov byte ptr [edx + 8], al */ tick(s,UINT32_C(0x1a1ce),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a1d1): { /* jmp 0x1a243 */ tick(s,UINT32_C(0x1a1d1),5); s->ip=UINT32_C(0x1a243);return; }
case UINT32_C(0x1a1d6): { /* test ch, 1 */ tick(s,UINT32_C(0x1a1d6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a1d9): { /* je 0x1a243 */ tick(s,UINT32_C(0x1a1d9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a243);return;} }
case UINT32_C(0x1a1df): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x1a1df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a1e1): { /* jne 0x1a1ea */ tick(s,UINT32_C(0x1a1e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a1ea);return;} }
case UINT32_C(0x1a1e3): { /* mov eax, 0x698b4 */ tick(s,UINT32_C(0x1a1e3),5); s->r[0]=(UINT32_C(0x698b4)); }
case UINT32_C(0x1a1e8): { /* jmp 0x1a1fe */ tick(s,UINT32_C(0x1a1e8),2); s->ip=UINT32_C(0x1a1fe);return; }
case UINT32_C(0x1a1ea): { /* cmp al, 8 */ tick(s,UINT32_C(0x1a1ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a1ec): { /* je 0x1a1f2 */ tick(s,UINT32_C(0x1a1ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1f2);return;} }
case UINT32_C(0x1a1ee): { /* cmp al, 9 */ tick(s,UINT32_C(0x1a1ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a1f0): { /* jne 0x1a1f9 */ tick(s,UINT32_C(0x1a1f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a1f9);return;} }
case UINT32_C(0x1a1f2): { /* mov eax, 0x698c0 */ tick(s,UINT32_C(0x1a1f2),5); s->r[0]=(UINT32_C(0x698c0)); }
case UINT32_C(0x1a1f7): { /* jmp 0x1a1fe */ tick(s,UINT32_C(0x1a1f7),2); s->ip=UINT32_C(0x1a1fe);return; }
case UINT32_C(0x1a1f9): { /* mov eax, 0x698a8 */ tick(s,UINT32_C(0x1a1f9),5); s->r[0]=(UINT32_C(0x698a8)); }
case UINT32_C(0x1a1fe): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x1a1fe),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1a200): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1a200),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1a203): { /* mov esi, eax */ tick(s,UINT32_C(0x1a203),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1a205): { /* cmp ecx, edi */ tick(s,UINT32_C(0x1a205),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a207): { /* jge 0x1a22e */ tick(s,UINT32_C(0x1a207),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a22e);return;} }
case UINT32_C(0x1a209): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1a209),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a210): { /* jne 0x1a219 */ tick(s,UINT32_C(0x1a210),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a219);return;} }
case UINT32_C(0x1a212): { /* cmp eax, 0x698c0 */ tick(s,UINT32_C(0x1a212),5); uint32_t a=s->r[0],b=UINT32_C(0x698c0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a217): { /* je 0x1a22e */ tick(s,UINT32_C(0x1a217),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a22e);return;} }
case UINT32_C(0x1a219): { /* cmp esi, 0x698a8 */ tick(s,UINT32_C(0x1a219),6); uint32_t a=s->r[6],b=UINT32_C(0x698a8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a21f): { /* jne 0x1a23d */ tick(s,UINT32_C(0x1a21f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a23d);return;} }
case UINT32_C(0x1a221): { /* mov ch, byte ptr [edx + 3] */ tick(s,UINT32_C(0x1a221),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a224): { /* cmp ch, 7 */ tick(s,UINT32_C(0x1a224),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a227): { /* jbe 0x1a23d */ tick(s,UINT32_C(0x1a227),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a23d);return;} }
case UINT32_C(0x1a229): { /* test ch, 0x20 */ tick(s,UINT32_C(0x1a229),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a22c): { /* jne 0x1a23d */ tick(s,UINT32_C(0x1a22c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a23d);return;} }
case UINT32_C(0x1a22e): { /* mov ah, byte ptr [edx + 8] */ tick(s,UINT32_C(0x1a22e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a231): { /* mov word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x1a231),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x1a237): { /* and ah, 0xfe */ tick(s,UINT32_C(0x1a237),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a23a): { /* mov byte ptr [edx + 8], ah */ tick(s,UINT32_C(0x1a23a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a23d): { /* mov word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x1a23d),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x1a243): { /* inc ebx */ tick(s,UINT32_C(0x1a243),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a244): { /* add edx, 0x14 */ tick(s,UINT32_C(0x1a244),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a247): { /* cmp ebx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x1a247),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a24d): { /* jl 0x1a1a5 */ tick(s,UINT32_C(0x1a24d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a1a5);return;} }
case UINT32_C(0x1a253): { /* cmp byte ptr [0x697df], 0 */ tick(s,UINT32_C(0x1a253),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697df))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a25a): { /* je 0x1a26c */ tick(s,UINT32_C(0x1a25a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a26c);return;} }
case UINT32_C(0x1a25c): { /* mov edx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x1a25c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x1a262): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x1a262),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x1a267): { /* call 0x3d694 */ tick(s,UINT32_C(0x1a267),5); uint32_t target=UINT32_C(0x3d694);push(s,UINT32_C(0x1a26c),32);s->ip=target;return; }
case UINT32_C(0x1a26c): { /* pop ebp */ tick(s,UINT32_C(0x1a26c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a26d): { /* pop edi */ tick(s,UINT32_C(0x1a26d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a26e): { /* pop esi */ tick(s,UINT32_C(0x1a26e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a26f): { /* pop edx */ tick(s,UINT32_C(0x1a26f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a270): { /* pop ecx */ tick(s,UINT32_C(0x1a270),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a271): { /* pop ebx */ tick(s,UINT32_C(0x1a271),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a272): { /* ret  */ tick(s,UINT32_C(0x1a272),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a274): { /* push esi */ tick(s,UINT32_C(0x1a274),1); push(s,s->r[6],32); }
case UINT32_C(0x1a275): { /* push edi */ tick(s,UINT32_C(0x1a275),1); push(s,s->r[7],32); }
case UINT32_C(0x1a276): { /* push ebp */ tick(s,UINT32_C(0x1a276),1); push(s,s->r[5],32); }
case UINT32_C(0x1a277): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a277),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a279): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x1a279),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a27c): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x1a27c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a27f): { /* mov edi, edx */ tick(s,UINT32_C(0x1a27f),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1a281): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x1a281),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1a284): { /* mov eax, 2 */ tick(s,UINT32_C(0x1a284),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1a289): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1a289),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a28b): { /* call 0x182ac */ tick(s,UINT32_C(0x1a28b),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x1a290),32);s->ip=target;return; }
case UINT32_C(0x1a290): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1a290),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1a293): { /* mov esi, eax */ tick(s,UINT32_C(0x1a293),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1a295): { /* xor edx, edx */ tick(s,UINT32_C(0x1a295),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a297): { /* mov ah, 1 */ tick(s,UINT32_C(0x1a297),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a299): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x1a299),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a29c): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x1a29c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a29f): { /* cmp ebx, 0xa0 */ tick(s,UINT32_C(0x1a29f),6); uint32_t a=s->r[3],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a2a5): { /* jne 0x1a36f */ tick(s,UINT32_C(0x1a2a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a36f);return;} }
case UINT32_C(0x1a2ab): { /* mov edx, ecx */ tick(s,UINT32_C(0x1a2ab),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1a2ad): { /* shl ecx, 2 */ tick(s,UINT32_C(0x1a2ad),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x1a2b0): { /* add ecx, edx */ tick(s,UINT32_C(0x1a2b0),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a2b2): { /* mov eax, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x1a2b2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x1a2b7): { /* add ecx, ecx */ tick(s,UINT32_C(0x1a2b7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a2b9): { /* mov dl, byte ptr [0x6997c] */ tick(s,UINT32_C(0x1a2b9),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6997c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a2bf): { /* add ecx, eax */ tick(s,UINT32_C(0x1a2bf),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a2c1): { /* test dl, dl */ tick(s,UINT32_C(0x1a2c1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a2c3): { /* je 0x1a30f */ tick(s,UINT32_C(0x1a2c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a30f);return;} }
case UINT32_C(0x1a2c5): { /* cmp byte ptr [0x69984], 0 */ tick(s,UINT32_C(0x1a2c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69984))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a2cc): { /* je 0x1a30f */ tick(s,UINT32_C(0x1a2cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a30f);return;} }
case UINT32_C(0x1a2ce): { /* cmp byte ptr [0x69988], 0 */ tick(s,UINT32_C(0x1a2ce),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69988))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a2d5): { /* je 0x1a30f */ tick(s,UINT32_C(0x1a2d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a30f);return;} }
case UINT32_C(0x1a2d7): { /* test byte ptr [ecx + 4], 0x10 */ tick(s,UINT32_C(0x1a2d7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a2db): { /* je 0x1a30f */ tick(s,UINT32_C(0x1a2db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a30f);return;} }
case UINT32_C(0x1a2dd): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x1a2dd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x1a2e0): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a2e0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a2e2): { /* mov ebx, edi */ tick(s,UINT32_C(0x1a2e2),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x1a2e4): { /* call 0x1a738 */ tick(s,UINT32_C(0x1a2e4),5); uint32_t target=UINT32_C(0x1a738);push(s,UINT32_C(0x1a2e9),32);s->ip=target;return; }
case UINT32_C(0x1a2e9): { /* test eax, eax */ tick(s,UINT32_C(0x1a2e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a2eb): { /* jne 0x1a30f */ tick(s,UINT32_C(0x1a2eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a30f);return;} }
case UINT32_C(0x1a2ed): { /* mov dx, word ptr [ecx + 4] */ tick(s,UINT32_C(0x1a2ed),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a2f1): { /* or edx, 0x808 */ tick(s,UINT32_C(0x1a2f1),6); uint32_t a=s->r[2],b=UINT32_C(0x808),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a2f7): { /* mov eax, esi */ tick(s,UINT32_C(0x1a2f7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a2f9): { /* mov word ptr [ecx + 4], dx */ tick(s,UINT32_C(0x1a2f9),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a2fd): { /* mov byte ptr [eax + 3], 0x1d */ tick(s,UINT32_C(0x1a2fd),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x1d),8); }
case UINT32_C(0x1a301): { /* mov ax, word ptr [ecx + 4] */ tick(s,UINT32_C(0x1a301),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a305): { /* and al, 7 */ tick(s,UINT32_C(0x1a305),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a307): { /* xor ah, ah */ tick(s,UINT32_C(0x1a307),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a309): { /* cwde  */ tick(s,UINT32_C(0x1a309),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a30a): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x1a30a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1a30d): { /* jmp 0x1a36a */ tick(s,UINT32_C(0x1a30d),2); s->ip=UINT32_C(0x1a36a);return; }
case UINT32_C(0x1a30f): { /* mov al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x1a30f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a312): { /* test al, 0x10 */ tick(s,UINT32_C(0x1a312),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a314): { /* je 0x1a32b */ tick(s,UINT32_C(0x1a314),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a32b);return;} }
case UINT32_C(0x1a316): { /* xor ah, ah */ tick(s,UINT32_C(0x1a316),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a318): { /* mov bx, word ptr [ecx + 8] */ tick(s,UINT32_C(0x1a318),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a31c): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x1a31c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a31f): { /* cmp bx, 0x98 */ tick(s,UINT32_C(0x1a31f),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x98),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a324): { /* jge 0x1a361 */ tick(s,UINT32_C(0x1a324),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a361);return;} }
case UINT32_C(0x1a326): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x1a326),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1a329): { /* jmp 0x1a361 */ tick(s,UINT32_C(0x1a329),2); s->ip=UINT32_C(0x1a361);return; }
case UINT32_C(0x1a32b): { /* test al, 8 */ tick(s,UINT32_C(0x1a32b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a32d): { /* je 0x1a348 */ tick(s,UINT32_C(0x1a32d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a348);return;} }
case UINT32_C(0x1a32f): { /* or byte ptr [ecx + 5], 8 */ tick(s,UINT32_C(0x1a32f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1])),v,8); }
case UINT32_C(0x1a333): { /* mov byte ptr [esi + 3], 0x1d */ tick(s,UINT32_C(0x1a333),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x1a337): { /* mov ax, word ptr [ecx + 4] */ tick(s,UINT32_C(0x1a337),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a33b): { /* and al, 0x17 */ tick(s,UINT32_C(0x1a33b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a33d): { /* xor ah, ah */ tick(s,UINT32_C(0x1a33d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a33f): { /* cwde  */ tick(s,UINT32_C(0x1a33f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a340): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x1a340),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1a343): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1a343),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a346): { /* jmp 0x1a3b1 */ tick(s,UINT32_C(0x1a346),2); s->ip=UINT32_C(0x1a3b1);return; }
case UINT32_C(0x1a348): { /* mov edx, dword ptr [ecx + 6] */ tick(s,UINT32_C(0x1a348),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),32)); }
case UINT32_C(0x1a34b): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x1a34b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x1a34e): { /* neg edx */ tick(s,UINT32_C(0x1a34e),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x1a350): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x1a350),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x1a355): { /* shl edx, 4 */ tick(s,UINT32_C(0x1a355),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1a358): { /* add eax, edx */ tick(s,UINT32_C(0x1a358),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a35a): { /* mov byte ptr [esi + 3], 0x1c */ tick(s,UINT32_C(0x1a35a),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0x1c),8); }
case UINT32_C(0x1a35e): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x1a35e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a361): { /* mov ax, word ptr [ecx + 4] */ tick(s,UINT32_C(0x1a361),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a365): { /* and al, 0x17 */ tick(s,UINT32_C(0x1a365),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a367): { /* xor ah, ah */ tick(s,UINT32_C(0x1a367),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a369): { /* cwde  */ tick(s,UINT32_C(0x1a369),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a36a): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1a36a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a36d): { /* jmp 0x1a3b1 */ tick(s,UINT32_C(0x1a36d),2); s->ip=UINT32_C(0x1a3b1);return; }
case UINT32_C(0x1a36f): { /* cmp ebx, 0xa1 */ tick(s,UINT32_C(0x1a36f),6); uint32_t a=s->r[3],b=UINT32_C(0xa1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a375): { /* jne 0x1a399 */ tick(s,UINT32_C(0x1a375),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a399);return;} }
case UINT32_C(0x1a377): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x1a377),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x1a37d): { /* shl ecx, 4 */ tick(s,UINT32_C(0x1a37d),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x1a380): { /* mov eax, esi */ tick(s,UINT32_C(0x1a380),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a382): { /* add edx, ecx */ tick(s,UINT32_C(0x1a382),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a384): { /* mov byte ptr [eax + 3], 0x1c */ tick(s,UINT32_C(0x1a384),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x1c),8); }
case UINT32_C(0x1a388): { /* mov ax, word ptr [edx + 8] */ tick(s,UINT32_C(0x1a388),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a38c): { /* and al, 7 */ tick(s,UINT32_C(0x1a38c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a38e): { /* xor ah, ah */ tick(s,UINT32_C(0x1a38e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a390): { /* cwde  */ tick(s,UINT32_C(0x1a390),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a391): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x1a391),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a394): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1a394),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a397): { /* jmp 0x1a3b1 */ tick(s,UINT32_C(0x1a397),2); s->ip=UINT32_C(0x1a3b1);return; }
case UINT32_C(0x1a399): { /* cmp ebx, 0xa3 */ tick(s,UINT32_C(0x1a399),6); uint32_t a=s->r[3],b=UINT32_C(0xa3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a39f): { /* jne 0x1a3b1 */ tick(s,UINT32_C(0x1a39f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a3b1);return;} }
case UINT32_C(0x1a3a1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1a3a1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1a3a6): { /* mov ecx, 0xa2 */ tick(s,UINT32_C(0x1a3a6),5); s->r[1]=(UINT32_C(0xa2)); }
case UINT32_C(0x1a3ab): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x1a3ab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1a3ae): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x1a3ae),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1a3b1): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1a3b1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1a3b4): { /* mov edx, edi */ tick(s,UINT32_C(0x1a3b4),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1a3b6): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1a3b6),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1a3b9): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1a3b9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1a3bc): { /* mov ecx, esi */ tick(s,UINT32_C(0x1a3bc),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1a3be): { /* push eax */ tick(s,UINT32_C(0x1a3be),1); push(s,s->r[0],32); }
case UINT32_C(0x1a3bf): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1a3bf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a3c1): { /* mov eax, 0xa0 */ tick(s,UINT32_C(0x1a3c1),5); s->r[0]=(UINT32_C(0xa0)); }
case UINT32_C(0x1a3c6): { /* call 0x18238 */ tick(s,UINT32_C(0x1a3c6),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x1a3cb),32);s->ip=target;return; }
case UINT32_C(0x1a3cb): { /* mov edi, eax */ tick(s,UINT32_C(0x1a3cb),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1a3cd): { /* mov esi, eax */ tick(s,UINT32_C(0x1a3cd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1a3cf): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x1a3cf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x1a3d2): { /* dec edx */ tick(s,UINT32_C(0x1a3d2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1a3d3): { /* mov dword ptr [ebp + 0x10], edx */ tick(s,UINT32_C(0x1a3d3),3); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a3d6): { /* test edx, edx */ tick(s,UINT32_C(0x1a3d6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a3d8): { /* jl 0x1a411 */ tick(s,UINT32_C(0x1a3d8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a411);return;} }
case UINT32_C(0x1a3da): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1a3da),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1a3dd): { /* test ecx, ecx */ tick(s,UINT32_C(0x1a3dd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a3df): { /* jne 0x1a3eb */ tick(s,UINT32_C(0x1a3df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a3eb);return;} }
case UINT32_C(0x1a3e1): { /* call 0x1af58 */ tick(s,UINT32_C(0x1a3e1),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x1a3e6),32);s->ip=target;return; }
case UINT32_C(0x1a3e6): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x1a3e6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x1a3e9): { /* jmp 0x1a406 */ tick(s,UINT32_C(0x1a3e9),2); s->ip=UINT32_C(0x1a406);return; }
case UINT32_C(0x1a3eb): { /* call 0x1af58 */ tick(s,UINT32_C(0x1a3eb),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x1a3f0),32);s->ip=target;return; }
case UINT32_C(0x1a3f0): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x1a3f0),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1a3f5): { /* mov ebx, eax */ tick(s,UINT32_C(0x1a3f5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1a3f7): { /* mov eax, 0x98 */ tick(s,UINT32_C(0x1a3f7),5); s->r[0]=(UINT32_C(0x98)); }
case UINT32_C(0x1a3fc): { /* call 0x18228 */ tick(s,UINT32_C(0x1a3fc),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1a401),32);s->ip=target;return; }
case UINT32_C(0x1a401): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x1a401),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x1a404): { /* mov edi, eax */ tick(s,UINT32_C(0x1a404),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1a406): { /* mov eax, edi */ tick(s,UINT32_C(0x1a406),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1a408): { /* xor edx, edx */ tick(s,UINT32_C(0x1a408),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a40a): { /* call 0x31f70 */ tick(s,UINT32_C(0x1a40a),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x1a40f),32);s->ip=target;return; }
case UINT32_C(0x1a40f): { /* jmp 0x1a3cf */ tick(s,UINT32_C(0x1a40f),2); s->ip=UINT32_C(0x1a3cf);return; }
case UINT32_C(0x1a411): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1a411),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1a414): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1a414),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1a417): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x1a417),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x1a41a): { /* mov edi, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1a41a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1a41d): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x1a41d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1a420): { /* cmp edi, 0xa2 */ tick(s,UINT32_C(0x1a420),6); uint32_t a=s->r[7],b=UINT32_C(0xa2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a426): { /* jne 0x1a487 */ tick(s,UINT32_C(0x1a426),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a487);return;} }
case UINT32_C(0x1a428): { /* call 0x1af58 */ tick(s,UINT32_C(0x1a428),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x1a42d),32);s->ip=target;return; }
case UINT32_C(0x1a42d): { /* mov ecx, eax */ tick(s,UINT32_C(0x1a42d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1a42f): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1a42f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a431): { /* mov edi, eax */ tick(s,UINT32_C(0x1a431),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1a433): { /* cmp bl, 1 */ tick(s,UINT32_C(0x1a433),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a436): { /* jne 0x1a43f */ tick(s,UINT32_C(0x1a436),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a43f);return;} }
case UINT32_C(0x1a438): { /* call 0x18390 */ tick(s,UINT32_C(0x1a438),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x1a43d),32);s->ip=target;return; }
case UINT32_C(0x1a43d): { /* mov edi, eax */ tick(s,UINT32_C(0x1a43d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1a43f): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x1a43f),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x1a444): { /* mov ebx, edi */ tick(s,UINT32_C(0x1a444),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x1a446): { /* xor edx, edx */ tick(s,UINT32_C(0x1a446),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a448): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1a448),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a44a): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1a44a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a44d): { /* call 0x18228 */ tick(s,UINT32_C(0x1a44d),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1a452),32);s->ip=target;return; }
case UINT32_C(0x1a452): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x1a452),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1a455): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1a455),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1a458): { /* and eax, 1 */ tick(s,UINT32_C(0x1a458),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a45b): { /* mov bh, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1a45b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1a45e): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1a45e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a461): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x1a461),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a464): { /* jne 0x1a46d */ tick(s,UINT32_C(0x1a464),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a46d);return;} }
case UINT32_C(0x1a466): { /* mov ebx, 4 */ tick(s,UINT32_C(0x1a466),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x1a46b): { /* jmp 0x1a472 */ tick(s,UINT32_C(0x1a46b),2); s->ip=UINT32_C(0x1a472);return; }
case UINT32_C(0x1a46d): { /* mov ebx, 2 */ tick(s,UINT32_C(0x1a46d),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1a472): { /* or dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x1a472),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x1a475): { /* test byte ptr [ebp - 8], 4 */ tick(s,UINT32_C(0x1a475),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a479): { /* je 0x1a487 */ tick(s,UINT32_C(0x1a479),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a487);return;} }
case UINT32_C(0x1a47b): { /* cmp byte ptr [edi], 0xd */ tick(s,UINT32_C(0x1a47b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a47e): { /* jbe 0x1a487 */ tick(s,UINT32_C(0x1a47e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a487);return;} }
case UINT32_C(0x1a480): { /* mov byte ptr [0x6985e], 1 */ tick(s,UINT32_C(0x1a480),7); wr(s,(sb(s,3)+(UINT32_C(0x6985e))),UINT32_C(0x1),8); }
case UINT32_C(0x1a487): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x1a487),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a48a): { /* mov byte ptr [esi + 4], al */ tick(s,UINT32_C(0x1a48a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a48d): { /* mov eax, esi */ tick(s,UINT32_C(0x1a48d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a48f): { /* call 0x1afa8 */ tick(s,UINT32_C(0x1a48f),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x1a494),32);s->ip=target;return; }
case UINT32_C(0x1a494): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x1a494),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a497): { /* or byte ptr [0x6985c], al */ tick(s,UINT32_C(0x1a497),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985c))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6985c))),v,8); }
case UINT32_C(0x1a49d): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a49d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a49f): { /* pop ebp */ tick(s,UINT32_C(0x1a49f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a4a0): { /* pop edi */ tick(s,UINT32_C(0x1a4a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a4a1): { /* pop esi */ tick(s,UINT32_C(0x1a4a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a4a2): { /* ret 4 */ tick(s,UINT32_C(0x1a4a2),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x1a4a8): { /* push edx */ tick(s,UINT32_C(0x1a4a8),1); push(s,s->r[2],32); }
case UINT32_C(0x1a4a9): { /* push esi */ tick(s,UINT32_C(0x1a4a9),1); push(s,s->r[6],32); }
case UINT32_C(0x1a4aa): { /* push ebp */ tick(s,UINT32_C(0x1a4aa),1); push(s,s->r[5],32); }
case UINT32_C(0x1a4ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a4ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a4ad): { /* mov esi, 0x69b10 */ tick(s,UINT32_C(0x1a4ad),5); s->r[6]=(UINT32_C(0x69b10)); }
case UINT32_C(0x1a4b2): { /* mov dl, al */ tick(s,UINT32_C(0x1a4b2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4b4): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1a4b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4b6): { /* cmp al, dl */ tick(s,UINT32_C(0x1a4b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a4b8): { /* je 0x1a4d0 */ tick(s,UINT32_C(0x1a4b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a4d0);return;} }
case UINT32_C(0x1a4ba): { /* cmp al, 0 */ tick(s,UINT32_C(0x1a4ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a4bc): { /* je 0x1a4ce */ tick(s,UINT32_C(0x1a4bc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a4ce);return;} }
case UINT32_C(0x1a4c2): { /* inc esi */ tick(s,UINT32_C(0x1a4c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1a4c3): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1a4c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4c5): { /* cmp al, dl */ tick(s,UINT32_C(0x1a4c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a4c7): { /* je 0x1a4d0 */ tick(s,UINT32_C(0x1a4c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a4d0);return;} }
case UINT32_C(0x1a4c9): { /* inc esi */ tick(s,UINT32_C(0x1a4c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1a4ca): { /* cmp al, 0 */ tick(s,UINT32_C(0x1a4ca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a4cc): { /* jne 0x1a4b4 */ tick(s,UINT32_C(0x1a4cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a4b4);return;} }
case UINT32_C(0x1a4ce): { /* sub esi, esi */ tick(s,UINT32_C(0x1a4ce),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a4d0): { /* test esi, esi */ tick(s,UINT32_C(0x1a4d0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a4d2): { /* jne 0x1a4e5 */ tick(s,UINT32_C(0x1a4d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a4e5);return;} }
case UINT32_C(0x1a4d4): { /* mov eax, 0x63ac0 */ tick(s,UINT32_C(0x1a4d4),5); s->r[0]=(UINT32_C(0x63ac0)); }
case UINT32_C(0x1a4d9): { /* mov edx, 0x1ef */ tick(s,UINT32_C(0x1a4d9),5); s->r[2]=(UINT32_C(0x1ef)); }
case UINT32_C(0x1a4de): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1a4de),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1a4e3),32);s->ip=target;return; }
case UINT32_C(0x1a4e3): { /* test eax, eax */ tick(s,UINT32_C(0x1a4e3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a4e5): { /* mov eax, esi */ tick(s,UINT32_C(0x1a4e5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a4e7): { /* sub eax, 0x69b10 */ tick(s,UINT32_C(0x1a4e7),5); uint32_t a=s->r[0],b=UINT32_C(0x69b10),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a4ec): { /* mov eax, dword ptr [eax + 0x69b21] */ tick(s,UINT32_C(0x1a4ec),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69b21) + s->r[0])),32)); }
case UINT32_C(0x1a4f2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1a4f2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1a4f5): { /* and eax, 0xff */ tick(s,UINT32_C(0x1a4f5),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a4fa): { /* pop ebp */ tick(s,UINT32_C(0x1a4fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a4fb): { /* pop esi */ tick(s,UINT32_C(0x1a4fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a4fc): { /* pop edx */ tick(s,UINT32_C(0x1a4fc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a4fd): { /* ret  */ tick(s,UINT32_C(0x1a4fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a500): { /* push ecx */ tick(s,UINT32_C(0x1a500),1); push(s,s->r[1],32); }
case UINT32_C(0x1a501): { /* push esi */ tick(s,UINT32_C(0x1a501),1); push(s,s->r[6],32); }
case UINT32_C(0x1a502): { /* push edi */ tick(s,UINT32_C(0x1a502),1); push(s,s->r[7],32); }
case UINT32_C(0x1a503): { /* push ebp */ tick(s,UINT32_C(0x1a503),1); push(s,s->r[5],32); }
case UINT32_C(0x1a504): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a504),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a506): { /* mov esi, dword ptr [0x69b3c] */ tick(s,UINT32_C(0x1a506),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69b3c))),32)); }
case UINT32_C(0x1a50c): { /* mov edi, eax */ tick(s,UINT32_C(0x1a50c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1a50e): { /* mov eax, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x1a50e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x1a511): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1a511),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1a514): { /* and eax, 0xff */ tick(s,UINT32_C(0x1a514),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a519): { /* cmp edx, 8 */ tick(s,UINT32_C(0x1a519),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a51c): { /* jle 0x1a52f */ tick(s,UINT32_C(0x1a51c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a52f);return;} }
case UINT32_C(0x1a51e): { /* mov ecx, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x1a51e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x1a521): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x1a521),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x1a524): { /* and ecx, 0xff */ tick(s,UINT32_C(0x1a524),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a52a): { /* shl ecx, 8 */ tick(s,UINT32_C(0x1a52a),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x8),32);s->r[1]=(v); }
case UINT32_C(0x1a52d): { /* or eax, ecx */ tick(s,UINT32_C(0x1a52d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a52f): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x1a52f),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a532): { /* jle 0x1a54f */ tick(s,UINT32_C(0x1a532),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a54f);return;} }
case UINT32_C(0x1a534): { /* mov ecx, dword ptr [ebx - 1] */ tick(s,UINT32_C(0x1a534),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3])),32)); }
case UINT32_C(0x1a537): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x1a537),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x1a53a): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x1a53a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1a53c): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x1a53c),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x1a53f): { /* and ecx, 0xff */ tick(s,UINT32_C(0x1a53f),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a545): { /* shl ebx, 0x18 */ tick(s,UINT32_C(0x1a545),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x1a548): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x1a548),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x1a54b): { /* or ebx, ecx */ tick(s,UINT32_C(0x1a54b),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a54d): { /* or eax, ebx */ tick(s,UINT32_C(0x1a54d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a54f): { /* mov cl, dl */ tick(s,UINT32_C(0x1a54f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a551): { /* mov ebx, dword ptr [edx*4 + 0x6a608] */ tick(s,UINT32_C(0x1a551),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a608) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1a558): { /* add esi, edx */ tick(s,UINT32_C(0x1a558),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a55a): { /* and eax, ebx */ tick(s,UINT32_C(0x1a55a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a55c): { /* mov ebx, dword ptr [0x69b38] */ tick(s,UINT32_C(0x1a55c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69b38))),32)); }
case UINT32_C(0x1a562): { /* mov edx, esi */ tick(s,UINT32_C(0x1a562),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1a564): { /* shl ebx, cl */ tick(s,UINT32_C(0x1a564),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1a566): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1a566),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1a569): { /* lea ecx, [ebx + eax] */ tick(s,UINT32_C(0x1a569),3); s->r[1]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x1a56c): { /* mov ebx, 8 */ tick(s,UINT32_C(0x1a56c),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x1a571): { /* mov eax, esi */ tick(s,UINT32_C(0x1a571),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a573): { /* idiv ebx */ tick(s,UINT32_C(0x1a573),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x1a575): { /* mov dword ptr [0x69b38], ecx */ tick(s,UINT32_C(0x1a575),6); wr(s,(sb(s,3)+(UINT32_C(0x69b38))),s->r[1],32); }
case UINT32_C(0x1a57b): { /* test edx, edx */ tick(s,UINT32_C(0x1a57b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a57d): { /* je 0x1a583 */ tick(s,UINT32_C(0x1a57d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a583);return;} }
case UINT32_C(0x1a57f): { /* xor eax, eax */ tick(s,UINT32_C(0x1a57f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a581): { /* jmp 0x1a5c8 */ tick(s,UINT32_C(0x1a581),2); s->ip=UINT32_C(0x1a5c8);return; }
case UINT32_C(0x1a583): { /* mov edx, esi */ tick(s,UINT32_C(0x1a583),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1a585): { /* mov eax, esi */ tick(s,UINT32_C(0x1a585),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1a587): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1a587),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1a58a): { /* idiv ebx */ tick(s,UINT32_C(0x1a58a),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x1a58c): { /* mov edx, eax */ tick(s,UINT32_C(0x1a58c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1a58e): { /* cmp eax, 3 */ tick(s,UINT32_C(0x1a58e),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a591): { /* jne 0x1a5a0 */ tick(s,UINT32_C(0x1a591),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a5a0);return;} }
case UINT32_C(0x1a593): { /* xor eax, eax */ tick(s,UINT32_C(0x1a593),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a595): { /* mov dword ptr [0x69b3c], esi */ tick(s,UINT32_C(0x1a595),6); wr(s,(sb(s,3)+(UINT32_C(0x69b3c))),s->r[6],32); }
case UINT32_C(0x1a59b): { /* pop ebp */ tick(s,UINT32_C(0x1a59b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a59c): { /* pop edi */ tick(s,UINT32_C(0x1a59c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a59d): { /* pop esi */ tick(s,UINT32_C(0x1a59d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a59e): { /* pop ecx */ tick(s,UINT32_C(0x1a59e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a59f): { /* ret  */ tick(s,UINT32_C(0x1a59f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a5a0): { /* mov ebx, eax */ tick(s,UINT32_C(0x1a5a0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1a5a2): { /* dec eax */ tick(s,UINT32_C(0x1a5a2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a5a3): { /* test ebx, ebx */ tick(s,UINT32_C(0x1a5a3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a5a5): { /* jle 0x1a5be */ tick(s,UINT32_C(0x1a5a5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a5be);return;} }
case UINT32_C(0x1a5a7): { /* mov ebx, edx */ tick(s,UINT32_C(0x1a5a7),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x1a5a9): { /* sub ebx, eax */ tick(s,UINT32_C(0x1a5a9),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a5ab): { /* mov cl, byte ptr [0x69b38] */ tick(s,UINT32_C(0x1a5ab),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69b38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a5b1): { /* mov byte ptr [edi + ebx - 1], cl */ tick(s,UINT32_C(0x1a5b1),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[7] + (s->r[3] * 1u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a5b5): { /* shr dword ptr [0x69b38], 8 */ tick(s,UINT32_C(0x1a5b5),7); uint32_t v=shift(s,1,rd(s,(sb(s,3)+(UINT32_C(0x69b38))),32),UINT32_C(0x8),32);wr(s,(sb(s,3)+(UINT32_C(0x69b38))),v,32); }
case UINT32_C(0x1a5bc): { /* jmp 0x1a5a0 */ tick(s,UINT32_C(0x1a5bc),2); s->ip=UINT32_C(0x1a5a0);return; }
case UINT32_C(0x1a5be): { /* xor esi, esi */ tick(s,UINT32_C(0x1a5be),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a5c0): { /* mov eax, edx */ tick(s,UINT32_C(0x1a5c0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1a5c2): { /* mov dword ptr [0x69b38], esi */ tick(s,UINT32_C(0x1a5c2),6); wr(s,(sb(s,3)+(UINT32_C(0x69b38))),s->r[6],32); }
case UINT32_C(0x1a5c8): { /* mov dword ptr [0x69b3c], esi */ tick(s,UINT32_C(0x1a5c8),6); wr(s,(sb(s,3)+(UINT32_C(0x69b3c))),s->r[6],32); }
case UINT32_C(0x1a5ce): { /* pop ebp */ tick(s,UINT32_C(0x1a5ce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a5cf): { /* pop edi */ tick(s,UINT32_C(0x1a5cf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a5d0): { /* pop esi */ tick(s,UINT32_C(0x1a5d0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a5d1): { /* pop ecx */ tick(s,UINT32_C(0x1a5d1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a5d2): { /* ret  */ tick(s,UINT32_C(0x1a5d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a5d4): { /* push ebx */ tick(s,UINT32_C(0x1a5d4),1); push(s,s->r[3],32); }
case UINT32_C(0x1a5d5): { /* push ecx */ tick(s,UINT32_C(0x1a5d5),1); push(s,s->r[1],32); }
case UINT32_C(0x1a5d6): { /* push ebp */ tick(s,UINT32_C(0x1a5d6),1); push(s,s->r[5],32); }
case UINT32_C(0x1a5d7): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a5d7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a5d9): { /* mov ecx, eax */ tick(s,UINT32_C(0x1a5d9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1a5db): { /* mov ebx, edx */ tick(s,UINT32_C(0x1a5db),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x1a5dd): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1a5dd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a5e4): { /* jne 0x1a5ed */ tick(s,UINT32_C(0x1a5e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a5ed);return;} }
case UINT32_C(0x1a5e6): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a5e6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a5e8): { /* call 0x2a6c0 */ tick(s,UINT32_C(0x1a5e8),5); uint32_t target=UINT32_C(0x2a6c0);push(s,UINT32_C(0x1a5ed),32);s->ip=target;return; }
case UINT32_C(0x1a5ed): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x1a5ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a5f4): { /* jne 0x1a5ff */ tick(s,UINT32_C(0x1a5f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a5ff);return;} }
case UINT32_C(0x1a5f6): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x1a5f6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a5fd): { /* je 0x1a608 */ tick(s,UINT32_C(0x1a5fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a608);return;} }
case UINT32_C(0x1a5ff): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x1a5ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a606): { /* jne 0x1a62c */ tick(s,UINT32_C(0x1a606),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a62c);return;} }
case UINT32_C(0x1a608): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x1a608),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a60f): { /* je 0x1a61a */ tick(s,UINT32_C(0x1a60f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a61a);return;} }
case UINT32_C(0x1a611): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a611),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a613): { /* mov edx, ebx */ tick(s,UINT32_C(0x1a613),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1a615): { /* call 0x13a44 */ tick(s,UINT32_C(0x1a615),5); uint32_t target=UINT32_C(0x13a44);push(s,UINT32_C(0x1a61a),32);s->ip=target;return; }
case UINT32_C(0x1a61a): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1a61a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a621): { /* jne 0x1a62c */ tick(s,UINT32_C(0x1a621),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a62c);return;} }
case UINT32_C(0x1a623): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a623),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a625): { /* mov edx, ebx */ tick(s,UINT32_C(0x1a625),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1a627): { /* call 0x26cdc */ tick(s,UINT32_C(0x1a627),5); uint32_t target=UINT32_C(0x26cdc);push(s,UINT32_C(0x1a62c),32);s->ip=target;return; }
case UINT32_C(0x1a62c): { /* pop ebp */ tick(s,UINT32_C(0x1a62c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a62d): { /* pop ecx */ tick(s,UINT32_C(0x1a62d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a62e): { /* pop ebx */ tick(s,UINT32_C(0x1a62e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a62f): { /* ret  */ tick(s,UINT32_C(0x1a62f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a630): { /* push ebp */ tick(s,UINT32_C(0x1a630),1); push(s,s->r[5],32); }
case UINT32_C(0x1a631): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a631),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a633): { /* pop ebp */ tick(s,UINT32_C(0x1a633),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a634): { /* ret  */ tick(s,UINT32_C(0x1a634),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a638): { /* push ebx */ tick(s,UINT32_C(0x1a638),1); push(s,s->r[3],32); }
case UINT32_C(0x1a639): { /* push ecx */ tick(s,UINT32_C(0x1a639),1); push(s,s->r[1],32); }
case UINT32_C(0x1a63a): { /* push edx */ tick(s,UINT32_C(0x1a63a),1); push(s,s->r[2],32); }
case UINT32_C(0x1a63b): { /* push ebp */ tick(s,UINT32_C(0x1a63b),1); push(s,s->r[5],32); }
case UINT32_C(0x1a63c): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a63c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a63e): { /* mov edx, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x1a63e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32)); }
case UINT32_C(0x1a644): { /* cmp edx, 0x50 */ tick(s,UINT32_C(0x1a644),3); uint32_t a=s->r[2],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a647): { /* jge 0x1a67e */ tick(s,UINT32_C(0x1a647),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a67e);return;} }
case UINT32_C(0x1a649): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x1a649),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x1a650): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x1a650),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x1a655): { /* add eax, edx */ tick(s,UINT32_C(0x1a655),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a657): { /* mov ecx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x1a657),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x1a65d): { /* shl eax, 2 */ tick(s,UINT32_C(0x1a65d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1a660): { /* inc edx */ tick(s,UINT32_C(0x1a660),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1a661): { /* add ecx, eax */ tick(s,UINT32_C(0x1a661),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a663): { /* mov dword ptr [0x6c3c4], edx */ tick(s,UINT32_C(0x1a663),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3c4))),s->r[2],32); }
case UINT32_C(0x1a669): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a669),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a66b): { /* xor edx, edx */ tick(s,UINT32_C(0x1a66b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a66d): { /* call 0x53c20 */ tick(s,UINT32_C(0x1a66d),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x1a672),32);s->ip=target;return; }
case UINT32_C(0x1a672): { /* mov eax, ecx */ tick(s,UINT32_C(0x1a672),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1a674): { /* mov word ptr [ecx], 1 */ tick(s,UINT32_C(0x1a674),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x1),16); }
case UINT32_C(0x1a679): { /* pop ebp */ tick(s,UINT32_C(0x1a679),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a67a): { /* pop edx */ tick(s,UINT32_C(0x1a67a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a67b): { /* pop ecx */ tick(s,UINT32_C(0x1a67b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a67c): { /* pop ebx */ tick(s,UINT32_C(0x1a67c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a67d): { /* ret  */ tick(s,UINT32_C(0x1a67d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a67e): { /* xor eax, eax */ tick(s,UINT32_C(0x1a67e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a680): { /* pop ebp */ tick(s,UINT32_C(0x1a680),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a681): { /* pop edx */ tick(s,UINT32_C(0x1a681),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1a682): { /* pop ecx */ tick(s,UINT32_C(0x1a682),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a683): { /* pop ebx */ tick(s,UINT32_C(0x1a683),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a684): { /* ret  */ tick(s,UINT32_C(0x1a684),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a688): { /* push ebx */ tick(s,UINT32_C(0x1a688),1); push(s,s->r[3],32); }
case UINT32_C(0x1a689): { /* push ecx */ tick(s,UINT32_C(0x1a689),1); push(s,s->r[1],32); }
case UINT32_C(0x1a68a): { /* push esi */ tick(s,UINT32_C(0x1a68a),1); push(s,s->r[6],32); }
case UINT32_C(0x1a68b): { /* push ebp */ tick(s,UINT32_C(0x1a68b),1); push(s,s->r[5],32); }
case UINT32_C(0x1a68c): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a68c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a68e): { /* sub esp, 4 */ tick(s,UINT32_C(0x1a68e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a691): { /* mov ebx, edx */ tick(s,UINT32_C(0x1a691),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x1a693): { /* xor edx, edx */ tick(s,UINT32_C(0x1a693),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a695): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x1a695),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a698): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x1a698),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x1a69e): { /* jmp 0x1a6f3 */ tick(s,UINT32_C(0x1a69e),2); s->ip=UINT32_C(0x1a6f3);return; }
case UINT32_C(0x1a6a0): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1a6a0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1a6a3): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x1a6a3),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x1a6a6): { /* cmp ecx, eax */ tick(s,UINT32_C(0x1a6a6),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a6a8): { /* jne 0x1a6e9 */ tick(s,UINT32_C(0x1a6a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a6e9);return;} }
case UINT32_C(0x1a6aa): { /* mov cl, byte ptr [edx + 8] */ tick(s,UINT32_C(0x1a6aa),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a6ad): { /* mov word ptr [edx + 0xe], bx */ tick(s,UINT32_C(0x1a6ad),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a6b1): { /* test cl, 8 */ tick(s,UINT32_C(0x1a6b1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a6b4): { /* je 0x1a6e9 */ tick(s,UINT32_C(0x1a6b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a6e9);return;} }
case UINT32_C(0x1a6b6): { /* mov ecx, dword ptr [eax*4 + 0x6b8f4] */ tick(s,UINT32_C(0x1a6b6),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1a6bd): { /* mov dword ptr [ebx*4 + 0x6b8f4], ecx */ tick(s,UINT32_C(0x1a6bd),7); wr(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[3] * 4u))),s->r[1],32); }
case UINT32_C(0x1a6c4): { /* mov cl, byte ptr [eax + 0x6b9b7] */ tick(s,UINT32_C(0x1a6c4),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b9b7) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a6ca): { /* mov byte ptr [ebx + 0x6b9b7], cl */ tick(s,UINT32_C(0x1a6ca),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9b7) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a6d0): { /* mov ecx, dword ptr [eax*4 + 0x6b954] */ tick(s,UINT32_C(0x1a6d0),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6b954) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1a6d7): { /* mov dword ptr [ebx*4 + 0x6b954], ecx */ tick(s,UINT32_C(0x1a6d7),7); wr(s,(sb(s,3)+(UINT32_C(0x6b954) + (s->r[3] * 4u))),s->r[1],32); }
case UINT32_C(0x1a6de): { /* mov dword ptr [eax*4 + 0x6b8f4], 0xffffffff */ tick(s,UINT32_C(0x1a6de),11); wr(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[0] * 4u))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x1a6e9): { /* mov esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1a6e9),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1a6ec): { /* inc esi */ tick(s,UINT32_C(0x1a6ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1a6ed): { /* add edx, 0x14 */ tick(s,UINT32_C(0x1a6ed),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a6f0): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x1a6f0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1a6f3): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1a6f3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1a6f6): { /* cmp ecx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x1a6f6),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a6fc): { /* jl 0x1a6a0 */ tick(s,UINT32_C(0x1a6fc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a6a0);return;} }
case UINT32_C(0x1a6fe): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x1a6fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x1a704): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1a704),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a706): { /* cmp ecx, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x1a706),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a70c): { /* jl 0x1a715 */ tick(s,UINT32_C(0x1a70c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a715);return;} }
case UINT32_C(0x1a70e): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a70e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a710): { /* pop ebp */ tick(s,UINT32_C(0x1a710),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a711): { /* pop esi */ tick(s,UINT32_C(0x1a711),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a712): { /* pop ecx */ tick(s,UINT32_C(0x1a712),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a713): { /* pop ebx */ tick(s,UINT32_C(0x1a713),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a714): { /* ret  */ tick(s,UINT32_C(0x1a714),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a715): { /* mov esi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1a715),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1a718): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x1a718),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x1a71b): { /* cmp esi, eax */ tick(s,UINT32_C(0x1a71b),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a71d): { /* jne 0x1a723 */ tick(s,UINT32_C(0x1a71d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a723);return;} }
case UINT32_C(0x1a71f): { /* mov word ptr [edx + 0xe], bx */ tick(s,UINT32_C(0x1a71f),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a723): { /* inc ecx */ tick(s,UINT32_C(0x1a723),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1a724): { /* add edx, 0x14 */ tick(s,UINT32_C(0x1a724),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a727): { /* cmp ecx, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x1a727),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a72d): { /* jl 0x1a715 */ tick(s,UINT32_C(0x1a72d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a715);return;} }
case UINT32_C(0x1a72f): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a72f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a731): { /* pop ebp */ tick(s,UINT32_C(0x1a731),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a732): { /* pop esi */ tick(s,UINT32_C(0x1a732),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a733): { /* pop ecx */ tick(s,UINT32_C(0x1a733),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a734): { /* pop ebx */ tick(s,UINT32_C(0x1a734),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a735): { /* ret  */ tick(s,UINT32_C(0x1a735),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a738): { /* push ecx */ tick(s,UINT32_C(0x1a738),1); push(s,s->r[1],32); }
case UINT32_C(0x1a739): { /* push esi */ tick(s,UINT32_C(0x1a739),1); push(s,s->r[6],32); }
case UINT32_C(0x1a73a): { /* push edi */ tick(s,UINT32_C(0x1a73a),1); push(s,s->r[7],32); }
case UINT32_C(0x1a73b): { /* push ebp */ tick(s,UINT32_C(0x1a73b),1); push(s,s->r[5],32); }
case UINT32_C(0x1a73c): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a73c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a73e): { /* sub esp, 0xc */ tick(s,UINT32_C(0x1a73e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a741): { /* mov esi, eax */ tick(s,UINT32_C(0x1a741),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1a743): { /* mov ecx, edx */ tick(s,UINT32_C(0x1a743),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1a745): { /* xor edi, edi */ tick(s,UINT32_C(0x1a745),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1a747): { /* test eax, eax */ tick(s,UINT32_C(0x1a747),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a749): { /* jne 0x1a75c */ tick(s,UINT32_C(0x1a749),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a75c);return;} }
case UINT32_C(0x1a74b): { /* mov eax, 0x63ac0 */ tick(s,UINT32_C(0x1a74b),5); s->r[0]=(UINT32_C(0x63ac0)); }
case UINT32_C(0x1a750): { /* mov edx, 0x2b7 */ tick(s,UINT32_C(0x1a750),5); s->r[2]=(UINT32_C(0x2b7)); }
case UINT32_C(0x1a755): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1a755),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1a75a),32);s->ip=target;return; }
case UINT32_C(0x1a75a): { /* test eax, eax */ tick(s,UINT32_C(0x1a75a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a75c): { /* xor eax, eax */ tick(s,UINT32_C(0x1a75c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a75e): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x1a75e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a761): { /* shl eax, 2 */ tick(s,UINT32_C(0x1a761),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1a764): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x1a764),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a767): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1a767),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1a76a): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1a76a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x1a76f): { /* mov si, word ptr [esi] */ tick(s,UINT32_C(0x1a76f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a772): { /* add eax, edx */ tick(s,UINT32_C(0x1a772),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a774): { /* and esi, 0xffff */ tick(s,UINT32_C(0x1a774),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a77a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1a77a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1a77c): { /* add eax, esi */ tick(s,UINT32_C(0x1a77c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a77e): { /* call 0x19fbc */ tick(s,UINT32_C(0x1a77e),5); uint32_t target=UINT32_C(0x19fbc);push(s,UINT32_C(0x1a783),32);s->ip=target;return; }
case UINT32_C(0x1a783): { /* mov edx, eax */ tick(s,UINT32_C(0x1a783),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1a785): { /* mov esi, eax */ tick(s,UINT32_C(0x1a785),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1a787): { /* test eax, eax */ tick(s,UINT32_C(0x1a787),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a789): { /* je 0x1a8d9 */ tick(s,UINT32_C(0x1a789),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a8d9);return;} }
case UINT32_C(0x1a78f): { /* cmp eax, 0x64 */ tick(s,UINT32_C(0x1a78f),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a792): { /* jge 0x1a7b4 */ tick(s,UINT32_C(0x1a792),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a7b4);return;} }
case UINT32_C(0x1a794): { /* cmp eax, 3 */ tick(s,UINT32_C(0x1a794),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a797): { /* je 0x1a7b4 */ tick(s,UINT32_C(0x1a797),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7b4);return;} }
case UINT32_C(0x1a799): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1a799),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a79c): { /* je 0x1a7b4 */ tick(s,UINT32_C(0x1a79c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7b4);return;} }
case UINT32_C(0x1a79e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1a79e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a7a1): { /* je 0x1a7b4 */ tick(s,UINT32_C(0x1a7a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7b4);return;} }
case UINT32_C(0x1a7a3): { /* mov eax, 0x63ac0 */ tick(s,UINT32_C(0x1a7a3),5); s->r[0]=(UINT32_C(0x63ac0)); }
case UINT32_C(0x1a7a8): { /* mov edx, 0x2bd */ tick(s,UINT32_C(0x1a7a8),5); s->r[2]=(UINT32_C(0x2bd)); }
case UINT32_C(0x1a7ad): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1a7ad),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1a7b2),32);s->ip=target;return; }
case UINT32_C(0x1a7b2): { /* test eax, eax */ tick(s,UINT32_C(0x1a7b2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a7b4): { /* cmp esi, 0x64 */ tick(s,UINT32_C(0x1a7b4),3); uint32_t a=s->r[6],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a7b7): { /* jl 0x1a7e8 */ tick(s,UINT32_C(0x1a7b7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a7e8);return;} }
case UINT32_C(0x1a7b9): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x1a7b9),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a7bc): { /* je 0x1a7c5 */ tick(s,UINT32_C(0x1a7bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7c5);return;} }
case UINT32_C(0x1a7be): { /* xor eax, eax */ tick(s,UINT32_C(0x1a7be),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a7c0): { /* jmp 0x1a8d9 */ tick(s,UINT32_C(0x1a7c0),5); s->ip=UINT32_C(0x1a8d9);return; }
case UINT32_C(0x1a7c5): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x1a7c5),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a7c8): { /* je 0x1a7d1 */ tick(s,UINT32_C(0x1a7c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7d1);return;} }
case UINT32_C(0x1a7ca): { /* xor eax, eax */ tick(s,UINT32_C(0x1a7ca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a7cc): { /* jmp 0x1a8d9 */ tick(s,UINT32_C(0x1a7cc),5); s->ip=UINT32_C(0x1a8d9);return; }
case UINT32_C(0x1a7d1): { /* call 0x1af58 */ tick(s,UINT32_C(0x1a7d1),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x1a7d6),32);s->ip=target;return; }
case UINT32_C(0x1a7d6): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x1a7d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a7da): { /* je 0x1a7de */ tick(s,UINT32_C(0x1a7da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a7de);return;} }
case UINT32_C(0x1a7dc): { /* mov edi, ecx */ tick(s,UINT32_C(0x1a7dc),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x1a7de): { /* call 0x1afa8 */ tick(s,UINT32_C(0x1a7de),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x1a7e3),32);s->ip=target;return; }
case UINT32_C(0x1a7e3): { /* jmp 0x1a8cf */ tick(s,UINT32_C(0x1a7e3),5); s->ip=UINT32_C(0x1a8cf);return; }
case UINT32_C(0x1a7e8): { /* mov eax, dword ptr [esi*4 + 0x67500] */ tick(s,UINT32_C(0x1a7e8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67500) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1a7ef): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1a7ef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a7f2): { /* shl eax, 2 */ tick(s,UINT32_C(0x1a7f2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1a7f5): { /* cmp ecx, dword ptr [eax + 0x67510] */ tick(s,UINT32_C(0x1a7f5),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x67510) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a7fb): { /* je 0x1a806 */ tick(s,UINT32_C(0x1a7fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a806);return;} }
case UINT32_C(0x1a7fd): { /* xor eax, eax */ tick(s,UINT32_C(0x1a7fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a7ff): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a7ff),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a801): { /* pop ebp */ tick(s,UINT32_C(0x1a801),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a802): { /* pop edi */ tick(s,UINT32_C(0x1a802),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a803): { /* pop esi */ tick(s,UINT32_C(0x1a803),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a804): { /* pop ecx */ tick(s,UINT32_C(0x1a804),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a805): { /* ret  */ tick(s,UINT32_C(0x1a805),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a806): { /* mov eax, dword ptr [eax + 0x67514] */ tick(s,UINT32_C(0x1a806),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67514) + s->r[0])),32)); }
case UINT32_C(0x1a80c): { /* cmp ebx, 0xb */ tick(s,UINT32_C(0x1a80c),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a80f): { /* jl 0x1a81e */ tick(s,UINT32_C(0x1a80f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a81e);return;} }
case UINT32_C(0x1a811): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1a811),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a813): { /* je 0x1a81e */ tick(s,UINT32_C(0x1a813),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a81e);return;} }
case UINT32_C(0x1a815): { /* xor eax, eax */ tick(s,UINT32_C(0x1a815),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a817): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a817),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a819): { /* pop ebp */ tick(s,UINT32_C(0x1a819),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a81a): { /* pop edi */ tick(s,UINT32_C(0x1a81a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a81b): { /* pop esi */ tick(s,UINT32_C(0x1a81b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a81c): { /* pop ecx */ tick(s,UINT32_C(0x1a81c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a81d): { /* ret  */ tick(s,UINT32_C(0x1a81d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a81e): { /* cmp ebx, 0xb */ tick(s,UINT32_C(0x1a81e),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a821): { /* jge 0x1a859 */ tick(s,UINT32_C(0x1a821),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a859);return;} }
case UINT32_C(0x1a823): { /* test al, 0x20 */ tick(s,UINT32_C(0x1a823),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a825): { /* je 0x1a830 */ tick(s,UINT32_C(0x1a825),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a830);return;} }
case UINT32_C(0x1a827): { /* cmp byte ptr [ebx + 0x6989c], 4 */ tick(s,UINT32_C(0x1a827),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6989c) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a82e): { /* je 0x1a84a */ tick(s,UINT32_C(0x1a82e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a84a);return;} }
case UINT32_C(0x1a830): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x1a830),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a833): { /* jge 0x1a843 */ tick(s,UINT32_C(0x1a833),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a843);return;} }
case UINT32_C(0x1a835): { /* mov dl, byte ptr [ebx + 0x6989c] */ tick(s,UINT32_C(0x1a835),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6989c) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a83b): { /* cmp dl, byte ptr [eax + 0x6989c] */ tick(s,UINT32_C(0x1a83b),6); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6989c) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a841): { /* je 0x1a84a */ tick(s,UINT32_C(0x1a841),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a84a);return;} }
case UINT32_C(0x1a843): { /* mov eax, 1 */ tick(s,UINT32_C(0x1a843),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1a848): { /* jmp 0x1a84c */ tick(s,UINT32_C(0x1a848),2); s->ip=UINT32_C(0x1a84c);return; }
case UINT32_C(0x1a84a): { /* xor eax, eax */ tick(s,UINT32_C(0x1a84a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a84c): { /* test eax, eax */ tick(s,UINT32_C(0x1a84c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a84e): { /* je 0x1a859 */ tick(s,UINT32_C(0x1a84e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a859);return;} }
case UINT32_C(0x1a850): { /* xor eax, eax */ tick(s,UINT32_C(0x1a850),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a852): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a852),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a854): { /* pop ebp */ tick(s,UINT32_C(0x1a854),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a855): { /* pop edi */ tick(s,UINT32_C(0x1a855),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a856): { /* pop esi */ tick(s,UINT32_C(0x1a856),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a857): { /* pop ecx */ tick(s,UINT32_C(0x1a857),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a858): { /* ret  */ tick(s,UINT32_C(0x1a858),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a859): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x1a859),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x1a860): { /* mov esi, 1 */ tick(s,UINT32_C(0x1a860),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x1a865): { /* add eax, 4 */ tick(s,UINT32_C(0x1a865),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a868): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1a868),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a86a): { /* call 0x17e5c */ tick(s,UINT32_C(0x1a86a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x1a86f),32);s->ip=target;return; }
case UINT32_C(0x1a86f): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x1a86f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1a872): { /* jmp 0x1a8b1 */ tick(s,UINT32_C(0x1a872),2); s->ip=UINT32_C(0x1a8b1);return; }
case UINT32_C(0x1a874): { /* inc ebx */ tick(s,UINT32_C(0x1a874),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a875): { /* lea edx, [ebx*4] */ tick(s,UINT32_C(0x1a875),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1a87c): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x1a87c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a87f): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1a87f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1a882): { /* add edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1a882),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a885): { /* call 0x1af58 */ tick(s,UINT32_C(0x1a885),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x1a88a),32);s->ip=target;return; }
case UINT32_C(0x1a88a): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x1a88a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1a88d): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1a88d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1a88f): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1a88f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1a892): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1a892),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1a895): { /* add edx, esi */ tick(s,UINT32_C(0x1a895),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a897): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1a897),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1a899): { /* mov edx, dword ptr [edx*4 + 0x67514] */ tick(s,UINT32_C(0x1a899),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x67514) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1a8a0): { /* call 0x1a8e0 */ tick(s,UINT32_C(0x1a8a0),5); uint32_t target=UINT32_C(0x1a8e0);push(s,UINT32_C(0x1a8a5),32);s->ip=target;return; }
case UINT32_C(0x1a8a5): { /* test eax, eax */ tick(s,UINT32_C(0x1a8a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a8a7): { /* jne 0x1a8b0 */ tick(s,UINT32_C(0x1a8a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a8b0);return;} }
case UINT32_C(0x1a8a9): { /* mov edi, 1 */ tick(s,UINT32_C(0x1a8a9),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x1a8ae): { /* jmp 0x1a8b5 */ tick(s,UINT32_C(0x1a8ae),2); s->ip=UINT32_C(0x1a8b5);return; }
case UINT32_C(0x1a8b0): { /* inc esi */ tick(s,UINT32_C(0x1a8b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1a8b1): { /* cmp esi, ecx */ tick(s,UINT32_C(0x1a8b1),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a8b3): { /* jle 0x1a874 */ tick(s,UINT32_C(0x1a8b3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a874);return;} }
case UINT32_C(0x1a8b5): { /* test ebx, ebx */ tick(s,UINT32_C(0x1a8b5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a8b7): { /* je 0x1a8cf */ tick(s,UINT32_C(0x1a8b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a8cf);return;} }
case UINT32_C(0x1a8b9): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1a8b9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1a8bc): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x1a8bc),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1a8c3): { /* add eax, edx */ tick(s,UINT32_C(0x1a8c3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a8c5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1a8c5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1a8c7): { /* dec ebx */ tick(s,UINT32_C(0x1a8c7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a8c8): { /* call 0x1afa8 */ tick(s,UINT32_C(0x1a8c8),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x1a8cd),32);s->ip=target;return; }
case UINT32_C(0x1a8cd): { /* jmp 0x1a8b5 */ tick(s,UINT32_C(0x1a8cd),2); s->ip=UINT32_C(0x1a8b5);return; }
case UINT32_C(0x1a8cf): { /* test edi, edi */ tick(s,UINT32_C(0x1a8cf),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a8d1): { /* sete al */ tick(s,UINT32_C(0x1a8d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a8d4): { /* and eax, 0xff */ tick(s,UINT32_C(0x1a8d4),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a8d9): { /* mov esp, ebp */ tick(s,UINT32_C(0x1a8d9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1a8db): { /* pop ebp */ tick(s,UINT32_C(0x1a8db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a8dc): { /* pop edi */ tick(s,UINT32_C(0x1a8dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a8dd): { /* pop esi */ tick(s,UINT32_C(0x1a8dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a8de): { /* pop ecx */ tick(s,UINT32_C(0x1a8de),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a8df): { /* ret  */ tick(s,UINT32_C(0x1a8df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a8e0): { /* push ebx */ tick(s,UINT32_C(0x1a8e0),1); push(s,s->r[3],32); }
case UINT32_C(0x1a8e1): { /* push ecx */ tick(s,UINT32_C(0x1a8e1),1); push(s,s->r[1],32); }
case UINT32_C(0x1a8e2): { /* push ebp */ tick(s,UINT32_C(0x1a8e2),1); push(s,s->r[5],32); }
case UINT32_C(0x1a8e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a8e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a8e5): { /* mov ebx, eax */ tick(s,UINT32_C(0x1a8e5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1a8e7): { /* xor eax, eax */ tick(s,UINT32_C(0x1a8e7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a8e9): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1a8e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a8ec): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x1a8ec),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a8ef): { /* jl 0x1a916 */ tick(s,UINT32_C(0x1a8ef),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1a916);return;} }
case UINT32_C(0x1a8f1): { /* cmp eax, edx */ tick(s,UINT32_C(0x1a8f1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a8f3): { /* je 0x1a90d */ tick(s,UINT32_C(0x1a8f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a90d);return;} }
case UINT32_C(0x1a8f5): { /* test dl, 0x20 */ tick(s,UINT32_C(0x1a8f5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a8f8): { /* je 0x1a8ff */ tick(s,UINT32_C(0x1a8f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a8ff);return;} }
case UINT32_C(0x1a8fa): { /* cmp byte ptr [ebx], 1 */ tick(s,UINT32_C(0x1a8fa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a8fd): { /* je 0x1a90d */ tick(s,UINT32_C(0x1a8fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a90d);return;} }
case UINT32_C(0x1a8ff): { /* mov ecx, eax */ tick(s,UINT32_C(0x1a8ff),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1a901): { /* mov ebx, edx */ tick(s,UINT32_C(0x1a901),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x1a903): { /* and ecx, 0x20 */ tick(s,UINT32_C(0x1a903),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1a906): { /* and ebx, 0x20 */ tick(s,UINT32_C(0x1a906),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a909): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x1a909),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1a90b): { /* jne 0x1a916 */ tick(s,UINT32_C(0x1a90b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a916);return;} }
case UINT32_C(0x1a90d): { /* mov eax, 1 */ tick(s,UINT32_C(0x1a90d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1a912): { /* pop ebp */ tick(s,UINT32_C(0x1a912),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a913): { /* pop ecx */ tick(s,UINT32_C(0x1a913),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a914): { /* pop ebx */ tick(s,UINT32_C(0x1a914),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a915): { /* ret  */ tick(s,UINT32_C(0x1a915),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a916): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x1a916),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a919): { /* jge 0x1a937 */ tick(s,UINT32_C(0x1a919),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a937);return;} }
case UINT32_C(0x1a91b): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x1a91b),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a91e): { /* jge 0x1a937 */ tick(s,UINT32_C(0x1a91e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1a937);return;} }
case UINT32_C(0x1a920): { /* mov al, byte ptr [eax + 0x6989c] */ tick(s,UINT32_C(0x1a920),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6989c) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a926): { /* cmp al, byte ptr [edx + 0x6989c] */ tick(s,UINT32_C(0x1a926),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6989c) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a92c): { /* jne 0x1a937 */ tick(s,UINT32_C(0x1a92c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a937);return;} }
case UINT32_C(0x1a92e): { /* mov eax, 1 */ tick(s,UINT32_C(0x1a92e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1a933): { /* pop ebp */ tick(s,UINT32_C(0x1a933),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a934): { /* pop ecx */ tick(s,UINT32_C(0x1a934),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a935): { /* pop ebx */ tick(s,UINT32_C(0x1a935),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a936): { /* ret  */ tick(s,UINT32_C(0x1a936),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a937): { /* xor eax, eax */ tick(s,UINT32_C(0x1a937),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a939): { /* pop ebp */ tick(s,UINT32_C(0x1a939),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1a93a): { /* pop ecx */ tick(s,UINT32_C(0x1a93a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1a93b): { /* pop ebx */ tick(s,UINT32_C(0x1a93b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a93c): { /* ret  */ tick(s,UINT32_C(0x1a93c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a940): { /* push ebx */ tick(s,UINT32_C(0x1a940),1); push(s,s->r[3],32); }
case UINT32_C(0x1a941): { /* push ecx */ tick(s,UINT32_C(0x1a941),1); push(s,s->r[1],32); }
case UINT32_C(0x1a942): { /* push edx */ tick(s,UINT32_C(0x1a942),1); push(s,s->r[2],32); }
case UINT32_C(0x1a943): { /* push esi */ tick(s,UINT32_C(0x1a943),1); push(s,s->r[6],32); }
case UINT32_C(0x1a944): { /* push edi */ tick(s,UINT32_C(0x1a944),1); push(s,s->r[7],32); }
case UINT32_C(0x1a945): { /* push ebp */ tick(s,UINT32_C(0x1a945),1); push(s,s->r[5],32); }
case UINT32_C(0x1a946): { /* mov ebp, esp */ tick(s,UINT32_C(0x1a946),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1a948): { /* mov ebx, eax */ tick(s,UINT32_C(0x1a948),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1a94a): { /* mov edx, 0x63acc */ tick(s,UINT32_C(0x1a94a),5); s->r[2]=(UINT32_C(0x63acc)); }
case UINT32_C(0x1a94f): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a94f),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a954),32);s->ip=target;return; }
case UINT32_C(0x1a954): { /* test eax, eax */ tick(s,UINT32_C(0x1a954),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a956): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1a956),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1a95c): { /* mov edx, 0x63ad4 */ tick(s,UINT32_C(0x1a95c),5); s->r[2]=(UINT32_C(0x63ad4)); }
case UINT32_C(0x1a961): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a961),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a963): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a963),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a968),32);s->ip=target;return; }
case UINT32_C(0x1a968): { /* test eax, eax */ tick(s,UINT32_C(0x1a968),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a96a): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1a96a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1a970): { /* mov edx, 0x63adc */ tick(s,UINT32_C(0x1a970),5); s->r[2]=(UINT32_C(0x63adc)); }
case UINT32_C(0x1a975): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a975),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a977): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a977),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a97c),32);s->ip=target;return; }
case UINT32_C(0x1a97c): { /* test eax, eax */ tick(s,UINT32_C(0x1a97c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a97e): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1a97e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1a984): { /* mov edx, 0x63ae0 */ tick(s,UINT32_C(0x1a984),5); s->r[2]=(UINT32_C(0x63ae0)); }
case UINT32_C(0x1a989): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a989),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a98b): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a98b),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a990),32);s->ip=target;return; }
case UINT32_C(0x1a990): { /* test eax, eax */ tick(s,UINT32_C(0x1a990),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a992): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1a992),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1a998): { /* mov edx, 0x63ae4 */ tick(s,UINT32_C(0x1a998),5); s->r[2]=(UINT32_C(0x63ae4)); }
case UINT32_C(0x1a99d): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a99d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a99f): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a99f),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a9a4),32);s->ip=target;return; }
case UINT32_C(0x1a9a4): { /* test eax, eax */ tick(s,UINT32_C(0x1a9a4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a9a6): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1a9a6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1a9ac): { /* mov edx, 0x63aec */ tick(s,UINT32_C(0x1a9ac),5); s->r[2]=(UINT32_C(0x63aec)); }
case UINT32_C(0x1a9b1): { /* mov eax, ebx */ tick(s,UINT32_C(0x1a9b1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1a9b3): { /* call 0x53c60 */ tick(s,UINT32_C(0x1a9b3),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x1a9b8),32);s->ip=target;return; }
case UINT32_C(0x1a9b8): { /* test eax, eax */ tick(s,UINT32_C(0x1a9b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a9ba): { /* jne 0x1a9c8 */ tick(s,UINT32_C(0x1a9ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a9c8);return;} }
case UINT32_C(0x1a9bc): { /* mov byte ptr [0x69844], 1 */ tick(s,UINT32_C(0x1a9bc),7); wr(s,(sb(s,3)+(UINT32_C(0x69844))),UINT32_C(0x1),8); }
case UINT32_C(0x1a9c3): { /* jmp 0x1aa40 */ tick(s,UINT32_C(0x1a9c3),5); s->ip=UINT32_C(0x1aa40);return; }
case UINT32_C(0x1a9c8): { /* mov edi, 0x63af0 */ tick(s,UINT32_C(0x1a9c8),5); s->r[7]=(UINT32_C(0x63af0)); }
case UINT32_C(0x1a9cd): { /* mov ecx, 4 */ tick(s,UINT32_C(0x1a9cd),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x1a9d2): { /* mov esi, ebx */ tick(s,UINT32_C(0x1a9d2),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x1a9d4): { /* xor eax, eax */ tick(s,UINT32_C(0x1a9d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9d6): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x1a9d6),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x1a9d8): { /* je 0x1a9df */ tick(s,UINT32_C(0x1a9d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a9df);return;} }
case UINT32_C(0x1a9da): { /* sbb eax, eax */ tick(s,UINT32_C(0x1a9da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9dc): { /* sbb eax, -1 */ tick(s,UINT32_C(0x1a9dc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9df): { /* test eax, eax */ tick(s,UINT32_C(0x1a9df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a9e1): { /* jne 0x1aa27 */ tick(s,UINT32_C(0x1a9e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1aa27);return;} }
case UINT32_C(0x1a9e3): { /* mov edi, 0x63af8 */ tick(s,UINT32_C(0x1a9e3),5); s->r[7]=(UINT32_C(0x63af8)); }
case UINT32_C(0x1a9e8): { /* mov ecx, 2 */ tick(s,UINT32_C(0x1a9e8),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x1a9ed): { /* lea esi, [ebx + 5] */ tick(s,UINT32_C(0x1a9ed),3); s->r[6]=((UINT32_C(0x5) + s->r[3])); }
case UINT32_C(0x1a9f0): { /* xor eax, eax */ tick(s,UINT32_C(0x1a9f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9f2): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x1a9f2),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x1a9f4): { /* je 0x1a9fb */ tick(s,UINT32_C(0x1a9f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a9fb);return;} }
case UINT32_C(0x1a9f6): { /* sbb eax, eax */ tick(s,UINT32_C(0x1a9f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9f8): { /* sbb eax, -1 */ tick(s,UINT32_C(0x1a9f8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a9fb): { /* test eax, eax */ tick(s,UINT32_C(0x1a9fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a9fd): { /* jne 0x1aa0d */ tick(s,UINT32_C(0x1a9fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1aa0d);return;} }
case UINT32_C(0x1a9ff): { /* mov byte ptr [0x6a52e], 1 */ tick(s,UINT32_C(0x1a9ff),7); wr(s,(sb(s,3)+(UINT32_C(0x6a52e))),UINT32_C(0x1),8); }
case UINT32_C(0x1aa06): { /* pop ebp */ tick(s,UINT32_C(0x1aa06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aa07): { /* pop edi */ tick(s,UINT32_C(0x1aa07),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1aa08): { /* pop esi */ tick(s,UINT32_C(0x1aa08),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aa09): { /* pop edx */ tick(s,UINT32_C(0x1aa09),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1aa0a): { /* pop ecx */ tick(s,UINT32_C(0x1aa0a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1aa0b): { /* pop ebx */ tick(s,UINT32_C(0x1aa0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aa0c): { /* ret  */ tick(s,UINT32_C(0x1aa0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa0d): { /* cmp byte ptr [0x69b40], 0 */ tick(s,UINT32_C(0x1aa0d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69b40))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1aa14): { /* je 0x1aa40 */ tick(s,UINT32_C(0x1aa14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1aa40);return;} }
case UINT32_C(0x1aa16): { /* push 0x21 */ tick(s,UINT32_C(0x1aa16),2); push(s,UINT32_C(0x21),32); }
case UINT32_C(0x1aa18): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1aa18),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1aa1d),32);s->ip=target;return; }
case UINT32_C(0x1aa1d): { /* add esp, 4 */ tick(s,UINT32_C(0x1aa1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa20): { /* pop ebp */ tick(s,UINT32_C(0x1aa20),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aa21): { /* pop edi */ tick(s,UINT32_C(0x1aa21),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1aa22): { /* pop esi */ tick(s,UINT32_C(0x1aa22),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aa23): { /* pop edx */ tick(s,UINT32_C(0x1aa23),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1aa24): { /* pop ecx */ tick(s,UINT32_C(0x1aa24),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1aa25): { /* pop ebx */ tick(s,UINT32_C(0x1aa25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aa26): { /* ret  */ tick(s,UINT32_C(0x1aa26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa27): { /* push ebx */ tick(s,UINT32_C(0x1aa27),1); push(s,s->r[3],32); }
case UINT32_C(0x1aa28): { /* push 0 */ tick(s,UINT32_C(0x1aa28),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1aa2a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1aa2a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1aa2f),32);s->ip=target;return; }
case UINT32_C(0x1aa2f): { /* mov bl, byte ptr [0x69b40] */ tick(s,UINT32_C(0x1aa2f),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69b40))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1aa35): { /* inc bl */ tick(s,UINT32_C(0x1aa35),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1aa37): { /* add esp, 8 */ tick(s,UINT32_C(0x1aa37),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa3a): { /* mov byte ptr [0x69b40], bl */ tick(s,UINT32_C(0x1aa3a),6); wr(s,(sb(s,3)+(UINT32_C(0x69b40))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1aa40): { /* pop ebp */ tick(s,UINT32_C(0x1aa40),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aa41): { /* pop edi */ tick(s,UINT32_C(0x1aa41),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1aa42): { /* pop esi */ tick(s,UINT32_C(0x1aa42),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aa43): { /* pop edx */ tick(s,UINT32_C(0x1aa43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1aa44): { /* pop ecx */ tick(s,UINT32_C(0x1aa44),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1aa45): { /* pop ebx */ tick(s,UINT32_C(0x1aa45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aa46): { /* ret  */ tick(s,UINT32_C(0x1aa46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa6c): { /* push ebx */ tick(s,UINT32_C(0x1aa6c),1); push(s,s->r[3],32); }
case UINT32_C(0x1aa6d): { /* push ecx */ tick(s,UINT32_C(0x1aa6d),1); push(s,s->r[1],32); }
case UINT32_C(0x1aa6e): { /* push ebp */ tick(s,UINT32_C(0x1aa6e),1); push(s,s->r[5],32); }
case UINT32_C(0x1aa6f): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aa6f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aa71): { /* mov ebx, eax */ tick(s,UINT32_C(0x1aa71),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1aa73): { /* mov ecx, edx */ tick(s,UINT32_C(0x1aa73),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1aa75): { /* mov eax, 8 */ tick(s,UINT32_C(0x1aa75),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x1aa7a): { /* call 0x17e5c */ tick(s,UINT32_C(0x1aa7a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x1aa7f),32);s->ip=target;return; }
case UINT32_C(0x1aa7f): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x1aa7f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1aa81): { /* mov edx, eax */ tick(s,UINT32_C(0x1aa81),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1aa83): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x1aa83),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x1aa86): { /* mov eax, 8 */ tick(s,UINT32_C(0x1aa86),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x1aa8b): { /* call 0x17e5c */ tick(s,UINT32_C(0x1aa8b),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x1aa90),32);s->ip=target;return; }
case UINT32_C(0x1aa90): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x1aa90),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1aa92): { /* mov edx, dword ptr [0x6bb28] */ tick(s,UINT32_C(0x1aa92),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb28))),32)); }
case UINT32_C(0x1aa98): { /* mov dword ptr [0x6bb28], eax */ tick(s,UINT32_C(0x1aa98),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb28))),s->r[0],32); }
case UINT32_C(0x1aa9d): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x1aa9d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1aaa0): { /* pop ebp */ tick(s,UINT32_C(0x1aaa0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aaa1): { /* pop ecx */ tick(s,UINT32_C(0x1aaa1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1aaa2): { /* pop ebx */ tick(s,UINT32_C(0x1aaa2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aaa3): { /* ret  */ tick(s,UINT32_C(0x1aaa3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aaa4): { /* push ebx */ tick(s,UINT32_C(0x1aaa4),1); push(s,s->r[3],32); }
case UINT32_C(0x1aaa5): { /* push ecx */ tick(s,UINT32_C(0x1aaa5),1); push(s,s->r[1],32); }
case UINT32_C(0x1aaa6): { /* push edx */ tick(s,UINT32_C(0x1aaa6),1); push(s,s->r[2],32); }
case UINT32_C(0x1aaa7): { /* push esi */ tick(s,UINT32_C(0x1aaa7),1); push(s,s->r[6],32); }
case UINT32_C(0x1aaa8): { /* push ebp */ tick(s,UINT32_C(0x1aaa8),1); push(s,s->r[5],32); }
case UINT32_C(0x1aaa9): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aaa9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aaab): { /* mov edx, eax */ tick(s,UINT32_C(0x1aaab),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1aaad): { /* test edx, edx */ tick(s,UINT32_C(0x1aaad),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1aaaf): { /* je 0x1aad7 */ tick(s,UINT32_C(0x1aaaf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1aad7);return;} }
case UINT32_C(0x1aab1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1aab1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1aab3): { /* test eax, eax */ tick(s,UINT32_C(0x1aab3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1aab5): { /* je 0x1aad7 */ tick(s,UINT32_C(0x1aab5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1aad7);return;} }
case UINT32_C(0x1aab7): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1aab7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1aaba): { /* push ebx */ tick(s,UINT32_C(0x1aaba),1); push(s,s->r[3],32); }
case UINT32_C(0x1aabb): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x1aabb),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1aabd): { /* push ecx */ tick(s,UINT32_C(0x1aabd),1); push(s,s->r[1],32); }
case UINT32_C(0x1aabe): { /* push 0x63afc */ tick(s,UINT32_C(0x1aabe),5); push(s,UINT32_C(0x63afc),32); }
case UINT32_C(0x1aac3): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1aac3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1aac9): { /* push esi */ tick(s,UINT32_C(0x1aac9),1); push(s,s->r[6],32); }
case UINT32_C(0x1aaca): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1aaca),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1aacf),32);s->ip=target;return; }
case UINT32_C(0x1aacf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1aacf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aad2): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1aad2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1aad5): { /* jmp 0x1aaad */ tick(s,UINT32_C(0x1aad5),2); s->ip=UINT32_C(0x1aaad);return; }
case UINT32_C(0x1aad7): { /* pop ebp */ tick(s,UINT32_C(0x1aad7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aad8): { /* pop esi */ tick(s,UINT32_C(0x1aad8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aad9): { /* pop edx */ tick(s,UINT32_C(0x1aad9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1aada): { /* pop ecx */ tick(s,UINT32_C(0x1aada),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1aadb): { /* pop ebx */ tick(s,UINT32_C(0x1aadb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aadc): { /* ret  */ tick(s,UINT32_C(0x1aadc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ab70): { /* push ebp */ tick(s,UINT32_C(0x1ab70),1); push(s,s->r[5],32); }
case UINT32_C(0x1ab71): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ab71),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ab73): { /* push edx */ tick(s,UINT32_C(0x1ab73),1); push(s,s->r[2],32); }
case UINT32_C(0x1ab74): { /* push eax */ tick(s,UINT32_C(0x1ab74),1); push(s,s->r[0],32); }
case UINT32_C(0x1ab75): { /* push 0x1b */ tick(s,UINT32_C(0x1ab75),2); push(s,UINT32_C(0x1b),32); }
case UINT32_C(0x1ab77): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1ab77),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1ab7c),32);s->ip=target;return; }
case UINT32_C(0x1ab7c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ab7c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab7f): { /* xor eax, eax */ tick(s,UINT32_C(0x1ab7f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ab81): { /* pop ebp */ tick(s,UINT32_C(0x1ab81),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ab82): { /* ret  */ tick(s,UINT32_C(0x1ab82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ab84): { /* push ebx */ tick(s,UINT32_C(0x1ab84),1); push(s,s->r[3],32); }
case UINT32_C(0x1ab85): { /* push ecx */ tick(s,UINT32_C(0x1ab85),1); push(s,s->r[1],32); }
case UINT32_C(0x1ab86): { /* push edx */ tick(s,UINT32_C(0x1ab86),1); push(s,s->r[2],32); }
case UINT32_C(0x1ab87): { /* push esi */ tick(s,UINT32_C(0x1ab87),1); push(s,s->r[6],32); }
case UINT32_C(0x1ab88): { /* push edi */ tick(s,UINT32_C(0x1ab88),1); push(s,s->r[7],32); }
case UINT32_C(0x1ab89): { /* push ebp */ tick(s,UINT32_C(0x1ab89),1); push(s,s->r[5],32); }
case UINT32_C(0x1ab8a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ab8a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ab8c): { /* sub esp, 4 */ tick(s,UINT32_C(0x1ab8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab8f): { /* lea eax, [ebp + 0x20] */ tick(s,UINT32_C(0x1ab8f),3); s->r[0]=((UINT32_C(0x20) + s->r[5])); }
case UINT32_C(0x1ab92): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x1ab92),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ab95): { /* cmp byte ptr [ebp + 0x1c], 0x23 */ tick(s,UINT32_C(0x1ab95),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ab99): { /* jb 0x1abac */ tick(s,UINT32_C(0x1ab99),2); if((s->flags&CF)){s->ip=UINT32_C(0x1abac);return;} }
case UINT32_C(0x1ab9b): { /* mov eax, 0x63fa4 */ tick(s,UINT32_C(0x1ab9b),5); s->r[0]=(UINT32_C(0x63fa4)); }
case UINT32_C(0x1aba0): { /* mov edx, 0xf2 */ tick(s,UINT32_C(0x1aba0),5); s->r[2]=(UINT32_C(0xf2)); }
case UINT32_C(0x1aba5): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1aba5),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1abaa),32);s->ip=target;return; }
case UINT32_C(0x1abaa): { /* test eax, eax */ tick(s,UINT32_C(0x1abaa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1abac): { /* xor eax, eax */ tick(s,UINT32_C(0x1abac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1abae): { /* mov al, byte ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x1abae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abb1): { /* xor edx, edx */ tick(s,UINT32_C(0x1abb1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1abb3): { /* mov cl, byte ptr [eax*8 + 0x69b58] */ tick(s,UINT32_C(0x1abb3),7); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69b58) + (s->r[0] * 8u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abba): { /* mov dl, cl */ tick(s,UINT32_C(0x1abba),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abbc): { /* shl edx, 2 */ tick(s,UINT32_C(0x1abbc),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x1abbf): { /* inc dword ptr [edx + 0x6bb44] */ tick(s,UINT32_C(0x1abbf),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6bb44) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6bb44) + s->r[2])),v,32); }
case UINT32_C(0x1abc5): { /* cmp cl, byte ptr [0x69b4c] */ tick(s,UINT32_C(0x1abc5),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x69b4c))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1abcb): { /* ja 0x1abd8 */ tick(s,UINT32_C(0x1abcb),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1abd8);return;} }
case UINT32_C(0x1abcd): { /* inc dword ptr [edx + 0x6bb2c] */ tick(s,UINT32_C(0x1abcd),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6bb2c) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6bb2c) + s->r[2])),v,32); }
case UINT32_C(0x1abd3): { /* jmp 0x1ac98 */ tick(s,UINT32_C(0x1abd3),5); s->ip=UINT32_C(0x1ac98);return; }
case UINT32_C(0x1abd8): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x1abd8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1abda): { /* je 0x1ac04 */ tick(s,UINT32_C(0x1abda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ac04);return;} }
case UINT32_C(0x1abdc): { /* mov edi, dword ptr [0x697fc] */ tick(s,UINT32_C(0x1abdc),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x697fc))),32)); }
case UINT32_C(0x1abe2): { /* push edi */ tick(s,UINT32_C(0x1abe2),1); push(s,s->r[7],32); }
case UINT32_C(0x1abe3): { /* mov eax, dword ptr [0x697f8] */ tick(s,UINT32_C(0x1abe3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697f8))),32)); }
case UINT32_C(0x1abe8): { /* push eax */ tick(s,UINT32_C(0x1abe8),1); push(s,s->r[0],32); }
case UINT32_C(0x1abe9): { /* mov edx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x1abe9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x1abef): { /* push edx */ tick(s,UINT32_C(0x1abef),1); push(s,s->r[2],32); }
case UINT32_C(0x1abf0): { /* push 0x63fac */ tick(s,UINT32_C(0x1abf0),5); push(s,UINT32_C(0x63fac),32); }
case UINT32_C(0x1abf5): { /* mov ebx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1abf5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1abfb): { /* push ebx */ tick(s,UINT32_C(0x1abfb),1); push(s,s->r[3],32); }
case UINT32_C(0x1abfc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1abfc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1ac01),32);s->ip=target;return; }
case UINT32_C(0x1ac01): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1ac01),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac04): { /* xor eax, eax */ tick(s,UINT32_C(0x1ac04),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ac06): { /* mov al, cl */ tick(s,UINT32_C(0x1ac06),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ac08): { /* mov eax, dword ptr [eax + 0x69c69] */ tick(s,UINT32_C(0x1ac08),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c69) + s->r[0])),32)); }
case UINT32_C(0x1ac0e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1ac0e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1ac11): { /* push eax */ tick(s,UINT32_C(0x1ac11),1); push(s,s->r[0],32); }
case UINT32_C(0x1ac12): { /* push 0x63fc4 */ tick(s,UINT32_C(0x1ac12),5); push(s,UINT32_C(0x63fc4),32); }
case UINT32_C(0x1ac17): { /* mov esi, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ac17),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ac1d): { /* push esi */ tick(s,UINT32_C(0x1ac1d),1); push(s,s->r[6],32); }
case UINT32_C(0x1ac1e): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x1ac1e),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x1ac21): { /* xor edx, edx */ tick(s,UINT32_C(0x1ac21),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ac23): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1ac23),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1ac28),32);s->ip=target;return; }
case UINT32_C(0x1ac28): { /* mov dl, byte ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x1ac28),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ac2b): { /* mov eax, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ac2b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ac30): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ac30),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac33): { /* mov edx, dword ptr [edx*8 + 0x69b54] */ tick(s,UINT32_C(0x1ac33),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b54) + (s->r[2] * 8u))),32)); }
case UINT32_C(0x1ac3a): { /* xor edi, edi */ tick(s,UINT32_C(0x1ac3a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1ac3c): { /* call 0x54b64 */ tick(s,UINT32_C(0x1ac3c),5); uint32_t target=UINT32_C(0x54b64);push(s,UINT32_C(0x1ac41),32);s->ip=target;return; }
case UINT32_C(0x1ac41): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ac41),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ac47): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x1ac47),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1ac4a): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x1ac4a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ac4e): { /* jne 0x1ac5b */ tick(s,UINT32_C(0x1ac4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ac5b);return;} }
case UINT32_C(0x1ac50): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x1ac50),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x1ac53): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1ac53),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ac56): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1ac56),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ac59): { /* ja 0x1ac6d */ tick(s,UINT32_C(0x1ac59),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ac6d);return;} }
case UINT32_C(0x1ac5b): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1ac5b),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1ac60): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ac60),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ac66): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ac66),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ac6b),32);s->ip=target;return; }
case UINT32_C(0x1ac6b): { /* jmp 0x1ac98 */ tick(s,UINT32_C(0x1ac6b),2); s->ip=UINT32_C(0x1ac98);return; }
case UINT32_C(0x1ac6d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1ac6d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ac6f): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x1ac6f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x1ac72): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1ac72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ac74): { /* cmp al, 0xa */ tick(s,UINT32_C(0x1ac74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ac76): { /* jne 0x1ac84 */ tick(s,UINT32_C(0x1ac76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ac84);return;} }
case UINT32_C(0x1ac78): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1ac78),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1ac7d): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ac7d),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ac82),32);s->ip=target;return; }
case UINT32_C(0x1ac82): { /* jmp 0x1ac98 */ tick(s,UINT32_C(0x1ac82),2); s->ip=UINT32_C(0x1ac98);return; }
case UINT32_C(0x1ac84): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x1ac84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ac87): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1ac87),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1ac8a): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x1ac8a),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ac8c): { /* or al, 0x10 */ tick(s,UINT32_C(0x1ac8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ac8e): { /* inc esi */ tick(s,UINT32_C(0x1ac8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1ac8f): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x1ac8f),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ac92): { /* inc edi */ tick(s,UINT32_C(0x1ac92),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1ac93): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x1ac93),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x1ac96): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x1ac96),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x1ac98): { /* cmp cl, 3 */ tick(s,UINT32_C(0x1ac98),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ac9b): { /* jne 0x1acb4 */ tick(s,UINT32_C(0x1ac9b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1acb4);return;} }
case UINT32_C(0x1ac9d): { /* mov eax, dword ptr [0x6bb50] */ tick(s,UINT32_C(0x1ac9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb50))),32)); }
case UINT32_C(0x1aca2): { /* cmp eax, dword ptr [0x69b48] */ tick(s,UINT32_C(0x1aca2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69b48))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1aca8): { /* jle 0x1acb4 */ tick(s,UINT32_C(0x1aca8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1acb4);return;} }
case UINT32_C(0x1acaa): { /* push 0x22 */ tick(s,UINT32_C(0x1acaa),2); push(s,UINT32_C(0x22),32); }
case UINT32_C(0x1acac): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1acac),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1acb1),32);s->ip=target;return; }
case UINT32_C(0x1acb1): { /* add esp, 4 */ tick(s,UINT32_C(0x1acb1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acb4): { /* cmp cl, 4 */ tick(s,UINT32_C(0x1acb4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1acb7): { /* jb 0x1acc3 */ tick(s,UINT32_C(0x1acb7),2); if((s->flags&CF)){s->ip=UINT32_C(0x1acc3);return;} }
case UINT32_C(0x1acb9): { /* mov eax, 1 */ tick(s,UINT32_C(0x1acb9),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1acbe): { /* call 0x17708 */ tick(s,UINT32_C(0x1acbe),5); uint32_t target=UINT32_C(0x17708);push(s,UINT32_C(0x1acc3),32);s->ip=target;return; }
case UINT32_C(0x1acc3): { /* mov esp, ebp */ tick(s,UINT32_C(0x1acc3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1acc5): { /* pop ebp */ tick(s,UINT32_C(0x1acc5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1acc6): { /* pop edi */ tick(s,UINT32_C(0x1acc6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1acc7): { /* pop esi */ tick(s,UINT32_C(0x1acc7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1acc8): { /* pop edx */ tick(s,UINT32_C(0x1acc8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1acc9): { /* pop ecx */ tick(s,UINT32_C(0x1acc9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1acca): { /* pop ebx */ tick(s,UINT32_C(0x1acca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1accb): { /* ret  */ tick(s,UINT32_C(0x1accb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1accc): { /* push ebx */ tick(s,UINT32_C(0x1accc),1); push(s,s->r[3],32); }
case UINT32_C(0x1accd): { /* push ecx */ tick(s,UINT32_C(0x1accd),1); push(s,s->r[1],32); }
case UINT32_C(0x1acce): { /* push edx */ tick(s,UINT32_C(0x1acce),1); push(s,s->r[2],32); }
case UINT32_C(0x1accf): { /* push esi */ tick(s,UINT32_C(0x1accf),1); push(s,s->r[6],32); }
case UINT32_C(0x1acd0): { /* push edi */ tick(s,UINT32_C(0x1acd0),1); push(s,s->r[7],32); }
case UINT32_C(0x1acd1): { /* push ebp */ tick(s,UINT32_C(0x1acd1),1); push(s,s->r[5],32); }
case UINT32_C(0x1acd2): { /* mov ebp, esp */ tick(s,UINT32_C(0x1acd2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1acd4): { /* mov edx, dword ptr [0x69b50] */ tick(s,UINT32_C(0x1acd4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b50))),32)); }
case UINT32_C(0x1acda): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1acda),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1acdc): { /* test edx, edx */ tick(s,UINT32_C(0x1acdc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1acde): { /* jne 0x1ae3f */ tick(s,UINT32_C(0x1acde),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ae3f);return;} }
case UINT32_C(0x1ace4): { /* mov cl, 3 */ tick(s,UINT32_C(0x1ace4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ace6): { /* jmp 0x1addd */ tick(s,UINT32_C(0x1ace6),5); s->ip=UINT32_C(0x1addd);return; }
case UINT32_C(0x1aceb): { /* xor eax, eax */ tick(s,UINT32_C(0x1aceb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1aced): { /* mov al, cl */ tick(s,UINT32_C(0x1aced),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1acef): { /* cmp dword ptr [eax*4 + 0x6bb44], 0 */ tick(s,UINT32_C(0x1acef),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb44) + (s->r[0] * 4u))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1acf7): { /* je 0x1addb */ tick(s,UINT32_C(0x1acf7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1addb);return;} }
case UINT32_C(0x1acfd): { /* test ebx, ebx */ tick(s,UINT32_C(0x1acfd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1acff): { /* je 0x1ad15 */ tick(s,UINT32_C(0x1acff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ad15);return;} }
case UINT32_C(0x1ad01): { /* push 0x63ff0 */ tick(s,UINT32_C(0x1ad01),5); push(s,UINT32_C(0x63ff0),32); }
case UINT32_C(0x1ad06): { /* mov edi, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ad06),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ad0c): { /* push edi */ tick(s,UINT32_C(0x1ad0c),1); push(s,s->r[7],32); }
case UINT32_C(0x1ad0d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1ad0d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1ad12),32);s->ip=target;return; }
case UINT32_C(0x1ad12): { /* add esp, 8 */ tick(s,UINT32_C(0x1ad12),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad15): { /* xor edx, edx */ tick(s,UINT32_C(0x1ad15),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ad17): { /* mov dl, cl */ tick(s,UINT32_C(0x1ad17),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ad19): { /* mov eax, dword ptr [edx*4 + 0x69c74] */ tick(s,UINT32_C(0x1ad19),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c74) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1ad20): { /* push eax */ tick(s,UINT32_C(0x1ad20),1); push(s,s->r[0],32); }
case UINT32_C(0x1ad21): { /* mov esi, dword ptr [edx*4 + 0x6bb44] */ tick(s,UINT32_C(0x1ad21),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb44) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1ad28): { /* push esi */ tick(s,UINT32_C(0x1ad28),1); push(s,s->r[6],32); }
case UINT32_C(0x1ad29): { /* push 0x63ff4 */ tick(s,UINT32_C(0x1ad29),5); push(s,UINT32_C(0x63ff4),32); }
case UINT32_C(0x1ad2e): { /* mov edi, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ad2e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ad34): { /* push edi */ tick(s,UINT32_C(0x1ad34),1); push(s,s->r[7],32); }
case UINT32_C(0x1ad35): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1ad35),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1ad3a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1ad3a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1ad3f),32);s->ip=target;return; }
case UINT32_C(0x1ad3f): { /* mov eax, dword ptr [edx*4 + 0x6bb44] */ tick(s,UINT32_C(0x1ad3f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb44) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1ad46): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ad46),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad49): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1ad49),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1ad4b): { /* jle 0x1ada3 */ tick(s,UINT32_C(0x1ad4b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ada3);return;} }
case UINT32_C(0x1ad4d): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ad4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ad53): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x1ad53),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ad57): { /* jne 0x1ad63 */ tick(s,UINT32_C(0x1ad57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ad63);return;} }
case UINT32_C(0x1ad59): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x1ad59),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x1ad5c): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1ad5c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ad5f): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1ad5f),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1ad61): { /* ja 0x1ad75 */ tick(s,UINT32_C(0x1ad61),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ad75);return;} }
case UINT32_C(0x1ad63): { /* mov eax, 0x73 */ tick(s,UINT32_C(0x1ad63),5); s->r[0]=(UINT32_C(0x73)); }
case UINT32_C(0x1ad68): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ad68),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ad6e): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ad6e),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ad73),32);s->ip=target;return; }
case UINT32_C(0x1ad73): { /* jmp 0x1ada3 */ tick(s,UINT32_C(0x1ad73),2); s->ip=UINT32_C(0x1ada3);return; }
case UINT32_C(0x1ad75): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1ad75),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ad77): { /* mov byte ptr [eax], 0x73 */ tick(s,UINT32_C(0x1ad77),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x73),8); }
case UINT32_C(0x1ad7a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1ad7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ad7c): { /* cmp al, 0xa */ tick(s,UINT32_C(0x1ad7c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ad7e): { /* jne 0x1ad8c */ tick(s,UINT32_C(0x1ad7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ad8c);return;} }
case UINT32_C(0x1ad80): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1ad80),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1ad85): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ad85),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ad8a),32);s->ip=target;return; }
case UINT32_C(0x1ad8a): { /* jmp 0x1ada3 */ tick(s,UINT32_C(0x1ad8a),2); s->ip=UINT32_C(0x1ada3);return; }
case UINT32_C(0x1ad8c): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x1ad8c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ad8f): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1ad8f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1ad92): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1ad92),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ad94): { /* or ch, 0x10 */ tick(s,UINT32_C(0x1ad94),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ad97): { /* add edi, ebx */ tick(s,UINT32_C(0x1ad97),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1ad99): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x1ad99),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ad9c): { /* add eax, ebx */ tick(s,UINT32_C(0x1ad9c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ad9e): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x1ad9e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x1ada1): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1ada1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1ada3): { /* xor edx, edx */ tick(s,UINT32_C(0x1ada3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ada5): { /* mov dl, cl */ tick(s,UINT32_C(0x1ada5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ada7): { /* shl edx, 2 */ tick(s,UINT32_C(0x1ada7),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x1adaa): { /* mov esi, dword ptr [edx + 0x6bb2c] */ tick(s,UINT32_C(0x1adaa),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb2c) + s->r[2])),32)); }
case UINT32_C(0x1adb0): { /* test esi, esi */ tick(s,UINT32_C(0x1adb0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1adb2): { /* je 0x1addb */ tick(s,UINT32_C(0x1adb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1addb);return;} }
case UINT32_C(0x1adb4): { /* mov edi, esi */ tick(s,UINT32_C(0x1adb4),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1adb6): { /* push esi */ tick(s,UINT32_C(0x1adb6),1); push(s,s->r[6],32); }
case UINT32_C(0x1adb7): { /* cmp edi, dword ptr [edx + 0x6bb44] */ tick(s,UINT32_C(0x1adb7),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb44) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1adbd): { /* jne 0x1adc6 */ tick(s,UINT32_C(0x1adbd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1adc6);return;} }
case UINT32_C(0x1adbf): { /* mov eax, 0x63ffc */ tick(s,UINT32_C(0x1adbf),5); s->r[0]=(UINT32_C(0x63ffc)); }
case UINT32_C(0x1adc4): { /* jmp 0x1adcb */ tick(s,UINT32_C(0x1adc4),2); s->ip=UINT32_C(0x1adcb);return; }
case UINT32_C(0x1adc6): { /* mov eax, 0x6400c */ tick(s,UINT32_C(0x1adc6),5); s->r[0]=(UINT32_C(0x6400c)); }
case UINT32_C(0x1adcb): { /* push eax */ tick(s,UINT32_C(0x1adcb),1); push(s,s->r[0],32); }
case UINT32_C(0x1adcc): { /* mov edi, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1adcc),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1add2): { /* push edi */ tick(s,UINT32_C(0x1add2),1); push(s,s->r[7],32); }
case UINT32_C(0x1add3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1add3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1add8),32);s->ip=target;return; }
case UINT32_C(0x1add8): { /* add esp, 0xc */ tick(s,UINT32_C(0x1add8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1addb): { /* dec cl */ tick(s,UINT32_C(0x1addb),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1addd): { /* cmp cl, 1 */ tick(s,UINT32_C(0x1addd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ade0): { /* jae 0x1aceb */ tick(s,UINT32_C(0x1ade0),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x1aceb);return;} }
case UINT32_C(0x1ade6): { /* test ebx, ebx */ tick(s,UINT32_C(0x1ade6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ade8): { /* je 0x1ae3f */ tick(s,UINT32_C(0x1ade8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ae3f);return;} }
case UINT32_C(0x1adea): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1adea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1adf0): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x1adf0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1adf4): { /* jne 0x1ae01 */ tick(s,UINT32_C(0x1adf4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ae01);return;} }
case UINT32_C(0x1adf6): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x1adf6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x1adf9): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1adf9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1adfc): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1adfc),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1adff): { /* ja 0x1ae13 */ tick(s,UINT32_C(0x1adff),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ae13);return;} }
case UINT32_C(0x1ae01): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1ae01),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1ae06): { /* mov edx, dword ptr [0x69b44] */ tick(s,UINT32_C(0x1ae06),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69b44))),32)); }
case UINT32_C(0x1ae0c): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ae0c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ae11),32);s->ip=target;return; }
case UINT32_C(0x1ae11): { /* jmp 0x1ae3f */ tick(s,UINT32_C(0x1ae11),2); s->ip=UINT32_C(0x1ae3f);return; }
case UINT32_C(0x1ae13): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1ae13),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ae15): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x1ae15),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x1ae18): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1ae18),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ae1a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x1ae1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ae1c): { /* jne 0x1ae2a */ tick(s,UINT32_C(0x1ae1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ae2a);return;} }
case UINT32_C(0x1ae1e): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1ae1e),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1ae23): { /* call 0x53b02 */ tick(s,UINT32_C(0x1ae23),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1ae28),32);s->ip=target;return; }
case UINT32_C(0x1ae28): { /* jmp 0x1ae3f */ tick(s,UINT32_C(0x1ae28),2); s->ip=UINT32_C(0x1ae3f);return; }
case UINT32_C(0x1ae2a): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x1ae2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ae2d): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1ae2d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1ae30): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x1ae30),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ae32): { /* or ah, 0x10 */ tick(s,UINT32_C(0x1ae32),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ae35): { /* inc ecx */ tick(s,UINT32_C(0x1ae35),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1ae36): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x1ae36),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ae39): { /* inc esi */ tick(s,UINT32_C(0x1ae39),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1ae3a): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x1ae3a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x1ae3d): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x1ae3d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x1ae3f): { /* pop ebp */ tick(s,UINT32_C(0x1ae3f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ae40): { /* pop edi */ tick(s,UINT32_C(0x1ae40),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ae41): { /* pop esi */ tick(s,UINT32_C(0x1ae41),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ae42): { /* pop edx */ tick(s,UINT32_C(0x1ae42),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1ae43): { /* pop ecx */ tick(s,UINT32_C(0x1ae43),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ae44): { /* pop ebx */ tick(s,UINT32_C(0x1ae44),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ae45): { /* ret  */ tick(s,UINT32_C(0x1ae45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ae60): { /* push ebp */ tick(s,UINT32_C(0x1ae60),1); push(s,s->r[5],32); }
case UINT32_C(0x1ae61): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ae61),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ae63): { /* mov dword ptr [0x69b44], eax */ tick(s,UINT32_C(0x1ae63),5); wr(s,(sb(s,3)+(UINT32_C(0x69b44))),s->r[0],32); }
case UINT32_C(0x1ae68): { /* pop ebp */ tick(s,UINT32_C(0x1ae68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ae69): { /* ret  */ tick(s,UINT32_C(0x1ae69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ae84): { /* push ebp */ tick(s,UINT32_C(0x1ae84),1); push(s,s->r[5],32); }
case UINT32_C(0x1ae85): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ae85),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ae87): { /* mov dword ptr [0x6bb48], eax */ tick(s,UINT32_C(0x1ae87),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb48))),s->r[0],32); }
case UINT32_C(0x1ae8c): { /* pop ebp */ tick(s,UINT32_C(0x1ae8c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ae8d): { /* ret  */ tick(s,UINT32_C(0x1ae8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ae9c): { /* push ebp */ tick(s,UINT32_C(0x1ae9c),1); push(s,s->r[5],32); }
case UINT32_C(0x1ae9d): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ae9d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ae9f): { /* mov dword ptr [0x6bb30], eax */ tick(s,UINT32_C(0x1ae9f),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb30))),s->r[0],32); }
case UINT32_C(0x1aea4): { /* pop ebp */ tick(s,UINT32_C(0x1aea4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aea5): { /* ret  */ tick(s,UINT32_C(0x1aea5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aea8): { /* push ebx */ tick(s,UINT32_C(0x1aea8),1); push(s,s->r[3],32); }
case UINT32_C(0x1aea9): { /* push edx */ tick(s,UINT32_C(0x1aea9),1); push(s,s->r[2],32); }
case UINT32_C(0x1aeaa): { /* push ebp */ tick(s,UINT32_C(0x1aeaa),1); push(s,s->r[5],32); }
case UINT32_C(0x1aeab): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aeab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aead): { /* mov bl, al */ tick(s,UINT32_C(0x1aead),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1aeaf): { /* cmp al, 3 */ tick(s,UINT32_C(0x1aeaf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1aeb1): { /* jbe 0x1aec4 */ tick(s,UINT32_C(0x1aeb1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1aec4);return;} }
case UINT32_C(0x1aeb3): { /* mov eax, 0x63fa4 */ tick(s,UINT32_C(0x1aeb3),5); s->r[0]=(UINT32_C(0x63fa4)); }
case UINT32_C(0x1aeb8): { /* mov edx, 0x1de */ tick(s,UINT32_C(0x1aeb8),5); s->r[2]=(UINT32_C(0x1de)); }
case UINT32_C(0x1aebd): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1aebd),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1aec2),32);s->ip=target;return; }
case UINT32_C(0x1aec2): { /* test eax, eax */ tick(s,UINT32_C(0x1aec2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1aec4): { /* mov byte ptr [0x69b4c], bl */ tick(s,UINT32_C(0x1aec4),6); wr(s,(sb(s,3)+(UINT32_C(0x69b4c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1aeca): { /* pop ebp */ tick(s,UINT32_C(0x1aeca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aecb): { /* pop edx */ tick(s,UINT32_C(0x1aecb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1aecc): { /* pop ebx */ tick(s,UINT32_C(0x1aecc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aecd): { /* ret  */ tick(s,UINT32_C(0x1aecd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aed0): { /* push ebp */ tick(s,UINT32_C(0x1aed0),1); push(s,s->r[5],32); }
case UINT32_C(0x1aed1): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aed1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aed3): { /* mov dword ptr [0x6bb34], eax */ tick(s,UINT32_C(0x1aed3),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb34))),s->r[0],32); }
case UINT32_C(0x1aed8): { /* pop ebp */ tick(s,UINT32_C(0x1aed8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aed9): { /* ret  */ tick(s,UINT32_C(0x1aed9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aedc): { /* push ebp */ tick(s,UINT32_C(0x1aedc),1); push(s,s->r[5],32); }
case UINT32_C(0x1aedd): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aedd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aedf): { /* mov dword ptr [0x6bb4c], eax */ tick(s,UINT32_C(0x1aedf),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb4c))),s->r[0],32); }
case UINT32_C(0x1aee4): { /* pop ebp */ tick(s,UINT32_C(0x1aee4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1aee5): { /* ret  */ tick(s,UINT32_C(0x1aee5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aef0): { /* push edx */ tick(s,UINT32_C(0x1aef0),1); push(s,s->r[2],32); }
case UINT32_C(0x1aef1): { /* push ebp */ tick(s,UINT32_C(0x1aef1),1); push(s,s->r[5],32); }
case UINT32_C(0x1aef2): { /* mov ebp, esp */ tick(s,UINT32_C(0x1aef2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1aef4): { /* cmp dword ptr [0x69c8c], 0 */ tick(s,UINT32_C(0x1aef4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1aefb): { /* jne 0x1af0e */ tick(s,UINT32_C(0x1aefb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1af0e);return;} }
case UINT32_C(0x1aefd): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1aefd),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1af02): { /* mov edx, 0x55 */ tick(s,UINT32_C(0x1af02),5); s->r[2]=(UINT32_C(0x55)); }
case UINT32_C(0x1af07): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1af07),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1af0c),32);s->ip=target;return; }
case UINT32_C(0x1af0c): { /* test eax, eax */ tick(s,UINT32_C(0x1af0c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1af0e): { /* mov eax, dword ptr [0x6bb60] */ tick(s,UINT32_C(0x1af0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb60))),32)); }
case UINT32_C(0x1af13): { /* cmp eax, dword ptr [0x6bb5c] */ tick(s,UINT32_C(0x1af13),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb5c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1af19): { /* sete al */ tick(s,UINT32_C(0x1af19),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1af1c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1af1c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1af21): { /* pop ebp */ tick(s,UINT32_C(0x1af21),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1af22): { /* pop edx */ tick(s,UINT32_C(0x1af22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1af23): { /* ret  */ tick(s,UINT32_C(0x1af23),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1af24): { /* push ebx */ tick(s,UINT32_C(0x1af24),1); push(s,s->r[3],32); }
case UINT32_C(0x1af25): { /* push ebp */ tick(s,UINT32_C(0x1af25),1); push(s,s->r[5],32); }
case UINT32_C(0x1af26): { /* mov ebp, esp */ tick(s,UINT32_C(0x1af26),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1af28): { /* cmp dword ptr [0x69c8c], 0 */ tick(s,UINT32_C(0x1af28),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1af2f): { /* jne 0x1af4b */ tick(s,UINT32_C(0x1af2f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1af4b);return;} }
case UINT32_C(0x1af31): { /* mov ebx, 0x40 */ tick(s,UINT32_C(0x1af31),5); s->r[3]=(UINT32_C(0x40)); }
case UINT32_C(0x1af36): { /* mov eax, 0x100 */ tick(s,UINT32_C(0x1af36),5); s->r[0]=(UINT32_C(0x100)); }
case UINT32_C(0x1af3b): { /* mov dword ptr [0x69c8c], ebx */ tick(s,UINT32_C(0x1af3b),6); wr(s,(sb(s,3)+(UINT32_C(0x69c8c))),s->r[3],32); }
case UINT32_C(0x1af41): { /* call 0x199f4 */ tick(s,UINT32_C(0x1af41),5); uint32_t target=UINT32_C(0x199f4);push(s,UINT32_C(0x1af46),32);s->ip=target;return; }
case UINT32_C(0x1af46): { /* mov dword ptr [0x6bb5c], eax */ tick(s,UINT32_C(0x1af46),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb5c))),s->r[0],32); }
case UINT32_C(0x1af4b): { /* mov eax, dword ptr [0x6bb5c] */ tick(s,UINT32_C(0x1af4b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb5c))),32)); }
case UINT32_C(0x1af50): { /* mov dword ptr [0x6bb60], eax */ tick(s,UINT32_C(0x1af50),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb60))),s->r[0],32); }
case UINT32_C(0x1af55): { /* pop ebp */ tick(s,UINT32_C(0x1af55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1af56): { /* pop ebx */ tick(s,UINT32_C(0x1af56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1af57): { /* ret  */ tick(s,UINT32_C(0x1af57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1af58): { /* push ebx */ tick(s,UINT32_C(0x1af58),1); push(s,s->r[3],32); }
case UINT32_C(0x1af59): { /* push edx */ tick(s,UINT32_C(0x1af59),1); push(s,s->r[2],32); }
case UINT32_C(0x1af5a): { /* push ebp */ tick(s,UINT32_C(0x1af5a),1); push(s,s->r[5],32); }
case UINT32_C(0x1af5b): { /* mov ebp, esp */ tick(s,UINT32_C(0x1af5b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1af5d): { /* cmp dword ptr [0x69c8c], 0 */ tick(s,UINT32_C(0x1af5d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1af64): { /* jne 0x1af77 */ tick(s,UINT32_C(0x1af64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1af77);return;} }
case UINT32_C(0x1af66): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1af66),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1af6b): { /* mov edx, 0x7b */ tick(s,UINT32_C(0x1af6b),5); s->r[2]=(UINT32_C(0x7b)); }
case UINT32_C(0x1af70): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1af70),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1af75),32);s->ip=target;return; }
case UINT32_C(0x1af75): { /* test eax, eax */ tick(s,UINT32_C(0x1af75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1af77): { /* call 0x1aef0 */ tick(s,UINT32_C(0x1af77),5); uint32_t target=UINT32_C(0x1aef0);push(s,UINT32_C(0x1af7c),32);s->ip=target;return; }
case UINT32_C(0x1af7c): { /* test eax, eax */ tick(s,UINT32_C(0x1af7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1af7e): { /* je 0x1af91 */ tick(s,UINT32_C(0x1af7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1af91);return;} }
case UINT32_C(0x1af80): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1af80),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1af85): { /* mov edx, 0x7c */ tick(s,UINT32_C(0x1af85),5); s->r[2]=(UINT32_C(0x7c)); }
case UINT32_C(0x1af8a): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1af8a),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1af8f),32);s->ip=target;return; }
case UINT32_C(0x1af8f): { /* test eax, eax */ tick(s,UINT32_C(0x1af8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1af91): { /* mov ebx, dword ptr [0x6bb60] */ tick(s,UINT32_C(0x1af91),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb60))),32)); }
case UINT32_C(0x1af97): { /* sub ebx, 4 */ tick(s,UINT32_C(0x1af97),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1af9a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x1af9a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1af9c): { /* mov dword ptr [0x6bb60], ebx */ tick(s,UINT32_C(0x1af9c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb60))),s->r[3],32); }
case UINT32_C(0x1afa2): { /* pop ebp */ tick(s,UINT32_C(0x1afa2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1afa3): { /* pop edx */ tick(s,UINT32_C(0x1afa3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1afa4): { /* pop ebx */ tick(s,UINT32_C(0x1afa4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1afa5): { /* ret  */ tick(s,UINT32_C(0x1afa5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1afa8): { /* push ebx */ tick(s,UINT32_C(0x1afa8),1); push(s,s->r[3],32); }
case UINT32_C(0x1afa9): { /* push ecx */ tick(s,UINT32_C(0x1afa9),1); push(s,s->r[1],32); }
case UINT32_C(0x1afaa): { /* push edx */ tick(s,UINT32_C(0x1afaa),1); push(s,s->r[2],32); }
case UINT32_C(0x1afab): { /* push esi */ tick(s,UINT32_C(0x1afab),1); push(s,s->r[6],32); }
case UINT32_C(0x1afac): { /* push ebp */ tick(s,UINT32_C(0x1afac),1); push(s,s->r[5],32); }
case UINT32_C(0x1afad): { /* mov ebp, esp */ tick(s,UINT32_C(0x1afad),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1afaf): { /* mov ecx, eax */ tick(s,UINT32_C(0x1afaf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1afb1): { /* cmp dword ptr [0x69c8c], 0 */ tick(s,UINT32_C(0x1afb1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1afb8): { /* jne 0x1afcb */ tick(s,UINT32_C(0x1afb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1afcb);return;} }
case UINT32_C(0x1afba): { /* mov eax, 0x64020 */ tick(s,UINT32_C(0x1afba),5); s->r[0]=(UINT32_C(0x64020)); }
case UINT32_C(0x1afbf): { /* mov edx, 0x8f */ tick(s,UINT32_C(0x1afbf),5); s->r[2]=(UINT32_C(0x8f)); }
case UINT32_C(0x1afc4): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1afc4),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1afc9),32);s->ip=target;return; }
case UINT32_C(0x1afc9): { /* test eax, eax */ tick(s,UINT32_C(0x1afc9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1afcb): { /* mov edx, dword ptr [0x69c8c] */ tick(s,UINT32_C(0x1afcb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32)); }
case UINT32_C(0x1afd1): { /* mov eax, dword ptr [0x6bb5c] */ tick(s,UINT32_C(0x1afd1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb5c))),32)); }
case UINT32_C(0x1afd6): { /* shl edx, 2 */ tick(s,UINT32_C(0x1afd6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x1afd9): { /* mov ebx, dword ptr [0x6bb60] */ tick(s,UINT32_C(0x1afd9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb60))),32)); }
case UINT32_C(0x1afdf): { /* add edx, eax */ tick(s,UINT32_C(0x1afdf),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1afe1): { /* cmp edx, ebx */ tick(s,UINT32_C(0x1afe1),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1afe3): { /* jne 0x1b011 */ tick(s,UINT32_C(0x1afe3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b011);return;} }
case UINT32_C(0x1afe5): { /* mov ebx, dword ptr [0x69c8c] */ tick(s,UINT32_C(0x1afe5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69c8c))),32)); }
case UINT32_C(0x1afeb): { /* lea esi, [ebx + ebx] */ tick(s,UINT32_C(0x1afeb),3); s->r[6]=((UINT32_C(0x0) + s->r[3] + (s->r[3] * 1u))); }
case UINT32_C(0x1afee): { /* lea edx, [ebx*8] */ tick(s,UINT32_C(0x1afee),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x1aff5): { /* mov dword ptr [0x69c8c], esi */ tick(s,UINT32_C(0x1aff5),6); wr(s,(sb(s,3)+(UINT32_C(0x69c8c))),s->r[6],32); }
case UINT32_C(0x1affb): { /* shl ebx, 2 */ tick(s,UINT32_C(0x1affb),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x1affe): { /* call 0x19a14 */ tick(s,UINT32_C(0x1affe),5); uint32_t target=UINT32_C(0x19a14);push(s,UINT32_C(0x1b003),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
