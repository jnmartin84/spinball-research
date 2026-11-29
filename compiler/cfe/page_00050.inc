static void page_50(CPU *s) { switch(s->ip) {
case UINT32_C(0x50001): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50001),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50005): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50005),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50008): { /* call 0x516ac */ tick(s,UINT32_C(0x50008),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x5000d),32);s->ip=target;return; }
case UINT32_C(0x5000d): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5000d),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50011): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50011),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50014): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50014),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50018): { /* call 0x5147c */ tick(s,UINT32_C(0x50018),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x5001d),32);s->ip=target;return; }
case UINT32_C(0x5001d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x5001d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50021): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x50021),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50024): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50024),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50028): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50028),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5002b): { /* call 0x516ac */ tick(s,UINT32_C(0x5002b),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x50030),32);s->ip=target;return; }
case UINT32_C(0x50030): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50030),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50034): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50034),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50037): { /* call 0x5120e */ tick(s,UINT32_C(0x50037),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x5003c),32);s->ip=target;return; }
case UINT32_C(0x5003c): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x5003c),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x50041): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x50041),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50044): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50044),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50048): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50048),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5004b): { /* call 0x516ac */ tick(s,UINT32_C(0x5004b),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x50050),32);s->ip=target;return; }
case UINT32_C(0x50050): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50050),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50054): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50054),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50057): { /* call 0x5120e */ tick(s,UINT32_C(0x50057),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x5005c),32);s->ip=target;return; }
case UINT32_C(0x5005c): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x5005c),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x50061): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x50061),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50064): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50064),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50068): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50068),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5006b): { /* call 0x516ac */ tick(s,UINT32_C(0x5006b),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x50070),32);s->ip=target;return; }
case UINT32_C(0x50070): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50070),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50074): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50074),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50077): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50077),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5007b): { /* call 0x5103a */ tick(s,UINT32_C(0x5007b),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x50080),32);s->ip=target;return; }
case UINT32_C(0x50080): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50080),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50084): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x50084),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50087): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50087),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5008b): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5008b),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5008e): { /* call 0x516ac */ tick(s,UINT32_C(0x5008e),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x50093),32);s->ip=target;return; }
case UINT32_C(0x50093): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x50093),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50096): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50096),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5009a): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5009a),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5009e): { /* call 0x5103a */ tick(s,UINT32_C(0x5009e),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x500a3),32);s->ip=target;return; }
case UINT32_C(0x500a3): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x500a3),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x500a7): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x500a7),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x500aa): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x500aa),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x500ae): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x500ae),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x500b1): { /* call 0x516ac */ tick(s,UINT32_C(0x500b1),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x500b6),32);s->ip=target;return; }
case UINT32_C(0x500b6): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x500b6),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x500ba): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x500ba),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x500bd): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x500bd),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x500c1): { /* call 0x512a7 */ tick(s,UINT32_C(0x500c1),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x500c6),32);s->ip=target;return; }
case UINT32_C(0x500c6): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x500c6),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x500ca): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x500ca),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x500cd): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x500cd),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x500d1): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x500d1),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x500d4): { /* call 0x516ac */ tick(s,UINT32_C(0x500d4),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x500d9),32);s->ip=target;return; }
case UINT32_C(0x500d9): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x500d9),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x500dc): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x500dc),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x500e0): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x500e0),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x500e4): { /* call 0x512a7 */ tick(s,UINT32_C(0x500e4),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x500e9),32);s->ip=target;return; }
case UINT32_C(0x500e9): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x500e9),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x500ed): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x500ed),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x500f5): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x500f5),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500fd): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x500fd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50104): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50104),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50109): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50109),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50111): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50111),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50116): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x50116),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50119): { /* mov dword ptr [edi + ebp + 0x1c], eax */ tick(s,UINT32_C(0x50119),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x5011d): { /* mov eax, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x5011d),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50121): { /* mov dword ptr [edi + ebp + 0x20], eax */ tick(s,UINT32_C(0x50121),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50125): { /* mov ax, word ptr es:[esi + 8] */ tick(s,UINT32_C(0x50125),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5012a): { /* mov word ptr [edi + ebp + 0x24], ax */ tick(s,UINT32_C(0x5012a),5); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5012f): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5012f),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50134): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50134),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x5013c): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x5013c),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50144): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50144),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5014b): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x5014b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50150): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50150),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50158): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50158),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5015d): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x5015d),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50160): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x50160),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50164): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50164),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50168): { /* call 0x516ac */ tick(s,UINT32_C(0x50168),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x5016d),32);s->ip=target;return; }
case UINT32_C(0x5016d): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5016d),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50172): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50172),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50176): { /* call 0x517ab */ tick(s,UINT32_C(0x50176),5); uint32_t target=UINT32_C(0x517ab);push(s,UINT32_C(0x5017b),32);s->ip=target;return; }
case UINT32_C(0x5017b): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x5017b),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5017e): { /* mov dword ptr es:[esi + 4], edx */ tick(s,UINT32_C(0x5017e),4); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),s->r[2],32); }
case UINT32_C(0x50182): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50182),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50187): { /* mov eax, dword ptr [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50187),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x5018b): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x5018b),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5018e): { /* mov eax, dword ptr [edi + ebp + 0x20] */ tick(s,UINT32_C(0x5018e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50192): { /* mov dword ptr es:[esi + 4], eax */ tick(s,UINT32_C(0x50192),4); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50196): { /* mov ax, word ptr [edi + ebp + 0x24] */ tick(s,UINT32_C(0x50196),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5019b): { /* mov word ptr es:[esi + 8], ax */ tick(s,UINT32_C(0x5019b),5); wr(s,(sb(s,0)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x501a0): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x501a0),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x501a5): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x501a5),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x501a9): { /* call 0x517ab */ tick(s,UINT32_C(0x501a9),5); uint32_t target=UINT32_C(0x517ab);push(s,UINT32_C(0x501ae),32);s->ip=target;return; }
case UINT32_C(0x501ae): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x501ae),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x501b1): { /* mov dword ptr es:[esi + 4], edx */ tick(s,UINT32_C(0x501b1),4); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),s->r[2],32); }
case UINT32_C(0x501b5): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x501b5),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x501ba): { /* mov ecx, 7 */ tick(s,UINT32_C(0x501ba),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x501bf): { /* push ds */ tick(s,UINT32_C(0x501bf),1); push(s,s->seg[3],32); }
case UINT32_C(0x501c0): { /* push es */ tick(s,UINT32_C(0x501c0),1); push(s,s->seg[0],32); }
case UINT32_C(0x501c1): { /* mov ax, es */ tick(s,UINT32_C(0x501c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x501c4): { /* mov dx, ds */ tick(s,UINT32_C(0x501c4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x501c7): { /* mov es, dx */ tick(s,UINT32_C(0x501c7),3); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x501ca): { /* mov ds, ax */ tick(s,UINT32_C(0x501ca),3); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x501cd): { /* mov edi, ebp */ tick(s,UINT32_C(0x501cd),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x501cf): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x501cf),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x501d1): { /* mov ebx, dword ptr es:[ebp + 4] */ tick(s,UINT32_C(0x501d1),4); s->r[3]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x501d5): { /* and ebx, 0x3800 */ tick(s,UINT32_C(0x501d5),6); uint32_t a=s->r[3],b=UINT32_C(0x3800),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x501db): { /* shr ebx, 0xb */ tick(s,UINT32_C(0x501db),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0xb),32);s->r[3]=(v); }
case UINT32_C(0x501de): { /* lea ebx, [ebx + ebx*4] */ tick(s,UINT32_C(0x501de),3); s->r[3]=((UINT32_C(0x0) + s->r[3] + (s->r[3] * 4u))); }
case UINT32_C(0x501e1): { /* add ebx, ebx */ tick(s,UINT32_C(0x501e1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x501e3): { /* mov ecx, 8 */ tick(s,UINT32_C(0x501e3),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x501e8): { /* lea edi, [ebp + ebx + 0x1c] */ tick(s,UINT32_C(0x501e8),4); s->r[7]=((UINT32_C(0x1c) + s->r[5] + (s->r[3] * 1u))); }
case UINT32_C(0x501ec): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x501ec),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x501ed): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x501ed),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x501ee): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x501ee),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x501f0): { /* movzx ebx, word ptr cs:[ebx + 0x4f576] */ tick(s,UINT32_C(0x501f0),8); s->r[3]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[3])),16)); }
case UINT32_C(0x501f8): { /* loop 0x501e8 */ tick(s,UINT32_C(0x501f8),2); s->r[1]=(s->r[1]-1);if(s->r[1]&&(1)){s->ip=UINT32_C(0x501e8);return;} }
case UINT32_C(0x501fa): { /* pop es */ tick(s,UINT32_C(0x501fa),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x501fb): { /* pop ds */ tick(s,UINT32_C(0x501fb),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x501fc): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x501fc),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50201): { /* mov ecx, 7 */ tick(s,UINT32_C(0x50201),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x50206): { /* mov ebx, edi */ tick(s,UINT32_C(0x50206),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x50208): { /* mov edi, esi */ tick(s,UINT32_C(0x50208),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x5020a): { /* mov esi, ebp */ tick(s,UINT32_C(0x5020a),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x5020c): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x5020c),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x5020e): { /* mov ecx, 8 */ tick(s,UINT32_C(0x5020e),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x50213): { /* lea esi, [ebx + ebp + 0x1c] */ tick(s,UINT32_C(0x50213),4); s->r[6]=((UINT32_C(0x1c) + s->r[3] + (s->r[5] * 1u))); }
case UINT32_C(0x50217): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x50217),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x50218): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x50218),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x50219): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x50219),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x5021b): { /* movzx ebx, word ptr cs:[ebx + 0x4f576] */ tick(s,UINT32_C(0x5021b),8); s->r[3]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[3])),16)); }
case UINT32_C(0x50223): { /* loop 0x50213 */ tick(s,UINT32_C(0x50223),2); s->r[1]=(s->r[1]-1);if(s->r[1]&&(1)){s->ip=UINT32_C(0x50213);return;} }
case UINT32_C(0x50225): { /* mov edi, ebx */ tick(s,UINT32_C(0x50225),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x50227): { /* jmp 0x50b17 */ tick(s,UINT32_C(0x50227),5); s->ip=UINT32_C(0x50b17);return; }
case UINT32_C(0x5022c): { /* mov ax, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x5022c),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50231): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x50231),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50235): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50235),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5023a): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x5023a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5023e): { /* cwde  */ tick(s,UINT32_C(0x5023e),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x5023f): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5023f),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50242): { /* call 0x51666 */ tick(s,UINT32_C(0x50242),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50247),32);s->ip=target;return; }
case UINT32_C(0x50247): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50247),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5024b): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5024b),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5024e): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5024e),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50252): { /* call 0x51048 */ tick(s,UINT32_C(0x50252),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x50257),32);s->ip=target;return; }
case UINT32_C(0x50257): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50257),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5025b): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x5025b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5025f): { /* cwde  */ tick(s,UINT32_C(0x5025f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50260): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50260),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50263): { /* call 0x51666 */ tick(s,UINT32_C(0x50263),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50268),32);s->ip=target;return; }
case UINT32_C(0x50268): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50268),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5026c): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5026c),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5026f): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5026f),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50273): { /* call 0x5147c */ tick(s,UINT32_C(0x50273),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x50278),32);s->ip=target;return; }
case UINT32_C(0x50278): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50278),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5027c): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x5027c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50280): { /* cwde  */ tick(s,UINT32_C(0x50280),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50281): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50281),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50284): { /* call 0x51666 */ tick(s,UINT32_C(0x50284),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50289),32);s->ip=target;return; }
case UINT32_C(0x50289): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50289),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5028d): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5028d),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50290): { /* call 0x5120e */ tick(s,UINT32_C(0x50290),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x50295),32);s->ip=target;return; }
case UINT32_C(0x50295): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x50295),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x5029a): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x5029a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5029e): { /* cwde  */ tick(s,UINT32_C(0x5029e),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x5029f): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5029f),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502a2): { /* call 0x51666 */ tick(s,UINT32_C(0x502a2),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x502a7),32);s->ip=target;return; }
case UINT32_C(0x502a7): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x502a7),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x502ab): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x502ab),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502ae): { /* call 0x5120e */ tick(s,UINT32_C(0x502ae),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x502b3),32);s->ip=target;return; }
case UINT32_C(0x502b3): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x502b3),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x502b8): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x502b8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x502bc): { /* cwde  */ tick(s,UINT32_C(0x502bc),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x502bd): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x502bd),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502c0): { /* call 0x51666 */ tick(s,UINT32_C(0x502c0),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x502c5),32);s->ip=target;return; }
case UINT32_C(0x502c5): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x502c5),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x502c9): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x502c9),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502cc): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x502cc),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x502d0): { /* call 0x5103a */ tick(s,UINT32_C(0x502d0),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x502d5),32);s->ip=target;return; }
case UINT32_C(0x502d5): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x502d5),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x502d9): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x502d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x502dd): { /* cwde  */ tick(s,UINT32_C(0x502dd),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x502de): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x502de),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502e1): { /* call 0x51666 */ tick(s,UINT32_C(0x502e1),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x502e6),32);s->ip=target;return; }
case UINT32_C(0x502e6): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x502e6),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x502e9): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x502e9),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x502ed): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x502ed),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x502f1): { /* call 0x5103a */ tick(s,UINT32_C(0x502f1),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x502f6),32);s->ip=target;return; }
case UINT32_C(0x502f6): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x502f6),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x502fa): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x502fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x502fe): { /* cwde  */ tick(s,UINT32_C(0x502fe),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x502ff): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x502ff),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50302): { /* call 0x51666 */ tick(s,UINT32_C(0x50302),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50307),32);s->ip=target;return; }
case UINT32_C(0x50307): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50307),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5030b): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x5030b),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5030e): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5030e),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50312): { /* call 0x512a7 */ tick(s,UINT32_C(0x50312),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50317),32);s->ip=target;return; }
case UINT32_C(0x50317): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50317),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5031b): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x5031b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5031f): { /* cwde  */ tick(s,UINT32_C(0x5031f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50320): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50320),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50323): { /* call 0x51666 */ tick(s,UINT32_C(0x50323),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50328),32);s->ip=target;return; }
case UINT32_C(0x50328): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x50328),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x5032b): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5032b),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5032f): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5032f),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50333): { /* call 0x512a7 */ tick(s,UINT32_C(0x50333),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50338),32);s->ip=target;return; }
case UINT32_C(0x50338): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50338),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5033c): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x5033c),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50344): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50344),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5034c): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x5034c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50353): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50353),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50358): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50358),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50360): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50360),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50365): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x50365),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50369): { /* cwde  */ tick(s,UINT32_C(0x50369),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x5036a): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5036a),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5036e): { /* call 0x51666 */ tick(s,UINT32_C(0x5036e),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x50373),32);s->ip=target;return; }
case UINT32_C(0x50373): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50373),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50378): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50378),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5037c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x5037c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x5037e): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x5037e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x50381): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x50381),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x50384): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50384),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50388): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x50388),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5038d): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x5038d),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50392): { /* call 0x51937 */ tick(s,UINT32_C(0x50392),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x50397),32);s->ip=target;return; }
case UINT32_C(0x50397): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50397),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5039b): { /* call 0x515f7 */ tick(s,UINT32_C(0x5039b),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x503a0),32);s->ip=target;return; }
case UINT32_C(0x503a0): { /* mov edx, eax */ tick(s,UINT32_C(0x503a0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x503a2): { /* cwde  */ tick(s,UINT32_C(0x503a2),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x503a3): { /* cmp eax, edx */ tick(s,UINT32_C(0x503a3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x503a5): { /* je 0x503ab */ tick(s,UINT32_C(0x503a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x503ab);return;} }
case UINT32_C(0x503a7): { /* mov ax, 0x8000 */ tick(s,UINT32_C(0x503a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x503ab): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x503ab),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x503af): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x503af),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x503b3): { /* pop dword ptr [ebx + 6] */ tick(s,UINT32_C(0x503b3),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),v,32); }
case UINT32_C(0x503b6): { /* pop dword ptr [ebx + 4] */ tick(s,UINT32_C(0x503b6),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x503b9): { /* pop dword ptr [ebx] */ tick(s,UINT32_C(0x503b9),2); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x503bb): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x503bb),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x503c0): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x503c0),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x503c4): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x503c4),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x503c9): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x503c9),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x503ce): { /* call 0x51937 */ tick(s,UINT32_C(0x503ce),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x503d3),32);s->ip=target;return; }
case UINT32_C(0x503d3): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x503d3),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x503d7): { /* call 0x515f7 */ tick(s,UINT32_C(0x503d7),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x503dc),32);s->ip=target;return; }
case UINT32_C(0x503dc): { /* mov edx, eax */ tick(s,UINT32_C(0x503dc),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x503de): { /* cwde  */ tick(s,UINT32_C(0x503de),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x503df): { /* cmp eax, edx */ tick(s,UINT32_C(0x503df),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x503e1): { /* je 0x503e7 */ tick(s,UINT32_C(0x503e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x503e7);return;} }
case UINT32_C(0x503e3): { /* mov ax, 0x8000 */ tick(s,UINT32_C(0x503e3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x503e7): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x503e7),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x503eb): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x503eb),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x503f0): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x503f0),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x503f5): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x503f5),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x503fd): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x503fd),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50405): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50405),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5040c): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x5040c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50411): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50411),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50419): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50419),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5041e): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x5041e),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50421): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50421),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50425): { /* call 0x51677 */ tick(s,UINT32_C(0x50425),5); uint32_t target=UINT32_C(0x51677);push(s,UINT32_C(0x5042a),32);s->ip=target;return; }
case UINT32_C(0x5042a): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5042a),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5042f): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x5042f),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x50434): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50434),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50438): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x50438),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5043d): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x5043d),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50442): { /* call 0x51937 */ tick(s,UINT32_C(0x50442),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x50447),32);s->ip=target;return; }
case UINT32_C(0x50447): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50447),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5044b): { /* call 0x515fc */ tick(s,UINT32_C(0x5044b),5); uint32_t target=UINT32_C(0x515fc);push(s,UINT32_C(0x50450),32);s->ip=target;return; }
case UINT32_C(0x50450): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x50450),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50453): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x50453),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x50458): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50458),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5045d): { /* jmp dword ptr cs:[ebx*4 + 0x50465] */ tick(s,UINT32_C(0x5045d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50465) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50465): { /* test dword ptr [eax + 0x5045800], eax */ tick(s,UINT32_C(0x50465),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5045800) + (s->r[0] * 1u))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5046c): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x5046c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x5046f): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x5046f),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50474): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50474),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50477): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50477),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5047c): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x5047c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x5047f): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x5047f),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50484): { /* add cl, ch */ tick(s,UINT32_C(0x50484),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50486);return;
case UINT32_C(0x50485): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50485),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50486): { /* lcall 0x2f44, 0x8dfffff4 */ tick(s,UINT32_C(0x50486),7); uint32_t selector=UINT32_C(0x2f44),offset=UINT32_C(0x8dfffff4);push(s,s->seg[CS],32);push(s,UINT32_C(0x5048d),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5048a): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5048a),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x5048e);return;
case UINT32_C(0x5048d): { /* sbb al, 0x8d */ tick(s,UINT32_C(0x5048d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8d),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x5048f);return;
case UINT32_C(0x5048e): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x5048e),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x50492);return;
case UINT32_C(0x5048f): { /* push esp */ tick(s,UINT32_C(0x5048f),1); push(s,s->r[4],32); }
case UINT32_C(0x50490): { /* sbb al, 0x8d */ tick(s,UINT32_C(0x50490),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8d),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50493);return;
case UINT32_C(0x50492): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50492),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x50496);return;
case UINT32_C(0x50493): { /* pop esp */ tick(s,UINT32_C(0x50493),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x50494): { /* das  */ tick(s,UINT32_C(0x50494),1); fail(s,"unsupported das"); }
case UINT32_C(0x50495): { /* sbb al, 0xe8 */ tick(s,UINT32_C(0x50495),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50497);return;
case UINT32_C(0x50496): { /* call 0x51048 */ tick(s,UINT32_C(0x50496),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x5049b),32);s->ip=target;return; }
case UINT32_C(0x50497): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x50497),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x50498): { /* or eax, dword ptr [eax] */ tick(s,UINT32_C(0x50498),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5049a): { /* add byte ptr [esi], bh */ tick(s,UINT32_C(0x5049a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
s->ip=UINT32_C(0x5049c);return;
case UINT32_C(0x5049b): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x5049b),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5049c): { /* jmp dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x5049c),3); s->ip=rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5049f): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5049f),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504a3): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x504a3),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x504a7): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504a7),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504ab): { /* call 0x5147c */ tick(s,UINT32_C(0x504ab),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x504b0),32);s->ip=target;return; }
case UINT32_C(0x504b0): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x504b0),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x504b4): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504b4),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504b8): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x504b8),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x504bc): { /* call 0x5120e */ tick(s,UINT32_C(0x504bc),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x504c1),32);s->ip=target;return; }
case UINT32_C(0x504c1): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x504c1),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x504c6): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504c6),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504ca): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x504ca),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x504ce): { /* call 0x5120e */ tick(s,UINT32_C(0x504ce),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x504d3),32);s->ip=target;return; }
case UINT32_C(0x504d3): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x504d3),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x504d8): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504d8),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504dc): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x504dc),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x504e0): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504e0),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504e4): { /* call 0x5103a */ tick(s,UINT32_C(0x504e4),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x504e9),32);s->ip=target;return; }
case UINT32_C(0x504e9): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x504e9),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x504ed): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x504ed),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x504f1): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504f1),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504f5): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x504f5),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x504f9): { /* call 0x5103a */ tick(s,UINT32_C(0x504f9),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x504fe),32);s->ip=target;return; }
case UINT32_C(0x504fe): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x504fe),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50502): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50502),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50506): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50506),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x5050a): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5050a),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5050e): { /* call 0x512a7 */ tick(s,UINT32_C(0x5050e),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50513),32);s->ip=target;return; }
case UINT32_C(0x50513): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50513),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50517): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50517),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x5051b): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5051b),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5051f): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5051f),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50523): { /* call 0x512a7 */ tick(s,UINT32_C(0x50523),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50528),32);s->ip=target;return; }
case UINT32_C(0x50528): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50528),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5052c): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x5052c),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50534): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50534),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5053c): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x5053c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50543): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50543),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50548): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50548),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50550): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50550),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50555): { /* mov eax, dword ptr [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50555),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50559): { /* mov dword ptr [edi + ebp + 0x1c], eax */ tick(s,UINT32_C(0x50559),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x5055d): { /* mov eax, dword ptr [esi + ebp + 0x20] */ tick(s,UINT32_C(0x5055d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50561): { /* mov dword ptr [edi + ebp + 0x20], eax */ tick(s,UINT32_C(0x50561),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50565): { /* mov ax, word ptr [esi + ebp + 0x24] */ tick(s,UINT32_C(0x50565),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[6] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5056a): { /* mov word ptr [edi + ebp + 0x24], ax */ tick(s,UINT32_C(0x5056a),5); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5056f): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5056f),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50574): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50574),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50578): { /* lea esi, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50578),4); s->r[6]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x5057c): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x5057c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x5057e): { /* xchg dword ptr [ebx], eax */ tick(s,UINT32_C(0x5057e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0];wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),b,32);s->r[0]=(a); }
case UINT32_C(0x50580): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x50580),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50582): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50582),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50585): { /* xchg dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x50585),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[0];wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),b,32);s->r[0]=(a); }
case UINT32_C(0x50588): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x50588),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5058b): { /* mov ax, word ptr [esi + 8] */ tick(s,UINT32_C(0x5058b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5058f): { /* xchg word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x5058f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50593): { /* mov word ptr [esi + 8], ax */ tick(s,UINT32_C(0x50593),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50597): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50597),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5059c): { /* jmp dword ptr cs:[ebx*4 + 0x505a4] */ tick(s,UINT32_C(0x5059c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x505a4) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x505a4): { /* les eax, ptr [0x5d10005] */ tick(s,UINT32_C(0x505a4),6); uint32_t a=(sb(s,3)+(UINT32_C(0x5d10005))),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[0]=sel; }
case UINT32_C(0x505aa): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x505aa),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x505af): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x505af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x505b2): { /* add eax, 0x505de00 */ tick(s,UINT32_C(0x505b2),5); uint32_t a=s->r[0],b=UINT32_C(0x505de00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x505b7): { /* add byte ptr [edi], cl */ tick(s,UINT32_C(0x505b7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x505b9): { /* push es */ tick(s,UINT32_C(0x505b9),1); push(s,s->seg[0],32); }
case UINT32_C(0x505ba): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x505ba),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x505bf): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x505bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x505c2): { /* add eax, 0x2f448d00 */ tick(s,UINT32_C(0x505c2),5); uint32_t a=s->r[0],b=UINT32_C(0x2f448d00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x505c7);return;
case UINT32_C(0x505c4): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x505c4),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x505c8);return;
case UINT32_C(0x505c7): { /* sbb al, 0x80 */ tick(s,UINT32_C(0x505c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x505c9);return;
case UINT32_C(0x505c8): { /* xor byte ptr [eax + 9], 0x80 */ tick(s,UINT32_C(0x505c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),v,8); }
s->ip=UINT32_C(0x505cc);return;
case UINT32_C(0x505c9): { /* jo 0x505d4 */ tick(s,UINT32_C(0x505c9),2); if((s->flags&OF)){s->ip=UINT32_C(0x505d4);return;} }
case UINT32_C(0x505cb): { /* sub cl, 0x53 */ tick(s,UINT32_C(0x505cb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x505ce);return;
case UINT32_C(0x505cc): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x505cc),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x505d1): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x505d1),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x505d5);return;
case UINT32_C(0x505d4): { /* sbb al, 0x80 */ tick(s,UINT32_C(0x505d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x505d6);return;
case UINT32_C(0x505d5): { /* and byte ptr [eax + 9], 0x7f */ tick(s,UINT32_C(0x505d5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),v,8); }
s->ip=UINT32_C(0x505d9);return;
case UINT32_C(0x505d6): { /* pushal  */ tick(s,UINT32_C(0x505d6),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x505d7): { /* or dword ptr [edi - 0x17], edi */ tick(s,UINT32_C(0x505d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffe9) + s->r[7])),32),b=s->r[7],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xffffffe9) + s->r[7])),v,32); }
s->ip=UINT32_C(0x505da);return;
case UINT32_C(0x505d9): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x505d9),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x505da): { /* inc esi */ tick(s,UINT32_C(0x505da),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
s->ip=UINT32_C(0x505db);return;
case UINT32_C(0x505de): { /* mov eax, dword ptr cs:[0x4f56c] */ tick(s,UINT32_C(0x505de),6); s->r[0]=(rd(s,(sb(s,1)+(UINT32_C(0x4f56c))),32)); }
case UINT32_C(0x505e4): { /* mov dword ptr ds:[ebp + 0x6c], eax */ tick(s,UINT32_C(0x505e4),4); wr(s,(sb(s,3)+(UINT32_C(0x6c) + s->r[5])),s->r[0],32); }
case UINT32_C(0x505e8): { /* mov eax, dword ptr cs:[0x4f570] */ tick(s,UINT32_C(0x505e8),6); s->r[0]=(rd(s,(sb(s,1)+(UINT32_C(0x4f570))),32)); }
case UINT32_C(0x505ee): { /* mov dword ptr ds:[ebp + 0x70], eax */ tick(s,UINT32_C(0x505ee),4); wr(s,(sb(s,3)+(UINT32_C(0x70) + s->r[5])),s->r[0],32); }
case UINT32_C(0x505f2): { /* mov ax, word ptr cs:[0x4f574] */ tick(s,UINT32_C(0x505f2),7); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f574))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x505f9): { /* mov word ptr ds:[ebp + 0x74], ax */ tick(s,UINT32_C(0x505f9),5); wr(s,(sb(s,3)+(UINT32_C(0x74) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x505fe): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x505fe),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50602): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x50602),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50605): { /* call 0x5120e */ tick(s,UINT32_C(0x50605),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x5060a),32);s->ip=target;return; }
case UINT32_C(0x5060a): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x5060a),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x5060f): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5060f),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50613): { /* call 0x51dbe */ tick(s,UINT32_C(0x50613),5); uint32_t target=UINT32_C(0x51dbe);push(s,UINT32_C(0x50618),32);s->ip=target;return; }
case UINT32_C(0x50618): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50618),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5061d): { /* jmp dword ptr cs:[ebx*4 + 0x50625] */ tick(s,UINT32_C(0x5061d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50625) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50625): { /* inc ebp */ tick(s,UINT32_C(0x50625),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x50626): { /* push es */ tick(s,UINT32_C(0x50626),1); push(s,s->seg[0],32); }
case UINT32_C(0x50627): { /* add eax, 0x5068800 */ tick(s,UINT32_C(0x50627),5); uint32_t a=s->r[0],b=UINT32_C(0x5068800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5062c): { /* add ch, cl */ tick(s,UINT32_C(0x5062c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5062e): { /* push es */ tick(s,UINT32_C(0x5062e),1); push(s,s->seg[0],32); }
case UINT32_C(0x5062f): { /* add eax, 0x5071200 */ tick(s,UINT32_C(0x5062f),5); uint32_t a=s->r[0],b=UINT32_C(0x5071200),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50634): { /* add byte ptr [edi + 7], dl */ tick(s,UINT32_C(0x50634),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[7])),v,8); }
case UINT32_C(0x50637): { /* add eax, 0x5079c00 */ tick(s,UINT32_C(0x50637),5); uint32_t a=s->r[0],b=UINT32_C(0x5079c00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5063c): { /* add cl, ah */ tick(s,UINT32_C(0x5063c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5063e): { /* pop es */ tick(s,UINT32_C(0x5063e),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5063f): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x5063f),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50644): { /* add byte ptr [esi], ch */ tick(s,UINT32_C(0x50644),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
s->ip=UINT32_C(0x50646);return;
case UINT32_C(0x50645): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50645),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
s->ip=UINT32_C(0x5064d);return;
case UINT32_C(0x50646): { /* movzx edi, word ptr [edi + 0x4f578] */ tick(s,UINT32_C(0x50646),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x5064d): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x5064d),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50655): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50655),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5065c): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x5065c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50661): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50661),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50669): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50669),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5066e): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5066e),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50672): { /* sub eax, eax */ tick(s,UINT32_C(0x50672),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50674): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x50674),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50676): { /* mov dword ptr [esi + 4], 0x80000000 */ tick(s,UINT32_C(0x50676),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x80000000),32); }
case UINT32_C(0x5067d): { /* mov word ptr [esi + 8], 0x3fff */ tick(s,UINT32_C(0x5067d),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x3fff),16); }
case UINT32_C(0x50683): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50683),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50688): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50688),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50690): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50690),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50698): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50698),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5069f): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x5069f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x506a4): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x506a4),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x506ac): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x506ac),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x506b1): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x506b1),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x506b5): { /* mov dword ptr [esi], 0xcd1b8afe */ tick(s,UINT32_C(0x506b5),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xcd1b8afe),32); }
case UINT32_C(0x506bb): { /* mov dword ptr [esi + 4], 0xd49a784b */ tick(s,UINT32_C(0x506bb),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xd49a784b),32); }
case UINT32_C(0x506c2): { /* mov word ptr [esi + 8], 0x4000 */ tick(s,UINT32_C(0x506c2),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x4000),16); }
case UINT32_C(0x506c8): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x506c8),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x506cd): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x506cd),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x506d5): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x506d5),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x506dd): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x506dd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x506e4): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x506e4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x506e9): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x506e9),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x506f1): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x506f1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x506f6): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x506f6),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x506fa): { /* mov dword ptr [esi], 0x5c17f0bc */ tick(s,UINT32_C(0x506fa),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x5c17f0bc),32); }
case UINT32_C(0x50700): { /* mov dword ptr [esi + 4], 0xb8aa3b29 */ tick(s,UINT32_C(0x50700),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xb8aa3b29),32); }
case UINT32_C(0x50707): { /* mov word ptr [esi + 8], 0x3fff */ tick(s,UINT32_C(0x50707),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x3fff),16); }
case UINT32_C(0x5070d): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5070d),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50712): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50712),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x5071a): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x5071a),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50722): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50722),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50729): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50729),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5072e): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x5072e),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50736): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50736),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5073b): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5073b),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5073f): { /* mov dword ptr [esi], 0x2168c235 */ tick(s,UINT32_C(0x5073f),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x2168c235),32); }
case UINT32_C(0x50745): { /* mov dword ptr [esi + 4], 0xc900daa2 */ tick(s,UINT32_C(0x50745),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xc900daa2),32); }
case UINT32_C(0x5074c): { /* mov word ptr [esi + 8], 0x4000 */ tick(s,UINT32_C(0x5074c),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x4000),16); }
case UINT32_C(0x50752): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50752),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50757): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50757),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x5075f): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x5075f),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50767): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50767),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5076e): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x5076e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50773): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50773),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5077b): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x5077b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50780): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50780),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50784): { /* mov dword ptr [esi], 0xfbcff799 */ tick(s,UINT32_C(0x50784),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xfbcff799),32); }
case UINT32_C(0x5078a): { /* mov dword ptr [esi + 4], 0x9a209a84 */ tick(s,UINT32_C(0x5078a),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x9a209a84),32); }
case UINT32_C(0x50791): { /* mov word ptr [esi + 8], 0x3ffd */ tick(s,UINT32_C(0x50791),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x3ffd),16); }
case UINT32_C(0x50797): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50797),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5079c): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x5079c),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x507a4): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x507a4),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x507ac): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x507ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x507b3): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x507b3),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x507b8): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x507b8),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x507c0): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x507c0),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x507c5): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x507c5),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x507c9): { /* mov dword ptr [esi], 0xd1cf79ac */ tick(s,UINT32_C(0x507c9),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xd1cf79ac),32); }
case UINT32_C(0x507cf): { /* mov dword ptr [esi + 4], 0xb17217f7 */ tick(s,UINT32_C(0x507cf),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xb17217f7),32); }
case UINT32_C(0x507d6): { /* mov word ptr [esi + 8], 0x3ffe */ tick(s,UINT32_C(0x507d6),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x3ffe),16); }
case UINT32_C(0x507dc): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x507dc),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x507e1): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x507e1),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x507e9): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x507e9),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x507f1): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x507f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x507f8): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x507f8),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x507fd): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x507fd),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50805): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50805),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5080a): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5080a),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5080e): { /* sub eax, eax */ tick(s,UINT32_C(0x5080e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50810): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x50810),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50812): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x50812),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x50815): { /* mov word ptr [esi + 8], ax */ tick(s,UINT32_C(0x50815),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50819): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50819),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50821): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50821),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50826): { /* mov bx, word ptr cs:[edi + 0x4f5c8] */ tick(s,UINT32_C(0x50826),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5082e): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x5082e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50833): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50833),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50838): { /* jmp dword ptr cs:[ebx*4 + 0x50840] */ tick(s,UINT32_C(0x50838),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50840) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50840): { /* pushal  */ tick(s,UINT32_C(0x50840),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x50841): { /* or byte ptr [0x5086d00], al */ tick(s,UINT32_C(0x50841),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5086d00))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5086d00))),v,8); }
case UINT32_C(0x50847): { /* add byte ptr [eax + ecx + 0xec90005], dh */ tick(s,UINT32_C(0x50847),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xec90005) + s->r[0] + (s->r[1] * 1u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xec90005) + s->r[0] + (s->r[1] * 1u))),v,8); }
case UINT32_C(0x5084e): { /* add eax, 0x50f1200 */ tick(s,UINT32_C(0x5084e),5); uint32_t a=s->r[0],b=UINT32_C(0x50f1200),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50853): { /* add byte ptr [edi + 0xf], dh */ tick(s,UINT32_C(0x50853),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[7])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[7])),v,8); }
case UINT32_C(0x50856): { /* add eax, 0x5090000 */ tick(s,UINT32_C(0x50856),5); uint32_t a=s->r[0],b=UINT32_C(0x5090000),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5085b): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x5085b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x5085d): { /* or dword ptr [0x2f448d00], eax */ tick(s,UINT32_C(0x5085d),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2f448d00))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x2f448d00))),v,32); }
s->ip=UINT32_C(0x50863);return;
case UINT32_C(0x50860): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50860),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x50864);return;
case UINT32_C(0x50863): { /* sbb al, 0xe8 */ tick(s,UINT32_C(0x50863),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50865);return;
case UINT32_C(0x50864): { /* call 0x523e4 */ tick(s,UINT32_C(0x50864),5); uint32_t target=UINT32_C(0x523e4);push(s,UINT32_C(0x50869),32);s->ip=target;return; }
case UINT32_C(0x50865): { /* jnp 0x50882 */ tick(s,UINT32_C(0x50865),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x50882);return;} }
case UINT32_C(0x50867): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x50867),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x50869): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50869),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x5086d): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5086d),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50871): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50871),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50879): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50879),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5087e): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x5087e),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x50886);return;
case UINT32_C(0x50882): { /* into  */ tick(s,UINT32_C(0x50882),1); fail(s,"unsupported into"); }
case UINT32_C(0x50883): { /* cmc  */ tick(s,UINT32_C(0x50883),1); s->flags^=CF; }
case UINT32_C(0x50884): { /* add al, 0 */ tick(s,UINT32_C(0x50884),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50886): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50886),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x5088b): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x5088b),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50893): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50893),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5089b): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x5089b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x508a2): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x508a2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x508a7): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x508a7),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x508ab): { /* call 0x51ec5 */ tick(s,UINT32_C(0x508ab),5); uint32_t target=UINT32_C(0x51ec5);push(s,UINT32_C(0x508b0),32);s->ip=target;return; }
case UINT32_C(0x508b0): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x508b0),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x508b4): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x508b4),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x508b8): { /* call 0x523ae */ tick(s,UINT32_C(0x508b8),5); uint32_t target=UINT32_C(0x523ae);push(s,UINT32_C(0x508bd),32);s->ip=target;return; }
case UINT32_C(0x508bd): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x508bd),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x508c5): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x508c5),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x508cd): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x508cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x508d4): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x508d4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x508d9): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x508d9),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x508e1): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x508e1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x508e6): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x508e6),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x508ea): { /* sub eax, eax */ tick(s,UINT32_C(0x508ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x508ec): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x508ec),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x508ee): { /* mov dword ptr [esi + 4], 0x80000000 */ tick(s,UINT32_C(0x508ee),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x80000000),32); }
case UINT32_C(0x508f5): { /* mov word ptr [esi + 8], 0x3fff */ tick(s,UINT32_C(0x508f5),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x3fff),16); }
case UINT32_C(0x508fb): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x508fb),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50900): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50900),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50908): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50908),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50910): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50910),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50917): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50917),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5091c): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5091c),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50921): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50921),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50929): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50929),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50931): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50931),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50938): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50938),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x5093d): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x5093d),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50942): { /* jmp dword ptr cs:[ebx*4 + 0x5094a] */ tick(s,UINT32_C(0x50942),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x5094a) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x5094a): { /* push 9 */ tick(s,UINT32_C(0x5094a),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x5094c): { /* add eax, 0x5099400 */ tick(s,UINT32_C(0x5094c),5); uint32_t a=s->r[0],b=UINT32_C(0x5099400),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50951): { /* add bl, bl */ tick(s,UINT32_C(0x50951),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50953): { /* or dword ptr [0x509e800], eax */ tick(s,UINT32_C(0x50953),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x509e800))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x509e800))),v,32); }
case UINT32_C(0x50959): { /* add byte ptr [ecx - 0x46fffaf1], ah */ tick(s,UINT32_C(0x50959),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb900050f) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb900050f) + s->r[1])),v,8); }
case UINT32_C(0x5095f): { /* syscall  */ tick(s,UINT32_C(0x5095f),2); fail(s,"unsupported syscall"); }
case UINT32_C(0x50961): { /* add byte ptr [eax + 0xa], al */ tick(s,UINT32_C(0x50961),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),v,8); }
case UINT32_C(0x50964): { /* add eax, 0x50a4d00 */ tick(s,UINT32_C(0x50964),5); uint32_t a=s->r[0],b=UINT32_C(0x50a4d00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50969): { /* add byte ptr [ebp - 0x72e3d0bc], cl */ tick(s,UINT32_C(0x50969),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8d1c2f44) + s->r[5])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x8d1c2f44) + s->r[5])),v,8); }
s->ip=UINT32_C(0x5096f);return;
case UINT32_C(0x5096a): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x5096a),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x5096e): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x5096e),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
s->ip=UINT32_C(0x50972);return;
case UINT32_C(0x5096f): { /* push esp */ tick(s,UINT32_C(0x5096f),1); push(s,s->r[4],32); }
case UINT32_C(0x50970): { /* sbb al, 0xe8 */ tick(s,UINT32_C(0x50970),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50973);return;
case UINT32_C(0x50972): { /* call 0x51cdd */ tick(s,UINT32_C(0x50972),5); uint32_t target=UINT32_C(0x51cdd);push(s,UINT32_C(0x50977),32);s->ip=target;return; }
case UINT32_C(0x50973): { /* adc ax, word ptr [eax] */ tick(s,UINT32_C(0x50973),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50976): { /* add byte ptr [ebx + 0x663e07e0], al */ tick(s,UINT32_C(0x50976),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x663e07e0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x663e07e0) + s->r[3])),v,8); }
s->ip=UINT32_C(0x5097c);return;
case UINT32_C(0x50977): { /* and eax, 7 */ tick(s,UINT32_C(0x50977),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5097a): { /* mov dx, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x5097a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5097f);return;
case UINT32_C(0x5097c): { /* mov edx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x5097c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x5097f): { /* and dx, 0xb8ff */ tick(s,UINT32_C(0x5097f),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb8ff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50984): { /* or dh, byte ptr cs:[eax + 0x4f61a] */ tick(s,UINT32_C(0x50984),7); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+(UINT32_C(0x4f61a) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5098b): { /* mov word ptr ds:[ebp + 4], dx */ tick(s,UINT32_C(0x5098b),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50990): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50990),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50994): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50994),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50998): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50998),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x509a0): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x509a0),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x509a5): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x509a5),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x509ad): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x509ad),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x509b2): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x509b2),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x509ba): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x509ba),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x509c2): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x509c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x509c9): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x509c9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x509ce): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x509ce),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x509d2): { /* call 0x51eac */ tick(s,UINT32_C(0x509d2),5); uint32_t target=UINT32_C(0x51eac);push(s,UINT32_C(0x509d7),32);s->ip=target;return; }
case UINT32_C(0x509d7): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x509d7),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x509db): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x509db),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x509df): { /* call 0x525b8 */ tick(s,UINT32_C(0x509df),5); uint32_t target=UINT32_C(0x525b8);push(s,UINT32_C(0x509e4),32);s->ip=target;return; }
case UINT32_C(0x509e4): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x509e4),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x509e8): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x509e8),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x509ec): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x509ec),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x509ee): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x509ee),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x509f1): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x509f1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x509f4): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x509f4),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x509f8): { /* call 0x52397 */ tick(s,UINT32_C(0x509f8),5); uint32_t target=UINT32_C(0x52397);push(s,UINT32_C(0x509fd),32);s->ip=target;return; }
case UINT32_C(0x509fd): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x509fd),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50a05): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50a05),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50a0d): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50a0d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50a14): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50a14),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50a19): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50a19),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50a21): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50a21),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50a26): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50a26),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50a2a): { /* pop dword ptr [ebx + 6] */ tick(s,UINT32_C(0x50a2a),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),v,32); }
case UINT32_C(0x50a2d): { /* pop dword ptr [ebx + 4] */ tick(s,UINT32_C(0x50a2d),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x50a30): { /* pop dword ptr [ebx] */ tick(s,UINT32_C(0x50a30),2); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x50a32): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50a32),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50a36): { /* call 0x523a1 */ tick(s,UINT32_C(0x50a36),5); uint32_t target=UINT32_C(0x523a1);push(s,UINT32_C(0x50a3b),32);s->ip=target;return; }
case UINT32_C(0x50a3b): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50a3b),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50a40): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50a40),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50a44): { /* call 0x52397 */ tick(s,UINT32_C(0x50a44),5); uint32_t target=UINT32_C(0x52397);push(s,UINT32_C(0x50a49),32);s->ip=target;return; }
case UINT32_C(0x50a49): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50a49),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50a4d): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50a4d),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50a51): { /* call 0x523a1 */ tick(s,UINT32_C(0x50a51),5); uint32_t target=UINT32_C(0x523a1);push(s,UINT32_C(0x50a56),32);s->ip=target;return; }
case UINT32_C(0x50a56): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50a56),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50a5a): { /* jmp dword ptr cs:[ebx*4 + 0x50a62] */ tick(s,UINT32_C(0x50a5a),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50a62) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50a62): { /* pop eax */ tick(s,UINT32_C(0x50a62),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x50a63): { /* add al, 5 */ tick(s,UINT32_C(0x50a63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50a65): { /* add byte ptr [edx + 0x5800050a], al */ tick(s,UINT32_C(0x50a65),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5800050a) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5800050a) + s->r[2])),v,8); }
case UINT32_C(0x50a6b): { /* add al, 5 */ tick(s,UINT32_C(0x50a6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50a6d): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50a6d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50a70): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50a70),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50a75): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50a75),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50a78): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50a78),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50a7d): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50a7d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50a80): { /* add eax, 0x2f448b00 */ tick(s,UINT32_C(0x50a80),5); uint32_t a=s->r[0],b=UINT32_C(0x2f448b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x50a85);return;
case UINT32_C(0x50a82): { /* mov eax, dword ptr [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50a82),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),32)); }
s->ip=UINT32_C(0x50a86);return;
case UINT32_C(0x50a85): { /* sbb al, 0x3e */ tick(s,UINT32_C(0x50a85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50a87);return;
case UINT32_C(0x50a86): { /* mov dword ptr ds:[ebp + 0x6c], eax */ tick(s,UINT32_C(0x50a86),4); wr(s,(sb(s,3)+(UINT32_C(0x6c) + s->r[5])),s->r[0],32); }
s->ip=UINT32_C(0x50a8a);return;
case UINT32_C(0x50a87): { /* mov dword ptr [ebp + 0x6c], eax */ tick(s,UINT32_C(0x50a87),3); wr(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[5])),s->r[0],32); }
case UINT32_C(0x50a8a): { /* mov eax, dword ptr [edi + ebp + 0x20] */ tick(s,UINT32_C(0x50a8a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50a8e): { /* mov dword ptr ds:[ebp + 0x70], eax */ tick(s,UINT32_C(0x50a8e),4); wr(s,(sb(s,3)+(UINT32_C(0x70) + s->r[5])),s->r[0],32); }
case UINT32_C(0x50a92): { /* mov ax, word ptr [edi + ebp + 0x24] */ tick(s,UINT32_C(0x50a92),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50a97): { /* mov word ptr ds:[ebp + 0x74], ax */ tick(s,UINT32_C(0x50a97),5); wr(s,(sb(s,3)+(UINT32_C(0x74) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50a9c): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50a9c),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50aa4): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50aa4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50aa9): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50aa9),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ab1): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50ab1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50ab6): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50ab6),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50abe): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50abe),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ac6): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50ac6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50acd): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50acd),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50ad2): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x50ad2),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50ad5): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ad5),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50ad9): { /* call 0x5120e */ tick(s,UINT32_C(0x50ad9),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x50ade),32);s->ip=target;return; }
case UINT32_C(0x50ade): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x50ade),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x50ae3): { /* jmp dword ptr cs:[ebx*4 + 0x50aeb] */ tick(s,UINT32_C(0x50ae3),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50aeb) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50aeb): { /* pop eax */ tick(s,UINT32_C(0x50aeb),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x50aec): { /* add al, 5 */ tick(s,UINT32_C(0x50aec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50aee): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50aee),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50af1): { /* add eax, 0x50b0b00 */ tick(s,UINT32_C(0x50af1),5); uint32_t a=s->r[0],b=UINT32_C(0x50b0b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50af6): { /* add byte ptr [edi], dl */ tick(s,UINT32_C(0x50af6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x50af8): { /* or eax, dword ptr [0x5045800] */ tick(s,UINT32_C(0x50af8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x5045800))),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x50afe);return;
case UINT32_C(0x50afc): { /* add al, 5 */ tick(s,UINT32_C(0x50afc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50afe): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50afe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50b01): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50b01),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50b06): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50b06),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50b09): { /* add eax, 0x81663e00 */ tick(s,UINT32_C(0x50b09),5); uint32_t a=s->r[0],b=UINT32_C(0x81663e00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x50b0e);return;
case UINT32_C(0x50b0b): { /* and word ptr ds:[ebp + 4], 0x7f00 */ tick(s,UINT32_C(0x50b0b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0x7f00),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
s->ip=UINT32_C(0x50b12);return;
case UINT32_C(0x50b0e): { /* add al, 0 */ tick(s,UINT32_C(0x50b0e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50b11): { /* jg 0x50afc */ tick(s,UINT32_C(0x50b11),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x50afc);return;} }
s->ip=UINT32_C(0x50b13);return;
case UINT32_C(0x50b12): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50b12),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50b13): { /* or eax, 0x3effffee */ tick(s,UINT32_C(0x50b13),5); uint32_t a=s->r[0],b=UINT32_C(0x3effffee),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x50b18);return;
case UINT32_C(0x50b17): { /* mov word ptr ds:[ebp], 0x33f */ tick(s,UINT32_C(0x50b17),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),UINT32_C(0x33f),16); }
s->ip=UINT32_C(0x50b1e);return;
case UINT32_C(0x50b18): { /* mov word ptr [ebp], 0x33f */ tick(s,UINT32_C(0x50b18),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),UINT32_C(0x33f),16); }
case UINT32_C(0x50b1e): { /* mov word ptr ds:[ebp + 4], 0 */ tick(s,UINT32_C(0x50b1e),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),UINT32_C(0x0),16); }
case UINT32_C(0x50b25): { /* mov word ptr ds:[ebp + 8], 0xffff */ tick(s,UINT32_C(0x50b25),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),UINT32_C(0xffff),16); }
case UINT32_C(0x50b2c): { /* lea edx, [0x4f924] */ tick(s,UINT32_C(0x50b2c),6); s->r[2]=((UINT32_C(0x4f924))); }
case UINT32_C(0x50b32): { /* mov dword ptr ds:[ebp + 0x76], edx */ tick(s,UINT32_C(0x50b32),4); wr(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x50b36): { /* sub edi, edi */ tick(s,UINT32_C(0x50b36),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x50b38): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50b38),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50b3d): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b3d),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b41): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b41),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50b45): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b45),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b49): { /* call 0x51048 */ tick(s,UINT32_C(0x50b49),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x50b4e),32);s->ip=target;return; }
case UINT32_C(0x50b4e): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50b4e),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50b52): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b52),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b56): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b56),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50b5a): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b5a),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b5e): { /* call 0x5147c */ tick(s,UINT32_C(0x50b5e),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x50b63),32);s->ip=target;return; }
case UINT32_C(0x50b63): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50b63),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50b67): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b67),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50b6b): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b6b),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b6f): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b6f),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b73): { /* call 0x5103a */ tick(s,UINT32_C(0x50b73),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x50b78),32);s->ip=target;return; }
case UINT32_C(0x50b78): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50b78),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50b7c): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b7c),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b80): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b80),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50b84): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b84),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b88): { /* call 0x5103a */ tick(s,UINT32_C(0x50b88),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x50b8d),32);s->ip=target;return; }
case UINT32_C(0x50b8d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50b8d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50b91): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b91),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50b95): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b95),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b99): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50b99),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50b9d): { /* call 0x512a7 */ tick(s,UINT32_C(0x50b9d),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50ba2),32);s->ip=target;return; }
case UINT32_C(0x50ba2): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50ba2),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50ba6): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ba6),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50baa): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50baa),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50bae): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50bae),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50bb2): { /* call 0x512a7 */ tick(s,UINT32_C(0x50bb2),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50bb7),32);s->ip=target;return; }
case UINT32_C(0x50bb7): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50bb7),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50bbb): { /* mov bx, word ptr cs:[esi + 0x4f5c6] */ tick(s,UINT32_C(0x50bbb),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50bc3): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50bc3),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50bc8): { /* mov bx, word ptr cs:[esi + 0x4f5ce] */ tick(s,UINT32_C(0x50bc8),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50bd0): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50bd0),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50bd5): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50bd5),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50bda): { /* mov eax, dword ptr [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50bda),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50bde): { /* mov dword ptr [esi + ebp + 0x1c], eax */ tick(s,UINT32_C(0x50bde),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50be2): { /* mov eax, dword ptr [edi + ebp + 0x20] */ tick(s,UINT32_C(0x50be2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50be6): { /* mov dword ptr [esi + ebp + 0x20], eax */ tick(s,UINT32_C(0x50be6),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50bea): { /* mov ax, word ptr [edi + ebp + 0x24] */ tick(s,UINT32_C(0x50bea),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50bef): { /* mov word ptr [esi + ebp + 0x24], ax */ tick(s,UINT32_C(0x50bef),5); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[6] + (s->r[5] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50bf4): { /* mov bx, word ptr cs:[esi + 0x4f5c6] */ tick(s,UINT32_C(0x50bf4),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50bfc): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50bfc),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50c01): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50c01),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50c06): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c06),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50c0a): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c0a),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50c0e): { /* call 0x5120e */ tick(s,UINT32_C(0x50c0e),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x50c13),32);s->ip=target;return; }
case UINT32_C(0x50c13): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x50c13),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x50c18): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c18),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50c1c): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c1c),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50c20): { /* call 0x5120e */ tick(s,UINT32_C(0x50c20),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x50c25),32);s->ip=target;return; }
case UINT32_C(0x50c25): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x50c25),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x50c2a): { /* mov eax, dword ptr [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c2a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50c2e): { /* mov dword ptr [esi + ebp + 0x1c], eax */ tick(s,UINT32_C(0x50c2e),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50c32): { /* mov eax, dword ptr [edi + ebp + 0x20] */ tick(s,UINT32_C(0x50c32),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50c36): { /* mov dword ptr [esi + ebp + 0x20], eax */ tick(s,UINT32_C(0x50c36),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6] + (s->r[5] * 1u))),s->r[0],32); }
case UINT32_C(0x50c3a): { /* mov ax, word ptr [edi + ebp + 0x24] */ tick(s,UINT32_C(0x50c3a),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50c3f): { /* mov word ptr [esi + ebp + 0x24], ax */ tick(s,UINT32_C(0x50c3f),5); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[6] + (s->r[5] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50c44): { /* mov bx, word ptr cs:[esi + 0x4f5c6] */ tick(s,UINT32_C(0x50c44),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50c4c): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50c4c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50c51): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x50c51),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x50c56): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c56),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50c5a): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c5a),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50c5e): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50c5e),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50c62): { /* call 0x51048 */ tick(s,UINT32_C(0x50c62),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x50c67),32);s->ip=target;return; }
case UINT32_C(0x50c67): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50c67),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50c6f): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50c6f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50c74): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50c74),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50c7c): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50c7c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50c81): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50c81),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50c89): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50c89),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50c91): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50c91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50c98): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50c98),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50c9d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50c9d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50ca1): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ca1),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50ca5): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ca5),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50ca9): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ca9),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50cad): { /* call 0x5147c */ tick(s,UINT32_C(0x50cad),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x50cb2),32);s->ip=target;return; }
case UINT32_C(0x50cb2): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50cb2),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50cba): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50cba),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50cbf): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50cbf),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50cc7): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50cc7),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50ccc): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50ccc),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50cd4): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50cd4),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50cdc): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50cdc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50ce3): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50ce3),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50ce8): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50ce8),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50cec): { /* jmp dword ptr cs:[ebx*4 + 0x50cf4] */ tick(s,UINT32_C(0x50cec),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50cf4) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50cf4): { /* pop eax */ tick(s,UINT32_C(0x50cf4),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x50cf5): { /* add al, 5 */ tick(s,UINT32_C(0x50cf5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50cf7): { /* add byte ptr [ecx + 0x4580005], dl */ tick(s,UINT32_C(0x50cf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4580005) + (s->r[1] * 1u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4580005) + (s->r[1] * 1u))),v,8); }
case UINT32_C(0x50cfe): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50cfe),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50d03): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50d03),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50d06): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50d06),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50d0b): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50d0b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50d0e): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50d0e),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50d13): { /* add byte ptr [ebx + 0x3e1c2f44], cl */ tick(s,UINT32_C(0x50d13),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3e1c2f44) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3e1c2f44) + s->r[3])),v,8); }
s->ip=UINT32_C(0x50d19);return;
case UINT32_C(0x50d14): { /* mov eax, dword ptr [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50d14),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50d18): { /* mov dword ptr ds:[ebp + 0x6c], eax */ tick(s,UINT32_C(0x50d18),4); wr(s,(sb(s,3)+(UINT32_C(0x6c) + s->r[5])),s->r[0],32); }
s->ip=UINT32_C(0x50d1c);return;
case UINT32_C(0x50d19): { /* mov dword ptr [ebp + 0x6c], eax */ tick(s,UINT32_C(0x50d19),3); wr(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[5])),s->r[0],32); }
case UINT32_C(0x50d1c): { /* mov eax, dword ptr [edi + ebp + 0x20] */ tick(s,UINT32_C(0x50d1c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x50d20): { /* mov dword ptr ds:[ebp + 0x70], eax */ tick(s,UINT32_C(0x50d20),4); wr(s,(sb(s,3)+(UINT32_C(0x70) + s->r[5])),s->r[0],32); }
case UINT32_C(0x50d24): { /* mov ax, word ptr [edi + ebp + 0x24] */ tick(s,UINT32_C(0x50d24),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d29): { /* mov word ptr ds:[ebp + 0x74], ax */ tick(s,UINT32_C(0x50d29),5); wr(s,(sb(s,3)+(UINT32_C(0x74) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50d2e): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50d2e),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d36): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50d36),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50d3b): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50d3b),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d43): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50d43),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50d48): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50d48),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50d50): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50d50),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d58): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50d58),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50d5f): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50d5f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50d64): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x50d64),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x50d67): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50d67),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50d6b): { /* call 0x5120e */ tick(s,UINT32_C(0x50d6b),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x50d70),32);s->ip=target;return; }
case UINT32_C(0x50d70): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x50d70),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x50d75): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50d75),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50d79): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50d79),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50d7d): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50d7d),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50d81): { /* call 0x5103a */ tick(s,UINT32_C(0x50d81),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x50d86),32);s->ip=target;return; }
case UINT32_C(0x50d86): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50d86),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d8e): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50d8e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50d93): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50d93),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50d9b): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50d9b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50da0): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50da0),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50da8): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50da8),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50db0): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50db0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50db7): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50db7),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50dbc): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50dbc),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50dc0): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50dc0),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50dc4): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50dc4),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50dc8): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50dc8),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50dcc): { /* call 0x5103a */ tick(s,UINT32_C(0x50dcc),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x50dd1),32);s->ip=target;return; }
case UINT32_C(0x50dd1): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50dd1),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50dd9): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50dd9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50dde): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50dde),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50de6): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50de6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50deb): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50deb),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50df3): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50df3),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50dfb): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50dfb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e02): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50e02),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e07): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50e07),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50e0b): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e0b),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50e0f): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e0f),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50e13): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e13),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50e17): { /* call 0x512a7 */ tick(s,UINT32_C(0x50e17),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50e1c),32);s->ip=target;return; }
case UINT32_C(0x50e1c): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50e1c),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e24): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50e24),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50e29): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50e29),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e31): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50e31),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50e36): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50e36),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50e3e): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50e3e),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e46): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50e46),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e4d): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50e4d),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e52): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50e52),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50e56): { /* lea eax, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e56),4); s->r[0]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50e5a): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e5a),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50e5e): { /* lea ebx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50e5e),4); s->r[3]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50e62): { /* call 0x512a7 */ tick(s,UINT32_C(0x50e62),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x50e67),32);s->ip=target;return; }
case UINT32_C(0x50e67): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50e67),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e6f): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50e6f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50e74): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50e74),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e7c): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50e7c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50e81): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50e81),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50e89): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50e89),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50e91): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50e91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e98): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50e98),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50e9d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50e9d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50ea1): { /* jmp dword ptr cs:[ebx*4 + 0x50ea9] */ tick(s,UINT32_C(0x50ea1),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x50ea9) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x50ea9): { /* sub dl, byte ptr [eax] */ tick(s,UINT32_C(0x50ea9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50eab): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50eab),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50eb0): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50eb0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50eb3): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50eb3),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50eb8): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50eb8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50ebb): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50ebb),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50ec0): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x50ec0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x50ec3): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x50ec3),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50ec8): { /* add byte ptr [ebp + 0x2e1c2f54], cl */ tick(s,UINT32_C(0x50ec8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2e1c2f54) + s->r[5])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2e1c2f54) + s->r[5])),v,8); }
s->ip=UINT32_C(0x50ece);return;
case UINT32_C(0x50ec9): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50ec9),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50ecd): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50ecd),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x50ed5);return;
case UINT32_C(0x50ece): { /* mov bx, word ptr [edi + 0x4f5c6] */ tick(s,UINT32_C(0x50ece),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ed5): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50ed5),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50eda): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x50eda),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ee2): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50ee2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50ee7): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50ee7),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50eef): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50eef),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ef7): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50ef7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50efe): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50efe),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50f03): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50f03),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50f07): { /* mov ebx, eax */ tick(s,UINT32_C(0x50f07),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x50f09): { /* call 0x51ac4 */ tick(s,UINT32_C(0x50f09),5); uint32_t target=UINT32_C(0x51ac4);push(s,UINT32_C(0x50f0e),32);s->ip=target;return; }
case UINT32_C(0x50f0e): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50f0e),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50f12): { /* lea esi, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50f12),4); s->r[6]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50f16): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x50f16),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x50f1e): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x50f1e),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f26): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x50f26),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50f2d): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x50f2d),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x50f32): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x50f32),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f3a): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x50f3a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x50f3f): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50f3f),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50f43): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x50f43),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50f45): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x50f45),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x50f47): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50f47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50f4a): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x50f4a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x50f4d): { /* mov ax, word ptr [esi + 8] */ tick(s,UINT32_C(0x50f4d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f51): { /* mov dx, ax */ tick(s,UINT32_C(0x50f51),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f54): { /* and dx, 0x8000 */ tick(s,UINT32_C(0x50f54),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f59): { /* or dx, 0x3fff */ tick(s,UINT32_C(0x50f59),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f5e): { /* mov word ptr [ebx + 8], dx */ tick(s,UINT32_C(0x50f5e),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50f62): { /* and ax, 0x7fff */ tick(s,UINT32_C(0x50f62),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f66): { /* sub ax, 0x3fff */ tick(s,UINT32_C(0x50f66),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f6a): { /* cwde  */ tick(s,UINT32_C(0x50f6a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50f6b): { /* mov edx, esi */ tick(s,UINT32_C(0x50f6b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x50f6d): { /* call 0x515f7 */ tick(s,UINT32_C(0x50f6d),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x50f72),32);s->ip=target;return; }
case UINT32_C(0x50f72): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50f72),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50f77): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50f77),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50f7b): { /* lea edx, [esi + ebp + 0x1c] */ tick(s,UINT32_C(0x50f7b),4); s->r[2]=((UINT32_C(0x1c) + s->r[6] + (s->r[5] * 1u))); }
case UINT32_C(0x50f7f): { /* call 0x51cdd */ tick(s,UINT32_C(0x50f7f),5); uint32_t target=UINT32_C(0x51cdd);push(s,UINT32_C(0x50f84),32);s->ip=target;return; }
case UINT32_C(0x50f84): { /* and eax, 7 */ tick(s,UINT32_C(0x50f84),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50f87): { /* mov dx, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x50f87),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f8c): { /* and dx, 0xb8ff */ tick(s,UINT32_C(0x50f8c),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb8ff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50f91): { /* or dh, byte ptr cs:[eax + 0x4f61a] */ tick(s,UINT32_C(0x50f91),7); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+(UINT32_C(0x4f61a) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50f98): { /* mov word ptr ds:[ebp + 4], dx */ tick(s,UINT32_C(0x50f98),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50f9d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x50f9d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x50fa1): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50fa1),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50fa5): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x50fa5),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50faa): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x50faa),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50faf): { /* call 0x51937 */ tick(s,UINT32_C(0x50faf),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x50fb4),32);s->ip=target;return; }
case UINT32_C(0x50fb4): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x50fb4),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x50fb9): { /* mov esi, edi */ tick(s,UINT32_C(0x50fb9),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x50fbb): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x50fbb),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x50fc3): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50fc3),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50fc7): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x50fc7),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50fcb): { /* call 0x515f7 */ tick(s,UINT32_C(0x50fcb),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x50fd0),32);s->ip=target;return; }
case UINT32_C(0x50fd0): { /* mov edi, esi */ tick(s,UINT32_C(0x50fd0),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x50fd2): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x50fd2),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x50fd6): { /* mov edx, eax */ tick(s,UINT32_C(0x50fd6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x50fd8): { /* cwde  */ tick(s,UINT32_C(0x50fd8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50fd9): { /* cmp eax, edx */ tick(s,UINT32_C(0x50fd9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x50fdb): { /* je 0x50ff8 */ tick(s,UINT32_C(0x50fdb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50ff8);return;} }
case UINT32_C(0x50fdd): { /* or ch, ch */ tick(s,UINT32_C(0x50fdd),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50fdf): { /* jns 0x50fe9 */ tick(s,UINT32_C(0x50fdf),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x50fe9);return;} }
case UINT32_C(0x50fe1): { /* sub dx, dx */ tick(s,UINT32_C(0x50fe1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50fe4): { /* sub cx, cx */ tick(s,UINT32_C(0x50fe4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50fe7): { /* jmp 0x50ff6 */ tick(s,UINT32_C(0x50fe7),2); s->ip=UINT32_C(0x50ff6);return; }
case UINT32_C(0x50fe9): { /* mov dx, 0x7fff */ tick(s,UINT32_C(0x50fe9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50fed): { /* mov cx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x50fed),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ff1): { /* and cx, 0x8000 */ tick(s,UINT32_C(0x50ff1),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ff6): { /* jmp 0x5101e */ tick(s,UINT32_C(0x50ff6),2); s->ip=UINT32_C(0x5101e);return; }
case UINT32_C(0x50ff8): { /* mov dx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x50ff8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50ffc): { /* mov cx, dx */ tick(s,UINT32_C(0x50ffc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50fff): { /* and cx, 0x8000 */ tick(s,UINT32_C(0x50fff),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x51004);return;
default: fail(s,"untranslated instruction address"); }}
