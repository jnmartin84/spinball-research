static void page_21(CPU *s) { switch(s->ip) {
case UINT32_C(0x21001): { /* jne 0x2102e */ tick(s,UINT32_C(0x21001),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x21003): { /* cmp dword ptr [0x698b4], 0 */ tick(s,UINT32_C(0x21003),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2100a): { /* jne 0x2102e */ tick(s,UINT32_C(0x2100a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x2100c): { /* cmp dword ptr [0x698c0], 0 */ tick(s,UINT32_C(0x2100c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21013): { /* jne 0x2102e */ tick(s,UINT32_C(0x21013),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x21015): { /* cmp dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x21015),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21019): { /* jne 0x2102e */ tick(s,UINT32_C(0x21019),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x2101b): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x2101b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2101f): { /* jne 0x2102e */ tick(s,UINT32_C(0x2101f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x21021): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x21021),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21028): { /* jne 0x211f7 */ tick(s,UINT32_C(0x21028),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x211f7);return;} }
case UINT32_C(0x2102e): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x2102e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21035): { /* je 0x210ba */ tick(s,UINT32_C(0x21035),6); if((s->flags&ZF)){s->ip=UINT32_C(0x210ba);return;} }
case UINT32_C(0x2103b): { /* cmp dword ptr [0x6bb68], 0 */ tick(s,UINT32_C(0x2103b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21042): { /* je 0x210ba */ tick(s,UINT32_C(0x21042),6); if((s->flags&ZF)){s->ip=UINT32_C(0x210ba);return;} }
case UINT32_C(0x21048): { /* mov eax, 0x98 */ tick(s,UINT32_C(0x21048),5); s->r[0]=(UINT32_C(0x98)); }
case UINT32_C(0x2104d): { /* mov ebx, 0xf */ tick(s,UINT32_C(0x2104d),5); s->r[3]=(UINT32_C(0xf)); }
case UINT32_C(0x21052): { /* xor edx, edx */ tick(s,UINT32_C(0x21052),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21054): { /* call 0x25b04 */ tick(s,UINT32_C(0x21054),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x21059),32);s->ip=target;return; }
case UINT32_C(0x21059): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x21059),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21060): { /* je 0x21069 */ tick(s,UINT32_C(0x21060),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21069);return;} }
case UINT32_C(0x21062): { /* mov eax, 8 */ tick(s,UINT32_C(0x21062),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x21067): { /* jmp 0x2106e */ tick(s,UINT32_C(0x21067),2); s->ip=UINT32_C(0x2106e);return; }
case UINT32_C(0x21069): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x21069),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x2106e): { /* mov edx, eax */ tick(s,UINT32_C(0x2106e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21070): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21070),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21075): { /* mov bh, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x21075),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2107b): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x2107b),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2107f): { /* test bh, bh */ tick(s,UINT32_C(0x2107f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21081): { /* je 0x21087 */ tick(s,UINT32_C(0x21081),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21087);return;} }
case UINT32_C(0x21083): { /* xor eax, eax */ tick(s,UINT32_C(0x21083),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21085): { /* jmp 0x210a9 */ tick(s,UINT32_C(0x21085),2); s->ip=UINT32_C(0x210a9);return; }
case UINT32_C(0x21087): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x21087),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x2108e): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2108e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x21091): { /* mov edx, dword ptr [0x698c0] */ tick(s,UINT32_C(0x21091),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x21097): { /* add ebx, eax */ tick(s,UINT32_C(0x21097),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21099): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x21099),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x210a0): { /* sub eax, edx */ tick(s,UINT32_C(0x210a0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x210a2): { /* shl eax, 2 */ tick(s,UINT32_C(0x210a2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x210a5): { /* add eax, ebx */ tick(s,UINT32_C(0x210a5),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x210a7): { /* neg eax */ tick(s,UINT32_C(0x210a7),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x210a9): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x210a9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x210af): { /* mov dword ptr [edx + 0x1c], eax */ tick(s,UINT32_C(0x210af),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),s->r[0],32); }
case UINT32_C(0x210b2): { /* mov eax, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x210b2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x210b7): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x210b7),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x210ba): { /* cmp dword ptr [0x6bb70], 0 */ tick(s,UINT32_C(0x210ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x210c1): { /* je 0x211da */ tick(s,UINT32_C(0x210c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x211da);return;} }
case UINT32_C(0x210c7): { /* cmp edi, 1 */ tick(s,UINT32_C(0x210c7),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x210ca): { /* jne 0x210ef */ tick(s,UINT32_C(0x210ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x210ef);return;} }
case UINT32_C(0x210cc): { /* cmp dword ptr [0x6bb68], 0 */ tick(s,UINT32_C(0x210cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x210d3): { /* jne 0x210ef */ tick(s,UINT32_C(0x210d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x210ef);return;} }
case UINT32_C(0x210d5): { /* cmp byte ptr [0x699b0], 0 */ tick(s,UINT32_C(0x210d5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210dc): { /* jne 0x210ef */ tick(s,UINT32_C(0x210dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x210ef);return;} }
case UINT32_C(0x210de): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x210de),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x210e3): { /* mov edx, esi */ tick(s,UINT32_C(0x210e3),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x210e5): { /* call 0x25a48 */ tick(s,UINT32_C(0x210e5),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x210ea),32);s->ip=target;return; }
case UINT32_C(0x210ea): { /* jmp 0x211da */ tick(s,UINT32_C(0x210ea),5); s->ip=UINT32_C(0x211da);return; }
case UINT32_C(0x210ef): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x210ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210f6): { /* je 0x210ff */ tick(s,UINT32_C(0x210f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x210ff);return;} }
case UINT32_C(0x210f8): { /* xor eax, eax */ tick(s,UINT32_C(0x210f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x210fa): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x210fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x210fd): { /* jmp 0x21115 */ tick(s,UINT32_C(0x210fd),2); s->ip=UINT32_C(0x21115);return; }
case UINT32_C(0x210ff): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x210ff),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x21106): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x21106),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x21109): { /* add eax, edx */ tick(s,UINT32_C(0x21109),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2110b): { /* mov ebx, eax */ tick(s,UINT32_C(0x2110b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2110d): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2110d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21110): { /* neg ebx */ tick(s,UINT32_C(0x21110),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x21112): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x21112),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x21115): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21115),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x21118): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x21118),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2111b): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x2111b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x21120): { /* mov dl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x21120),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21126): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x21126),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21129): { /* test dl, dl */ tick(s,UINT32_C(0x21129),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2112b): { /* jne 0x21162 */ tick(s,UINT32_C(0x2112b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21162);return;} }
case UINT32_C(0x2112d): { /* cmp dword ptr [ebp - 0xc], 0xffff8001 */ tick(s,UINT32_C(0x2112d),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xffff8001),v=alu(s,2,a,b,32); }
case UINT32_C(0x21134): { /* jge 0x21162 */ tick(s,UINT32_C(0x21134),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x21162);return;} }
case UINT32_C(0x21136): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x21136),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x21139): { /* mov edx, 1 */ tick(s,UINT32_C(0x21139),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2113e): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x2113e),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x21143): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x21143),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21146): { /* call 0x25a80 */ tick(s,UINT32_C(0x21146),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x2114b),32);s->ip=target;return; }
case UINT32_C(0x2114b): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x2114b),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x21150): { /* mov edx, 1 */ tick(s,UINT32_C(0x21150),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x21155): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21155),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x21158): { /* call 0x25abc */ tick(s,UINT32_C(0x21158),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2115d),32);s->ip=target;return; }
case UINT32_C(0x2115d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2115d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2115f): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x2115f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x21162): { /* cmp edi, 1 */ tick(s,UINT32_C(0x21162),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x21165): { /* jne 0x211ae */ tick(s,UINT32_C(0x21165),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x211ae);return;} }
case UINT32_C(0x21167): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x21167),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x2116c): { /* mov ebx, 6 */ tick(s,UINT32_C(0x2116c),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x21171): { /* xor edx, edx */ tick(s,UINT32_C(0x21171),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21173): { /* call 0x25b04 */ tick(s,UINT32_C(0x21173),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x21178),32);s->ip=target;return; }
case UINT32_C(0x21178): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21178),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2117d): { /* mov dh, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x2117d),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21183): { /* mov word ptr [eax + 0xe], si */ tick(s,UINT32_C(0x21183),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21187): { /* test dh, dh */ tick(s,UINT32_C(0x21187),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21189): { /* je 0x21192 */ tick(s,UINT32_C(0x21189),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21192);return;} }
case UINT32_C(0x2118b): { /* mov eax, 0xf000 */ tick(s,UINT32_C(0x2118b),5); s->r[0]=(UINT32_C(0xf000)); }
case UINT32_C(0x21190): { /* jmp 0x21194 */ tick(s,UINT32_C(0x21190),2); s->ip=UINT32_C(0x21194);return; }
case UINT32_C(0x21192): { /* xor eax, eax */ tick(s,UINT32_C(0x21192),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21194): { /* or eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x21194),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21197): { /* mov edx, eax */ tick(s,UINT32_C(0x21197),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21199): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21199),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2119e): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x2119e),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x211a5): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x211a5),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x211a9): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x211a9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x211ac): { /* jmp 0x211d7 */ tick(s,UINT32_C(0x211ac),2); s->ip=UINT32_C(0x211d7);return; }
case UINT32_C(0x211ae): { /* mov eax, 0x47 */ tick(s,UINT32_C(0x211ae),5); s->r[0]=(UINT32_C(0x47)); }
case UINT32_C(0x211b3): { /* mov ebx, 0xf */ tick(s,UINT32_C(0x211b3),5); s->r[3]=(UINT32_C(0xf)); }
case UINT32_C(0x211b8): { /* xor edx, edx */ tick(s,UINT32_C(0x211b8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x211ba): { /* call 0x25b04 */ tick(s,UINT32_C(0x211ba),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x211bf),32);s->ip=target;return; }
case UINT32_C(0x211bf): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x211bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x211c4): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x211c4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x211c7): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x211c7),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x211cb): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x211cb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x211ce): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x211ce),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x211d1): { /* mov edx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x211d1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x211d7): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x211d7),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x211da): { /* mov bl, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x211da),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x211e0): { /* test bl, bl */ tick(s,UINT32_C(0x211e0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x211e2): { /* jne 0x211f7 */ tick(s,UINT32_C(0x211e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x211f7);return;} }
case UINT32_C(0x211e4): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x211e4),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x211e9): { /* mov edx, dword ptr [0x69878] */ tick(s,UINT32_C(0x211e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x211ef): { /* call 0x25a48 */ tick(s,UINT32_C(0x211ef),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x211f4),32);s->ip=target;return; }
case UINT32_C(0x211f4): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x211f4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x211f7): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x211f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x211fe): { /* jne 0x21209 */ tick(s,UINT32_C(0x211fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21209);return;} }
case UINT32_C(0x21200): { /* cmp byte ptr [0x6a54e], 0 */ tick(s,UINT32_C(0x21200),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21207): { /* je 0x21255 */ tick(s,UINT32_C(0x21207),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21255);return;} }
case UINT32_C(0x21209): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x21209),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2120d): { /* jne 0x21255 */ tick(s,UINT32_C(0x2120d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21255);return;} }
case UINT32_C(0x2120f): { /* mov eax, dword ptr [0x698a8] */ tick(s,UINT32_C(0x2120f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x21214): { /* mov edi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x21214),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x21217): { /* shl eax, 2 */ tick(s,UINT32_C(0x21217),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2121a): { /* add edi, eax */ tick(s,UINT32_C(0x2121a),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2121c): { /* mov eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x2121c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32)); }
case UINT32_C(0x21221): { /* shl eax, 2 */ tick(s,UINT32_C(0x21221),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x21224): { /* mov dword ptr [ecx + 8], edi */ tick(s,UINT32_C(0x21224),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[7],32); }
case UINT32_C(0x21227): { /* lea edx, [edi + eax] */ tick(s,UINT32_C(0x21227),3); s->r[2]=((UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))); }
case UINT32_C(0x2122a): { /* mov dword ptr [ecx + 8], edx */ tick(s,UINT32_C(0x2122a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[2],32); }
case UINT32_C(0x2122d): { /* mov edx, dword ptr [0x698c0] */ tick(s,UINT32_C(0x2122d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x21233): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x21233),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x2123a): { /* sub eax, edx */ tick(s,UINT32_C(0x2123a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2123c): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2123c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2123f): { /* shl eax, 2 */ tick(s,UINT32_C(0x2123f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x21242): { /* add ebx, eax */ tick(s,UINT32_C(0x21242),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21244): { /* mov dh, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x21244),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21247): { /* mov dword ptr [ecx + 8], ebx */ tick(s,UINT32_C(0x21247),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[3],32); }
case UINT32_C(0x2124a): { /* test dh, 0x40 */ tick(s,UINT32_C(0x2124a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2124d): { /* je 0x21255 */ tick(s,UINT32_C(0x2124d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21255);return;} }
case UINT32_C(0x2124f): { /* lea esi, [ebx + 0x10] */ tick(s,UINT32_C(0x2124f),3); s->r[6]=((UINT32_C(0x10) + s->r[3])); }
case UINT32_C(0x21252): { /* mov dword ptr [ecx + 8], esi */ tick(s,UINT32_C(0x21252),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[6],32); }
case UINT32_C(0x21255): { /* mov edx, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x21255),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x2125b): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x2125b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x21260): { /* call 0x21370 */ tick(s,UINT32_C(0x21260),5); uint32_t target=UINT32_C(0x21370);push(s,UINT32_C(0x21265),32);s->ip=target;return; }
case UINT32_C(0x21265): { /* mov bl, byte ptr [0x6a54d] */ tick(s,UINT32_C(0x21265),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2126b): { /* mov esi, eax */ tick(s,UINT32_C(0x2126b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2126d): { /* test bl, bl */ tick(s,UINT32_C(0x2126d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2126f): { /* je 0x212ab */ tick(s,UINT32_C(0x2126f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x212ab);return;} }
case UINT32_C(0x21271): { /* mov eax, dword ptr [0x69848] */ tick(s,UINT32_C(0x21271),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x21276): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x21276),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2127d): { /* mov eax, dword ptr [0x6c3dc] */ tick(s,UINT32_C(0x2127d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3dc))),32)); }
case UINT32_C(0x21282): { /* mov eax, dword ptr [edx + eax - 4] */ tick(s,UINT32_C(0x21282),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x21286): { /* mov bh, byte ptr [eax + 0x12] */ tick(s,UINT32_C(0x21286),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21289): { /* and bh, 0xbe */ tick(s,UINT32_C(0x21289),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2128c): { /* mov byte ptr [eax + 0x12], bh */ tick(s,UINT32_C(0x2128c),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2128f): { /* mov dl, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x2128f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21292): { /* add eax, 0x10 */ tick(s,UINT32_C(0x21292),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21295): { /* test dl, 0x40 */ tick(s,UINT32_C(0x21295),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x21298): { /* je 0x212a2 */ tick(s,UINT32_C(0x21298),2); if((s->flags&ZF)){s->ip=UINT32_C(0x212a2);return;} }
case UINT32_C(0x2129a): { /* mov dh, bh */ tick(s,UINT32_C(0x2129a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2129c): { /* or dh, 0x80 */ tick(s,UINT32_C(0x2129c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2129f): { /* mov byte ptr [eax + 2], dh */ tick(s,UINT32_C(0x2129f),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x212a2): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x212a2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x212a5): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x212a5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x212a8): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x212a8),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x212ab): { /* cmp byte ptr [0x6a56e], 0 */ tick(s,UINT32_C(0x212ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a56e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x212b2): { /* je 0x212c0 */ tick(s,UINT32_C(0x212b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x212c0);return;} }
case UINT32_C(0x212b4): { /* mov eax, 0xe6 */ tick(s,UINT32_C(0x212b4),5); s->r[0]=(UINT32_C(0xe6)); }
case UINT32_C(0x212b9): { /* xor edx, edx */ tick(s,UINT32_C(0x212b9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x212bb): { /* call 0x25be4 */ tick(s,UINT32_C(0x212bb),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x212c0),32);s->ip=target;return; }
case UINT32_C(0x212c0): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x212c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x212c4): { /* je 0x212d6 */ tick(s,UINT32_C(0x212c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x212d6);return;} }
case UINT32_C(0x212c6): { /* cmp byte ptr [0x6a573], 0 */ tick(s,UINT32_C(0x212c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a573))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x212cd): { /* jne 0x212d6 */ tick(s,UINT32_C(0x212cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x212d6);return;} }
case UINT32_C(0x212cf): { /* mov eax, 0x18 */ tick(s,UINT32_C(0x212cf),5); s->r[0]=(UINT32_C(0x18)); }
case UINT32_C(0x212d4): { /* jmp 0x212db */ tick(s,UINT32_C(0x212d4),2); s->ip=UINT32_C(0x212db);return; }
case UINT32_C(0x212d6): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x212d6),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x212db): { /* call 0x25a18 */ tick(s,UINT32_C(0x212db),5); uint32_t target=UINT32_C(0x25a18);push(s,UINT32_C(0x212e0),32);s->ip=target;return; }
case UINT32_C(0x212e0): { /* cmp byte ptr [0x6a54e], 0 */ tick(s,UINT32_C(0x212e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x212e7): { /* je 0x2131d */ tick(s,UINT32_C(0x212e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2131d);return;} }
case UINT32_C(0x212e9): { /* mov eax, 0xcd */ tick(s,UINT32_C(0x212e9),5); s->r[0]=(UINT32_C(0xcd)); }
case UINT32_C(0x212ee): { /* xor edx, edx */ tick(s,UINT32_C(0x212ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x212f0): { /* call 0x25be4 */ tick(s,UINT32_C(0x212f0),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x212f5),32);s->ip=target;return; }
case UINT32_C(0x212f5): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x212f5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x212f9): { /* je 0x21302 */ tick(s,UINT32_C(0x212f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21302);return;} }
case UINT32_C(0x212fb): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x212fb),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x21300): { /* jmp 0x21304 */ tick(s,UINT32_C(0x21300),2); s->ip=UINT32_C(0x21304);return; }
case UINT32_C(0x21302): { /* xor eax, eax */ tick(s,UINT32_C(0x21302),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21304): { /* mov dl, al */ tick(s,UINT32_C(0x21304),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21306): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21306),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2130b): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x2130b),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2130e): { /* mov dword ptr [eax + 0x10], esi */ tick(s,UINT32_C(0x2130e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[6],32); }
case UINT32_C(0x21311): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x21311),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21314): { /* mov byte ptr [eax + 0xc], dl */ tick(s,UINT32_C(0x21314),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21317): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x21317),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2131a): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x2131a),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x2131d): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x2131d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21324): { /* jne 0x21338 */ tick(s,UINT32_C(0x21324),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21338);return;} }
case UINT32_C(0x21326): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x21326),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2132d): { /* jne 0x21338 */ tick(s,UINT32_C(0x2132d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21338);return;} }
case UINT32_C(0x2132f): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x2132f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21336): { /* je 0x21345 */ tick(s,UINT32_C(0x21336),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21345);return;} }
case UINT32_C(0x21338): { /* mov eax, 0xde */ tick(s,UINT32_C(0x21338),5); s->r[0]=(UINT32_C(0xde)); }
case UINT32_C(0x2133d): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2133d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x21340): { /* call 0x25be4 */ tick(s,UINT32_C(0x21340),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x21345),32);s->ip=target;return; }
case UINT32_C(0x21345): { /* mov esp, ebp */ tick(s,UINT32_C(0x21345),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21347): { /* pop ebp */ tick(s,UINT32_C(0x21347),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21348): { /* pop edi */ tick(s,UINT32_C(0x21348),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21349): { /* pop esi */ tick(s,UINT32_C(0x21349),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2134a): { /* pop edx */ tick(s,UINT32_C(0x2134a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2134b): { /* pop ecx */ tick(s,UINT32_C(0x2134b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2134c): { /* pop ebx */ tick(s,UINT32_C(0x2134c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2134d): { /* ret  */ tick(s,UINT32_C(0x2134d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21350): { /* push edx */ tick(s,UINT32_C(0x21350),1); push(s,s->r[2],32); }
case UINT32_C(0x21351): { /* push ebp */ tick(s,UINT32_C(0x21351),1); push(s,s->r[5],32); }
case UINT32_C(0x21352): { /* mov ebp, esp */ tick(s,UINT32_C(0x21352),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21354): { /* xor edx, edx */ tick(s,UINT32_C(0x21354),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21356): { /* test eax, eax */ tick(s,UINT32_C(0x21356),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21358): { /* jne 0x2135f */ tick(s,UINT32_C(0x21358),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2135f);return;} }
case UINT32_C(0x2135a): { /* mov eax, edx */ tick(s,UINT32_C(0x2135a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2135c): { /* pop ebp */ tick(s,UINT32_C(0x2135c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2135d): { /* pop edx */ tick(s,UINT32_C(0x2135d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2135e): { /* ret  */ tick(s,UINT32_C(0x2135e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2135f): { /* test al, 1 */ tick(s,UINT32_C(0x2135f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x21361): { /* je 0x21364 */ tick(s,UINT32_C(0x21361),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21364);return;} }
case UINT32_C(0x21363): { /* inc edx */ tick(s,UINT32_C(0x21363),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x21364): { /* sar eax, 1 */ tick(s,UINT32_C(0x21364),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x21366): { /* test eax, eax */ tick(s,UINT32_C(0x21366),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21368): { /* jne 0x2135f */ tick(s,UINT32_C(0x21368),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2135f);return;} }
case UINT32_C(0x2136a): { /* mov eax, edx */ tick(s,UINT32_C(0x2136a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2136c): { /* pop ebp */ tick(s,UINT32_C(0x2136c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2136d): { /* pop edx */ tick(s,UINT32_C(0x2136d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2136e): { /* ret  */ tick(s,UINT32_C(0x2136e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21370): { /* push ebx */ tick(s,UINT32_C(0x21370),1); push(s,s->r[3],32); }
case UINT32_C(0x21371): { /* push ecx */ tick(s,UINT32_C(0x21371),1); push(s,s->r[1],32); }
case UINT32_C(0x21372): { /* push esi */ tick(s,UINT32_C(0x21372),1); push(s,s->r[6],32); }
case UINT32_C(0x21373): { /* push edi */ tick(s,UINT32_C(0x21373),1); push(s,s->r[7],32); }
case UINT32_C(0x21374): { /* push ebp */ tick(s,UINT32_C(0x21374),1); push(s,s->r[5],32); }
case UINT32_C(0x21375): { /* mov ebp, esp */ tick(s,UINT32_C(0x21375),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21377): { /* mov ebx, eax */ tick(s,UINT32_C(0x21377),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x21379): { /* mov esi, edx */ tick(s,UINT32_C(0x21379),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x2137b): { /* xor eax, eax */ tick(s,UINT32_C(0x2137b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2137d): { /* xor edx, edx */ tick(s,UINT32_C(0x2137d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2137f): { /* jmp 0x21399 */ tick(s,UINT32_C(0x2137f),2); s->ip=UINT32_C(0x21399);return; }
case UINT32_C(0x21381): { /* test bl, 1 */ tick(s,UINT32_C(0x21381),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x21384): { /* je 0x21396 */ tick(s,UINT32_C(0x21384),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21396);return;} }
case UINT32_C(0x21386): { /* mov ecx, 7 */ tick(s,UINT32_C(0x21386),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x2138b): { /* mov edi, 1 */ tick(s,UINT32_C(0x2138b),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x21390): { /* sub ecx, edx */ tick(s,UINT32_C(0x21390),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21392): { /* shl edi, cl */ tick(s,UINT32_C(0x21392),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x21394): { /* or eax, edi */ tick(s,UINT32_C(0x21394),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21396): { /* sar ebx, 1 */ tick(s,UINT32_C(0x21396),2); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x21398): { /* inc edx */ tick(s,UINT32_C(0x21398),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x21399): { /* cmp edx, 8 */ tick(s,UINT32_C(0x21399),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2139c): { /* jl 0x21381 */ tick(s,UINT32_C(0x2139c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21381);return;} }
case UINT32_C(0x2139e): { /* mov edx, 8 */ tick(s,UINT32_C(0x2139e),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x213a3): { /* test bl, 1 */ tick(s,UINT32_C(0x213a3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x213a6): { /* je 0x213b8 */ tick(s,UINT32_C(0x213a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x213b8);return;} }
case UINT32_C(0x213a8): { /* mov ecx, 0xf */ tick(s,UINT32_C(0x213a8),5); s->r[1]=(UINT32_C(0xf)); }
case UINT32_C(0x213ad): { /* mov edi, 0x100 */ tick(s,UINT32_C(0x213ad),5); s->r[7]=(UINT32_C(0x100)); }
case UINT32_C(0x213b2): { /* sub ecx, edx */ tick(s,UINT32_C(0x213b2),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x213b4): { /* shl edi, cl */ tick(s,UINT32_C(0x213b4),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x213b6): { /* or eax, edi */ tick(s,UINT32_C(0x213b6),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x213b8): { /* sar ebx, 1 */ tick(s,UINT32_C(0x213b8),2); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x213ba): { /* inc edx */ tick(s,UINT32_C(0x213ba),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x213bb): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x213bb),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x213be): { /* jl 0x213a3 */ tick(s,UINT32_C(0x213be),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x213a3);return;} }
case UINT32_C(0x213c0): { /* or eax, esi */ tick(s,UINT32_C(0x213c0),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x213c2): { /* pop ebp */ tick(s,UINT32_C(0x213c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x213c3): { /* pop edi */ tick(s,UINT32_C(0x213c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x213c4): { /* pop esi */ tick(s,UINT32_C(0x213c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x213c5): { /* pop ecx */ tick(s,UINT32_C(0x213c5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x213c6): { /* pop ebx */ tick(s,UINT32_C(0x213c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x213c7): { /* ret  */ tick(s,UINT32_C(0x213c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x213c8): { /* push esi */ tick(s,UINT32_C(0x213c8),1); push(s,s->r[6],32); }
case UINT32_C(0x213c9): { /* push edi */ tick(s,UINT32_C(0x213c9),1); push(s,s->r[7],32); }
case UINT32_C(0x213ca): { /* push ebp */ tick(s,UINT32_C(0x213ca),1); push(s,s->r[5],32); }
case UINT32_C(0x213cb): { /* mov ebp, esp */ tick(s,UINT32_C(0x213cb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x213cd): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x213cd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x213d0): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x213d0),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x213d3): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x213d3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x213d6): { /* mov edi, edx */ tick(s,UINT32_C(0x213d6),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x213d8): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x213d8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x213db): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x213db),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x213de): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x213de),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x213e1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x213e1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x213e3): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x213e3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x213e5): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x213e5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x213e8): { /* test ah, 0x7f */ tick(s,UINT32_C(0x213e8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8); }
case UINT32_C(0x213eb): { /* jne 0x21425 */ tick(s,UINT32_C(0x213eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21425);return;} }
case UINT32_C(0x213ed): { /* cmp edx, edi */ tick(s,UINT32_C(0x213ed),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x213ef): { /* je 0x21425 */ tick(s,UINT32_C(0x213ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21425);return;} }
case UINT32_C(0x213f1): { /* cmp edx, 3 */ tick(s,UINT32_C(0x213f1),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x213f4): { /* jge 0x21425 */ tick(s,UINT32_C(0x213f4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x21425);return;} }
case UINT32_C(0x213f6): { /* cmp edi, 3 */ tick(s,UINT32_C(0x213f6),3); uint32_t a=s->r[7],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x213f9): { /* jge 0x21425 */ tick(s,UINT32_C(0x213f9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x21425);return;} }
case UINT32_C(0x213fb): { /* cmp dword ptr [ebp - 0x10], 3 */ tick(s,UINT32_C(0x213fb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x213ff): { /* sete dl */ tick(s,UINT32_C(0x213ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21402): { /* xor ecx, ecx */ tick(s,UINT32_C(0x21402),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21404): { /* mov cl, dl */ tick(s,UINT32_C(0x21404),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21406): { /* add ecx, 3 */ tick(s,UINT32_C(0x21406),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21409): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x21409),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2140e): { /* mov edx, ecx */ tick(s,UINT32_C(0x2140e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x21410): { /* call 0x25a48 */ tick(s,UINT32_C(0x21410),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x21415),32);s->ip=target;return; }
case UINT32_C(0x21415): { /* mov edx, dword ptr [ecx*4 + 0x69c94] */ tick(s,UINT32_C(0x21415),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x2141c): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x2141c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x2141e): { /* or eax, edx */ tick(s,UINT32_C(0x2141e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21420): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x21420),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x21423): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x21423),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x21425): { /* push 1 */ tick(s,UINT32_C(0x21425),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x21427): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x21427),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2142a): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2142a),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2142f): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x2142f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x21435): { /* mov ebx, esi */ tick(s,UINT32_C(0x21435),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x21437): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x21437),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x21439): { /* call 0x3c990 */ tick(s,UINT32_C(0x21439),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x2143e),32);s->ip=target;return; }
case UINT32_C(0x2143e): { /* mov edx, eax */ tick(s,UINT32_C(0x2143e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21440): { /* mov ecx, eax */ tick(s,UINT32_C(0x21440),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x21442): { /* test eax, eax */ tick(s,UINT32_C(0x21442),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21444): { /* jge 0x21466 */ tick(s,UINT32_C(0x21444),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x21466);return;} }
case UINT32_C(0x21446): { /* neg ecx */ tick(s,UINT32_C(0x21446),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x21448): { /* cmp ecx, edi */ tick(s,UINT32_C(0x21448),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x2144a): { /* jne 0x21457 */ tick(s,UINT32_C(0x2144a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21457);return;} }
case UINT32_C(0x2144c): { /* cmp edi, 1 */ tick(s,UINT32_C(0x2144c),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2144f): { /* sete dl */ tick(s,UINT32_C(0x2144f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21452): { /* xor ecx, edi */ tick(s,UINT32_C(0x21452),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21454): { /* mov cl, dl */ tick(s,UINT32_C(0x21454),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21456): { /* inc ecx */ tick(s,UINT32_C(0x21456),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x21457): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x21457),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2145c): { /* mov edx, ecx */ tick(s,UINT32_C(0x2145c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2145e): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x2145e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x21461): { /* call 0x25a48 */ tick(s,UINT32_C(0x21461),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x21466),32);s->ip=target;return; }
case UINT32_C(0x21466): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x21466),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x21469): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x21469),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x2146b): { /* mov edx, dword ptr [ecx*4 + 0x69c94] */ tick(s,UINT32_C(0x2146b),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x21472): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x21472),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x21474): { /* not edx */ tick(s,UINT32_C(0x21474),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x21476): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x21476),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x2147b): { /* and ebx, edx */ tick(s,UINT32_C(0x2147b),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2147d): { /* mov edx, ecx */ tick(s,UINT32_C(0x2147d),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2147f): { /* mov dword ptr [esi], ebx */ tick(s,UINT32_C(0x2147f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[3],32); }
case UINT32_C(0x21481): { /* mov ebx, 6 */ tick(s,UINT32_C(0x21481),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x21486): { /* call 0x25b04 */ tick(s,UINT32_C(0x21486),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x2148b),32);s->ip=target;return; }
case UINT32_C(0x2148b): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2148b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21491): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x21491),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x21494): { /* mov word ptr [edx + 0x10], si */ tick(s,UINT32_C(0x21494),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21498): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21498),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2149b): { /* mov dword ptr [edx + 0x14], esi */ tick(s,UINT32_C(0x2149b),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[6],32); }
case UINT32_C(0x2149e): { /* mov dl, byte ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2149e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x214a1): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x214a1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x214a4): { /* je 0x214ab */ tick(s,UINT32_C(0x214a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x214ab);return;} }
case UINT32_C(0x214a6): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x214a6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x214a9): { /* jne 0x214f1 */ tick(s,UINT32_C(0x214a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x214f1);return;} }
case UINT32_C(0x214ab): { /* mov esi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x214ab),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x214b1): { /* mov bl, byte ptr [ebp + 0x14] */ tick(s,UINT32_C(0x214b1),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x214b4): { /* add esi, 0x14 */ tick(s,UINT32_C(0x214b4),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x214b7): { /* cmp bl, 0x10 */ tick(s,UINT32_C(0x214b7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x214ba): { /* jne 0x214c4 */ tick(s,UINT32_C(0x214ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x214c4);return;} }
case UINT32_C(0x214bc): { /* mov edx, dword ptr [0x69868] */ tick(s,UINT32_C(0x214bc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69868))),32)); }
case UINT32_C(0x214c2): { /* jmp 0x214cc */ tick(s,UINT32_C(0x214c2),2); s->ip=UINT32_C(0x214cc);return; }
case UINT32_C(0x214c4): { /* mov edx, dword ptr [0x6986c] */ tick(s,UINT32_C(0x214c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32)); }
case UINT32_C(0x214ca): { /* neg edx */ tick(s,UINT32_C(0x214ca),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x214cc): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x214cc),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x214ce): { /* mov bh, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x214ce),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x214d4): { /* add edi, edx */ tick(s,UINT32_C(0x214d4),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x214d6): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x214d6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x214dc): { /* mov dword ptr [esi], edi */ tick(s,UINT32_C(0x214dc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[7],32); }
case UINT32_C(0x214de): { /* add edx, 0x14 */ tick(s,UINT32_C(0x214de),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x214e1): { /* test bh, bh */ tick(s,UINT32_C(0x214e1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x214e3): { /* je 0x214ed */ tick(s,UINT32_C(0x214e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x214ed);return;} }
case UINT32_C(0x214e5): { /* mov esi, dword ptr [0x6987c] */ tick(s,UINT32_C(0x214e5),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x214eb): { /* jmp 0x214ef */ tick(s,UINT32_C(0x214eb),2); s->ip=UINT32_C(0x214ef);return; }
case UINT32_C(0x214ed): { /* xor esi, esi */ tick(s,UINT32_C(0x214ed),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x214ef): { /* add dword ptr [edx], esi */ tick(s,UINT32_C(0x214ef),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x214f1): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x214f1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x214f4): { /* shl ecx, 5 */ tick(s,UINT32_C(0x214f4),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x214f7): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x214f7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x214fa): { /* mov word ptr [edx], cx */ tick(s,UINT32_C(0x214fa),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x214fd): { /* mov esp, ebp */ tick(s,UINT32_C(0x214fd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x214ff): { /* pop ebp */ tick(s,UINT32_C(0x214ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21500): { /* pop edi */ tick(s,UINT32_C(0x21500),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21501): { /* pop esi */ tick(s,UINT32_C(0x21501),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21502): { /* ret 0x10 */ tick(s,UINT32_C(0x21502),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21508): { /* push edx */ tick(s,UINT32_C(0x21508),1); push(s,s->r[2],32); }
case UINT32_C(0x21509): { /* push ebp */ tick(s,UINT32_C(0x21509),1); push(s,s->r[5],32); }
case UINT32_C(0x2150a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2150a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2150c): { /* mov edx, eax */ tick(s,UINT32_C(0x2150c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2150e): { /* test edx, edx */ tick(s,UINT32_C(0x2150e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x21510): { /* je 0x21519 */ tick(s,UINT32_C(0x21510),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21519);return;} }
case UINT32_C(0x21512): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x21512),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21514): { /* cmp ah, 7 */ tick(s,UINT32_C(0x21514),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x21517): { /* ja 0x21521 */ tick(s,UINT32_C(0x21517),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x21521);return;} }
case UINT32_C(0x21519): { /* mov eax, 1 */ tick(s,UINT32_C(0x21519),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2151e): { /* pop ebp */ tick(s,UINT32_C(0x2151e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2151f): { /* pop edx */ tick(s,UINT32_C(0x2151f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21520): { /* ret  */ tick(s,UINT32_C(0x21520),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21521): { /* cmp ah, 0x1d */ tick(s,UINT32_C(0x21521),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x21524): { /* je 0x2153a */ tick(s,UINT32_C(0x21524),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2153a);return;} }
case UINT32_C(0x21526): { /* cmp ah, 0x1e */ tick(s,UINT32_C(0x21526),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x21529): { /* je 0x2153a */ tick(s,UINT32_C(0x21529),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2153a);return;} }
case UINT32_C(0x2152b): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x2152b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2152e): { /* je 0x2153a */ tick(s,UINT32_C(0x2152e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2153a);return;} }
case UINT32_C(0x21530): { /* cmp ah, 0xd */ tick(s,UINT32_C(0x21530),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x21533): { /* je 0x2153a */ tick(s,UINT32_C(0x21533),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2153a);return;} }
case UINT32_C(0x21535): { /* xor eax, eax */ tick(s,UINT32_C(0x21535),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21537): { /* pop ebp */ tick(s,UINT32_C(0x21537),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21538): { /* pop edx */ tick(s,UINT32_C(0x21538),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21539): { /* ret  */ tick(s,UINT32_C(0x21539),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2153a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2153a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2153d): { /* call 0x21508 */ tick(s,UINT32_C(0x2153d),5); uint32_t target=UINT32_C(0x21508);push(s,UINT32_C(0x21542),32);s->ip=target;return; }
case UINT32_C(0x21542): { /* test eax, eax */ tick(s,UINT32_C(0x21542),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21544): { /* je 0x21560 */ tick(s,UINT32_C(0x21544),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21560);return;} }
case UINT32_C(0x21546): { /* xor eax, eax */ tick(s,UINT32_C(0x21546),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21548): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x21548),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2154a): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x2154a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21551): { /* jne 0x2155b */ tick(s,UINT32_C(0x21551),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2155b);return;} }
case UINT32_C(0x21553): { /* mov eax, 1 */ tick(s,UINT32_C(0x21553),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x21558): { /* pop ebp */ tick(s,UINT32_C(0x21558),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21559): { /* pop edx */ tick(s,UINT32_C(0x21559),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2155a): { /* ret  */ tick(s,UINT32_C(0x2155a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2155b): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2155b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2155e): { /* jmp 0x2150e */ tick(s,UINT32_C(0x2155e),2); s->ip=UINT32_C(0x2150e);return; }
case UINT32_C(0x21560): { /* pop ebp */ tick(s,UINT32_C(0x21560),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21561): { /* pop edx */ tick(s,UINT32_C(0x21561),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21562): { /* ret  */ tick(s,UINT32_C(0x21562),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21564): { /* push ebx */ tick(s,UINT32_C(0x21564),1); push(s,s->r[3],32); }
case UINT32_C(0x21565): { /* push ecx */ tick(s,UINT32_C(0x21565),1); push(s,s->r[1],32); }
case UINT32_C(0x21566): { /* push edx */ tick(s,UINT32_C(0x21566),1); push(s,s->r[2],32); }
case UINT32_C(0x21567): { /* push esi */ tick(s,UINT32_C(0x21567),1); push(s,s->r[6],32); }
case UINT32_C(0x21568): { /* push edi */ tick(s,UINT32_C(0x21568),1); push(s,s->r[7],32); }
case UINT32_C(0x21569): { /* push ebp */ tick(s,UINT32_C(0x21569),1); push(s,s->r[5],32); }
case UINT32_C(0x2156a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2156a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2156c): { /* sub esp, 4 */ tick(s,UINT32_C(0x2156c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2156f): { /* mov edi, eax */ tick(s,UINT32_C(0x2156f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x21571): { /* test eax, eax */ tick(s,UINT32_C(0x21571),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21573): { /* jne 0x2157f */ tick(s,UINT32_C(0x21573),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2157f);return;} }
case UINT32_C(0x21575): { /* mov dword ptr [0x6bb7c], eax */ tick(s,UINT32_C(0x21575),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb7c))),s->r[0],32); }
case UINT32_C(0x2157a): { /* jmp 0x216f9 */ tick(s,UINT32_C(0x2157a),5); s->ip=UINT32_C(0x216f9);return; }
case UINT32_C(0x2157f): { /* call 0x1840c */ tick(s,UINT32_C(0x2157f),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x21584),32);s->ip=target;return; }
case UINT32_C(0x21584): { /* mov edx, eax */ tick(s,UINT32_C(0x21584),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21586): { /* mov ecx, eax */ tick(s,UINT32_C(0x21586),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x21588): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x21588),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2158f): { /* je 0x215d4 */ tick(s,UINT32_C(0x2158f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x215d4);return;} }
case UINT32_C(0x21591): { /* cmp edx, 2 */ tick(s,UINT32_C(0x21591),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x21594): { /* jg 0x215d4 */ tick(s,UINT32_C(0x21594),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x215d4);return;} }
case UINT32_C(0x21596): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x21596),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2159d): { /* je 0x215d4 */ tick(s,UINT32_C(0x2159d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x215d4);return;} }
case UINT32_C(0x2159f): { /* xor eax, eax */ tick(s,UINT32_C(0x2159f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x215a1): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x215a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x215a3): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x215a3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x215aa): { /* je 0x215ba */ tick(s,UINT32_C(0x215aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x215ba);return;} }
case UINT32_C(0x215ac): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x215ac),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x215af): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x215af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x215b2): { /* jne 0x215ba */ tick(s,UINT32_C(0x215b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x215ba);return;} }
case UINT32_C(0x215b4): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x215b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x215b8): { /* jge 0x215c1 */ tick(s,UINT32_C(0x215b8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x215c1);return;} }
case UINT32_C(0x215ba): { /* mov eax, 1 */ tick(s,UINT32_C(0x215ba),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x215bf): { /* jmp 0x215c3 */ tick(s,UINT32_C(0x215bf),2); s->ip=UINT32_C(0x215c3);return; }
case UINT32_C(0x215c1): { /* xor eax, eax */ tick(s,UINT32_C(0x215c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x215c3): { /* test eax, eax */ tick(s,UINT32_C(0x215c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x215c5): { /* je 0x215d4 */ tick(s,UINT32_C(0x215c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x215d4);return;} }
case UINT32_C(0x215c7): { /* mov eax, ecx */ tick(s,UINT32_C(0x215c7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x215c9): { /* and eax, 1 */ tick(s,UINT32_C(0x215c9),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x215cc): { /* lea edx, [ecx + eax] */ tick(s,UINT32_C(0x215cc),3); s->r[2]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x215cf): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x215cf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x215d2): { /* jmp 0x215dc */ tick(s,UINT32_C(0x215d2),2); s->ip=UINT32_C(0x215dc);return; }
case UINT32_C(0x215d4): { /* lea eax, [ecx + 3] */ tick(s,UINT32_C(0x215d4),3); s->r[0]=((UINT32_C(0x3) + s->r[1])); }
case UINT32_C(0x215d7): { /* and al, 0xfc */ tick(s,UINT32_C(0x215d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x215d9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x215d9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x215dc): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x215dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x215df): { /* jne 0x21692 */ tick(s,UINT32_C(0x215df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21692);return;} }
case UINT32_C(0x215e5): { /* mov al, byte ptr [0x6a5c3] */ tick(s,UINT32_C(0x215e5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x215ea): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x215ea),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x215ed): { /* test al, al */ tick(s,UINT32_C(0x215ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x215ef): { /* je 0x21645 */ tick(s,UINT32_C(0x215ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21645);return;} }
case UINT32_C(0x215f1): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x215f1),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x215f4): { /* jg 0x21645 */ tick(s,UINT32_C(0x215f4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x21645);return;} }
case UINT32_C(0x215f6): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x215f6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x215fd): { /* je 0x21645 */ tick(s,UINT32_C(0x215fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21645);return;} }
case UINT32_C(0x215ff): { /* test esi, esi */ tick(s,UINT32_C(0x215ff),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x21601): { /* jne 0x2160a */ tick(s,UINT32_C(0x21601),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2160a);return;} }
case UINT32_C(0x21603): { /* mov eax, 0x49 */ tick(s,UINT32_C(0x21603),5); s->r[0]=(UINT32_C(0x49)); }
case UINT32_C(0x21608): { /* jmp 0x2160f */ tick(s,UINT32_C(0x21608),2); s->ip=UINT32_C(0x2160f);return; }
case UINT32_C(0x2160a): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x2160a),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2160f): { /* mov ebx, esi */ tick(s,UINT32_C(0x2160f),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x21611): { /* xor edx, edx */ tick(s,UINT32_C(0x21611),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21613): { /* call 0x25abc */ tick(s,UINT32_C(0x21613),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x21618),32);s->ip=target;return; }
case UINT32_C(0x21618): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21618),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2161d): { /* mov dl, byte ptr [0x6a5c3] */ tick(s,UINT32_C(0x2161d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21623): { /* mov byte ptr [eax + 0xb], 3 */ tick(s,UINT32_C(0x21623),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x21627): { /* test dl, dl */ tick(s,UINT32_C(0x21627),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21629): { /* je 0x216a7 */ tick(s,UINT32_C(0x21629),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216a7);return;} }
case UINT32_C(0x2162f): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x2162f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21636): { /* je 0x216a7 */ tick(s,UINT32_C(0x21636),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216a7);return;} }
case UINT32_C(0x2163c): { /* mov edx, ecx */ tick(s,UINT32_C(0x2163c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2163e): { /* call 0x1b108 */ tick(s,UINT32_C(0x2163e),5); uint32_t target=UINT32_C(0x1b108);push(s,UINT32_C(0x21643),32);s->ip=target;return; }
case UINT32_C(0x21643): { /* jmp 0x216a7 */ tick(s,UINT32_C(0x21643),2); s->ip=UINT32_C(0x216a7);return; }
case UINT32_C(0x21645): { /* test esi, esi */ tick(s,UINT32_C(0x21645),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x21647): { /* jne 0x21650 */ tick(s,UINT32_C(0x21647),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21650);return;} }
case UINT32_C(0x21649): { /* mov eax, 0x49 */ tick(s,UINT32_C(0x21649),5); s->r[0]=(UINT32_C(0x49)); }
case UINT32_C(0x2164e): { /* jmp 0x2167e */ tick(s,UINT32_C(0x2164e),2); s->ip=UINT32_C(0x2167e);return; }
case UINT32_C(0x21650): { /* cmp esi, 0x7fff */ tick(s,UINT32_C(0x21650),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21656): { /* jg 0x21679 */ tick(s,UINT32_C(0x21656),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x21679);return;} }
case UINT32_C(0x21658): { /* cmp esi, 0xffff8000 */ tick(s,UINT32_C(0x21658),6); uint32_t a=s->r[6],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2165e): { /* jl 0x21679 */ tick(s,UINT32_C(0x2165e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21679);return;} }
case UINT32_C(0x21660): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x21660),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x21665): { /* mov ebx, esi */ tick(s,UINT32_C(0x21665),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x21667): { /* xor edx, edx */ tick(s,UINT32_C(0x21667),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21669): { /* call 0x25abc */ tick(s,UINT32_C(0x21669),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2166e),32);s->ip=target;return; }
case UINT32_C(0x2166e): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2166e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21673): { /* mov byte ptr [eax + 0xb], 0x83 */ tick(s,UINT32_C(0x21673),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x83),8); }
case UINT32_C(0x21677): { /* jmp 0x216a7 */ tick(s,UINT32_C(0x21677),2); s->ip=UINT32_C(0x216a7);return; }
case UINT32_C(0x21679): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x21679),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2167e): { /* mov ebx, esi */ tick(s,UINT32_C(0x2167e),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x21680): { /* xor edx, edx */ tick(s,UINT32_C(0x21680),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21682): { /* call 0x25abc */ tick(s,UINT32_C(0x21682),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x21687),32);s->ip=target;return; }
case UINT32_C(0x21687): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21687),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2168c): { /* mov byte ptr [eax + 0xb], 3 */ tick(s,UINT32_C(0x2168c),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x21690): { /* jmp 0x216a7 */ tick(s,UINT32_C(0x21690),2); s->ip=UINT32_C(0x216a7);return; }
case UINT32_C(0x21692): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x21692),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x21698): { /* mov edx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x21698),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x2169e): { /* mov eax, edi */ tick(s,UINT32_C(0x2169e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x216a0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x216a0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x216a2): { /* call 0x1b130 */ tick(s,UINT32_C(0x216a2),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x216a7),32);s->ip=target;return; }
case UINT32_C(0x216a7): { /* xor eax, eax */ tick(s,UINT32_C(0x216a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x216a9): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x216a9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x216ab): { /* mov ecx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x216ab),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x216b1): { /* mov dword ptr [0x6bb7c], eax */ tick(s,UINT32_C(0x216b1),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb7c))),s->r[0],32); }
case UINT32_C(0x216b6): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x216b6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x216b9): { /* mov bl, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x216b9),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x216bf): { /* add ecx, eax */ tick(s,UINT32_C(0x216bf),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x216c1): { /* mov dword ptr [0x6bb78], esi */ tick(s,UINT32_C(0x216c1),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb78))),s->r[6],32); }
case UINT32_C(0x216c7): { /* mov dword ptr [0x6987c], ecx */ tick(s,UINT32_C(0x216c7),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[1],32); }
case UINT32_C(0x216cd): { /* test bl, bl */ tick(s,UINT32_C(0x216cd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x216cf): { /* je 0x216f6 */ tick(s,UINT32_C(0x216cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x216f6);return;} }
case UINT32_C(0x216d1): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x216d1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x216d8): { /* je 0x216f6 */ tick(s,UINT32_C(0x216d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x216f6);return;} }
case UINT32_C(0x216da): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x216da),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x216df): { /* xor edx, edx */ tick(s,UINT32_C(0x216df),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x216e1): { /* call 0x25be4 */ tick(s,UINT32_C(0x216e1),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x216e6),32);s->ip=target;return; }
case UINT32_C(0x216e6): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x216e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x216eb): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x216eb),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x216f2): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x216f2),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x216f6): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x216f6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x216f9): { /* mov esp, ebp */ tick(s,UINT32_C(0x216f9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x216fb): { /* pop ebp */ tick(s,UINT32_C(0x216fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x216fc): { /* pop edi */ tick(s,UINT32_C(0x216fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x216fd): { /* pop esi */ tick(s,UINT32_C(0x216fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x216fe): { /* pop edx */ tick(s,UINT32_C(0x216fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x216ff): { /* pop ecx */ tick(s,UINT32_C(0x216ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21700): { /* pop ebx */ tick(s,UINT32_C(0x21700),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21701): { /* ret  */ tick(s,UINT32_C(0x21701),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21720): { /* push esi */ tick(s,UINT32_C(0x21720),1); push(s,s->r[6],32); }
case UINT32_C(0x21721): { /* push edi */ tick(s,UINT32_C(0x21721),1); push(s,s->r[7],32); }
case UINT32_C(0x21722): { /* push ebp */ tick(s,UINT32_C(0x21722),1); push(s,s->r[5],32); }
case UINT32_C(0x21723): { /* mov ebp, esp */ tick(s,UINT32_C(0x21723),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21725): { /* sub esp, 4 */ tick(s,UINT32_C(0x21725),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21728): { /* mov esi, eax */ tick(s,UINT32_C(0x21728),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2172a): { /* mov edi, edx */ tick(s,UINT32_C(0x2172a),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x2172c): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x2172c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2172f): { /* mov ebx, ecx */ tick(s,UINT32_C(0x2172f),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x21731): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x21731),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x21734): { /* je 0x2173f */ tick(s,UINT32_C(0x21734),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2173f);return;} }
case UINT32_C(0x21736): { /* test ecx, ecx */ tick(s,UINT32_C(0x21736),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x21738): { /* jle 0x2173f */ tick(s,UINT32_C(0x21738),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2173f);return;} }
case UINT32_C(0x2173a): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x2173a),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2173d): { /* jle 0x21768 */ tick(s,UINT32_C(0x2173d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21768);return;} }
case UINT32_C(0x2173f): { /* cmp ebx, -0x80 */ tick(s,UINT32_C(0x2173f),3); uint32_t a=s->r[3],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x21742): { /* jl 0x21764 */ tick(s,UINT32_C(0x21742),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21764);return;} }
case UINT32_C(0x21744): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x21744),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x21747): { /* jg 0x21764 */ tick(s,UINT32_C(0x21747),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x21764);return;} }
case UINT32_C(0x21749): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x21749),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x2174e): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2174e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21751): { /* call 0x25abc */ tick(s,UINT32_C(0x21751),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x21756),32);s->ip=target;return; }
case UINT32_C(0x21756): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21756),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21759): { /* mov eax, esi */ tick(s,UINT32_C(0x21759),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2175b): { /* mov edx, edi */ tick(s,UINT32_C(0x2175b),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2175d): { /* call 0x25a80 */ tick(s,UINT32_C(0x2175d),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x21762),32);s->ip=target;return; }
case UINT32_C(0x21762): { /* jmp 0x2176d */ tick(s,UINT32_C(0x21762),2); s->ip=UINT32_C(0x2176d);return; }
case UINT32_C(0x21764): { /* mov eax, esi */ tick(s,UINT32_C(0x21764),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x21766): { /* mov edx, edi */ tick(s,UINT32_C(0x21766),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x21768): { /* call 0x25abc */ tick(s,UINT32_C(0x21768),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2176d),32);s->ip=target;return; }
case UINT32_C(0x2176d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2176d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2176f): { /* pop ebp */ tick(s,UINT32_C(0x2176f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21770): { /* pop edi */ tick(s,UINT32_C(0x21770),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21771): { /* pop esi */ tick(s,UINT32_C(0x21771),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21772): { /* ret  */ tick(s,UINT32_C(0x21772),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21774): { /* push esi */ tick(s,UINT32_C(0x21774),1); push(s,s->r[6],32); }
case UINT32_C(0x21775): { /* push edi */ tick(s,UINT32_C(0x21775),1); push(s,s->r[7],32); }
case UINT32_C(0x21776): { /* push ebp */ tick(s,UINT32_C(0x21776),1); push(s,s->r[5],32); }
case UINT32_C(0x21777): { /* mov ebp, esp */ tick(s,UINT32_C(0x21777),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21779): { /* sub esp, 0xc */ tick(s,UINT32_C(0x21779),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2177c): { /* mov esi, eax */ tick(s,UINT32_C(0x2177c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2177e): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x2177e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21781): { /* mov edi, ebx */ tick(s,UINT32_C(0x21781),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x21783): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x21783),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x21786): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x21786),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21788): { /* cmp al, 6 */ tick(s,UINT32_C(0x21788),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2178a): { /* jb 0x217c6 */ tick(s,UINT32_C(0x2178a),2); if((s->flags&CF)){s->ip=UINT32_C(0x217c6);return;} }
case UINT32_C(0x2178c): { /* jbe 0x2181d */ tick(s,UINT32_C(0x2178c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2181d);return;} }
case UINT32_C(0x21792): { /* cmp al, 0xb */ tick(s,UINT32_C(0x21792),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x21794): { /* jb 0x217b9 */ tick(s,UINT32_C(0x21794),2); if((s->flags&CF)){s->ip=UINT32_C(0x217b9);return;} }
case UINT32_C(0x21796): { /* jbe 0x21b12 */ tick(s,UINT32_C(0x21796),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21b12);return;} }
case UINT32_C(0x2179c): { /* cmp al, 0xc */ tick(s,UINT32_C(0x2179c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2179e): { /* jbe 0x21b0a */ tick(s,UINT32_C(0x2179e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21b0a);return;} }
case UINT32_C(0x217a4): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x217a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x217a6): { /* jb 0x21bf7 */ tick(s,UINT32_C(0x217a6),6); if((s->flags&CF)){s->ip=UINT32_C(0x21bf7);return;} }
case UINT32_C(0x217ac): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x217ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x217ae): { /* jbe 0x21bd1 */ tick(s,UINT32_C(0x217ae),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21bd1);return;} }
case UINT32_C(0x217b4): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x217b4),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x217b9): { /* cmp al, 7 */ tick(s,UINT32_C(0x217b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x217bb): { /* je 0x218aa */ tick(s,UINT32_C(0x217bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x218aa);return;} }
case UINT32_C(0x217c1): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x217c1),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x217c6): { /* cmp al, 3 */ tick(s,UINT32_C(0x217c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x217c8): { /* jb 0x217d5 */ tick(s,UINT32_C(0x217c8),2); if((s->flags&CF)){s->ip=UINT32_C(0x217d5);return;} }
case UINT32_C(0x217ca): { /* jbe 0x217e2 */ tick(s,UINT32_C(0x217ca),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x217e2);return;} }
case UINT32_C(0x217cc): { /* cmp al, 4 */ tick(s,UINT32_C(0x217cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x217ce): { /* je 0x217f4 */ tick(s,UINT32_C(0x217ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x217f4);return;} }
case UINT32_C(0x217d0): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x217d0),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x217d5): { /* cmp al, 2 */ tick(s,UINT32_C(0x217d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x217d7): { /* je 0x218c9 */ tick(s,UINT32_C(0x217d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x218c9);return;} }
case UINT32_C(0x217dd): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x217dd),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x217e2): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x217e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x217e5): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x217e5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x217e8): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x217e8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x217ea): { /* mov eax, 3 */ tick(s,UINT32_C(0x217ea),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x217ef): { /* jmp 0x21c0a */ tick(s,UINT32_C(0x217ef),5); s->ip=UINT32_C(0x21c0a);return; }
case UINT32_C(0x217f4): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x217f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x217f7): { /* and eax, 0xf */ tick(s,UINT32_C(0x217f7),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x217fa): { /* test eax, eax */ tick(s,UINT32_C(0x217fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x217fc): { /* jle 0x21806 */ tick(s,UINT32_C(0x217fc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21806);return;} }
case UINT32_C(0x217fe): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x217fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x21801): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x21801),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x21804): { /* jmp 0x2180b */ tick(s,UINT32_C(0x21804),2); s->ip=UINT32_C(0x2180b);return; }
case UINT32_C(0x21806): { /* mov ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x21806),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2180a): { /* cwde  */ tick(s,UINT32_C(0x2180a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2180b): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2180b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2180e): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x2180e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x21810): { /* mov eax, 3 */ tick(s,UINT32_C(0x21810),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x21815): { /* mov esp, ebp */ tick(s,UINT32_C(0x21815),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21817): { /* pop ebp */ tick(s,UINT32_C(0x21817),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21818): { /* pop edi */ tick(s,UINT32_C(0x21818),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21819): { /* pop esi */ tick(s,UINT32_C(0x21819),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2181a): { /* ret 0x10 */ tick(s,UINT32_C(0x2181a),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x2181d): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2181d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x21820): { /* lea eax, [esi + 3] */ tick(s,UINT32_C(0x21820),3); s->r[0]=((UINT32_C(0x3) + s->r[6])); }
case UINT32_C(0x21823): { /* cmp edx, 0x34 */ tick(s,UINT32_C(0x21823),3); uint32_t a=s->r[2],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x21826): { /* je 0x21832 */ tick(s,UINT32_C(0x21826),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21832);return;} }
case UINT32_C(0x21828): { /* cmp edx, 0x21 */ tick(s,UINT32_C(0x21828),3); uint32_t a=s->r[2],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x2182b): { /* je 0x21832 */ tick(s,UINT32_C(0x2182b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21832);return;} }
case UINT32_C(0x2182d): { /* cmp edx, 0x5c */ tick(s,UINT32_C(0x2182d),3); uint32_t a=s->r[2],b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x21830): { /* jne 0x21874 */ tick(s,UINT32_C(0x21830),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21874);return;} }
case UINT32_C(0x21832): { /* test byte ptr [ebp - 8], 0xf */ tick(s,UINT32_C(0x21832),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x21836): { /* je 0x2183b */ tick(s,UINT32_C(0x21836),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2183b);return;} }
case UINT32_C(0x21838): { /* add eax, 4 */ tick(s,UINT32_C(0x21838),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2183b): { /* xor edx, edx */ tick(s,UINT32_C(0x2183b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2183d): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x2183d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21840): { /* mov ecx, edx */ tick(s,UINT32_C(0x21840),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x21842): { /* xor edx, edx */ tick(s,UINT32_C(0x21842),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21844): { /* shl ecx, 8 */ tick(s,UINT32_C(0x21844),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x8),32);s->r[1]=(v); }
case UINT32_C(0x21847): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x21847),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21849): { /* add ecx, edx */ tick(s,UINT32_C(0x21849),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2184b): { /* xor edx, edx */ tick(s,UINT32_C(0x2184b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2184d): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2184d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21850): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x21850),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x21853): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x21853),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21856): { /* add edx, ecx */ tick(s,UINT32_C(0x21856),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21858): { /* and eax, 0xff */ tick(s,UINT32_C(0x21858),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2185d): { /* shl eax, 0x18 */ tick(s,UINT32_C(0x2185d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x21860): { /* add edx, eax */ tick(s,UINT32_C(0x21860),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21862): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21862),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x21865): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x21865),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x21867): { /* mov eax, 3 */ tick(s,UINT32_C(0x21867),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x2186c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2186c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2186e): { /* pop ebp */ tick(s,UINT32_C(0x2186e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2186f): { /* pop edi */ tick(s,UINT32_C(0x2186f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21870): { /* pop esi */ tick(s,UINT32_C(0x21870),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21871): { /* ret 0x10 */ tick(s,UINT32_C(0x21871),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21874): { /* cmp byte ptr [esi + 1], 8 */ tick(s,UINT32_C(0x21874),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x21878): { /* jne 0x21881 */ tick(s,UINT32_C(0x21878),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21881);return;} }
case UINT32_C(0x2187a): { /* mov edx, 4 */ tick(s,UINT32_C(0x2187a),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x2187f): { /* jmp 0x21886 */ tick(s,UINT32_C(0x2187f),2); s->ip=UINT32_C(0x21886);return; }
case UINT32_C(0x21881): { /* mov edx, 8 */ tick(s,UINT32_C(0x21881),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x21886): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x21886),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x21889): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21889),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2188c): { /* mov word ptr [edi], 0xc000 */ tick(s,UINT32_C(0x2188c),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0xc000),16); }
case UINT32_C(0x21891): { /* and ecx, 0xf */ tick(s,UINT32_C(0x21891),3); uint32_t a=s->r[1],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21894): { /* mov dword ptr [esi], ecx */ tick(s,UINT32_C(0x21894),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[1],32); }
case UINT32_C(0x21896): { /* call 0x21c14 */ tick(s,UINT32_C(0x21896),5); uint32_t target=UINT32_C(0x21c14);push(s,UINT32_C(0x2189b),32);s->ip=target;return; }
case UINT32_C(0x2189b): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x2189b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x2189e): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x2189e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x218a0): { /* xor eax, eax */ tick(s,UINT32_C(0x218a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x218a2): { /* mov esp, ebp */ tick(s,UINT32_C(0x218a2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x218a4): { /* pop ebp */ tick(s,UINT32_C(0x218a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x218a5): { /* pop edi */ tick(s,UINT32_C(0x218a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x218a6): { /* pop esi */ tick(s,UINT32_C(0x218a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x218a7): { /* ret 0x10 */ tick(s,UINT32_C(0x218a7),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x218aa): { /* mov word ptr [edi], 0x6000 */ tick(s,UINT32_C(0x218aa),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x6000),16); }
case UINT32_C(0x218af): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x218af),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x218b2): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x218b2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x218b5): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x218b5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x218b7): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x218b7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x218ba): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x218ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x218bd): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x218bd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x218bf): { /* xor eax, eax */ tick(s,UINT32_C(0x218bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x218c1): { /* mov esp, ebp */ tick(s,UINT32_C(0x218c1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x218c3): { /* pop ebp */ tick(s,UINT32_C(0x218c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x218c4): { /* pop edi */ tick(s,UINT32_C(0x218c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x218c5): { /* pop esi */ tick(s,UINT32_C(0x218c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x218c6): { /* ret 0x10 */ tick(s,UINT32_C(0x218c6),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x218c9): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x218c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x218cc): { /* and al, 7 */ tick(s,UINT32_C(0x218cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x218ce): { /* cmp al, 1 */ tick(s,UINT32_C(0x218ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x218d0): { /* sete al */ tick(s,UINT32_C(0x218d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x218d3): { /* and eax, 0xff */ tick(s,UINT32_C(0x218d3),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x218d8): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x218d8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x218db): { /* or dword ptr [edx], eax */ tick(s,UINT32_C(0x218db),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x218dd): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x218dd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x218e0): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x218e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x218e3): { /* test ecx, ecx */ tick(s,UINT32_C(0x218e3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x218e5): { /* jle 0x218f2 */ tick(s,UINT32_C(0x218e5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x218f2);return;} }
case UINT32_C(0x218e7): { /* mov edx, ecx */ tick(s,UINT32_C(0x218e7),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x218e9): { /* and edx, 0xf */ tick(s,UINT32_C(0x218e9),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x218ec): { /* test edx, edx */ tick(s,UINT32_C(0x218ec),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x218ee): { /* jle 0x218f2 */ tick(s,UINT32_C(0x218ee),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x218f2);return;} }
case UINT32_C(0x218f0): { /* add eax, edx */ tick(s,UINT32_C(0x218f0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x218f2): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x218f2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x218f5): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x218f5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x218f7): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x218f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x218fa): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x218fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x218fc): { /* jb 0x2192c */ tick(s,UINT32_C(0x218fc),2); if((s->flags&CF)){s->ip=UINT32_C(0x2192c);return;} }
case UINT32_C(0x218fe): { /* jbe 0x2194e */ tick(s,UINT32_C(0x218fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2194e);return;} }
case UINT32_C(0x21900): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x21900),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x21902): { /* jb 0x2191f */ tick(s,UINT32_C(0x21902),2); if((s->flags&CF)){s->ip=UINT32_C(0x2191f);return;} }
case UINT32_C(0x21904): { /* jbe 0x219c7 */ tick(s,UINT32_C(0x21904),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x219c7);return;} }
case UINT32_C(0x2190a): { /* cmp al, 0x1c */ tick(s,UINT32_C(0x2190a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2190c): { /* jb 0x21bf7 */ tick(s,UINT32_C(0x2190c),6); if((s->flags&CF)){s->ip=UINT32_C(0x21bf7);return;} }
case UINT32_C(0x21912): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x21912),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x21914): { /* jbe 0x21a71 */ tick(s,UINT32_C(0x21914),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21a71);return;} }
case UINT32_C(0x2191a): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x2191a),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x2191f): { /* cmp al, 0x14 */ tick(s,UINT32_C(0x2191f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x21921): { /* je 0x219c7 */ tick(s,UINT32_C(0x21921),6); if((s->flags&ZF)){s->ip=UINT32_C(0x219c7);return;} }
case UINT32_C(0x21927): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x21927),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x2192c): { /* cmp al, 0xc */ tick(s,UINT32_C(0x2192c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2192e): { /* jb 0x21945 */ tick(s,UINT32_C(0x2192e),2); if((s->flags&CF)){s->ip=UINT32_C(0x21945);return;} }
case UINT32_C(0x21930): { /* cmp al, 0xd */ tick(s,UINT32_C(0x21930),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x21932): { /* jbe 0x21a71 */ tick(s,UINT32_C(0x21932),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x21a71);return;} }
case UINT32_C(0x21938): { /* cmp al, 0xe */ tick(s,UINT32_C(0x21938),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x2193a): { /* je 0x219c7 */ tick(s,UINT32_C(0x2193a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x219c7);return;} }
case UINT32_C(0x21940): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x21940),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x21945): { /* cmp al, 0xb */ tick(s,UINT32_C(0x21945),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x21947): { /* je 0x2196e */ tick(s,UINT32_C(0x21947),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2196e);return;} }
case UINT32_C(0x21949): { /* jmp 0x21bf7 */ tick(s,UINT32_C(0x21949),5); s->ip=UINT32_C(0x21bf7);return; }
case UINT32_C(0x2194e): { /* mov eax, dword ptr [0x69868] */ tick(s,UINT32_C(0x2194e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69868))),32)); }
case UINT32_C(0x21953): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x21953),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x21955): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x21955),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2195c): { /* je 0x21965 */ tick(s,UINT32_C(0x2195c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21965);return;} }
case UINT32_C(0x2195e): { /* mov eax, dword ptr [0x6987c] */ tick(s,UINT32_C(0x2195e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x21963): { /* jmp 0x21967 */ tick(s,UINT32_C(0x21963),2); s->ip=UINT32_C(0x21967);return; }
case UINT32_C(0x21965): { /* xor eax, eax */ tick(s,UINT32_C(0x21965),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21967): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21967),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2196a): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x2196a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x2196c): { /* jmp 0x21975 */ tick(s,UINT32_C(0x2196c),2); s->ip=UINT32_C(0x21975);return; }
case UINT32_C(0x2196e): { /* mov eax, dword ptr [0x6986c] */ tick(s,UINT32_C(0x2196e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32)); }
case UINT32_C(0x21973): { /* sub dword ptr [edx], eax */ tick(s,UINT32_C(0x21973),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x21975): { /* cmp dword ptr [ebp - 8], -1 */ tick(s,UINT32_C(0x21975),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21979): { /* jne 0x21990 */ tick(s,UINT32_C(0x21979),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21990);return;} }
case UINT32_C(0x2197b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2197b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2197e): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x2197e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x21981): { /* jl 0x21c08 */ tick(s,UINT32_C(0x21981),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21c08);return;} }
case UINT32_C(0x21987): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x21987),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2198a): { /* jg 0x21c08 */ tick(s,UINT32_C(0x2198a),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x21c08);return;} }
case UINT32_C(0x21990): { /* mov bh, byte ptr [esi + 4] */ tick(s,UINT32_C(0x21990),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21993): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x21993),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x21998): { /* test bh, bh */ tick(s,UINT32_C(0x21998),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2199a): { /* je 0x219a5 */ tick(s,UINT32_C(0x2199a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x219a5);return;} }
case UINT32_C(0x2199c): { /* xor edx, edx */ tick(s,UINT32_C(0x2199c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2199e): { /* shl eax, 5 */ tick(s,UINT32_C(0x2199e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x219a1): { /* mov dl, bh */ tick(s,UINT32_C(0x219a1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x219a3): { /* or eax, edx */ tick(s,UINT32_C(0x219a3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x219a5): { /* mov word ptr [edi], ax */ tick(s,UINT32_C(0x219a5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x219a8): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x219a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x219ab): { /* xor ah, ah */ tick(s,UINT32_C(0x219ab),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x219ad): { /* shl eax, 5 */ tick(s,UINT32_C(0x219ad),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x219b0): { /* mov dx, word ptr [edi] */ tick(s,UINT32_C(0x219b0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x219b3): { /* and ah, 0xf */ tick(s,UINT32_C(0x219b3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x219b6): { /* xor al, al */ tick(s,UINT32_C(0x219b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x219b8): { /* or edx, eax */ tick(s,UINT32_C(0x219b8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x219ba): { /* xor eax, eax */ tick(s,UINT32_C(0x219ba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x219bc): { /* mov word ptr [edi], dx */ tick(s,UINT32_C(0x219bc),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x219bf): { /* mov esp, ebp */ tick(s,UINT32_C(0x219bf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x219c1): { /* pop ebp */ tick(s,UINT32_C(0x219c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x219c2): { /* pop edi */ tick(s,UINT32_C(0x219c2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x219c3): { /* pop esi */ tick(s,UINT32_C(0x219c3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x219c4): { /* ret 0x10 */ tick(s,UINT32_C(0x219c4),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x219c7): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x219c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x219ce): { /* je 0x21a22 */ tick(s,UINT32_C(0x219ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21a22);return;} }
case UINT32_C(0x219d0): { /* test byte ptr [esi + 0x10], 0x80 */ tick(s,UINT32_C(0x219d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x219d4): { /* je 0x21a22 */ tick(s,UINT32_C(0x219d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21a22);return;} }
case UINT32_C(0x219d6): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x219d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x219dd): { /* je 0x21a22 */ tick(s,UINT32_C(0x219dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21a22);return;} }
case UINT32_C(0x219df): { /* mov eax, 0xe9 */ tick(s,UINT32_C(0x219df),5); s->r[0]=(UINT32_C(0xe9)); }
case UINT32_C(0x219e4): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x219e4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x219e7): { /* call 0x25be4 */ tick(s,UINT32_C(0x219e7),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x219ec),32);s->ip=target;return; }
case UINT32_C(0x219ec): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x219ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x219ef): { /* test eax, eax */ tick(s,UINT32_C(0x219ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x219f1): { /* je 0x219f7 */ tick(s,UINT32_C(0x219f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x219f7);return;} }
case UINT32_C(0x219f3): { /* xor eax, eax */ tick(s,UINT32_C(0x219f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x219f5): { /* jmp 0x21a09 */ tick(s,UINT32_C(0x219f5),2); s->ip=UINT32_C(0x21a09);return; }
case UINT32_C(0x219f7): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x219f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x219fa): { /* xor edx, edx */ tick(s,UINT32_C(0x219fa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x219fc): { /* shl eax, 5 */ tick(s,UINT32_C(0x219fc),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x219ff): { /* mov dl, byte ptr [esi + 4] */ tick(s,UINT32_C(0x219ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a02): { /* and eax, 0xe0 */ tick(s,UINT32_C(0x21a02),5); uint32_t a=s->r[0],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21a07): { /* or eax, edx */ tick(s,UINT32_C(0x21a07),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21a09): { /* mov edx, eax */ tick(s,UINT32_C(0x21a09),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21a0b): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21a0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21a10): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x21a10),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21a14): { /* cmp dword ptr [0x69d84], 0 */ tick(s,UINT32_C(0x21a14),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d84))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a1b): { /* jne 0x21a22 */ tick(s,UINT32_C(0x21a1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21a22);return;} }
case UINT32_C(0x21a1d): { /* mov dword ptr [0x69d84], eax */ tick(s,UINT32_C(0x21a1d),5); wr(s,(sb(s,3)+(UINT32_C(0x69d84))),s->r[0],32); }
case UINT32_C(0x21a22): { /* cmp dword ptr [ebp - 8], -1 */ tick(s,UINT32_C(0x21a22),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a26): { /* je 0x21a48 */ tick(s,UINT32_C(0x21a26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21a48);return;} }
case UINT32_C(0x21a28): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x21a28),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a2b): { /* mov bx, word ptr [edi] */ tick(s,UINT32_C(0x21a2b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21a2e): { /* xor ah, ah */ tick(s,UINT32_C(0x21a2e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a30): { /* and al, 0x1f */ tick(s,UINT32_C(0x21a30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a32): { /* or ebx, eax */ tick(s,UINT32_C(0x21a32),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21a34): { /* mov word ptr [edi], bx */ tick(s,UINT32_C(0x21a34),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21a37): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x21a37),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a3a): { /* shl eax, 5 */ tick(s,UINT32_C(0x21a3a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x21a3d): { /* mov ecx, ebx */ tick(s,UINT32_C(0x21a3d),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x21a3f): { /* and al, 0xe0 */ tick(s,UINT32_C(0x21a3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a41): { /* xor ah, ah */ tick(s,UINT32_C(0x21a41),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a43): { /* or ecx, eax */ tick(s,UINT32_C(0x21a43),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21a45): { /* mov word ptr [edi], cx */ tick(s,UINT32_C(0x21a45),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21a48): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x21a48),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a4b): { /* xor ah, ah */ tick(s,UINT32_C(0x21a4b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a4d): { /* shl eax, 5 */ tick(s,UINT32_C(0x21a4d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x21a50): { /* mov dx, word ptr [edi] */ tick(s,UINT32_C(0x21a50),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21a53): { /* and ah, 0xf */ tick(s,UINT32_C(0x21a53),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a56): { /* xor al, al */ tick(s,UINT32_C(0x21a56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a58): { /* or edx, eax */ tick(s,UINT32_C(0x21a58),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21a5a): { /* mov word ptr [edi], dx */ tick(s,UINT32_C(0x21a5a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21a5d): { /* cmp byte ptr [esi + 3], 0x14 */ tick(s,UINT32_C(0x21a5d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x21a61): { /* setne al */ tick(s,UINT32_C(0x21a61),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a64): { /* and eax, 0xff */ tick(s,UINT32_C(0x21a64),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21a69): { /* mov esp, ebp */ tick(s,UINT32_C(0x21a69),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21a6b): { /* pop ebp */ tick(s,UINT32_C(0x21a6b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21a6c): { /* pop edi */ tick(s,UINT32_C(0x21a6c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21a6d): { /* pop esi */ tick(s,UINT32_C(0x21a6d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21a6e): { /* ret 0x10 */ tick(s,UINT32_C(0x21a6e),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21a71): { /* cmp byte ptr [esi + 4], 0 */ tick(s,UINT32_C(0x21a71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21a75): { /* jne 0x21a7d */ tick(s,UINT32_C(0x21a75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21a7d);return;} }
case UINT32_C(0x21a77): { /* cmp dword ptr [ebp - 8], -1 */ tick(s,UINT32_C(0x21a77),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a7b): { /* jne 0x21aaf */ tick(s,UINT32_C(0x21a7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21aaf);return;} }
case UINT32_C(0x21a7d): { /* mov dh, byte ptr [esi + 4] */ tick(s,UINT32_C(0x21a7d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a80): { /* test dh, dh */ tick(s,UINT32_C(0x21a80),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21a82): { /* je 0x21a90 */ tick(s,UINT32_C(0x21a82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21a90);return;} }
case UINT32_C(0x21a84): { /* mov al, dh */ tick(s,UINT32_C(0x21a84),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a86): { /* mov bx, word ptr [edi] */ tick(s,UINT32_C(0x21a86),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21a89): { /* xor ah, ah */ tick(s,UINT32_C(0x21a89),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a8b): { /* or ebx, eax */ tick(s,UINT32_C(0x21a8b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21a8d): { /* mov word ptr [edi], bx */ tick(s,UINT32_C(0x21a8d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21a90): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x21a90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a93): { /* xor ah, ah */ tick(s,UINT32_C(0x21a93),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a95): { /* shl eax, 5 */ tick(s,UINT32_C(0x21a95),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x21a98): { /* mov cx, word ptr [edi] */ tick(s,UINT32_C(0x21a98),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21a9b): { /* and ah, 0xf */ tick(s,UINT32_C(0x21a9b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21a9e): { /* xor al, al */ tick(s,UINT32_C(0x21a9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21aa0): { /* or ecx, eax */ tick(s,UINT32_C(0x21aa0),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21aa2): { /* mov word ptr [edi], cx */ tick(s,UINT32_C(0x21aa2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21aa5): { /* xor eax, eax */ tick(s,UINT32_C(0x21aa5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21aa7): { /* mov esp, ebp */ tick(s,UINT32_C(0x21aa7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21aa9): { /* pop ebp */ tick(s,UINT32_C(0x21aa9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21aaa): { /* pop edi */ tick(s,UINT32_C(0x21aaa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21aab): { /* pop esi */ tick(s,UINT32_C(0x21aab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21aac): { /* ret 0x10 */ tick(s,UINT32_C(0x21aac),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21aaf): { /* mov bl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x21aaf),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21ab2): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x21ab2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x21ab5): { /* jne 0x21abe */ tick(s,UINT32_C(0x21ab5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21abe);return;} }
case UINT32_C(0x21ab7): { /* mov eax, 0x2000 */ tick(s,UINT32_C(0x21ab7),5); s->r[0]=(UINT32_C(0x2000)); }
case UINT32_C(0x21abc): { /* jmp 0x21af5 */ tick(s,UINT32_C(0x21abc),2); s->ip=UINT32_C(0x21af5);return; }
case UINT32_C(0x21abe): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x21abe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x21ac1): { /* jne 0x21aca */ tick(s,UINT32_C(0x21ac1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21aca);return;} }
case UINT32_C(0x21ac3): { /* mov eax, 0x4000 */ tick(s,UINT32_C(0x21ac3),5); s->r[0]=(UINT32_C(0x4000)); }
case UINT32_C(0x21ac8): { /* jmp 0x21af5 */ tick(s,UINT32_C(0x21ac8),2); s->ip=UINT32_C(0x21af5);return; }
case UINT32_C(0x21aca): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x21aca),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x21acd): { /* jne 0x21ad6 */ tick(s,UINT32_C(0x21acd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ad6);return;} }
case UINT32_C(0x21acf): { /* mov eax, 0xa000 */ tick(s,UINT32_C(0x21acf),5); s->r[0]=(UINT32_C(0xa000)); }
case UINT32_C(0x21ad4): { /* jmp 0x21af5 */ tick(s,UINT32_C(0x21ad4),2); s->ip=UINT32_C(0x21af5);return; }
case UINT32_C(0x21ad6): { /* cmp bl, 0x1c */ tick(s,UINT32_C(0x21ad6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x21ad9): { /* jne 0x21ae2 */ tick(s,UINT32_C(0x21ad9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ae2);return;} }
case UINT32_C(0x21adb): { /* mov eax, 0xb000 */ tick(s,UINT32_C(0x21adb),5); s->r[0]=(UINT32_C(0xb000)); }
case UINT32_C(0x21ae0): { /* jmp 0x21af5 */ tick(s,UINT32_C(0x21ae0),2); s->ip=UINT32_C(0x21af5);return; }
case UINT32_C(0x21ae2): { /* mov eax, 0x641c8 */ tick(s,UINT32_C(0x21ae2),5); s->r[0]=(UINT32_C(0x641c8)); }
case UINT32_C(0x21ae7): { /* mov edx, 0x429 */ tick(s,UINT32_C(0x21ae7),5); s->r[2]=(UINT32_C(0x429)); }
case UINT32_C(0x21aec): { /* call 0x1ab70 */ tick(s,UINT32_C(0x21aec),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x21af1),32);s->ip=target;return; }
case UINT32_C(0x21af1): { /* test eax, eax */ tick(s,UINT32_C(0x21af1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21af3): { /* xor eax, eax */ tick(s,UINT32_C(0x21af3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21af5): { /* mov word ptr [edi], ax */ tick(s,UINT32_C(0x21af5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21af8): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x21af8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x21afb): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x21afb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x21afe): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x21afe),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x21b00): { /* xor eax, eax */ tick(s,UINT32_C(0x21b00),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21b02): { /* mov esp, ebp */ tick(s,UINT32_C(0x21b02),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21b04): { /* pop ebp */ tick(s,UINT32_C(0x21b04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21b05): { /* pop edi */ tick(s,UINT32_C(0x21b05),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21b06): { /* pop esi */ tick(s,UINT32_C(0x21b06),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21b07): { /* ret 0x10 */ tick(s,UINT32_C(0x21b07),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21b0a): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21b0a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21b0d): { /* jmp 0x21786 */ tick(s,UINT32_C(0x21b0d),5); s->ip=UINT32_C(0x21786);return; }
case UINT32_C(0x21b12): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x21b12),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x21b15): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21b15),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21b18): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x21b18),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x21b1b): { /* je 0x21786 */ tick(s,UINT32_C(0x21b1b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21786);return;} }
case UINT32_C(0x21b21): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x21b21),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x21b24): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x21b24),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x21b27): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x21b27),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b2a): { /* je 0x21b36 */ tick(s,UINT32_C(0x21b2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21b36);return;} }
case UINT32_C(0x21b2c): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x21b2c),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b2f): { /* je 0x21b36 */ tick(s,UINT32_C(0x21b2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21b36);return;} }
case UINT32_C(0x21b31): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x21b31),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b34): { /* jne 0x21b88 */ tick(s,UINT32_C(0x21b34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21b88);return;} }
case UINT32_C(0x21b36): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21b36),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21b39): { /* call 0x1840c */ tick(s,UINT32_C(0x21b39),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x21b3e),32);s->ip=target;return; }
case UINT32_C(0x21b3e): { /* cmp eax, ecx */ tick(s,UINT32_C(0x21b3e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x21b40): { /* jne 0x21b88 */ tick(s,UINT32_C(0x21b40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21b88);return;} }
case UINT32_C(0x21b42): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x21b42),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21b44): { /* cmp ah, 0x1a */ tick(s,UINT32_C(0x21b44),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x21b47): { /* je 0x21b4e */ tick(s,UINT32_C(0x21b47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21b4e);return;} }
case UINT32_C(0x21b49): { /* cmp ah, 0x19 */ tick(s,UINT32_C(0x21b49),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x21b4c): { /* jne 0x21b88 */ tick(s,UINT32_C(0x21b4c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21b88);return;} }
case UINT32_C(0x21b4e): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x21b4e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x21b51): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x21b51),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b54): { /* jl 0x21b5b */ tick(s,UINT32_C(0x21b54),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21b5b);return;} }
case UINT32_C(0x21b56): { /* cmp eax, 0x58 */ tick(s,UINT32_C(0x21b56),3); uint32_t a=s->r[0],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b59): { /* jle 0x21b88 */ tick(s,UINT32_C(0x21b59),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21b88);return;} }
case UINT32_C(0x21b5b): { /* cmp byte ptr [esi], 0x1a */ tick(s,UINT32_C(0x21b5b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x21b5e): { /* jne 0x21b67 */ tick(s,UINT32_C(0x21b5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21b67);return;} }
case UINT32_C(0x21b60): { /* mov eax, 0xf000 */ tick(s,UINT32_C(0x21b60),5); s->r[0]=(UINT32_C(0xf000)); }
case UINT32_C(0x21b65): { /* jmp 0x21b6c */ tick(s,UINT32_C(0x21b65),2); s->ip=UINT32_C(0x21b6c);return; }
case UINT32_C(0x21b67): { /* mov eax, 0xe000 */ tick(s,UINT32_C(0x21b67),5); s->r[0]=(UINT32_C(0xe000)); }
case UINT32_C(0x21b6c): { /* mov word ptr [edi], ax */ tick(s,UINT32_C(0x21b6c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21b6f): { /* cmp byte ptr [esi], 0x1a */ tick(s,UINT32_C(0x21b6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x21b72): { /* jne 0x21b7a */ tick(s,UINT32_C(0x21b72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21b7a);return;} }
case UINT32_C(0x21b74): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21b74),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21b77): { /* sub dword ptr [eax + 8], ecx */ tick(s,UINT32_C(0x21b77),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=s->r[1],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x21b7a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21b7a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21b7d): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21b7d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21b80): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x21b80),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x21b83): { /* jmp 0x21786 */ tick(s,UINT32_C(0x21b83),5); s->ip=UINT32_C(0x21786);return; }
case UINT32_C(0x21b88): { /* test byte ptr [esi], 1 */ tick(s,UINT32_C(0x21b88),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x21b8b): { /* je 0x21b94 */ tick(s,UINT32_C(0x21b8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21b94);return;} }
case UINT32_C(0x21b8d): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x21b8d),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x21b92): { /* jmp 0x21b99 */ tick(s,UINT32_C(0x21b92),2); s->ip=UINT32_C(0x21b99);return; }
case UINT32_C(0x21b94): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x21b94),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x21b99): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21b99),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21b9c): { /* mov dl, byte ptr [edx + 4] */ tick(s,UINT32_C(0x21b9c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21b9f): { /* and edx, 0xff */ tick(s,UINT32_C(0x21b9f),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21ba5): { /* and eax, 0xff */ tick(s,UINT32_C(0x21ba5),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21baa): { /* mov ebx, ecx */ tick(s,UINT32_C(0x21baa),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x21bac): { /* call 0x25abc */ tick(s,UINT32_C(0x21bac),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x21bb1),32);s->ip=target;return; }
case UINT32_C(0x21bb1): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x21bb1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21bb3): { /* cmp al, 0x1a */ tick(s,UINT32_C(0x21bb3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bb5): { /* jb 0x21bc3 */ tick(s,UINT32_C(0x21bb5),2); if((s->flags&CF)){s->ip=UINT32_C(0x21bc3);return;} }
case UINT32_C(0x21bb7): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x21bb7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bb9): { /* jne 0x21bbd */ tick(s,UINT32_C(0x21bb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21bbd);return;} }
case UINT32_C(0x21bbb): { /* neg ecx */ tick(s,UINT32_C(0x21bbb),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x21bbd): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21bbd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21bc0): { /* sub dword ptr [eax + 8], ecx */ tick(s,UINT32_C(0x21bc0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=s->r[1],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x21bc3): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21bc3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21bc6): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21bc6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21bc9): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x21bc9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x21bcc): { /* jmp 0x21786 */ tick(s,UINT32_C(0x21bcc),5); s->ip=UINT32_C(0x21786);return; }
case UINT32_C(0x21bd1): { /* cmp byte ptr [esi + 4], 0xff */ tick(s,UINT32_C(0x21bd1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bd5): { /* je 0x21bef */ tick(s,UINT32_C(0x21bd5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21bef);return;} }
case UINT32_C(0x21bd7): { /* mov ecx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x21bd7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x21bda): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x21bda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x21be0): { /* mov eax, esi */ tick(s,UINT32_C(0x21be0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x21be2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x21be2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21be4): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x21be4),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x21be6): { /* call 0x1b130 */ tick(s,UINT32_C(0x21be6),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x21beb),32);s->ip=target;return; }
case UINT32_C(0x21beb): { /* mov byte ptr [esi + 4], 0xff */ tick(s,UINT32_C(0x21beb),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xff),8); }
case UINT32_C(0x21bef): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x21bef),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x21bf2): { /* jmp 0x21786 */ tick(s,UINT32_C(0x21bf2),5); s->ip=UINT32_C(0x21786);return; }
case UINT32_C(0x21bf7): { /* mov eax, 0x641c8 */ tick(s,UINT32_C(0x21bf7),5); s->r[0]=(UINT32_C(0x641c8)); }
case UINT32_C(0x21bfc): { /* mov edx, 0x456 */ tick(s,UINT32_C(0x21bfc),5); s->r[2]=(UINT32_C(0x456)); }
case UINT32_C(0x21c01): { /* call 0x1ab70 */ tick(s,UINT32_C(0x21c01),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x21c06),32);s->ip=target;return; }
case UINT32_C(0x21c06): { /* test eax, eax */ tick(s,UINT32_C(0x21c06),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21c08): { /* xor eax, eax */ tick(s,UINT32_C(0x21c08),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21c0a): { /* mov esp, ebp */ tick(s,UINT32_C(0x21c0a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x21c0c): { /* pop ebp */ tick(s,UINT32_C(0x21c0c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21c0d): { /* pop edi */ tick(s,UINT32_C(0x21c0d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21c0e): { /* pop esi */ tick(s,UINT32_C(0x21c0e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21c0f): { /* ret 0x10 */ tick(s,UINT32_C(0x21c0f),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x21c14): { /* push ebx */ tick(s,UINT32_C(0x21c14),1); push(s,s->r[3],32); }
case UINT32_C(0x21c15): { /* push ecx */ tick(s,UINT32_C(0x21c15),1); push(s,s->r[1],32); }
case UINT32_C(0x21c16): { /* push esi */ tick(s,UINT32_C(0x21c16),1); push(s,s->r[6],32); }
case UINT32_C(0x21c17): { /* push edi */ tick(s,UINT32_C(0x21c17),1); push(s,s->r[7],32); }
case UINT32_C(0x21c18): { /* push ebp */ tick(s,UINT32_C(0x21c18),1); push(s,s->r[5],32); }
case UINT32_C(0x21c19): { /* mov ebp, esp */ tick(s,UINT32_C(0x21c19),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21c1b): { /* mov edi, eax */ tick(s,UINT32_C(0x21c1b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x21c1d): { /* mov ecx, edx */ tick(s,UINT32_C(0x21c1d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x21c1f): { /* mov esi, dword ptr [0x6ba14] */ tick(s,UINT32_C(0x21c1f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba14))),32)); }
case UINT32_C(0x21c25): { /* jmp 0x21c46 */ tick(s,UINT32_C(0x21c25),2); s->ip=UINT32_C(0x21c46);return; }
case UINT32_C(0x21c27): { /* xor eax, eax */ tick(s,UINT32_C(0x21c27),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21c29): { /* mov al, byte ptr [esi + 8] */ tick(s,UINT32_C(0x21c29),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21c2c): { /* cmp eax, ecx */ tick(s,UINT32_C(0x21c2c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x21c2e): { /* jne 0x21c44 */ tick(s,UINT32_C(0x21c2e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c44);return;} }
case UINT32_C(0x21c30): { /* mov edx, edi */ tick(s,UINT32_C(0x21c30),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x21c32): { /* mov ebx, ecx */ tick(s,UINT32_C(0x21c32),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x21c34): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x21c34),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x21c37): { /* call 0x53f54 */ tick(s,UINT32_C(0x21c37),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x21c3c),32);s->ip=target;return; }
case UINT32_C(0x21c3c): { /* test eax, eax */ tick(s,UINT32_C(0x21c3c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21c3e): { /* jne 0x21c44 */ tick(s,UINT32_C(0x21c3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c44);return;} }
case UINT32_C(0x21c40): { /* mov eax, esi */ tick(s,UINT32_C(0x21c40),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x21c42): { /* jmp 0x21c97 */ tick(s,UINT32_C(0x21c42),2); s->ip=UINT32_C(0x21c97);return; }
case UINT32_C(0x21c44): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x21c44),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x21c46): { /* test esi, esi */ tick(s,UINT32_C(0x21c46),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x21c48): { /* jne 0x21c27 */ tick(s,UINT32_C(0x21c48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c27);return;} }
case UINT32_C(0x21c4a): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x21c4a),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x21c4f): { /* call 0x17e5c */ tick(s,UINT32_C(0x21c4f),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x21c54),32);s->ip=target;return; }
case UINT32_C(0x21c54): { /* mov esi, eax */ tick(s,UINT32_C(0x21c54),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x21c56): { /* mov eax, dword ptr [0x6ba04] */ tick(s,UINT32_C(0x21c56),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba04))),32)); }
case UINT32_C(0x21c5b): { /* mov edx, edi */ tick(s,UINT32_C(0x21c5b),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x21c5d): { /* mov ebx, ecx */ tick(s,UINT32_C(0x21c5d),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x21c5f): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x21c5f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x21c61): { /* mov eax, dword ptr [0x6992c] */ tick(s,UINT32_C(0x21c61),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6992c))),32)); }
case UINT32_C(0x21c66): { /* mov dword ptr [esi], 0 */ tick(s,UINT32_C(0x21c66),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x21c6c): { /* mov dword ptr [0x6ba04], esi */ tick(s,UINT32_C(0x21c6c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba04))),s->r[6],32); }
case UINT32_C(0x21c72): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x21c72),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x21c75): { /* mov eax, ecx */ tick(s,UINT32_C(0x21c75),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x21c77): { /* mov byte ptr [esi + 8], cl */ tick(s,UINT32_C(0x21c77),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21c7a): { /* call 0x17e5c */ tick(s,UINT32_C(0x21c7a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x21c7f),32);s->ip=target;return; }
case UINT32_C(0x21c7f): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x21c7f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x21c82): { /* call 0x53bfb */ tick(s,UINT32_C(0x21c82),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x21c87),32);s->ip=target;return; }
case UINT32_C(0x21c87): { /* mov edx, dword ptr [0x6992c] */ tick(s,UINT32_C(0x21c87),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6992c))),32)); }
case UINT32_C(0x21c8d): { /* add edx, ecx */ tick(s,UINT32_C(0x21c8d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21c8f): { /* mov eax, esi */ tick(s,UINT32_C(0x21c8f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x21c91): { /* mov dword ptr [0x6992c], edx */ tick(s,UINT32_C(0x21c91),6); wr(s,(sb(s,3)+(UINT32_C(0x6992c))),s->r[2],32); }
case UINT32_C(0x21c97): { /* pop ebp */ tick(s,UINT32_C(0x21c97),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21c98): { /* pop edi */ tick(s,UINT32_C(0x21c98),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21c99): { /* pop esi */ tick(s,UINT32_C(0x21c99),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21c9a): { /* pop ecx */ tick(s,UINT32_C(0x21c9a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21c9b): { /* pop ebx */ tick(s,UINT32_C(0x21c9b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21c9c): { /* ret  */ tick(s,UINT32_C(0x21c9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21ca0): { /* push ebx */ tick(s,UINT32_C(0x21ca0),1); push(s,s->r[3],32); }
case UINT32_C(0x21ca1): { /* push edx */ tick(s,UINT32_C(0x21ca1),1); push(s,s->r[2],32); }
case UINT32_C(0x21ca2): { /* push ebp */ tick(s,UINT32_C(0x21ca2),1); push(s,s->r[5],32); }
case UINT32_C(0x21ca3): { /* mov ebp, esp */ tick(s,UINT32_C(0x21ca3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21ca5): { /* mov edx, eax */ tick(s,UINT32_C(0x21ca5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21ca7): { /* cmp byte ptr [eax], 6 */ tick(s,UINT32_C(0x21ca7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x21caa): { /* je 0x21cbd */ tick(s,UINT32_C(0x21caa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cbd);return;} }
case UINT32_C(0x21cac): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x21cac),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21cae): { /* cmp bl, 3 */ tick(s,UINT32_C(0x21cae),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cb1): { /* je 0x21cbd */ tick(s,UINT32_C(0x21cb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cbd);return;} }
case UINT32_C(0x21cb3): { /* cmp bl, 4 */ tick(s,UINT32_C(0x21cb3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cb6): { /* je 0x21cbd */ tick(s,UINT32_C(0x21cb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cbd);return;} }
case UINT32_C(0x21cb8): { /* cmp bl, 5 */ tick(s,UINT32_C(0x21cb8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cbb): { /* jne 0x21ccc */ tick(s,UINT32_C(0x21cbb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ccc);return;} }
case UINT32_C(0x21cbd): { /* cmp byte ptr [edx + 1], 8 */ tick(s,UINT32_C(0x21cbd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cc1): { /* jne 0x21ccc */ tick(s,UINT32_C(0x21cc1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ccc);return;} }
case UINT32_C(0x21cc3): { /* mov eax, 1 */ tick(s,UINT32_C(0x21cc3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x21cc8): { /* pop ebp */ tick(s,UINT32_C(0x21cc8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21cc9): { /* pop edx */ tick(s,UINT32_C(0x21cc9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21cca): { /* pop ebx */ tick(s,UINT32_C(0x21cca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21ccb): { /* ret  */ tick(s,UINT32_C(0x21ccb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21ccc): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x21ccc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21cce): { /* cmp al, 2 */ tick(s,UINT32_C(0x21cce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cd0): { /* je 0x21cd6 */ tick(s,UINT32_C(0x21cd0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cd6);return;} }
case UINT32_C(0x21cd2): { /* cmp al, 1 */ tick(s,UINT32_C(0x21cd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cd4): { /* jne 0x21cfb */ tick(s,UINT32_C(0x21cd4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21cfb);return;} }
case UINT32_C(0x21cd6): { /* cmp byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x21cd6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cda): { /* jne 0x21cf2 */ tick(s,UINT32_C(0x21cda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21cf2);return;} }
case UINT32_C(0x21cdc): { /* cmp byte ptr [0x699ae], 0 */ tick(s,UINT32_C(0x21cdc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699ae))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21ce3): { /* je 0x21cfb */ tick(s,UINT32_C(0x21ce3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cfb);return;} }
case UINT32_C(0x21ce5): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x21ce5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x21ce8): { /* test ebx, ebx */ tick(s,UINT32_C(0x21ce8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x21cea): { /* je 0x21cfb */ tick(s,UINT32_C(0x21cea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cfb);return;} }
case UINT32_C(0x21cec): { /* test byte ptr [ebx + 8], 2 */ tick(s,UINT32_C(0x21cec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21cf0): { /* je 0x21cfb */ tick(s,UINT32_C(0x21cf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cfb);return;} }
case UINT32_C(0x21cf2): { /* mov eax, 1 */ tick(s,UINT32_C(0x21cf2),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x21cf7): { /* pop ebp */ tick(s,UINT32_C(0x21cf7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21cf8): { /* pop edx */ tick(s,UINT32_C(0x21cf8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21cf9): { /* pop ebx */ tick(s,UINT32_C(0x21cf9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21cfa): { /* ret  */ tick(s,UINT32_C(0x21cfa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21cfb): { /* cmp byte ptr [edx + 1], 8 */ tick(s,UINT32_C(0x21cfb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x21cff): { /* jne 0x21d27 */ tick(s,UINT32_C(0x21cff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d27);return;} }
case UINT32_C(0x21d01): { /* cmp byte ptr [edx], 0x7f */ tick(s,UINT32_C(0x21d01),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d04): { /* jne 0x21d27 */ tick(s,UINT32_C(0x21d04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d27);return;} }
case UINT32_C(0x21d06): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x21d06),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x21d09): { /* call 0x21ca0 */ tick(s,UINT32_C(0x21d09),5); uint32_t target=UINT32_C(0x21ca0);push(s,UINT32_C(0x21d0e),32);s->ip=target;return; }
case UINT32_C(0x21d0e): { /* test eax, eax */ tick(s,UINT32_C(0x21d0e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21d10): { /* je 0x21d27 */ tick(s,UINT32_C(0x21d10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21d27);return;} }
case UINT32_C(0x21d12): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x21d12),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x21d15): { /* call 0x21ca0 */ tick(s,UINT32_C(0x21d15),5); uint32_t target=UINT32_C(0x21ca0);push(s,UINT32_C(0x21d1a),32);s->ip=target;return; }
case UINT32_C(0x21d1a): { /* test eax, eax */ tick(s,UINT32_C(0x21d1a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21d1c): { /* je 0x21d27 */ tick(s,UINT32_C(0x21d1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21d27);return;} }
case UINT32_C(0x21d1e): { /* mov eax, 1 */ tick(s,UINT32_C(0x21d1e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x21d23): { /* pop ebp */ tick(s,UINT32_C(0x21d23),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21d24): { /* pop edx */ tick(s,UINT32_C(0x21d24),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21d25): { /* pop ebx */ tick(s,UINT32_C(0x21d25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21d26): { /* ret  */ tick(s,UINT32_C(0x21d26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21d27): { /* xor eax, eax */ tick(s,UINT32_C(0x21d27),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21d29): { /* pop ebp */ tick(s,UINT32_C(0x21d29),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21d2a): { /* pop edx */ tick(s,UINT32_C(0x21d2a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21d2b): { /* pop ebx */ tick(s,UINT32_C(0x21d2b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21d2c): { /* ret  */ tick(s,UINT32_C(0x21d2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21d30): { /* push ebx */ tick(s,UINT32_C(0x21d30),1); push(s,s->r[3],32); }
case UINT32_C(0x21d31): { /* push ecx */ tick(s,UINT32_C(0x21d31),1); push(s,s->r[1],32); }
case UINT32_C(0x21d32): { /* push edx */ tick(s,UINT32_C(0x21d32),1); push(s,s->r[2],32); }
case UINT32_C(0x21d33): { /* push ebp */ tick(s,UINT32_C(0x21d33),1); push(s,s->r[5],32); }
case UINT32_C(0x21d34): { /* mov ebp, esp */ tick(s,UINT32_C(0x21d34),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21d36): { /* mov edx, eax */ tick(s,UINT32_C(0x21d36),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21d38): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x21d38),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21d3a): { /* mov byte ptr [edx + 1], 4 */ tick(s,UINT32_C(0x21d3a),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0x4),8); }
case UINT32_C(0x21d3e): { /* cmp ah, 6 */ tick(s,UINT32_C(0x21d3e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d41): { /* ja 0x21d78 */ tick(s,UINT32_C(0x21d41),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x21d78);return;} }
case UINT32_C(0x21d43): { /* jne 0x21d88 */ tick(s,UINT32_C(0x21d43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d88);return;} }
case UINT32_C(0x21d45): { /* lea eax, [edx + 3] */ tick(s,UINT32_C(0x21d45),3); s->r[0]=((UINT32_C(0x3) + s->r[2])); }
case UINT32_C(0x21d48): { /* mov byte ptr [edx], 3 */ tick(s,UINT32_C(0x21d48),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x3),8); }
case UINT32_C(0x21d4b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x21d4b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21d4d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x21d4d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21d4f): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x21d4f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21d52): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x21d52),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21d54): { /* shl ecx, 8 */ tick(s,UINT32_C(0x21d54),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x8),32);s->r[1]=(v); }
case UINT32_C(0x21d57): { /* add ecx, ebx */ tick(s,UINT32_C(0x21d57),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21d59): { /* xor ebx, ebx */ tick(s,UINT32_C(0x21d59),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21d5b): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x21d5b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21d5e): { /* shl ebx, 0x10 */ tick(s,UINT32_C(0x21d5e),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x21d61): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x21d61),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21d64): { /* add ecx, ebx */ tick(s,UINT32_C(0x21d64),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21d66): { /* and eax, 0xff */ tick(s,UINT32_C(0x21d66),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21d6b): { /* shl eax, 0x18 */ tick(s,UINT32_C(0x21d6b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x21d6e): { /* add ecx, eax */ tick(s,UINT32_C(0x21d6e),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x21d70): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x21d70),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x21d73): { /* pop ebp */ tick(s,UINT32_C(0x21d73),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21d74): { /* pop edx */ tick(s,UINT32_C(0x21d74),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21d75): { /* pop ecx */ tick(s,UINT32_C(0x21d75),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21d76): { /* pop ebx */ tick(s,UINT32_C(0x21d76),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21d77): { /* ret  */ tick(s,UINT32_C(0x21d77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21d78): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x21d78),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x21d7b): { /* mov byte ptr [edx], 0x1d */ tick(s,UINT32_C(0x21d7b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x1d),8); }
case UINT32_C(0x21d7e): { /* call 0x21d30 */ tick(s,UINT32_C(0x21d7e),5); uint32_t target=UINT32_C(0x21d30);push(s,UINT32_C(0x21d83),32);s->ip=target;return; }
case UINT32_C(0x21d83): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x21d83),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x21d86): { /* jmp 0x21d38 */ tick(s,UINT32_C(0x21d86),2); s->ip=UINT32_C(0x21d38);return; }
case UINT32_C(0x21d88): { /* pop ebp */ tick(s,UINT32_C(0x21d88),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21d89): { /* pop edx */ tick(s,UINT32_C(0x21d89),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21d8a): { /* pop ecx */ tick(s,UINT32_C(0x21d8a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21d8b): { /* pop ebx */ tick(s,UINT32_C(0x21d8b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21d8c): { /* ret  */ tick(s,UINT32_C(0x21d8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21d90): { /* push ebx */ tick(s,UINT32_C(0x21d90),1); push(s,s->r[3],32); }
case UINT32_C(0x21d91): { /* push edx */ tick(s,UINT32_C(0x21d91),1); push(s,s->r[2],32); }
case UINT32_C(0x21d92): { /* push ebp */ tick(s,UINT32_C(0x21d92),1); push(s,s->r[5],32); }
case UINT32_C(0x21d93): { /* mov ebp, esp */ tick(s,UINT32_C(0x21d93),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21d95): { /* mov edx, eax */ tick(s,UINT32_C(0x21d95),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21d97): { /* test eax, eax */ tick(s,UINT32_C(0x21d97),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x21d99): { /* je 0x21ddd */ tick(s,UINT32_C(0x21d99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21ddd);return;} }
case UINT32_C(0x21d9b): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x21d9b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d9e): { /* jne 0x21da5 */ tick(s,UINT32_C(0x21d9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21da5);return;} }
case UINT32_C(0x21da0): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x21da0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x21da3): { /* jmp 0x21ddd */ tick(s,UINT32_C(0x21da3),2); s->ip=UINT32_C(0x21ddd);return; }
case UINT32_C(0x21da5): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x21da5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21da7): { /* cmp bl, 2 */ tick(s,UINT32_C(0x21da7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x21daa): { /* je 0x21db1 */ tick(s,UINT32_C(0x21daa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21db1);return;} }
case UINT32_C(0x21dac): { /* cmp bl, 6 */ tick(s,UINT32_C(0x21dac),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x21daf): { /* jne 0x21dbc */ tick(s,UINT32_C(0x21daf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21dbc);return;} }
case UINT32_C(0x21db1): { /* mov eax, edx */ tick(s,UINT32_C(0x21db1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x21db3): { /* call 0x18390 */ tick(s,UINT32_C(0x21db3),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x21db8),32);s->ip=target;return; }
case UINT32_C(0x21db8): { /* mov edx, eax */ tick(s,UINT32_C(0x21db8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21dba): { /* jmp 0x21ddd */ tick(s,UINT32_C(0x21dba),2); s->ip=UINT32_C(0x21ddd);return; }
case UINT32_C(0x21dbc): { /* cmp bl, 0x75 */ tick(s,UINT32_C(0x21dbc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x21dbf): { /* jne 0x21dcd */ tick(s,UINT32_C(0x21dbf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21dcd);return;} }
case UINT32_C(0x21dc1): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x21dc1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x21dc4): { /* call 0x18390 */ tick(s,UINT32_C(0x21dc4),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x21dc9),32);s->ip=target;return; }
case UINT32_C(0x21dc9): { /* mov edx, eax */ tick(s,UINT32_C(0x21dc9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21dcb): { /* jmp 0x21ddd */ tick(s,UINT32_C(0x21dcb),2); s->ip=UINT32_C(0x21ddd);return; }
case UINT32_C(0x21dcd): { /* cmp bl, 0x9f */ tick(s,UINT32_C(0x21dcd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x21dd0): { /* jne 0x21ddd */ tick(s,UINT32_C(0x21dd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ddd);return;} }
case UINT32_C(0x21dd2): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x21dd2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x21dd5): { /* call 0x21d90 */ tick(s,UINT32_C(0x21dd5),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x21dda),32);s->ip=target;return; }
case UINT32_C(0x21dda): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x21dda),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x21ddd): { /* mov eax, edx */ tick(s,UINT32_C(0x21ddd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x21ddf): { /* pop ebp */ tick(s,UINT32_C(0x21ddf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21de0): { /* pop edx */ tick(s,UINT32_C(0x21de0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21de1): { /* pop ebx */ tick(s,UINT32_C(0x21de1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21de2): { /* ret  */ tick(s,UINT32_C(0x21de2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21de4): { /* push ebx */ tick(s,UINT32_C(0x21de4),1); push(s,s->r[3],32); }
case UINT32_C(0x21de5): { /* push ecx */ tick(s,UINT32_C(0x21de5),1); push(s,s->r[1],32); }
case UINT32_C(0x21de6): { /* push edx */ tick(s,UINT32_C(0x21de6),1); push(s,s->r[2],32); }
case UINT32_C(0x21de7): { /* push ebp */ tick(s,UINT32_C(0x21de7),1); push(s,s->r[5],32); }
case UINT32_C(0x21de8): { /* mov ebp, esp */ tick(s,UINT32_C(0x21de8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21dea): { /* mov ecx, eax */ tick(s,UINT32_C(0x21dea),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x21dec): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x21dec),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21df3): { /* je 0x21e3e */ tick(s,UINT32_C(0x21df3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21e3e);return;} }
case UINT32_C(0x21df5): { /* mov ebx, dword ptr [0x69804] */ tick(s,UINT32_C(0x21df5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x21dfb): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x21dfb),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x21dfe): { /* mov edx, ebx */ tick(s,UINT32_C(0x21dfe),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x21e00): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x21e00),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x21e05): { /* mov eax, 0xd */ tick(s,UINT32_C(0x21e05),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x21e0a): { /* call 0x25b48 */ tick(s,UINT32_C(0x21e0a),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x21e0f),32);s->ip=target;return; }
case UINT32_C(0x21e0f): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21e0f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21e14): { /* mov byte ptr [eax + 0xb], 1 */ tick(s,UINT32_C(0x21e14),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x21e18): { /* mov edx, ecx */ tick(s,UINT32_C(0x21e18),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x21e1a): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x21e1a),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x21e1e): { /* mov eax, 0x95 */ tick(s,UINT32_C(0x21e1e),5); s->r[0]=(UINT32_C(0x95)); }
case UINT32_C(0x21e23): { /* call 0x25a48 */ tick(s,UINT32_C(0x21e23),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x21e28),32);s->ip=target;return; }
case UINT32_C(0x21e28): { /* mov ecx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21e28),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21e2e): { /* mov dl, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x21e2e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21e31): { /* or dl, 0x80 */ tick(s,UINT32_C(0x21e31),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21e34): { /* mov eax, ebx */ tick(s,UINT32_C(0x21e34),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x21e36): { /* mov byte ptr [ecx + 0xb], dl */ tick(s,UINT32_C(0x21e36),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21e39): { /* call 0x25b90 */ tick(s,UINT32_C(0x21e39),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x21e3e),32);s->ip=target;return; }
case UINT32_C(0x21e3e): { /* pop ebp */ tick(s,UINT32_C(0x21e3e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21e3f): { /* pop edx */ tick(s,UINT32_C(0x21e3f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x21e40): { /* pop ecx */ tick(s,UINT32_C(0x21e40),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21e41): { /* pop ebx */ tick(s,UINT32_C(0x21e41),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21e42): { /* ret  */ tick(s,UINT32_C(0x21e42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21e44): { /* push ebp */ tick(s,UINT32_C(0x21e44),1); push(s,s->r[5],32); }
case UINT32_C(0x21e45): { /* mov ebp, esp */ tick(s,UINT32_C(0x21e45),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21e47): { /* pop ebp */ tick(s,UINT32_C(0x21e47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21e48): { /* ret  */ tick(s,UINT32_C(0x21e48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21e4c): { /* push ecx */ tick(s,UINT32_C(0x21e4c),1); push(s,s->r[1],32); }
case UINT32_C(0x21e4d): { /* push esi */ tick(s,UINT32_C(0x21e4d),1); push(s,s->r[6],32); }
case UINT32_C(0x21e4e): { /* push edi */ tick(s,UINT32_C(0x21e4e),1); push(s,s->r[7],32); }
case UINT32_C(0x21e4f): { /* push ebp */ tick(s,UINT32_C(0x21e4f),1); push(s,s->r[5],32); }
case UINT32_C(0x21e50): { /* mov ebp, esp */ tick(s,UINT32_C(0x21e50),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21e52): { /* mov ecx, eax */ tick(s,UINT32_C(0x21e52),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x21e54): { /* mov edi, edx */ tick(s,UINT32_C(0x21e54),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x21e56): { /* mov esi, ebx */ tick(s,UINT32_C(0x21e56),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x21e58): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x21e58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x21e5b): { /* call 0x21d90 */ tick(s,UINT32_C(0x21e5b),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x21e60),32);s->ip=target;return; }
case UINT32_C(0x21e60): { /* mov dword ptr [0x69db4], eax */ tick(s,UINT32_C(0x21e60),5); wr(s,(sb(s,3)+(UINT32_C(0x69db4))),s->r[0],32); }
case UINT32_C(0x21e65): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x21e65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x21e68): { /* mov ebx, edi */ tick(s,UINT32_C(0x21e68),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x21e6a): { /* call 0x21d90 */ tick(s,UINT32_C(0x21e6a),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x21e6f),32);s->ip=target;return; }
case UINT32_C(0x21e6f): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x21e6f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x21e75): { /* mov dword ptr [0x69db8], eax */ tick(s,UINT32_C(0x21e75),5); wr(s,(sb(s,3)+(UINT32_C(0x69db8))),s->r[0],32); }
case UINT32_C(0x21e7a): { /* mov ecx, esi */ tick(s,UINT32_C(0x21e7a),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x21e7c): { /* mov eax, 0x69dac */ tick(s,UINT32_C(0x21e7c),5); s->r[0]=(UINT32_C(0x69dac)); }
case UINT32_C(0x21e81): { /* call 0x1c180 */ tick(s,UINT32_C(0x21e81),5); uint32_t target=UINT32_C(0x1c180);push(s,UINT32_C(0x21e86),32);s->ip=target;return; }
case UINT32_C(0x21e86): { /* pop ebp */ tick(s,UINT32_C(0x21e86),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21e87): { /* pop edi */ tick(s,UINT32_C(0x21e87),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21e88): { /* pop esi */ tick(s,UINT32_C(0x21e88),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21e89): { /* pop ecx */ tick(s,UINT32_C(0x21e89),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x21e8a): { /* ret  */ tick(s,UINT32_C(0x21e8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21e8c): { /* push esi */ tick(s,UINT32_C(0x21e8c),1); push(s,s->r[6],32); }
case UINT32_C(0x21e8d): { /* push edi */ tick(s,UINT32_C(0x21e8d),1); push(s,s->r[7],32); }
case UINT32_C(0x21e8e): { /* push ebp */ tick(s,UINT32_C(0x21e8e),1); push(s,s->r[5],32); }
case UINT32_C(0x21e8f): { /* mov ebp, esp */ tick(s,UINT32_C(0x21e8f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21e91): { /* mov esi, ebx */ tick(s,UINT32_C(0x21e91),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x21e93): { /* test ecx, ecx */ tick(s,UINT32_C(0x21e93),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x21e95): { /* setne bl */ tick(s,UINT32_C(0x21e95),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21e98): { /* and ebx, 0xff */ tick(s,UINT32_C(0x21e98),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21e9e): { /* add ebx, 9 */ tick(s,UINT32_C(0x21e9e),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21ea1): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x21ea1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x21ea4): { /* or edx, eax */ tick(s,UINT32_C(0x21ea4),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21ea6): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x21ea6),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x21eab): { /* or ebx, edi */ tick(s,UINT32_C(0x21eab),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x21ead): { /* call 0x25b04 */ tick(s,UINT32_C(0x21ead),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x21eb2),32);s->ip=target;return; }
case UINT32_C(0x21eb2): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x21eb2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x21eb7): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x21eb7),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x21ebe): { /* or esi, ecx */ tick(s,UINT32_C(0x21ebe),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x21ec0): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x21ec0),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x21ec7): { /* mov word ptr [eax + 0x10], si */ tick(s,UINT32_C(0x21ec7),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21ecb): { /* test ecx, ecx */ tick(s,UINT32_C(0x21ecb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x21ecd): { /* je 0x21edd */ tick(s,UINT32_C(0x21ecd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21edd);return;} }
case UINT32_C(0x21ecf): { /* mov dword ptr [eax + 0x1c], 0 */ tick(s,UINT32_C(0x21ecf),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x21ed6): { /* mov dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x21ed6),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x21edd): { /* pop ebp */ tick(s,UINT32_C(0x21edd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x21ede): { /* pop edi */ tick(s,UINT32_C(0x21ede),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x21edf): { /* pop esi */ tick(s,UINT32_C(0x21edf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21ee0): { /* ret 4 */ tick(s,UINT32_C(0x21ee0),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x21ee4): { /* push esi */ tick(s,UINT32_C(0x21ee4),1); push(s,s->r[6],32); }
case UINT32_C(0x21ee5): { /* push edi */ tick(s,UINT32_C(0x21ee5),1); push(s,s->r[7],32); }
case UINT32_C(0x21ee6): { /* push ebp */ tick(s,UINT32_C(0x21ee6),1); push(s,s->r[5],32); }
case UINT32_C(0x21ee7): { /* mov ebp, esp */ tick(s,UINT32_C(0x21ee7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x21ee9): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x21ee9),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21eec): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x21eec),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21eef): { /* mov edi, edx */ tick(s,UINT32_C(0x21eef),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x21ef1): { /* mov esi, ebx */ tick(s,UINT32_C(0x21ef1),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x21ef3): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x21ef3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x21ef6): { /* shr eax, 2 */ tick(s,UINT32_C(0x21ef6),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x21ef9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x21ef9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21efc): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x21efc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x21eff): { /* and eax, 3 */ tick(s,UINT32_C(0x21eff),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f02): { /* shr eax, 1 */ tick(s,UINT32_C(0x21f02),2); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x21f04): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x21f04),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21f07): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x21f07),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x21f0a): { /* mov ecx, 8 */ tick(s,UINT32_C(0x21f0a),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x21f0f): { /* and eax, 1 */ tick(s,UINT32_C(0x21f0f),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f12): { /* xor edx, edx */ tick(s,UINT32_C(0x21f12),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21f14): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x21f14),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21f17): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21f17),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21f1a): { /* mov dword ptr [ebp - 0x20], edx */ tick(s,UINT32_C(0x21f1a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21f1d): { /* add eax, eax */ tick(s,UINT32_C(0x21f1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f1f): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x21f1f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21f22): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x21f22),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21f25): { /* mov ah, byte ptr [0x6a5a9] */ tick(s,UINT32_C(0x21f25),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x21f2b): { /* mov dword ptr [ebp - 0x24], ecx */ tick(s,UINT32_C(0x21f2b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x21f2e): { /* test ah, ah */ tick(s,UINT32_C(0x21f2e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21f30): { /* jne 0x21f36 */ tick(s,UINT32_C(0x21f30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21f36);return;} }
case UINT32_C(0x21f32): { /* sub dword ptr [ebp - 0x18], 4 */ tick(s,UINT32_C(0x21f32),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x21f36): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x21f36),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21f3d): { /* jne 0x21f51 */ tick(s,UINT32_C(0x21f3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21f51);return;} }
case UINT32_C(0x21f3f): { /* cmp byte ptr [0x69976], 0 */ tick(s,UINT32_C(0x21f3f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69976))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21f46): { /* je 0x21f56 */ tick(s,UINT32_C(0x21f46),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21f56);return;} }
case UINT32_C(0x21f48): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x21f48),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21f4f): { /* jne 0x21f56 */ tick(s,UINT32_C(0x21f4f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21f56);return;} }
case UINT32_C(0x21f51): { /* xor edx, edx */ tick(s,UINT32_C(0x21f51),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21f53): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x21f53),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21f56): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x21f56),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x21f59): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x21f59),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f5c): { /* jge 0x21fae */ tick(s,UINT32_C(0x21f5c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x21fae);return;} }
case UINT32_C(0x21f5e): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x21f5e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21f65): { /* je 0x21fae */ tick(s,UINT32_C(0x21f65),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21fae);return;} }
case UINT32_C(0x21f67): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x21f67),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f6b): { /* je 0x21f90 */ tick(s,UINT32_C(0x21f6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21f90);return;} }
case UINT32_C(0x21f6d): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x21f6d),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x21f72): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21f72),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21f75): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x21f75),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21f78): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x21f78),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x21f7b): { /* shl edx, 2 */ tick(s,UINT32_C(0x21f7b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x21f7e): { /* add eax, eax */ tick(s,UINT32_C(0x21f7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f80): { /* add eax, edx */ tick(s,UINT32_C(0x21f80),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f82): { /* inc eax */ tick(s,UINT32_C(0x21f82),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x21f83): { /* xor edx, edx */ tick(s,UINT32_C(0x21f83),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21f85): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x21f85),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21f88): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x21f88),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21f8b): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x21f8b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21f8e): { /* jmp 0x21fae */ tick(s,UINT32_C(0x21f8e),2); s->ip=UINT32_C(0x21fae);return; }
case UINT32_C(0x21f90): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x21f90),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f94): { /* je 0x21fae */ tick(s,UINT32_C(0x21f94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21fae);return;} }
case UINT32_C(0x21f96): { /* mov dword ptr [ebp - 0x20], 0x80 */ tick(s,UINT32_C(0x21f96),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),UINT32_C(0x80),32); }
case UINT32_C(0x21f9d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21f9d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21fa0): { /* xor edx, edx */ tick(s,UINT32_C(0x21fa0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x21fa2): { /* add eax, eax */ tick(s,UINT32_C(0x21fa2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21fa4): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x21fa4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21fa7): { /* inc eax */ tick(s,UINT32_C(0x21fa7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x21fa8): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x21fa8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x21fab): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x21fab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21fae): { /* cmp dword ptr [ebp + 0x1c], 0 */ tick(s,UINT32_C(0x21fae),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fb2): { /* je 0x21fc3 */ tick(s,UINT32_C(0x21fb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21fc3);return;} }
case UINT32_C(0x21fb4): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x21fb4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x21fb7): { /* mov edx, eax */ tick(s,UINT32_C(0x21fb7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x21fb9): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x21fb9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x21fbc): { /* sub eax, edx */ tick(s,UINT32_C(0x21fbc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21fbe): { /* sar eax, 1 */ tick(s,UINT32_C(0x21fbe),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x21fc0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x21fc0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x21fc3): { /* cmp esi, 0xe000 */ tick(s,UINT32_C(0x21fc3),6); uint32_t a=s->r[6],b=UINT32_C(0xe000),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fc9): { /* jne 0x21ffc */ tick(s,UINT32_C(0x21fc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21ffc);return;} }
case UINT32_C(0x21fcb): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x21fcb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fcf): { /* je 0x21fe2 */ tick(s,UINT32_C(0x21fcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21fe2);return;} }
case UINT32_C(0x21fd1): { /* push 0x10 */ tick(s,UINT32_C(0x21fd1),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x21fd3): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x21fd3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x21fd6): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x21fd6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x21fd9): { /* mov eax, edi */ tick(s,UINT32_C(0x21fd9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x21fdb): { /* mov edx, esi */ tick(s,UINT32_C(0x21fdb),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x21fdd): { /* call 0x21e8c */ tick(s,UINT32_C(0x21fdd),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x21fe2),32);s->ip=target;return; }
case UINT32_C(0x21fe2): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x21fe2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fe6): { /* je 0x21ffc */ tick(s,UINT32_C(0x21fe6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21ffc);return;} }
case UINT32_C(0x21fe8): { /* push 0x80 */ tick(s,UINT32_C(0x21fe8),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x21fed): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x21fed),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x21ff0): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x21ff0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x21ff3): { /* mov eax, edi */ tick(s,UINT32_C(0x21ff3),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x21ff5): { /* mov edx, esi */ tick(s,UINT32_C(0x21ff5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x21ff7): { /* call 0x21e8c */ tick(s,UINT32_C(0x21ff7),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x21ffc),32);s->ip=target;return; }
case UINT32_C(0x21ffc): { /* cmp dword ptr [ebp - 0x1c], 0x34 */ tick(s,UINT32_C(0x21ffc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x22000);return;
default: fail(s,"untranslated instruction address"); }}
