static void page_17(CPU *s) { switch(s->ip) {
case UINT32_C(0x17002): { /* jg 0x1700d */ tick(s,UINT32_C(0x17002),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1700d);return;} }
case UINT32_C(0x17004): { /* cmp dword ptr [0x697e0], 0 */ tick(s,UINT32_C(0x17004),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1700b): { /* je 0x1705a */ tick(s,UINT32_C(0x1700b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1705a);return;} }
case UINT32_C(0x1700d): { /* push 0x6367c */ tick(s,UINT32_C(0x1700d),5); push(s,UINT32_C(0x6367c),32); }
case UINT32_C(0x17012): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x17012),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x17018): { /* push edi */ tick(s,UINT32_C(0x17018),1); push(s,s->r[7],32); }
case UINT32_C(0x17019): { /* call 0x53ae0 */ tick(s,UINT32_C(0x17019),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1701e),32);s->ip=target;return; }
case UINT32_C(0x1701e): { /* add esp, 8 */ tick(s,UINT32_C(0x1701e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17021): { /* push 0x63698 */ tick(s,UINT32_C(0x17021),5); push(s,UINT32_C(0x63698),32); }
case UINT32_C(0x17026): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x17026),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1702b): { /* push eax */ tick(s,UINT32_C(0x1702b),1); push(s,s->r[0],32); }
case UINT32_C(0x1702c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1702c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x17031),32);s->ip=target;return; }
case UINT32_C(0x17031): { /* add esp, 8 */ tick(s,UINT32_C(0x17031),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17034): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17034),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17037): { /* push edx */ tick(s,UINT32_C(0x17037),1); push(s,s->r[2],32); }
case UINT32_C(0x17038): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x17038),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1703b): { /* push ebx */ tick(s,UINT32_C(0x1703b),1); push(s,s->r[3],32); }
case UINT32_C(0x1703c): { /* call 0x18a28 */ tick(s,UINT32_C(0x1703c),5); uint32_t target=UINT32_C(0x18a28);push(s,UINT32_C(0x17041),32);s->ip=target;return; }
case UINT32_C(0x17041): { /* call 0x3debc */ tick(s,UINT32_C(0x17041),5); uint32_t target=UINT32_C(0x3debc);push(s,UINT32_C(0x17046),32);s->ip=target;return; }
case UINT32_C(0x17046): { /* push 0x636bc */ tick(s,UINT32_C(0x17046),5); push(s,UINT32_C(0x636bc),32); }
case UINT32_C(0x1704b): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1704b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x17051): { /* push ecx */ tick(s,UINT32_C(0x17051),1); push(s,s->r[1],32); }
case UINT32_C(0x17052): { /* call 0x53ae0 */ tick(s,UINT32_C(0x17052),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x17057),32);s->ip=target;return; }
case UINT32_C(0x17057): { /* add esp, 8 */ tick(s,UINT32_C(0x17057),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1705a): { /* mov esi, 3 */ tick(s,UINT32_C(0x1705a),5); s->r[6]=(UINT32_C(0x3)); }
case UINT32_C(0x1705f): { /* call 0x17f68 */ tick(s,UINT32_C(0x1705f),5); uint32_t target=UINT32_C(0x17f68);push(s,UINT32_C(0x17064),32);s->ip=target;return; }
case UINT32_C(0x17064): { /* mov eax, esi */ tick(s,UINT32_C(0x17064),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x17066): { /* mov dword ptr [0x6ba34], esi */ tick(s,UINT32_C(0x17066),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[6],32); }
case UINT32_C(0x1706c): { /* call 0x3fc50 */ tick(s,UINT32_C(0x1706c),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x17071),32);s->ip=target;return; }
case UINT32_C(0x17071): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17071),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17074): { /* push edi */ tick(s,UINT32_C(0x17074),1); push(s,s->r[7],32); }
case UINT32_C(0x17075): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x17075),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x17078): { /* push eax */ tick(s,UINT32_C(0x17078),1); push(s,s->r[0],32); }
case UINT32_C(0x17079): { /* mov edx, 4 */ tick(s,UINT32_C(0x17079),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1707e): { /* call 0x18a28 */ tick(s,UINT32_C(0x1707e),5); uint32_t target=UINT32_C(0x18a28);push(s,UINT32_C(0x17083),32);s->ip=target;return; }
case UINT32_C(0x17083): { /* call 0x25010 */ tick(s,UINT32_C(0x17083),5); uint32_t target=UINT32_C(0x25010);push(s,UINT32_C(0x17088),32);s->ip=target;return; }
case UINT32_C(0x17088): { /* mov eax, edx */ tick(s,UINT32_C(0x17088),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1708a): { /* mov dword ptr [0x6ba34], edx */ tick(s,UINT32_C(0x1708a),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[2],32); }
case UINT32_C(0x17090): { /* call 0x3fc50 */ tick(s,UINT32_C(0x17090),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x17095),32);s->ip=target;return; }
case UINT32_C(0x17095): { /* cmp dword ptr [0x6ba18], 0 */ tick(s,UINT32_C(0x17095),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1709c): { /* je 0x170bf */ tick(s,UINT32_C(0x1709c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x170bf);return;} }
case UINT32_C(0x1709e): { /* call 0x10050 */ tick(s,UINT32_C(0x1709e),5); uint32_t target=UINT32_C(0x10050);push(s,UINT32_C(0x170a3),32);s->ip=target;return; }
case UINT32_C(0x170a3): { /* mov ecx, 5 */ tick(s,UINT32_C(0x170a3),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x170a8): { /* call 0x344bc */ tick(s,UINT32_C(0x170a8),5); uint32_t target=UINT32_C(0x344bc);push(s,UINT32_C(0x170ad),32);s->ip=target;return; }
case UINT32_C(0x170ad): { /* mov eax, ecx */ tick(s,UINT32_C(0x170ad),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x170af): { /* mov dword ptr [0x6ba34], ecx */ tick(s,UINT32_C(0x170af),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[1],32); }
case UINT32_C(0x170b5): { /* call 0x3fc50 */ tick(s,UINT32_C(0x170b5),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x170ba),32);s->ip=target;return; }
case UINT32_C(0x170ba): { /* call 0x11170 */ tick(s,UINT32_C(0x170ba),5); uint32_t target=UINT32_C(0x11170);push(s,UINT32_C(0x170bf),32);s->ip=target;return; }
case UINT32_C(0x170bf): { /* call 0x1818c */ tick(s,UINT32_C(0x170bf),5); uint32_t target=UINT32_C(0x1818c);push(s,UINT32_C(0x170c4),32);s->ip=target;return; }
case UINT32_C(0x170c4): { /* mov al, byte ptr [0x69882] */ tick(s,UINT32_C(0x170c4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69882))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x170c9): { /* mov bl, byte ptr [0x697f1] */ tick(s,UINT32_C(0x170c9),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697f1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x170cf): { /* xor esi, esi */ tick(s,UINT32_C(0x170cf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x170d1): { /* mov edi, dword ptr [0x69848] */ tick(s,UINT32_C(0x170d1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x170d7): { /* mov dword ptr [0x6b9d0], esi */ tick(s,UINT32_C(0x170d7),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9d0))),s->r[6],32); }
case UINT32_C(0x170dd): { /* or bl, al */ tick(s,UINT32_C(0x170dd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x170df): { /* mov dword ptr [0x6ba18], esi */ tick(s,UINT32_C(0x170df),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba18))),s->r[6],32); }
case UINT32_C(0x170e5): { /* mov byte ptr [0x697f1], bl */ tick(s,UINT32_C(0x170e5),6); wr(s,(sb(s,3)+(UINT32_C(0x697f1))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x170eb): { /* jmp 0x16e5f */ tick(s,UINT32_C(0x170eb),5); s->ip=UINT32_C(0x16e5f);return; }
case UINT32_C(0x170f0): { /* cmp dword ptr [0x6c3cc], 0 */ tick(s,UINT32_C(0x170f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x170f7): { /* jne 0x170fe */ tick(s,UINT32_C(0x170f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170fe);return;} }
case UINT32_C(0x170f9): { /* call 0x11170 */ tick(s,UINT32_C(0x170f9),5); uint32_t target=UINT32_C(0x11170);push(s,UINT32_C(0x170fe),32);s->ip=target;return; }
case UINT32_C(0x170fe): { /* xor eax, eax */ tick(s,UINT32_C(0x170fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17100): { /* call 0x18bf0 */ tick(s,UINT32_C(0x17100),5); uint32_t target=UINT32_C(0x18bf0);push(s,UINT32_C(0x17105),32);s->ip=target;return; }
case UINT32_C(0x17105): { /* mov bh, byte ptr [0x6a552] */ tick(s,UINT32_C(0x17105),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1710b): { /* mov dword ptr [0x6b9f4], eax */ tick(s,UINT32_C(0x1710b),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9f4))),s->r[0],32); }
case UINT32_C(0x17110): { /* test bh, bh */ tick(s,UINT32_C(0x17110),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17112): { /* jne 0x1711d */ tick(s,UINT32_C(0x17112),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1711d);return;} }
case UINT32_C(0x17114): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x17114),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1711b): { /* je 0x1712f */ tick(s,UINT32_C(0x1711b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1712f);return;} }
case UINT32_C(0x1711d): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1711d),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x17122): { /* mov eax, ebx */ tick(s,UINT32_C(0x17122),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x17124): { /* mov dword ptr [0x6ba34], ebx */ tick(s,UINT32_C(0x17124),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[3],32); }
case UINT32_C(0x1712a): { /* call 0x3fc50 */ tick(s,UINT32_C(0x1712a),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x1712f),32);s->ip=target;return; }
case UINT32_C(0x1712f): { /* xor eax, eax */ tick(s,UINT32_C(0x1712f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17131): { /* call 0x17708 */ tick(s,UINT32_C(0x17131),5); uint32_t target=UINT32_C(0x17708);push(s,UINT32_C(0x17136),32);s->ip=target;return; }
case UINT32_C(0x17136): { /* mov esp, ebp */ tick(s,UINT32_C(0x17136),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x17138): { /* pop ebp */ tick(s,UINT32_C(0x17138),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17139): { /* pop edi */ tick(s,UINT32_C(0x17139),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1713a): { /* pop esi */ tick(s,UINT32_C(0x1713a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1713b): { /* pop ecx */ tick(s,UINT32_C(0x1713b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1713c): { /* pop ebx */ tick(s,UINT32_C(0x1713c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1713d): { /* ret  */ tick(s,UINT32_C(0x1713d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17140): { /* push ebx */ tick(s,UINT32_C(0x17140),1); push(s,s->r[3],32); }
case UINT32_C(0x17141): { /* push ecx */ tick(s,UINT32_C(0x17141),1); push(s,s->r[1],32); }
case UINT32_C(0x17142): { /* push esi */ tick(s,UINT32_C(0x17142),1); push(s,s->r[6],32); }
case UINT32_C(0x17143): { /* push edi */ tick(s,UINT32_C(0x17143),1); push(s,s->r[7],32); }
case UINT32_C(0x17144): { /* push ebp */ tick(s,UINT32_C(0x17144),1); push(s,s->r[5],32); }
case UINT32_C(0x17145): { /* mov ebp, esp */ tick(s,UINT32_C(0x17145),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17147): { /* mov edi, eax */ tick(s,UINT32_C(0x17147),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x17149): { /* mov esi, edx */ tick(s,UINT32_C(0x17149),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x1714b): { /* lea edi, [eax - 1] */ tick(s,UINT32_C(0x1714b),3); s->r[7]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x1714e): { /* lea esi, [edx + 4] */ tick(s,UINT32_C(0x1714e),3); s->r[6]=((UINT32_C(0x4) + s->r[2])); }
case UINT32_C(0x17151): { /* dec edi */ tick(s,UINT32_C(0x17151),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x17152): { /* test edi, edi */ tick(s,UINT32_C(0x17152),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x17154): { /* jle 0x17345 */ tick(s,UINT32_C(0x17154),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x17345);return;} }
case UINT32_C(0x1715a): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x1715a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x1715d): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x1715d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x17160): { /* jne 0x17345 */ tick(s,UINT32_C(0x17160),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17345);return;} }
case UINT32_C(0x17166): { /* mov ecx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x17166),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x17169): { /* add esi, 4 */ tick(s,UINT32_C(0x17169),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1716c): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x1716c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1716f): { /* inc ecx */ tick(s,UINT32_C(0x1716f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x17170): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x17170),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x17172): { /* jb 0x1719e */ tick(s,UINT32_C(0x17172),2); if((s->flags&CF)){s->ip=UINT32_C(0x1719e);return;} }
case UINT32_C(0x17174): { /* jbe 0x17250 */ tick(s,UINT32_C(0x17174),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17250);return;} }
case UINT32_C(0x1717a): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x1717a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x1717c): { /* jb 0x17191 */ tick(s,UINT32_C(0x1717c),2); if((s->flags&CF)){s->ip=UINT32_C(0x17191);return;} }
case UINT32_C(0x1717e): { /* jbe 0x17287 */ tick(s,UINT32_C(0x1717e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17287);return;} }
case UINT32_C(0x17184): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x17184),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x17186): { /* je 0x172c2 */ tick(s,UINT32_C(0x17186),6); if((s->flags&ZF)){s->ip=UINT32_C(0x172c2);return;} }
case UINT32_C(0x1718c): { /* jmp 0x17339 */ tick(s,UINT32_C(0x1718c),5); s->ip=UINT32_C(0x17339);return; }
case UINT32_C(0x17191): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x17191),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x17193): { /* je 0x1725c */ tick(s,UINT32_C(0x17193),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1725c);return;} }
case UINT32_C(0x17199): { /* jmp 0x17339 */ tick(s,UINT32_C(0x17199),5); s->ip=UINT32_C(0x17339);return; }
case UINT32_C(0x1719e): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x1719e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x171a0): { /* jb 0x17339 */ tick(s,UINT32_C(0x171a0),6); if((s->flags&CF)){s->ip=UINT32_C(0x17339);return;} }
case UINT32_C(0x171a6): { /* jbe 0x171b9 */ tick(s,UINT32_C(0x171a6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x171b9);return;} }
case UINT32_C(0x171a8): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x171a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x171aa): { /* je 0x17239 */ tick(s,UINT32_C(0x171aa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17239);return;} }
case UINT32_C(0x171b0): { /* mov eax, ecx */ tick(s,UINT32_C(0x171b0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x171b2): { /* call 0x32534 */ tick(s,UINT32_C(0x171b2),5); uint32_t target=UINT32_C(0x32534);push(s,UINT32_C(0x171b7),32);s->ip=target;return; }
case UINT32_C(0x171b7): { /* jmp 0x17151 */ tick(s,UINT32_C(0x171b7),2); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x171b9): { /* mov edx, 0x636e8 */ tick(s,UINT32_C(0x171b9),5); s->r[2]=(UINT32_C(0x636e8)); }
case UINT32_C(0x171be): { /* mov ebx, 5 */ tick(s,UINT32_C(0x171be),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x171c3): { /* mov eax, ecx */ tick(s,UINT32_C(0x171c3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x171c5): { /* call 0x53f54 */ tick(s,UINT32_C(0x171c5),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x171ca),32);s->ip=target;return; }
case UINT32_C(0x171ca): { /* test eax, eax */ tick(s,UINT32_C(0x171ca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x171cc): { /* jne 0x171d9 */ tick(s,UINT32_C(0x171cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x171d9);return;} }
case UINT32_C(0x171ce): { /* inc byte ptr [0x697de] */ tick(s,UINT32_C(0x171ce),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x697de))),v,8); }
case UINT32_C(0x171d4): { /* jmp 0x17151 */ tick(s,UINT32_C(0x171d4),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x171d9): { /* mov edx, 0x636f0 */ tick(s,UINT32_C(0x171d9),5); s->r[2]=(UINT32_C(0x636f0)); }
case UINT32_C(0x171de): { /* mov ebx, 7 */ tick(s,UINT32_C(0x171de),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x171e3): { /* mov eax, ecx */ tick(s,UINT32_C(0x171e3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x171e5): { /* call 0x53f54 */ tick(s,UINT32_C(0x171e5),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x171ea),32);s->ip=target;return; }
case UINT32_C(0x171ea): { /* test eax, eax */ tick(s,UINT32_C(0x171ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x171ec): { /* jne 0x171f9 */ tick(s,UINT32_C(0x171ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x171f9);return;} }
case UINT32_C(0x171ee): { /* inc byte ptr [0x697df] */ tick(s,UINT32_C(0x171ee),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x697df))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x697df))),v,8); }
case UINT32_C(0x171f4): { /* jmp 0x17151 */ tick(s,UINT32_C(0x171f4),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x171f9): { /* mov edx, 0x636f8 */ tick(s,UINT32_C(0x171f9),5); s->r[2]=(UINT32_C(0x636f8)); }
case UINT32_C(0x171fe): { /* mov ebx, 4 */ tick(s,UINT32_C(0x171fe),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x17203): { /* mov eax, ecx */ tick(s,UINT32_C(0x17203),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x17205): { /* call 0x53f54 */ tick(s,UINT32_C(0x17205),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x1720a),32);s->ip=target;return; }
case UINT32_C(0x1720a): { /* test eax, eax */ tick(s,UINT32_C(0x1720a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1720c): { /* jne 0x1721a */ tick(s,UINT32_C(0x1720c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1721a);return;} }
case UINT32_C(0x1720e): { /* xor byte ptr [0x69960], 1 */ tick(s,UINT32_C(0x1720e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69960))),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x69960))),v,8); }
case UINT32_C(0x17215): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17215),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x1721a): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x1721a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1721d): { /* inc ecx */ tick(s,UINT32_C(0x1721d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1721e): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x1721e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x17220): { /* jne 0x17151 */ tick(s,UINT32_C(0x17220),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17151);return;} }
case UINT32_C(0x17226): { /* xor ah, ah */ tick(s,UINT32_C(0x17226),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17228): { /* mov byte ptr [0x69961], ah */ tick(s,UINT32_C(0x17228),6); wr(s,(sb(s,3)+(UINT32_C(0x69961))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1722e): { /* mov byte ptr [0x6a59d], ah */ tick(s,UINT32_C(0x1722e),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x17234): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17234),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x17239): { /* mov edx, 0x63700 */ tick(s,UINT32_C(0x17239),5); s->r[2]=(UINT32_C(0x63700)); }
case UINT32_C(0x1723e): { /* mov eax, ecx */ tick(s,UINT32_C(0x1723e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x17240): { /* call 0x53c60 */ tick(s,UINT32_C(0x17240),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x17245),32);s->ip=target;return; }
case UINT32_C(0x17245): { /* test eax, eax */ tick(s,UINT32_C(0x17245),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17247): { /* jne 0x17250 */ tick(s,UINT32_C(0x17247),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17250);return;} }
case UINT32_C(0x17249): { /* mov byte ptr [0x6a5c1], 1 */ tick(s,UINT32_C(0x17249),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5c1))),UINT32_C(0x1),8); }
case UINT32_C(0x17250): { /* inc ecx */ tick(s,UINT32_C(0x17250),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x17251): { /* mov dword ptr [0x6c11c], ecx */ tick(s,UINT32_C(0x17251),6); wr(s,(sb(s,3)+(UINT32_C(0x6c11c))),s->r[1],32); }
case UINT32_C(0x17257): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17257),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x1725c): { /* mov bl, 1 */ tick(s,UINT32_C(0x1725c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1725e): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x1725e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17261): { /* inc ecx */ tick(s,UINT32_C(0x17261),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x17262): { /* mov byte ptr [0x6a589], bl */ tick(s,UINT32_C(0x17262),6); wr(s,(sb(s,3)+(UINT32_C(0x6a589))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17268): { /* mov byte ptr [0x6a528], bl */ tick(s,UINT32_C(0x17268),6); wr(s,(sb(s,3)+(UINT32_C(0x6a528))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1726e): { /* test al, al */ tick(s,UINT32_C(0x1726e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17270): { /* je 0x17278 */ tick(s,UINT32_C(0x17270),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17278);return;} }
case UINT32_C(0x17272): { /* mov dword ptr [0x6c128], ecx */ tick(s,UINT32_C(0x17272),6); wr(s,(sb(s,3)+(UINT32_C(0x6c128))),s->r[1],32); }
case UINT32_C(0x17278): { /* mov dword ptr [0x6982c], 0x63704 */ tick(s,UINT32_C(0x17278),10); wr(s,(sb(s,3)+(UINT32_C(0x6982c))),UINT32_C(0x63704),32); }
case UINT32_C(0x17282): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17282),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x17287): { /* mov edx, 0x63708 */ tick(s,UINT32_C(0x17287),5); s->r[2]=(UINT32_C(0x63708)); }
case UINT32_C(0x1728c): { /* mov eax, ecx */ tick(s,UINT32_C(0x1728c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1728e): { /* call 0x53c60 */ tick(s,UINT32_C(0x1728e),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x17293),32);s->ip=target;return; }
case UINT32_C(0x17293): { /* test eax, eax */ tick(s,UINT32_C(0x17293),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17295): { /* jne 0x172a2 */ tick(s,UINT32_C(0x17295),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x172a2);return;} }
case UINT32_C(0x17297): { /* inc byte ptr [0x697e4] */ tick(s,UINT32_C(0x17297),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x697e4))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x697e4))),v,8); }
case UINT32_C(0x1729d): { /* jmp 0x17151 */ tick(s,UINT32_C(0x1729d),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x172a2): { /* mov edx, 0x63710 */ tick(s,UINT32_C(0x172a2),5); s->r[2]=(UINT32_C(0x63710)); }
case UINT32_C(0x172a7): { /* mov eax, ecx */ tick(s,UINT32_C(0x172a7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x172a9): { /* call 0x53c60 */ tick(s,UINT32_C(0x172a9),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x172ae),32);s->ip=target;return; }
case UINT32_C(0x172ae): { /* test eax, eax */ tick(s,UINT32_C(0x172ae),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x172b0): { /* jne 0x17151 */ tick(s,UINT32_C(0x172b0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17151);return;} }
case UINT32_C(0x172b6): { /* mov byte ptr [0x6a5c2], 1 */ tick(s,UINT32_C(0x172b6),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5c2))),UINT32_C(0x1),8); }
case UINT32_C(0x172bd): { /* jmp 0x17151 */ tick(s,UINT32_C(0x172bd),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x172c2): { /* mov edx, 0x63718 */ tick(s,UINT32_C(0x172c2),5); s->r[2]=(UINT32_C(0x63718)); }
case UINT32_C(0x172c7): { /* mov eax, ecx */ tick(s,UINT32_C(0x172c7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x172c9): { /* call 0x53c60 */ tick(s,UINT32_C(0x172c9),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x172ce),32);s->ip=target;return; }
case UINT32_C(0x172ce): { /* test eax, eax */ tick(s,UINT32_C(0x172ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x172d0): { /* jne 0x17316 */ tick(s,UINT32_C(0x172d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17316);return;} }
case UINT32_C(0x172d2): { /* dec edi */ tick(s,UINT32_C(0x172d2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x172d3): { /* je 0x17316 */ tick(s,UINT32_C(0x172d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17316);return;} }
case UINT32_C(0x172d5): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x172d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x172d8): { /* add esi, 4 */ tick(s,UINT32_C(0x172d8),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x172db): { /* call 0x53f03 */ tick(s,UINT32_C(0x172db),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x172e0),32);s->ip=target;return; }
case UINT32_C(0x172e0): { /* mov dword ptr [0x697e8], eax */ tick(s,UINT32_C(0x172e0),5); wr(s,(sb(s,3)+(UINT32_C(0x697e8))),s->r[0],32); }
case UINT32_C(0x172e5): { /* test eax, eax */ tick(s,UINT32_C(0x172e5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x172e7): { /* jg 0x172f3 */ tick(s,UINT32_C(0x172e7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x172f3);return;} }
case UINT32_C(0x172e9): { /* mov dword ptr [0x697e8], 0x7fff */ tick(s,UINT32_C(0x172e9),10); wr(s,(sb(s,3)+(UINT32_C(0x697e8))),UINT32_C(0x7fff),32); }
case UINT32_C(0x172f3): { /* dec edi */ tick(s,UINT32_C(0x172f3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x172f4): { /* je 0x1730b */ tick(s,UINT32_C(0x172f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1730b);return;} }
case UINT32_C(0x172f6): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x172f6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x172f9): { /* add esi, 4 */ tick(s,UINT32_C(0x172f9),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x172fc): { /* call 0x53f03 */ tick(s,UINT32_C(0x172fc),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x17301),32);s->ip=target;return; }
case UINT32_C(0x17301): { /* mov dword ptr [0x697ec], eax */ tick(s,UINT32_C(0x17301),5); wr(s,(sb(s,3)+(UINT32_C(0x697ec))),s->r[0],32); }
case UINT32_C(0x17306): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17306),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x1730b): { /* mov dword ptr [0x697ec], edi */ tick(s,UINT32_C(0x1730b),6); wr(s,(sb(s,3)+(UINT32_C(0x697ec))),s->r[7],32); }
case UINT32_C(0x17311): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17311),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x17316): { /* mov edx, 0x63720 */ tick(s,UINT32_C(0x17316),5); s->r[2]=(UINT32_C(0x63720)); }
case UINT32_C(0x1731b): { /* mov eax, ecx */ tick(s,UINT32_C(0x1731b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1731d): { /* call 0x53c60 */ tick(s,UINT32_C(0x1731d),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x17322),32);s->ip=target;return; }
case UINT32_C(0x17322): { /* test eax, eax */ tick(s,UINT32_C(0x17322),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17324): { /* jne 0x17151 */ tick(s,UINT32_C(0x17324),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17151);return;} }
case UINT32_C(0x1732a): { /* mov dword ptr [0x697e0], 1 */ tick(s,UINT32_C(0x1732a),10); wr(s,(sb(s,3)+(UINT32_C(0x697e0))),UINT32_C(0x1),32); }
case UINT32_C(0x17334): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17334),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x17339): { /* mov eax, ecx */ tick(s,UINT32_C(0x17339),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1733b): { /* call 0x32534 */ tick(s,UINT32_C(0x1733b),5); uint32_t target=UINT32_C(0x32534);push(s,UINT32_C(0x17340),32);s->ip=target;return; }
case UINT32_C(0x17340): { /* jmp 0x17151 */ tick(s,UINT32_C(0x17340),5); s->ip=UINT32_C(0x17151);return; }
case UINT32_C(0x17345): { /* pop ebp */ tick(s,UINT32_C(0x17345),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17346): { /* pop edi */ tick(s,UINT32_C(0x17346),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17347): { /* pop esi */ tick(s,UINT32_C(0x17347),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17348): { /* pop ecx */ tick(s,UINT32_C(0x17348),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17349): { /* pop ebx */ tick(s,UINT32_C(0x17349),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1734a): { /* ret  */ tick(s,UINT32_C(0x1734a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1734c): { /* push ebx */ tick(s,UINT32_C(0x1734c),1); push(s,s->r[3],32); }
case UINT32_C(0x1734d): { /* push ecx */ tick(s,UINT32_C(0x1734d),1); push(s,s->r[1],32); }
case UINT32_C(0x1734e): { /* push edx */ tick(s,UINT32_C(0x1734e),1); push(s,s->r[2],32); }
case UINT32_C(0x1734f): { /* push ebp */ tick(s,UINT32_C(0x1734f),1); push(s,s->r[5],32); }
case UINT32_C(0x17350): { /* mov ebp, esp */ tick(s,UINT32_C(0x17350),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17352): { /* mov eax, 4 */ tick(s,UINT32_C(0x17352),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x17357): { /* mov edx, 1 */ tick(s,UINT32_C(0x17357),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1735c): { /* call 0x53fd1 */ tick(s,UINT32_C(0x1735c),5); uint32_t target=UINT32_C(0x53fd1);push(s,UINT32_C(0x17361),32);s->ip=target;return; }
case UINT32_C(0x17361): { /* cmp eax, 1 */ tick(s,UINT32_C(0x17361),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x17364): { /* je 0x17375 */ tick(s,UINT32_C(0x17364),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17375);return;} }
case UINT32_C(0x17366): { /* mov eax, 4 */ tick(s,UINT32_C(0x17366),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1736b): { /* mov edx, 0x17e20 */ tick(s,UINT32_C(0x1736b),5); s->r[2]=(UINT32_C(0x17e20)); }
case UINT32_C(0x17370): { /* call 0x53fd1 */ tick(s,UINT32_C(0x17370),5); uint32_t target=UINT32_C(0x53fd1);push(s,UINT32_C(0x17375),32);s->ip=target;return; }
case UINT32_C(0x17375): { /* mov ebx, 0x6ba14 */ tick(s,UINT32_C(0x17375),5); s->r[3]=(UINT32_C(0x6ba14)); }
case UINT32_C(0x1737a): { /* xor edx, edx */ tick(s,UINT32_C(0x1737a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1737c): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x1737c),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x17381): { /* mov dword ptr [0x6b9d0], edx */ tick(s,UINT32_C(0x17381),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9d0))),s->r[2],32); }
case UINT32_C(0x17387): { /* mov dword ptr [0x6ba04], ebx */ tick(s,UINT32_C(0x17387),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba04))),s->r[3],32); }
case UINT32_C(0x1738d): { /* mov dword ptr [0x6ba14], edx */ tick(s,UINT32_C(0x1738d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba14))),s->r[2],32); }
case UINT32_C(0x17393): { /* call 0x17e5c */ tick(s,UINT32_C(0x17393),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x17398),32);s->ip=target;return; }
case UINT32_C(0x17398): { /* mov ebx, 0x50 */ tick(s,UINT32_C(0x17398),5); s->r[3]=(UINT32_C(0x50)); }
case UINT32_C(0x1739d): { /* mov dword ptr [0x6ba0c], eax */ tick(s,UINT32_C(0x1739d),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba0c))),s->r[0],32); }
case UINT32_C(0x173a2): { /* call 0x53c20 */ tick(s,UINT32_C(0x173a2),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x173a7),32);s->ip=target;return; }
case UINT32_C(0x173a7): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x173a7),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x173ac): { /* call 0x17e5c */ tick(s,UINT32_C(0x173ac),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x173b1),32);s->ip=target;return; }
case UINT32_C(0x173b1): { /* mov dword ptr [0x6ba10], eax */ tick(s,UINT32_C(0x173b1),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba10))),s->r[0],32); }
case UINT32_C(0x173b6): { /* mov dword ptr [0x6ba00], eax */ tick(s,UINT32_C(0x173b6),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba00))),s->r[0],32); }
case UINT32_C(0x173bb): { /* mov byte ptr [eax], 0xff */ tick(s,UINT32_C(0x173bb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xff),8); }
case UINT32_C(0x173be): { /* mov eax, 0x50 */ tick(s,UINT32_C(0x173be),5); s->r[0]=(UINT32_C(0x50)); }
case UINT32_C(0x173c3): { /* mov edx, 0x6c478 */ tick(s,UINT32_C(0x173c3),5); s->r[2]=(UINT32_C(0x6c478)); }
case UINT32_C(0x173c8): { /* call 0x17f98 */ tick(s,UINT32_C(0x173c8),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x173cd),32);s->ip=target;return; }
case UINT32_C(0x173cd): { /* mov dword ptr [0x6a530], eax */ tick(s,UINT32_C(0x173cd),5); wr(s,(sb(s,3)+(UINT32_C(0x6a530))),s->r[0],32); }
case UINT32_C(0x173d2): { /* call 0x5407d */ tick(s,UINT32_C(0x173d2),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x173d7),32);s->ip=target;return; }
case UINT32_C(0x173d7): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x173d7),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x173dc): { /* call 0x53bbf */ tick(s,UINT32_C(0x173dc),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x173e1),32);s->ip=target;return; }
case UINT32_C(0x173e1): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x173e1),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x173e4): { /* mov edx, 0x2e */ tick(s,UINT32_C(0x173e4),5); s->r[2]=(UINT32_C(0x2e)); }
case UINT32_C(0x173e9): { /* mov eax, ecx */ tick(s,UINT32_C(0x173e9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x173eb): { /* mov ebx, dword ptr [0x6abd8] */ tick(s,UINT32_C(0x173eb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd8))),32)); }
case UINT32_C(0x173f1): { /* call 0x53bbf */ tick(s,UINT32_C(0x173f1),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x173f6),32);s->ip=target;return; }
case UINT32_C(0x173f6): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x173f6),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x173f9): { /* mov eax, ecx */ tick(s,UINT32_C(0x173f9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x173fb): { /* call 0x5409e */ tick(s,UINT32_C(0x173fb),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x17400),32);s->ip=target;return; }
case UINT32_C(0x17400): { /* mov eax, dword ptr [0x6abd8] */ tick(s,UINT32_C(0x17400),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd8))),32)); }
case UINT32_C(0x17405): { /* mov edx, dword ptr [0x63728] */ tick(s,UINT32_C(0x17405),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x63728))),32)); }
case UINT32_C(0x1740b): { /* mov ebx, eax */ tick(s,UINT32_C(0x1740b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1740d): { /* mov dword ptr [ecx + eax], edx */ tick(s,UINT32_C(0x1740d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),s->r[2],32); }
case UINT32_C(0x17410): { /* mov eax, 0x69824 */ tick(s,UINT32_C(0x17410),5); s->r[0]=(UINT32_C(0x69824)); }
case UINT32_C(0x17415): { /* mov edx, ecx */ tick(s,UINT32_C(0x17415),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x17417): { /* call 0x5409e */ tick(s,UINT32_C(0x17417),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x1741c),32);s->ip=target;return; }
case UINT32_C(0x1741c): { /* pop ebp */ tick(s,UINT32_C(0x1741c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1741d): { /* pop edx */ tick(s,UINT32_C(0x1741d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1741e): { /* pop ecx */ tick(s,UINT32_C(0x1741e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1741f): { /* pop ebx */ tick(s,UINT32_C(0x1741f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17420): { /* ret  */ tick(s,UINT32_C(0x17420),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17424): { /* push ebx */ tick(s,UINT32_C(0x17424),1); push(s,s->r[3],32); }
case UINT32_C(0x17425): { /* push ecx */ tick(s,UINT32_C(0x17425),1); push(s,s->r[1],32); }
case UINT32_C(0x17426): { /* push edx */ tick(s,UINT32_C(0x17426),1); push(s,s->r[2],32); }
case UINT32_C(0x17427): { /* push ebp */ tick(s,UINT32_C(0x17427),1); push(s,s->r[5],32); }
case UINT32_C(0x17428): { /* mov ebp, esp */ tick(s,UINT32_C(0x17428),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1742a): { /* mov ebx, eax */ tick(s,UINT32_C(0x1742a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1742c): { /* mov edx, 0x5c */ tick(s,UINT32_C(0x1742c),5); s->r[2]=(UINT32_C(0x5c)); }
case UINT32_C(0x17431): { /* call 0x540c4 */ tick(s,UINT32_C(0x17431),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x17436),32);s->ip=target;return; }
case UINT32_C(0x17436): { /* mov edx, 0x2e */ tick(s,UINT32_C(0x17436),5); s->r[2]=(UINT32_C(0x2e)); }
case UINT32_C(0x1743b): { /* mov ecx, eax */ tick(s,UINT32_C(0x1743b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1743d): { /* mov eax, ebx */ tick(s,UINT32_C(0x1743d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1743f): { /* call 0x540c4 */ tick(s,UINT32_C(0x1743f),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x17444),32);s->ip=target;return; }
case UINT32_C(0x17444): { /* mov ebx, eax */ tick(s,UINT32_C(0x17444),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x17446): { /* test eax, eax */ tick(s,UINT32_C(0x17446),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17448): { /* je 0x17454 */ tick(s,UINT32_C(0x17448),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17454);return;} }
case UINT32_C(0x1744a): { /* test ecx, ecx */ tick(s,UINT32_C(0x1744a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1744c): { /* je 0x17454 */ tick(s,UINT32_C(0x1744c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17454);return;} }
case UINT32_C(0x1744e): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1744e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x17450): { /* jae 0x17454 */ tick(s,UINT32_C(0x17450),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x17454);return;} }
case UINT32_C(0x17452): { /* xor eax, eax */ tick(s,UINT32_C(0x17452),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17454): { /* pop ebp */ tick(s,UINT32_C(0x17454),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17455): { /* pop edx */ tick(s,UINT32_C(0x17455),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17456): { /* pop ecx */ tick(s,UINT32_C(0x17456),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17457): { /* pop ebx */ tick(s,UINT32_C(0x17457),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17458): { /* ret  */ tick(s,UINT32_C(0x17458),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1745c): { /* push ebx */ tick(s,UINT32_C(0x1745c),1); push(s,s->r[3],32); }
case UINT32_C(0x1745d): { /* push ecx */ tick(s,UINT32_C(0x1745d),1); push(s,s->r[1],32); }
case UINT32_C(0x1745e): { /* push edx */ tick(s,UINT32_C(0x1745e),1); push(s,s->r[2],32); }
case UINT32_C(0x1745f): { /* push esi */ tick(s,UINT32_C(0x1745f),1); push(s,s->r[6],32); }
case UINT32_C(0x17460): { /* push edi */ tick(s,UINT32_C(0x17460),1); push(s,s->r[7],32); }
case UINT32_C(0x17461): { /* push ebp */ tick(s,UINT32_C(0x17461),1); push(s,s->r[5],32); }
case UINT32_C(0x17462): { /* mov ebp, esp */ tick(s,UINT32_C(0x17462),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17464): { /* sub esp, 0x50 */ tick(s,UINT32_C(0x17464),3); uint32_t a=s->r[4],b=UINT32_C(0x50),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17467): { /* mov edx, 0x3f */ tick(s,UINT32_C(0x17467),5); s->r[2]=(UINT32_C(0x3f)); }
case UINT32_C(0x1746c): { /* mov eax, dword ptr [0x6a530] */ tick(s,UINT32_C(0x1746c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a530))),32)); }
case UINT32_C(0x17471): { /* call 0x53bbf */ tick(s,UINT32_C(0x17471),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x17476),32);s->ip=target;return; }
case UINT32_C(0x17476): { /* mov dl, byte ptr [0x6a58a] */ tick(s,UINT32_C(0x17476),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a58a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1747c): { /* add dl, 0x20 */ tick(s,UINT32_C(0x1747c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1747f): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x1747f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17481): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x17481),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x17484): { /* xor ebx, ebx */ tick(s,UINT32_C(0x17484),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x17486): { /* mov eax, edx */ tick(s,UINT32_C(0x17486),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x17488): { /* mov cl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x17488),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1748b): { /* inc edx */ tick(s,UINT32_C(0x1748b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1748c): { /* cmp cl, 0x30 */ tick(s,UINT32_C(0x1748c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1748f): { /* jl 0x17496 */ tick(s,UINT32_C(0x1748f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x17496);return;} }
case UINT32_C(0x17491): { /* inc ebx */ tick(s,UINT32_C(0x17491),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x17492): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x17492),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17495): { /* inc eax */ tick(s,UINT32_C(0x17495),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x17496): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x17496),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x17499): { /* jl 0x17488 */ tick(s,UINT32_C(0x17499),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x17488);return;} }
case UINT32_C(0x1749b): { /* inc eax */ tick(s,UINT32_C(0x1749b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1749c): { /* mov edx, dword ptr [0x6981c] */ tick(s,UINT32_C(0x1749c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6981c))),32)); }
case UINT32_C(0x174a2): { /* mov byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x174a2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x20),8); }
case UINT32_C(0x174a5): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x174a5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x174a7): { /* inc eax */ tick(s,UINT32_C(0x174a7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x174a8): { /* add bl, 0x20 */ tick(s,UINT32_C(0x174a8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x174ab): { /* inc edx */ tick(s,UINT32_C(0x174ab),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x174ac): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x174ac),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x174ae): { /* inc eax */ tick(s,UINT32_C(0x174ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x174af): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x174af),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x174b1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x174b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x174b3): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x174b3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x174b6): { /* jle 0x174bd */ tick(s,UINT32_C(0x174b6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x174bd);return;} }
case UINT32_C(0x174b8): { /* add dl, 0x20 */ tick(s,UINT32_C(0x174b8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x174bb): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x174bb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x174bd): { /* mov edx, dword ptr [0x6c410] */ tick(s,UINT32_C(0x174bd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32)); }
case UINT32_C(0x174c3): { /* inc eax */ tick(s,UINT32_C(0x174c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x174c4): { /* call 0x5407d */ tick(s,UINT32_C(0x174c4),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x174c9),32);s->ip=target;return; }
case UINT32_C(0x174c9): { /* cmp byte ptr [0x6a55d], 0 */ tick(s,UINT32_C(0x174c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a55d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x174d0): { /* je 0x17541 */ tick(s,UINT32_C(0x174d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17541);return;} }
case UINT32_C(0x174d2): { /* mov eax, 0x6a55d */ tick(s,UINT32_C(0x174d2),5); s->r[0]=(UINT32_C(0x6a55d)); }
case UINT32_C(0x174d7): { /* mov edx, 0x69824 */ tick(s,UINT32_C(0x174d7),5); s->r[2]=(UINT32_C(0x69824)); }
case UINT32_C(0x174dc): { /* call 0x53c60 */ tick(s,UINT32_C(0x174dc),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x174e1),32);s->ip=target;return; }
case UINT32_C(0x174e1): { /* test eax, eax */ tick(s,UINT32_C(0x174e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x174e3): { /* je 0x17541 */ tick(s,UINT32_C(0x174e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17541);return;} }
case UINT32_C(0x174e5): { /* mov edx, 0x2e */ tick(s,UINT32_C(0x174e5),5); s->r[2]=(UINT32_C(0x2e)); }
case UINT32_C(0x174ea): { /* mov eax, dword ptr [0x6a530] */ tick(s,UINT32_C(0x174ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a530))),32)); }
case UINT32_C(0x174ef): { /* call 0x53bbf */ tick(s,UINT32_C(0x174ef),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x174f4),32);s->ip=target;return; }
case UINT32_C(0x174f4): { /* lea ebx, [eax - 1] */ tick(s,UINT32_C(0x174f4),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x174f7): { /* lea eax, [ebp - 0x50] */ tick(s,UINT32_C(0x174f7),3); s->r[0]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x174fa): { /* mov edx, ebx */ tick(s,UINT32_C(0x174fa),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x174fc): { /* call 0x5407d */ tick(s,UINT32_C(0x174fc),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x17501),32);s->ip=target;return; }
case UINT32_C(0x17501): { /* mov edx, 0x6a55d */ tick(s,UINT32_C(0x17501),5); s->r[2]=(UINT32_C(0x6a55d)); }
case UINT32_C(0x17506): { /* mov eax, ebx */ tick(s,UINT32_C(0x17506),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x17508): { /* call 0x5407d */ tick(s,UINT32_C(0x17508),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x1750d),32);s->ip=target;return; }
case UINT32_C(0x1750d): { /* mov edx, 0x6372c */ tick(s,UINT32_C(0x1750d),5); s->r[2]=(UINT32_C(0x6372c)); }
case UINT32_C(0x17512): { /* call 0x540dd */ tick(s,UINT32_C(0x17512),5); uint32_t target=UINT32_C(0x540dd);push(s,UINT32_C(0x17517),32);s->ip=target;return; }
case UINT32_C(0x17517): { /* lea edx, [ebp - 0x50] */ tick(s,UINT32_C(0x17517),3); s->r[2]=((UINT32_C(0xffffffb0) + s->r[5])); }
case UINT32_C(0x1751a): { /* mov eax, ebx */ tick(s,UINT32_C(0x1751a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1751c): { /* call 0x540dd */ tick(s,UINT32_C(0x1751c),5); uint32_t target=UINT32_C(0x540dd);push(s,UINT32_C(0x17521),32);s->ip=target;return; }
case UINT32_C(0x17521): { /* mov al, byte ptr [0x6a5bc] */ tick(s,UINT32_C(0x17521),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5bc))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17526): { /* test al, al */ tick(s,UINT32_C(0x17526),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17528): { /* je 0x17541 */ tick(s,UINT32_C(0x17528),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17541);return;} }
case UINT32_C(0x1752a): { /* push 0x69824 */ tick(s,UINT32_C(0x1752a),5); push(s,UINT32_C(0x69824),32); }
case UINT32_C(0x1752f): { /* push 0x63730 */ tick(s,UINT32_C(0x1752f),5); push(s,UINT32_C(0x63730),32); }
case UINT32_C(0x17534): { /* push 0x6b0e2 */ tick(s,UINT32_C(0x17534),5); push(s,UINT32_C(0x6b0e2),32); }
case UINT32_C(0x17539): { /* call 0x53ae0 */ tick(s,UINT32_C(0x17539),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1753e),32);s->ip=target;return; }
case UINT32_C(0x1753e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1753e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17541): { /* mov al, byte ptr [0x6a58b] */ tick(s,UINT32_C(0x17541),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a58b))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17546): { /* mov ah, byte ptr [0x6a5d5] */ tick(s,UINT32_C(0x17546),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d5))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1754c): { /* and ah, al */ tick(s,UINT32_C(0x1754c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1754e): { /* mov dl, byte ptr [0x6bb18] */ tick(s,UINT32_C(0x1754e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb18))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17554): { /* mov byte ptr [0x6a5d5], ah */ tick(s,UINT32_C(0x17554),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5d5))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1755a): { /* test dl, dl */ tick(s,UINT32_C(0x1755a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1755c): { /* je 0x17569 */ tick(s,UINT32_C(0x1755c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17569);return;} }
case UINT32_C(0x1755e): { /* mov dh, dl */ tick(s,UINT32_C(0x1755e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17560): { /* sub dh, 0x30 */ tick(s,UINT32_C(0x17560),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17563): { /* mov byte ptr [0x6bb18], dh */ tick(s,UINT32_C(0x17563),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x17569): { /* cmp byte ptr [0x6ba42], 5 */ tick(s,UINT32_C(0x17569),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba42))),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x17570): { /* jne 0x17579 */ tick(s,UINT32_C(0x17570),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17579);return;} }
case UINT32_C(0x17572): { /* mov byte ptr [0x6a5d3], 1 */ tick(s,UINT32_C(0x17572),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5d3))),UINT32_C(0x1),8); }
case UINT32_C(0x17579): { /* mov cl, byte ptr [0x6ba42] */ tick(s,UINT32_C(0x17579),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ba42))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1757f): { /* cmp cl, 1 */ tick(s,UINT32_C(0x1757f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x17582): { /* jbe 0x17589 */ tick(s,UINT32_C(0x17582),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17589);return;} }
case UINT32_C(0x17584): { /* cmp cl, 2 */ tick(s,UINT32_C(0x17584),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x17587): { /* jne 0x17590 */ tick(s,UINT32_C(0x17587),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17590);return;} }
case UINT32_C(0x17589): { /* mov byte ptr [0x6a594], 1 */ tick(s,UINT32_C(0x17589),7); wr(s,(sb(s,3)+(UINT32_C(0x6a594))),UINT32_C(0x1),8); }
case UINT32_C(0x17590): { /* call 0x19cd0 */ tick(s,UINT32_C(0x17590),5); uint32_t target=UINT32_C(0x19cd0);push(s,UINT32_C(0x17595),32);s->ip=target;return; }
case UINT32_C(0x17595): { /* cmp dword ptr [0x6c120], 0 */ tick(s,UINT32_C(0x17595),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1759c): { /* jne 0x175ef */ tick(s,UINT32_C(0x1759c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x175ef);return;} }
case UINT32_C(0x1759e): { /* mov ebx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x1759e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x175a4): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x175a4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x175a7): { /* jne 0x175b5 */ tick(s,UINT32_C(0x175a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x175b5);return;} }
case UINT32_C(0x175a9): { /* mov dword ptr [0x6c120], 0x63748 */ tick(s,UINT32_C(0x175a9),10); wr(s,(sb(s,3)+(UINT32_C(0x6c120))),UINT32_C(0x63748),32); }
case UINT32_C(0x175b3): { /* jmp 0x175ef */ tick(s,UINT32_C(0x175b3),2); s->ip=UINT32_C(0x175ef);return; }
case UINT32_C(0x175b5): { /* mov edx, 0x5c */ tick(s,UINT32_C(0x175b5),5); s->r[2]=(UINT32_C(0x5c)); }
case UINT32_C(0x175ba): { /* mov eax, ebx */ tick(s,UINT32_C(0x175ba),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x175bc): { /* call 0x540c4 */ tick(s,UINT32_C(0x175bc),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x175c1),32);s->ip=target;return; }
case UINT32_C(0x175c1): { /* test eax, eax */ tick(s,UINT32_C(0x175c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x175c3): { /* je 0x175ca */ tick(s,UINT32_C(0x175c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x175ca);return;} }
case UINT32_C(0x175c5): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x175c5),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x175c8): { /* jmp 0x175cc */ tick(s,UINT32_C(0x175c8),2); s->ip=UINT32_C(0x175cc);return; }
case UINT32_C(0x175ca): { /* mov edx, ebx */ tick(s,UINT32_C(0x175ca),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x175cc): { /* mov eax, edx */ tick(s,UINT32_C(0x175cc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x175ce): { /* call 0x53c38 */ tick(s,UINT32_C(0x175ce),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x175d3),32);s->ip=target;return; }
case UINT32_C(0x175d3): { /* inc eax */ tick(s,UINT32_C(0x175d3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x175d4): { /* call 0x17e5c */ tick(s,UINT32_C(0x175d4),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x175d9),32);s->ip=target;return; }
case UINT32_C(0x175d9): { /* call 0x5407d */ tick(s,UINT32_C(0x175d9),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x175de),32);s->ip=target;return; }
case UINT32_C(0x175de): { /* mov dword ptr [0x6c120], eax */ tick(s,UINT32_C(0x175de),5); wr(s,(sb(s,3)+(UINT32_C(0x6c120))),s->r[0],32); }
case UINT32_C(0x175e3): { /* call 0x17424 */ tick(s,UINT32_C(0x175e3),5); uint32_t target=UINT32_C(0x17424);push(s,UINT32_C(0x175e8),32);s->ip=target;return; }
case UINT32_C(0x175e8): { /* test eax, eax */ tick(s,UINT32_C(0x175e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x175ea): { /* je 0x175ef */ tick(s,UINT32_C(0x175ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x175ef);return;} }
case UINT32_C(0x175ec): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x175ec),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x175ef): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x175ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x175f6): { /* je 0x17677 */ tick(s,UINT32_C(0x175f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17677);return;} }
case UINT32_C(0x175fc): { /* mov dh, 1 */ tick(s,UINT32_C(0x175fc),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x175fe): { /* mov bl, byte ptr [0x6a589] */ tick(s,UINT32_C(0x175fe),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a589))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17604): { /* mov byte ptr [0x697dd], dh */ tick(s,UINT32_C(0x17604),6); wr(s,(sb(s,3)+(UINT32_C(0x697dd))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1760a): { /* test bl, bl */ tick(s,UINT32_C(0x1760a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1760c): { /* je 0x17614 */ tick(s,UINT32_C(0x1760c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17614);return;} }
case UINT32_C(0x1760e): { /* mov byte ptr [0x6a5c9], dh */ tick(s,UINT32_C(0x1760e),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5c9))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x17614): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x17614),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x17619): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x17619),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1761b): { /* test cl, cl */ tick(s,UINT32_C(0x1761b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1761d): { /* je 0x17626 */ tick(s,UINT32_C(0x1761d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17626);return;} }
case UINT32_C(0x1761f): { /* call 0x187d4 */ tick(s,UINT32_C(0x1761f),5); uint32_t target=UINT32_C(0x187d4);push(s,UINT32_C(0x17624),32);s->ip=target;return; }
case UINT32_C(0x17624): { /* jmp 0x1762c */ tick(s,UINT32_C(0x17624),2); s->ip=UINT32_C(0x1762c);return; }
case UINT32_C(0x17626): { /* mov byte ptr [0x6a5d4], cl */ tick(s,UINT32_C(0x17626),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5d4))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1762c): { /* mov ecx, dword ptr [0x6c128] */ tick(s,UINT32_C(0x1762c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c128))),32)); }
case UINT32_C(0x17632): { /* test ecx, ecx */ tick(s,UINT32_C(0x17632),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x17634): { /* je 0x17663 */ tick(s,UINT32_C(0x17634),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17663);return;} }
case UINT32_C(0x17636): { /* mov edx, 0x63750 */ tick(s,UINT32_C(0x17636),5); s->r[2]=(UINT32_C(0x63750)); }
case UINT32_C(0x1763b): { /* mov eax, ecx */ tick(s,UINT32_C(0x1763b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1763d): { /* call 0x542a9 */ tick(s,UINT32_C(0x1763d),5); uint32_t target=UINT32_C(0x542a9);push(s,UINT32_C(0x17642),32);s->ip=target;return; }
case UINT32_C(0x17642): { /* mov dword ptr [0x6ba38], eax */ tick(s,UINT32_C(0x17642),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba38))),s->r[0],32); }
case UINT32_C(0x17647): { /* test eax, eax */ tick(s,UINT32_C(0x17647),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17649): { /* jne 0x1766d */ tick(s,UINT32_C(0x17649),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1766d);return;} }
case UINT32_C(0x1764b): { /* push 0x63754 */ tick(s,UINT32_C(0x1764b),5); push(s,UINT32_C(0x63754),32); }
case UINT32_C(0x17650): { /* mov esi, dword ptr [0x6c128] */ tick(s,UINT32_C(0x17650),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c128))),32)); }
case UINT32_C(0x17656): { /* push esi */ tick(s,UINT32_C(0x17656),1); push(s,s->r[6],32); }
case UINT32_C(0x17657): { /* push 0x19 */ tick(s,UINT32_C(0x17657),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x17659): { /* call 0x1ab84 */ tick(s,UINT32_C(0x17659),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1765e),32);s->ip=target;return; }
case UINT32_C(0x1765e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1765e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17661): { /* jmp 0x1766d */ tick(s,UINT32_C(0x17661),2); s->ip=UINT32_C(0x1766d);return; }
case UINT32_C(0x17663): { /* mov dword ptr [0x6ba38], 0x6b0e2 */ tick(s,UINT32_C(0x17663),10); wr(s,(sb(s,3)+(UINT32_C(0x6ba38))),UINT32_C(0x6b0e2),32); }
case UINT32_C(0x1766d): { /* call 0x185c4 */ tick(s,UINT32_C(0x1766d),5); uint32_t target=UINT32_C(0x185c4);push(s,UINT32_C(0x17672),32);s->ip=target;return; }
case UINT32_C(0x17672): { /* call 0x15464 */ tick(s,UINT32_C(0x17672),5); uint32_t target=UINT32_C(0x15464);push(s,UINT32_C(0x17677),32);s->ip=target;return; }
case UINT32_C(0x17677): { /* cmp dword ptr [0x698e0], 0 */ tick(s,UINT32_C(0x17677),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1767e): { /* jne 0x1768a */ tick(s,UINT32_C(0x1767e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1768a);return;} }
case UINT32_C(0x17680): { /* mov dword ptr [0x698e0], 0x6375c */ tick(s,UINT32_C(0x17680),10); wr(s,(sb(s,3)+(UINT32_C(0x698e0))),UINT32_C(0x6375c),32); }
case UINT32_C(0x1768a): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1768a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17691): { /* jne 0x17698 */ tick(s,UINT32_C(0x17691),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17698);return;} }
case UINT32_C(0x17693): { /* call 0x2c4dc */ tick(s,UINT32_C(0x17693),5); uint32_t target=UINT32_C(0x2c4dc);push(s,UINT32_C(0x17698),32);s->ip=target;return; }
case UINT32_C(0x17698): { /* call 0x1a630 */ tick(s,UINT32_C(0x17698),5); uint32_t target=UINT32_C(0x1a630);push(s,UINT32_C(0x1769d),32);s->ip=target;return; }
case UINT32_C(0x1769d): { /* call 0x14a40 */ tick(s,UINT32_C(0x1769d),5); uint32_t target=UINT32_C(0x14a40);push(s,UINT32_C(0x176a2),32);s->ip=target;return; }
case UINT32_C(0x176a2): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x176a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x176a9): { /* jle 0x176d4 */ tick(s,UINT32_C(0x176a9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x176d4);return;} }
case UINT32_C(0x176ab): { /* mov ebx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x176ab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x176b1): { /* push ebx */ tick(s,UINT32_C(0x176b1),1); push(s,s->r[3],32); }
case UINT32_C(0x176b2): { /* mov ecx, dword ptr [0x694a8] */ tick(s,UINT32_C(0x176b2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32)); }
case UINT32_C(0x176b8): { /* push ecx */ tick(s,UINT32_C(0x176b8),1); push(s,s->r[1],32); }
case UINT32_C(0x176b9): { /* mov esi, dword ptr [0x694a4] */ tick(s,UINT32_C(0x176b9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x176bf): { /* push esi */ tick(s,UINT32_C(0x176bf),1); push(s,s->r[6],32); }
case UINT32_C(0x176c0): { /* mov edi, dword ptr [0x694a0] */ tick(s,UINT32_C(0x176c0),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x176c6): { /* push edi */ tick(s,UINT32_C(0x176c6),1); push(s,s->r[7],32); }
case UINT32_C(0x176c7): { /* push 0x63764 */ tick(s,UINT32_C(0x176c7),5); push(s,UINT32_C(0x63764),32); }
case UINT32_C(0x176cc): { /* call 0x53b9b */ tick(s,UINT32_C(0x176cc),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x176d1),32);s->ip=target;return; }
case UINT32_C(0x176d1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x176d1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x176d4): { /* mov eax, dword ptr [0x6a54a] */ tick(s,UINT32_C(0x176d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54a))),32)); }
case UINT32_C(0x176d9): { /* mov edx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x176d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x176df): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x176df),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x176e2): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x176e2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x176e5): { /* and eax, edx */ tick(s,UINT32_C(0x176e5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x176e7): { /* mov edx, dword ptr [0x6996a] */ tick(s,UINT32_C(0x176e7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6996a))),32)); }
case UINT32_C(0x176ed): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x176ed),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x176f0): { /* test eax, edx */ tick(s,UINT32_C(0x176f0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x176f2): { /* je 0x176fe */ tick(s,UINT32_C(0x176f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x176fe);return;} }
case UINT32_C(0x176f4): { /* mov eax, dword ptr [0x6bb28] */ tick(s,UINT32_C(0x176f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb28))),32)); }
case UINT32_C(0x176f9): { /* call 0x1aaa4 */ tick(s,UINT32_C(0x176f9),5); uint32_t target=UINT32_C(0x1aaa4);push(s,UINT32_C(0x176fe),32);s->ip=target;return; }
case UINT32_C(0x176fe): { /* mov esp, ebp */ tick(s,UINT32_C(0x176fe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x17700): { /* pop ebp */ tick(s,UINT32_C(0x17700),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17701): { /* pop edi */ tick(s,UINT32_C(0x17701),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17702): { /* pop esi */ tick(s,UINT32_C(0x17702),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17703): { /* pop edx */ tick(s,UINT32_C(0x17703),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17704): { /* pop ecx */ tick(s,UINT32_C(0x17704),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17705): { /* pop ebx */ tick(s,UINT32_C(0x17705),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17706): { /* ret  */ tick(s,UINT32_C(0x17706),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17708): { /* push ebx */ tick(s,UINT32_C(0x17708),1); push(s,s->r[3],32); }
case UINT32_C(0x17709): { /* push ecx */ tick(s,UINT32_C(0x17709),1); push(s,s->r[1],32); }
case UINT32_C(0x1770a): { /* push edx */ tick(s,UINT32_C(0x1770a),1); push(s,s->r[2],32); }
case UINT32_C(0x1770b): { /* push esi */ tick(s,UINT32_C(0x1770b),1); push(s,s->r[6],32); }
case UINT32_C(0x1770c): { /* push edi */ tick(s,UINT32_C(0x1770c),1); push(s,s->r[7],32); }
case UINT32_C(0x1770d): { /* push ebp */ tick(s,UINT32_C(0x1770d),1); push(s,s->r[5],32); }
case UINT32_C(0x1770e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1770e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17710): { /* mov ebx, eax */ tick(s,UINT32_C(0x17710),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x17712): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x17712),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17719): { /* jne 0x17724 */ tick(s,UINT32_C(0x17719),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17724);return;} }
case UINT32_C(0x1771b): { /* test ebx, ebx */ tick(s,UINT32_C(0x1771b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1771d): { /* jne 0x17724 */ tick(s,UINT32_C(0x1771d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17724);return;} }
case UINT32_C(0x1771f): { /* call 0x2c52c */ tick(s,UINT32_C(0x1771f),5); uint32_t target=UINT32_C(0x2c52c);push(s,UINT32_C(0x17724),32);s->ip=target;return; }
case UINT32_C(0x17724): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x17724),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1772b): { /* jne 0x1773a */ tick(s,UINT32_C(0x1772b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1773a);return;} }
case UINT32_C(0x1772d): { /* cmp byte ptr [0x697e4], 0 */ tick(s,UINT32_C(0x1772d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17734): { /* je 0x17836 */ tick(s,UINT32_C(0x17734),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17836);return;} }
case UINT32_C(0x1773a): { /* test ebx, ebx */ tick(s,UINT32_C(0x1773a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1773c): { /* jne 0x1781d */ tick(s,UINT32_C(0x1773c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1781d);return;} }
case UINT32_C(0x17742): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x17742),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17749): { /* je 0x17750 */ tick(s,UINT32_C(0x17749),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17750);return;} }
case UINT32_C(0x1774b): { /* call 0x1565c */ tick(s,UINT32_C(0x1774b),5); uint32_t target=UINT32_C(0x1565c);push(s,UINT32_C(0x17750),32);s->ip=target;return; }
case UINT32_C(0x17750): { /* mov edx, dword ptr [0x69924] */ tick(s,UINT32_C(0x17750),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69924))),32)); }
case UINT32_C(0x17756): { /* mov esi, dword ptr [0x69928] */ tick(s,UINT32_C(0x17756),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69928))),32)); }
case UINT32_C(0x1775c): { /* mov edi, dword ptr [0x6992c] */ tick(s,UINT32_C(0x1775c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6992c))),32)); }
case UINT32_C(0x17762): { /* add edx, esi */ tick(s,UINT32_C(0x17762),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17764): { /* mov eax, dword ptr [0x69930] */ tick(s,UINT32_C(0x17764),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69930))),32)); }
case UINT32_C(0x17769): { /* add edx, edi */ tick(s,UINT32_C(0x17769),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1776b): { /* mov ecx, 0x637a8 */ tick(s,UINT32_C(0x1776b),5); s->r[1]=(UINT32_C(0x637a8)); }
case UINT32_C(0x17770): { /* add edx, eax */ tick(s,UINT32_C(0x17770),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17772): { /* mov al, byte ptr [0x697f1] */ tick(s,UINT32_C(0x17772),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697f1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17777): { /* mov dword ptr [0x6991c], edx */ tick(s,UINT32_C(0x17777),6); wr(s,(sb(s,3)+(UINT32_C(0x6991c))),s->r[2],32); }
case UINT32_C(0x1777d): { /* test al, al */ tick(s,UINT32_C(0x1777d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1777f): { /* jne 0x177bd */ tick(s,UINT32_C(0x1777f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x177bd);return;} }
case UINT32_C(0x17781): { /* mov edx, 1 */ tick(s,UINT32_C(0x17781),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x17786): { /* cmp edx, 1 */ tick(s,UINT32_C(0x17786),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x17789): { /* je 0x17795 */ tick(s,UINT32_C(0x17789),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17795);return;} }
case UINT32_C(0x1778b): { /* cmp dword ptr [edx*4 + 0x69910], 0 */ tick(s,UINT32_C(0x1778b),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[2] * 4u))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17793): { /* je 0x177b4 */ tick(s,UINT32_C(0x17793),2); if((s->flags&ZF)){s->ip=UINT32_C(0x177b4);return;} }
case UINT32_C(0x17795): { /* mov esi, dword ptr [edx*4 + 0x69910] */ tick(s,UINT32_C(0x17795),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x1779c): { /* push esi */ tick(s,UINT32_C(0x1779c),1); push(s,s->r[6],32); }
case UINT32_C(0x1779d): { /* mov edi, dword ptr [edx*4 + 0x699b8] */ tick(s,UINT32_C(0x1779d),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x699b8) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x177a4): { /* push edi */ tick(s,UINT32_C(0x177a4),1); push(s,s->r[7],32); }
case UINT32_C(0x177a5): { /* push ecx */ tick(s,UINT32_C(0x177a5),1); push(s,s->r[1],32); }
case UINT32_C(0x177a6): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x177a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x177ab): { /* push eax */ tick(s,UINT32_C(0x177ab),1); push(s,s->r[0],32); }
case UINT32_C(0x177ac): { /* call 0x53ae0 */ tick(s,UINT32_C(0x177ac),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x177b1),32);s->ip=target;return; }
case UINT32_C(0x177b1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x177b1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177b4): { /* inc edx */ tick(s,UINT32_C(0x177b4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x177b5): { /* mov byte ptr [ecx], 0x2c */ tick(s,UINT32_C(0x177b5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2c),8); }
case UINT32_C(0x177b8): { /* cmp edx, 4 */ tick(s,UINT32_C(0x177b8),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x177bb): { /* jle 0x17786 */ tick(s,UINT32_C(0x177bb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x17786);return;} }
case UINT32_C(0x177bd): { /* call 0x113dc */ tick(s,UINT32_C(0x177bd),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x177c2),32);s->ip=target;return; }
case UINT32_C(0x177c2): { /* cmp byte ptr [0x697e4], 0 */ tick(s,UINT32_C(0x177c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x177c9): { /* je 0x1781d */ tick(s,UINT32_C(0x177c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1781d);return;} }
case UINT32_C(0x177cb): { /* mov edx, dword ptr [0x6995c] */ tick(s,UINT32_C(0x177cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6995c))),32)); }
case UINT32_C(0x177d1): { /* push edx */ tick(s,UINT32_C(0x177d1),1); push(s,s->r[2],32); }
case UINT32_C(0x177d2): { /* mov ecx, dword ptr [0x6b9f4] */ tick(s,UINT32_C(0x177d2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9f4))),32)); }
case UINT32_C(0x177d8): { /* mov eax, dword ptr [0x69958] */ tick(s,UINT32_C(0x177d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69958))),32)); }
case UINT32_C(0x177dd): { /* push ecx */ tick(s,UINT32_C(0x177dd),1); push(s,s->r[1],32); }
case UINT32_C(0x177de): { /* inc eax */ tick(s,UINT32_C(0x177de),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x177df): { /* mov esi, dword ptr [0x69954] */ tick(s,UINT32_C(0x177df),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69954))),32)); }
case UINT32_C(0x177e5): { /* push eax */ tick(s,UINT32_C(0x177e5),1); push(s,s->r[0],32); }
case UINT32_C(0x177e6): { /* lea eax, [esi + 0x200] */ tick(s,UINT32_C(0x177e6),6); s->r[0]=((UINT32_C(0x200) + s->r[6])); }
case UINT32_C(0x177ec): { /* push esi */ tick(s,UINT32_C(0x177ec),1); push(s,s->r[6],32); }
case UINT32_C(0x177ed): { /* sar eax, 0xa */ tick(s,UINT32_C(0x177ed),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0xa),32);s->r[0]=(v); }
case UINT32_C(0x177f0): { /* push eax */ tick(s,UINT32_C(0x177f0),1); push(s,s->r[0],32); }
case UINT32_C(0x177f1): { /* mov edi, dword ptr [0x69914] */ tick(s,UINT32_C(0x177f1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69914))),32)); }
case UINT32_C(0x177f7): { /* push edi */ tick(s,UINT32_C(0x177f7),1); push(s,s->r[7],32); }
case UINT32_C(0x177f8): { /* push 0x637b8 */ tick(s,UINT32_C(0x177f8),5); push(s,UINT32_C(0x637b8),32); }
case UINT32_C(0x177fd): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x177fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x17802): { /* push eax */ tick(s,UINT32_C(0x17802),1); push(s,s->r[0],32); }
case UINT32_C(0x17803): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x17803),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x17808): { /* call 0x53ae0 */ tick(s,UINT32_C(0x17808),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1780d),32);s->ip=target;return; }
case UINT32_C(0x1780d): { /* add esp, 0x20 */ tick(s,UINT32_C(0x1780d),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17810): { /* mov eax, edx */ tick(s,UINT32_C(0x17810),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x17812): { /* mov dword ptr [0x6ba34], edx */ tick(s,UINT32_C(0x17812),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[2],32); }
case UINT32_C(0x17818): { /* call 0x3fc50 */ tick(s,UINT32_C(0x17818),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x1781d),32);s->ip=target;return; }
case UINT32_C(0x1781d): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1781d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x17823): { /* test ecx, ecx */ tick(s,UINT32_C(0x17823),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x17825): { /* je 0x17836 */ tick(s,UINT32_C(0x17825),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17836);return;} }
case UINT32_C(0x17827): { /* cmp ecx, 0x6b0e2 */ tick(s,UINT32_C(0x17827),6); uint32_t a=s->r[1],b=UINT32_C(0x6b0e2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1782d): { /* je 0x17836 */ tick(s,UINT32_C(0x1782d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17836);return;} }
case UINT32_C(0x1782f): { /* mov eax, ecx */ tick(s,UINT32_C(0x1782f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x17831): { /* call 0x5433c */ tick(s,UINT32_C(0x17831),5); uint32_t target=UINT32_C(0x5433c);push(s,UINT32_C(0x17836),32);s->ip=target;return; }
case UINT32_C(0x17836): { /* call 0x1accc */ tick(s,UINT32_C(0x17836),5); uint32_t target=UINT32_C(0x1accc);push(s,UINT32_C(0x1783b),32);s->ip=target;return; }
case UINT32_C(0x1783b): { /* mov eax, dword ptr [0x6a57e] */ tick(s,UINT32_C(0x1783b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a57e))),32)); }
case UINT32_C(0x17840): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x17840),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x17843): { /* call 0x3f2e8 */ tick(s,UINT32_C(0x17843),5); uint32_t target=UINT32_C(0x3f2e8);push(s,UINT32_C(0x17848),32);s->ip=target;return; }
case UINT32_C(0x17848): { /* test ebx, ebx */ tick(s,UINT32_C(0x17848),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1784a): { /* je 0x1785d */ tick(s,UINT32_C(0x1784a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1785d);return;} }
case UINT32_C(0x1784c): { /* mov edi, dword ptr [0x6c128] */ tick(s,UINT32_C(0x1784c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c128))),32)); }
case UINT32_C(0x17852): { /* test edi, edi */ tick(s,UINT32_C(0x17852),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x17854): { /* je 0x1785d */ tick(s,UINT32_C(0x17854),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1785d);return;} }
case UINT32_C(0x17856): { /* mov eax, edi */ tick(s,UINT32_C(0x17856),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x17858): { /* call 0x5447c */ tick(s,UINT32_C(0x17858),5); uint32_t target=UINT32_C(0x5447c);push(s,UINT32_C(0x1785d),32);s->ip=target;return; }
case UINT32_C(0x1785d): { /* test ebx, ebx */ tick(s,UINT32_C(0x1785d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1785f): { /* setne al */ tick(s,UINT32_C(0x1785f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17862): { /* and eax, 0xff */ tick(s,UINT32_C(0x17862),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17867): { /* call 0x53ede */ tick(s,UINT32_C(0x17867),5); uint32_t target=UINT32_C(0x53ede);push(s,UINT32_C(0x1786c),32);s->ip=target;return; }
case UINT32_C(0x1786c): { /* pop ebp */ tick(s,UINT32_C(0x1786c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1786d): { /* pop edi */ tick(s,UINT32_C(0x1786d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1786e): { /* pop esi */ tick(s,UINT32_C(0x1786e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1786f): { /* pop edx */ tick(s,UINT32_C(0x1786f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17870): { /* pop ecx */ tick(s,UINT32_C(0x17870),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17871): { /* pop ebx */ tick(s,UINT32_C(0x17871),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17872): { /* ret  */ tick(s,UINT32_C(0x17872),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17874): { /* push edx */ tick(s,UINT32_C(0x17874),1); push(s,s->r[2],32); }
case UINT32_C(0x17875): { /* push ebp */ tick(s,UINT32_C(0x17875),1); push(s,s->r[5],32); }
case UINT32_C(0x17876): { /* mov ebp, esp */ tick(s,UINT32_C(0x17876),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17878): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x17878),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x1787d): { /* xor edx, edx */ tick(s,UINT32_C(0x1787d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1787f): { /* cmp edx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x1787f),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17885): { /* jl 0x1788a */ tick(s,UINT32_C(0x17885),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1788a);return;} }
case UINT32_C(0x17887): { /* pop ebp */ tick(s,UINT32_C(0x17887),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17888): { /* pop edx */ tick(s,UINT32_C(0x17888),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17889): { /* ret  */ tick(s,UINT32_C(0x17889),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1788a): { /* cmp word ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x1788a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1788f): { /* jne 0x17895 */ tick(s,UINT32_C(0x1788f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17895);return;} }
case UINT32_C(0x17891): { /* or byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x17891),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,8); }
case UINT32_C(0x17895): { /* inc edx */ tick(s,UINT32_C(0x17895),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x17896): { /* add eax, 0x14 */ tick(s,UINT32_C(0x17896),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17899): { /* cmp edx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x17899),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1789f): { /* jl 0x1788a */ tick(s,UINT32_C(0x1789f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1788a);return;} }
case UINT32_C(0x178a1): { /* pop ebp */ tick(s,UINT32_C(0x178a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x178a2): { /* pop edx */ tick(s,UINT32_C(0x178a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x178a3): { /* ret  */ tick(s,UINT32_C(0x178a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x178a4): { /* push ebx */ tick(s,UINT32_C(0x178a4),1); push(s,s->r[3],32); }
case UINT32_C(0x178a5): { /* push ecx */ tick(s,UINT32_C(0x178a5),1); push(s,s->r[1],32); }
case UINT32_C(0x178a6): { /* push edx */ tick(s,UINT32_C(0x178a6),1); push(s,s->r[2],32); }
case UINT32_C(0x178a7): { /* push esi */ tick(s,UINT32_C(0x178a7),1); push(s,s->r[6],32); }
case UINT32_C(0x178a8): { /* push edi */ tick(s,UINT32_C(0x178a8),1); push(s,s->r[7],32); }
case UINT32_C(0x178a9): { /* push ebp */ tick(s,UINT32_C(0x178a9),1); push(s,s->r[5],32); }
case UINT32_C(0x178aa): { /* mov ebp, esp */ tick(s,UINT32_C(0x178aa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x178ac): { /* sub esp, 0x650 */ tick(s,UINT32_C(0x178ac),6); uint32_t a=s->r[4],b=UINT32_C(0x650),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x178b2): { /* mov eax, dword ptr [0x698a8] */ tick(s,UINT32_C(0x178b2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x178b7): { /* cmp eax, dword ptr [0x698ac] */ tick(s,UINT32_C(0x178b7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x178bd): { /* jne 0x178ea */ tick(s,UINT32_C(0x178bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x178ea);return;} }
case UINT32_C(0x178bf): { /* mov eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x178bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32)); }
case UINT32_C(0x178c4): { /* cmp eax, dword ptr [0x698b8] */ tick(s,UINT32_C(0x178c4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x178ca): { /* jne 0x178ea */ tick(s,UINT32_C(0x178ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x178ea);return;} }
case UINT32_C(0x178cc): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x178cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x178d3): { /* je 0x179e6 */ tick(s,UINT32_C(0x178d3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x179e6);return;} }
case UINT32_C(0x178d9): { /* mov eax, dword ptr [0x698c0] */ tick(s,UINT32_C(0x178d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x178de): { /* cmp eax, dword ptr [0x698c4] */ tick(s,UINT32_C(0x178de),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x178e4): { /* je 0x179e6 */ tick(s,UINT32_C(0x178e4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x179e6);return;} }
case UINT32_C(0x178ea): { /* lea ecx, [ebp - 0x650] */ tick(s,UINT32_C(0x178ea),6); s->r[1]=((UINT32_C(0xfffff9b0) + s->r[5])); }
case UINT32_C(0x178f0): { /* lea esi, [ebp - 0x1a0] */ tick(s,UINT32_C(0x178f0),6); s->r[6]=((UINT32_C(0xfffffe60) + s->r[5])); }
case UINT32_C(0x178f6): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x178f6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x178fc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x178fc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x178fe): { /* xor edi, edi */ tick(s,UINT32_C(0x178fe),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17900): { /* jmp 0x1797f */ tick(s,UINT32_C(0x17900),5); s->ip=UINT32_C(0x1797f);return; }
case UINT32_C(0x17905): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17905),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1790a): { /* je 0x17960 */ tick(s,UINT32_C(0x1790a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17960);return;} }
case UINT32_C(0x1790c): { /* test word ptr [edx + 8], 0x540 */ tick(s,UINT32_C(0x1790c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16),b=UINT32_C(0x540),v=alu(s,4,a,b,16); }
case UINT32_C(0x17912): { /* jne 0x17960 */ tick(s,UINT32_C(0x17912),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17960);return;} }
case UINT32_C(0x17914): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17914),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17918): { /* je 0x17923 */ tick(s,UINT32_C(0x17918),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17923);return;} }
case UINT32_C(0x1791a): { /* mov dword ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x1791a),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x17921): { /* jmp 0x1792a */ tick(s,UINT32_C(0x17921),2); s->ip=UINT32_C(0x1792a);return; }
case UINT32_C(0x17923): { /* mov dword ptr [ebp - 0x10], 0x4002 */ tick(s,UINT32_C(0x17923),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x4002),32); }
case UINT32_C(0x1792a): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1792a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1792d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1792d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x17930): { /* cmp eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x17930),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17933): { /* jl 0x1795c */ tick(s,UINT32_C(0x17933),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1795c);return;} }
case UINT32_C(0x17935): { /* inc ebx */ tick(s,UINT32_C(0x17935),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x17936): { /* cmp ebx, 0x64 */ tick(s,UINT32_C(0x17936),3); uint32_t a=s->r[3],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x17939): { /* jg 0x1795c */ tick(s,UINT32_C(0x17939),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1795c);return;} }
case UINT32_C(0x1793b): { /* mov dword ptr [ecx], edx */ tick(s,UINT32_C(0x1793b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[2],32); }
case UINT32_C(0x1793d): { /* mov ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x1793d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17941): { /* and ah, 0x3f */ tick(s,UINT32_C(0x17941),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17944): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x17944),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17948): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x17948),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x1794b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1794b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1794e): { /* add esi, 4 */ tick(s,UINT32_C(0x1794e),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17951): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x17951),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x17954): { /* mov dword ptr [esi - 4], ecx */ tick(s,UINT32_C(0x17954),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[6])),s->r[1],32); }
case UINT32_C(0x17957): { /* add ecx, 0xc */ tick(s,UINT32_C(0x17957),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1795a): { /* jmp 0x17960 */ tick(s,UINT32_C(0x1795a),2); s->ip=UINT32_C(0x17960);return; }
case UINT32_C(0x1795c): { /* and byte ptr [edx + 8], 0xfe */ tick(s,UINT32_C(0x1795c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x17960): { /* cmp byte ptr [0x699b5], 0 */ tick(s,UINT32_C(0x17960),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17967): { /* je 0x17975 */ tick(s,UINT32_C(0x17967),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17975);return;} }
case UINT32_C(0x17969): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x17969),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1796d): { /* jne 0x17975 */ tick(s,UINT32_C(0x1796d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17975);return;} }
case UINT32_C(0x1796f): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x1796f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x17973): { /* jne 0x1797b */ tick(s,UINT32_C(0x17973),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1797b);return;} }
case UINT32_C(0x17975): { /* mov word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17975),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x1797b): { /* inc edi */ tick(s,UINT32_C(0x1797b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1797c): { /* add edx, 0x14 */ tick(s,UINT32_C(0x1797c),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1797f): { /* cmp edi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x1797f),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17985): { /* jl 0x17905 */ tick(s,UINT32_C(0x17985),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x17905);return;} }
case UINT32_C(0x1798b): { /* test ebx, ebx */ tick(s,UINT32_C(0x1798b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1798d): { /* je 0x179e6 */ tick(s,UINT32_C(0x1798d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x179e6);return;} }
case UINT32_C(0x17993): { /* cmp ebx, 0x64 */ tick(s,UINT32_C(0x17993),3); uint32_t a=s->r[3],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x17996): { /* jle 0x1799d */ tick(s,UINT32_C(0x17996),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1799d);return;} }
case UINT32_C(0x17998): { /* mov ebx, 0x64 */ tick(s,UINT32_C(0x17998),5); s->r[3]=(UINT32_C(0x64)); }
case UINT32_C(0x1799d): { /* lea eax, [ebp - 0x1a0] */ tick(s,UINT32_C(0x1799d),6); s->r[0]=((UINT32_C(0xfffffe60) + s->r[5])); }
case UINT32_C(0x179a3): { /* mov edx, esi */ tick(s,UINT32_C(0x179a3),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x179a5): { /* call 0x18450 */ tick(s,UINT32_C(0x179a5),5); uint32_t target=UINT32_C(0x18450);push(s,UINT32_C(0x179aa),32);s->ip=target;return; }
case UINT32_C(0x179aa): { /* mov dl, 1 */ tick(s,UINT32_C(0x179aa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x179ac): { /* xor ecx, ecx */ tick(s,UINT32_C(0x179ac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x179ae): { /* mov byte ptr [0x69861], dl */ tick(s,UINT32_C(0x179ae),6); wr(s,(sb(s,3)+(UINT32_C(0x69861))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x179b4): { /* jmp 0x179d3 */ tick(s,UINT32_C(0x179b4),5); s->ip=UINT32_C(0x179d3);return; }
case UINT32_C(0x179b9): { /* lea edx, [ebp - 0x1a0] */ tick(s,UINT32_C(0x179b9),6); s->r[2]=((UINT32_C(0xfffffe60) + s->r[5])); }
case UINT32_C(0x179bf): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x179bf),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x179c6): { /* add edx, eax */ tick(s,UINT32_C(0x179c6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x179c8): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x179c8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x179cb): { /* mov edx, ebx */ tick(s,UINT32_C(0x179cb),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x179cd): { /* dec edx */ tick(s,UINT32_C(0x179cd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x179ce): { /* test edx, edx */ tick(s,UINT32_C(0x179ce),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x179d0): { /* jge 0x179ef */ tick(s,UINT32_C(0x179d0),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x179ef);return;} }
case UINT32_C(0x179d2): { /* inc ecx */ tick(s,UINT32_C(0x179d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x179d3): { /* mov eax, dword ptr [0x6a594] */ tick(s,UINT32_C(0x179d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a594))),32)); }
case UINT32_C(0x179d8): { /* mov edx, 2 */ tick(s,UINT32_C(0x179d8),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x179dd): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x179dd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x179e0): { /* sub edx, eax */ tick(s,UINT32_C(0x179e0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x179e2): { /* cmp ecx, edx */ tick(s,UINT32_C(0x179e2),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x179e4): { /* jl 0x179b9 */ tick(s,UINT32_C(0x179e4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x179b9);return;} }
case UINT32_C(0x179e6): { /* mov esp, ebp */ tick(s,UINT32_C(0x179e6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x179e8): { /* pop ebp */ tick(s,UINT32_C(0x179e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x179e9): { /* pop edi */ tick(s,UINT32_C(0x179e9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x179ea): { /* pop esi */ tick(s,UINT32_C(0x179ea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x179eb): { /* pop edx */ tick(s,UINT32_C(0x179eb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x179ec): { /* pop ecx */ tick(s,UINT32_C(0x179ec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x179ed): { /* pop ebx */ tick(s,UINT32_C(0x179ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x179ee): { /* ret  */ tick(s,UINT32_C(0x179ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x179ef): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x179ef),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x179f2): { /* sub esi, 4 */ tick(s,UINT32_C(0x179f2),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x179f5): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x179f5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x179f7): { /* mov dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x179f7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x179fa): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x179fa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x179fc): { /* test ecx, ecx */ tick(s,UINT32_C(0x179fc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x179fe): { /* jne 0x17a06 */ tick(s,UINT32_C(0x179fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17a06);return;} }
case UINT32_C(0x17a00): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x17a00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17a04): { /* je 0x179cd */ tick(s,UINT32_C(0x17a04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17a06): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x17a06),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x17a09): { /* jne 0x17a12 */ tick(s,UINT32_C(0x17a09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17a12);return;} }
case UINT32_C(0x17a0b): { /* cmp word ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x17a0b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17a10): { /* jne 0x179cd */ tick(s,UINT32_C(0x17a10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17a12): { /* and byte ptr [eax + 8], 0xfe */ tick(s,UINT32_C(0x17a12),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,8); }
case UINT32_C(0x17a16): { /* cmp byte ptr [eax + 3], 0x20 */ tick(s,UINT32_C(0x17a16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x17a1a): { /* jne 0x17a23 */ tick(s,UINT32_C(0x17a1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17a23);return;} }
case UINT32_C(0x17a1c): { /* mov esi, 0x698b4 */ tick(s,UINT32_C(0x17a1c),5); s->r[6]=(UINT32_C(0x698b4)); }
case UINT32_C(0x17a21): { /* jmp 0x17a3b */ tick(s,UINT32_C(0x17a21),2); s->ip=UINT32_C(0x17a3b);return; }
case UINT32_C(0x17a23): { /* cmp byte ptr [eax + 3], 8 */ tick(s,UINT32_C(0x17a23),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x17a27): { /* je 0x17a2f */ tick(s,UINT32_C(0x17a27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17a2f);return;} }
case UINT32_C(0x17a29): { /* cmp byte ptr [eax + 3], 9 */ tick(s,UINT32_C(0x17a29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x17a2d): { /* jne 0x17a36 */ tick(s,UINT32_C(0x17a2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17a36);return;} }
case UINT32_C(0x17a2f): { /* mov esi, 0x698c0 */ tick(s,UINT32_C(0x17a2f),5); s->r[6]=(UINT32_C(0x698c0)); }
case UINT32_C(0x17a34): { /* jmp 0x17a3b */ tick(s,UINT32_C(0x17a34),2); s->ip=UINT32_C(0x17a3b);return; }
case UINT32_C(0x17a36): { /* mov esi, 0x698a8 */ tick(s,UINT32_C(0x17a36),5); s->r[6]=(UINT32_C(0x698a8)); }
case UINT32_C(0x17a3b): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x17a3b),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x17a3d): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x17a3d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x17a40): { /* cmp edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x17a40),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17a43): { /* je 0x179cd */ tick(s,UINT32_C(0x17a43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17a45): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x17a45),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17a4c): { /* jne 0x17a5a */ tick(s,UINT32_C(0x17a4c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17a5a);return;} }
case UINT32_C(0x17a4e): { /* cmp esi, 0x698c0 */ tick(s,UINT32_C(0x17a4e),6); uint32_t a=s->r[6],b=UINT32_C(0x698c0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17a54): { /* je 0x179cd */ tick(s,UINT32_C(0x17a54),6); if((s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17a5a): { /* test byte ptr [eax + 8], 8 */ tick(s,UINT32_C(0x17a5a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x17a5e): { /* je 0x17a67 */ tick(s,UINT32_C(0x17a5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17a67);return;} }
case UINT32_C(0x17a60): { /* mov byte ptr [0x69854], 1 */ tick(s,UINT32_C(0x17a60),7); wr(s,(sb(s,3)+(UINT32_C(0x69854))),UINT32_C(0x1),8); }
case UINT32_C(0x17a67): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17a67),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17a6a): { /* or byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x17a6a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,8); }
case UINT32_C(0x17a6e): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x17a6e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x17a70): { /* inc edi */ tick(s,UINT32_C(0x17a70),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x17a71): { /* mov dword ptr [esi], edi */ tick(s,UINT32_C(0x17a71),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[7],32); }
case UINT32_C(0x17a73): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x17a73),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x17a76): { /* add edi, esi */ tick(s,UINT32_C(0x17a76),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17a78): { /* mov word ptr [eax + 0xe], di */ tick(s,UINT32_C(0x17a78),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17a7c): { /* mov eax, dword ptr [0x698a8] */ tick(s,UINT32_C(0x17a7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x17a81): { /* mov esi, dword ptr [0x698ac] */ tick(s,UINT32_C(0x17a81),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x698ac))),32)); }
case UINT32_C(0x17a87): { /* cmp eax, esi */ tick(s,UINT32_C(0x17a87),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x17a89): { /* jne 0x179cd */ tick(s,UINT32_C(0x17a89),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17a8f): { /* mov eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x17a8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32)); }
case UINT32_C(0x17a94): { /* cmp eax, dword ptr [0x698b8] */ tick(s,UINT32_C(0x17a94),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17a9a): { /* jne 0x179cd */ tick(s,UINT32_C(0x17a9a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17aa0): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x17aa0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17aa7): { /* je 0x17aba */ tick(s,UINT32_C(0x17aa7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17aba);return;} }
case UINT32_C(0x17aa9): { /* mov eax, dword ptr [0x698c0] */ tick(s,UINT32_C(0x17aa9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x17aae): { /* cmp eax, dword ptr [0x698c4] */ tick(s,UINT32_C(0x17aae),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17ab4): { /* jne 0x179cd */ tick(s,UINT32_C(0x17ab4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x179cd);return;} }
case UINT32_C(0x17aba): { /* test ecx, ecx */ tick(s,UINT32_C(0x17aba),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x17abc): { /* jne 0x179d2 */ tick(s,UINT32_C(0x17abc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x179d2);return;} }
case UINT32_C(0x17ac2): { /* dec edx */ tick(s,UINT32_C(0x17ac2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x17ac3): { /* test edx, edx */ tick(s,UINT32_C(0x17ac3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x17ac5): { /* jl 0x179d2 */ tick(s,UINT32_C(0x17ac5),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x179d2);return;} }
case UINT32_C(0x17acb): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x17acb),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x17ace): { /* mov eax, dword ptr [edi - 4] */ tick(s,UINT32_C(0x17ace),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[7])),32)); }
case UINT32_C(0x17ad1): { /* sub edi, 4 */ tick(s,UINT32_C(0x17ad1),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17ad4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x17ad4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x17ad6): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x17ad6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x17ad9): { /* and byte ptr [eax + 8], 0xfe */ tick(s,UINT32_C(0x17ad9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,8); }
case UINT32_C(0x17add): { /* jmp 0x17ac2 */ tick(s,UINT32_C(0x17add),2); s->ip=UINT32_C(0x17ac2);return; }
case UINT32_C(0x17ae0): { /* push ebx */ tick(s,UINT32_C(0x17ae0),1); push(s,s->r[3],32); }
case UINT32_C(0x17ae1): { /* push ecx */ tick(s,UINT32_C(0x17ae1),1); push(s,s->r[1],32); }
case UINT32_C(0x17ae2): { /* push edx */ tick(s,UINT32_C(0x17ae2),1); push(s,s->r[2],32); }
case UINT32_C(0x17ae3): { /* push esi */ tick(s,UINT32_C(0x17ae3),1); push(s,s->r[6],32); }
case UINT32_C(0x17ae4): { /* push edi */ tick(s,UINT32_C(0x17ae4),1); push(s,s->r[7],32); }
case UINT32_C(0x17ae5): { /* push ebp */ tick(s,UINT32_C(0x17ae5),1); push(s,s->r[5],32); }
case UINT32_C(0x17ae6): { /* mov ebp, esp */ tick(s,UINT32_C(0x17ae6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17ae8): { /* sub esp, 0xc */ tick(s,UINT32_C(0x17ae8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17aeb): { /* mov ah, byte ptr [0x6ba21] */ tick(s,UINT32_C(0x17aeb),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ba21))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17af1): { /* xor edx, edx */ tick(s,UINT32_C(0x17af1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17af3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x17af3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x17af5): { /* xor esi, esi */ tick(s,UINT32_C(0x17af5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17af7): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x17af7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x17afa): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x17afa),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x17afd): { /* jne 0x17b0d */ tick(s,UINT32_C(0x17afd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17b0d);return;} }
case UINT32_C(0x17aff): { /* cmp byte ptr [0x697d8], 0 */ tick(s,UINT32_C(0x17aff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697d8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17b06): { /* mov eax, 4 */ tick(s,UINT32_C(0x17b06),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x17b0b): { /* jmp 0x17b0f */ tick(s,UINT32_C(0x17b0b),2); s->ip=UINT32_C(0x17b0f);return; }
case UINT32_C(0x17b0d): { /* xor eax, eax */ tick(s,UINT32_C(0x17b0d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17b0f): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x17b0f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x17b15): { /* mov byte ptr [0x69854], al */ tick(s,UINT32_C(0x17b15),5); wr(s,(sb(s,3)+(UINT32_C(0x69854))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17b1a): { /* add esi, eax */ tick(s,UINT32_C(0x17b1a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17b1c): { /* dec edx */ tick(s,UINT32_C(0x17b1c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x17b1d): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x17b1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x17b22): { /* shl edx, 4 */ tick(s,UINT32_C(0x17b22),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x17b25): { /* add eax, edx */ tick(s,UINT32_C(0x17b25),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17b27): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x17b27),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x17b2a): { /* mov eax, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x17b2a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32)); }
case UINT32_C(0x17b2f): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x17b2f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x17b35): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x17b35),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x17b38): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x17b38),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17b3c): { /* jne 0x17b65 */ tick(s,UINT32_C(0x17b3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17b65);return;} }
case UINT32_C(0x17b3e): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x17b3e),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x17b41): { /* inc edi */ tick(s,UINT32_C(0x17b41),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x17b42): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x17b42),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x17b45): { /* cmp edi, 2 */ tick(s,UINT32_C(0x17b45),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x17b48): { /* je 0x17dac */ tick(s,UINT32_C(0x17b48),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17dac);return;} }
case UINT32_C(0x17b4e): { /* mov eax, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x17b4e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x17b53): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x17b53),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x17b59): { /* inc eax */ tick(s,UINT32_C(0x17b59),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x17b5a): { /* sub edx, 0x14 */ tick(s,UINT32_C(0x17b5a),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17b5d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x17b5d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x17b60): { /* jmp 0x17d9d */ tick(s,UINT32_C(0x17b60),5); s->ip=UINT32_C(0x17d9d);return; }
case UINT32_C(0x17b65): { /* test byte ptr [edx + 8], 0x10 */ tick(s,UINT32_C(0x17b65),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x17b69): { /* jne 0x17d9d */ tick(s,UINT32_C(0x17b69),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d9d);return;} }
case UINT32_C(0x17b6f): { /* mov eax, edx */ tick(s,UINT32_C(0x17b6f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x17b71): { /* call 0x17df8 */ tick(s,UINT32_C(0x17b71),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x17b76),32);s->ip=target;return; }
case UINT32_C(0x17b76): { /* mov edi, eax */ tick(s,UINT32_C(0x17b76),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x17b78): { /* mov ch, byte ptr [edx + 8] */ tick(s,UINT32_C(0x17b78),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17b7b): { /* mov dword ptr [edx + 0x10], 0 */ tick(s,UINT32_C(0x17b7b),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x17b82): { /* test ch, 8 */ tick(s,UINT32_C(0x17b82),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x17b85): { /* je 0x17c82 */ tick(s,UINT32_C(0x17b85),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17c82);return;} }
case UINT32_C(0x17b8b): { /* mov cl, byte ptr [0x6a5c3] */ tick(s,UINT32_C(0x17b8b),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17b91): { /* mov dword ptr [edx + 0x10], esi */ tick(s,UINT32_C(0x17b91),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[6],32); }
case UINT32_C(0x17b94): { /* test cl, cl */ tick(s,UINT32_C(0x17b94),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17b96): { /* je 0x17bc7 */ tick(s,UINT32_C(0x17b96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17b98): { /* cmp byte ptr [0x6a5c4], 0 */ tick(s,UINT32_C(0x17b98),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17b9f): { /* je 0x17bc7 */ tick(s,UINT32_C(0x17b9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17ba1): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17ba1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17ba5): { /* jne 0x17bc7 */ tick(s,UINT32_C(0x17ba5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17ba7): { /* cmp eax, 2 */ tick(s,UINT32_C(0x17ba7),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x17baa): { /* jg 0x17bc7 */ tick(s,UINT32_C(0x17baa),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17bac): { /* cmp byte ptr [edx + 3], 0xc */ tick(s,UINT32_C(0x17bac),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x17bb0): { /* jae 0x17bc7 */ tick(s,UINT32_C(0x17bb0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17bb2): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17bb2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17bb5): { /* test byte ptr [ecx + 8], 1 */ tick(s,UINT32_C(0x17bb5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17bb9): { /* je 0x17bc7 */ tick(s,UINT32_C(0x17bb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17bc7);return;} }
case UINT32_C(0x17bbb): { /* mov edi, 2 */ tick(s,UINT32_C(0x17bbb),5); s->r[7]=(UINT32_C(0x2)); }
case UINT32_C(0x17bc0): { /* sub edi, eax */ tick(s,UINT32_C(0x17bc0),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17bc2): { /* lea ecx, [esi + edi] */ tick(s,UINT32_C(0x17bc2),3); s->r[1]=((UINT32_C(0x0) + s->r[6] + (s->r[7] * 1u))); }
case UINT32_C(0x17bc5): { /* jmp 0x17bf6 */ tick(s,UINT32_C(0x17bc5),2); s->ip=UINT32_C(0x17bf6);return; }
case UINT32_C(0x17bc7): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x17bc7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17bce): { /* je 0x17bd9 */ tick(s,UINT32_C(0x17bce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17bd9);return;} }
case UINT32_C(0x17bd0): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17bd0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17bd3): { /* test byte ptr [ecx + 8], 1 */ tick(s,UINT32_C(0x17bd3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17bd7): { /* jne 0x17bf9 */ tick(s,UINT32_C(0x17bd7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17bf9);return;} }
case UINT32_C(0x17bd9): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17bd9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17bdd): { /* jne 0x17bf9 */ tick(s,UINT32_C(0x17bdd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17bf9);return;} }
case UINT32_C(0x17bdf): { /* cmp eax, 4 */ tick(s,UINT32_C(0x17bdf),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x17be2): { /* jge 0x17bf9 */ tick(s,UINT32_C(0x17be2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x17bf9);return;} }
case UINT32_C(0x17be4): { /* cmp byte ptr [edx + 3], 0xc */ tick(s,UINT32_C(0x17be4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x17be8): { /* jae 0x17bf9 */ tick(s,UINT32_C(0x17be8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x17bf9);return;} }
case UINT32_C(0x17bea): { /* mov edi, 4 */ tick(s,UINT32_C(0x17bea),5); s->r[7]=(UINT32_C(0x4)); }
case UINT32_C(0x17bef): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x17bef),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x17bf2): { /* sub edi, eax */ tick(s,UINT32_C(0x17bf2),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17bf4): { /* add ecx, edi */ tick(s,UINT32_C(0x17bf4),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x17bf6): { /* mov dword ptr [edx + 0x10], ecx */ tick(s,UINT32_C(0x17bf6),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[1],32); }
case UINT32_C(0x17bf9): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x17bf9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17c00): { /* je 0x17c19 */ tick(s,UINT32_C(0x17c00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17c19);return;} }
case UINT32_C(0x17c02): { /* cmp eax, 2 */ tick(s,UINT32_C(0x17c02),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x17c05): { /* jg 0x17c19 */ tick(s,UINT32_C(0x17c05),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x17c19);return;} }
case UINT32_C(0x17c07): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x17c07),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x17c0a): { /* test byte ptr [ecx + 8], 1 */ tick(s,UINT32_C(0x17c0a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17c0e): { /* je 0x17c19 */ tick(s,UINT32_C(0x17c0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17c19);return;} }
case UINT32_C(0x17c10): { /* lea edi, [eax + 1] */ tick(s,UINT32_C(0x17c10),3); s->r[7]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x17c13): { /* and di, 0xfffe */ tick(s,UINT32_C(0x17c13),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17c17): { /* jmp 0x17c20 */ tick(s,UINT32_C(0x17c17),2); s->ip=UINT32_C(0x17c20);return; }
case UINT32_C(0x17c19): { /* lea edi, [eax + 3] */ tick(s,UINT32_C(0x17c19),3); s->r[7]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x17c1c): { /* and di, 0xfffc */ tick(s,UINT32_C(0x17c1c),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffc),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17c20): { /* add esi, edi */ tick(s,UINT32_C(0x17c20),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17c22): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17c22),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17c26): { /* je 0x17c35 */ tick(s,UINT32_C(0x17c26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17c35);return;} }
case UINT32_C(0x17c28): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17c28),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17c2d): { /* jne 0x17c35 */ tick(s,UINT32_C(0x17c2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17c35);return;} }
case UINT32_C(0x17c2f): { /* and byte ptr [edx + 8], 0xf7 */ tick(s,UINT32_C(0x17c2f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x17c33): { /* jmp 0x17c3c */ tick(s,UINT32_C(0x17c33),2); s->ip=UINT32_C(0x17c3c);return; }
case UINT32_C(0x17c35): { /* mov byte ptr [0x69854], 1 */ tick(s,UINT32_C(0x17c35),7); wr(s,(sb(s,3)+(UINT32_C(0x69854))),UINT32_C(0x1),8); }
case UINT32_C(0x17c3c): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17c3c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17c40): { /* je 0x17d2e */ tick(s,UINT32_C(0x17c40),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17d2e);return;} }
case UINT32_C(0x17c46): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17c46),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17c4b): { /* je 0x17d2e */ tick(s,UINT32_C(0x17c4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17d2e);return;} }
case UINT32_C(0x17c51): { /* mov edi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x17c51),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x17c54): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x17c54),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x17c57): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x17c57),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x17c5a): { /* mov dword ptr [edi*4 + 0x6b8f4], ecx */ tick(s,UINT32_C(0x17c5a),7); wr(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[7] * 4u))),s->r[1],32); }
case UINT32_C(0x17c61): { /* mov edi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x17c61),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x17c64): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x17c64),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x17c67): { /* mov cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x17c67),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17c6a): { /* mov byte ptr [edi + 0x6b9b7], cl */ tick(s,UINT32_C(0x17c6a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9b7) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17c70): { /* mov edi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x17c70),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x17c73): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x17c73),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x17c76): { /* mov dword ptr [edi*4 + 0x6b954], edx */ tick(s,UINT32_C(0x17c76),7); wr(s,(sb(s,3)+(UINT32_C(0x6b954) + (s->r[7] * 4u))),s->r[2],32); }
case UINT32_C(0x17c7d): { /* jmp 0x17d2e */ tick(s,UINT32_C(0x17c7d),5); s->ip=UINT32_C(0x17d2e);return; }
case UINT32_C(0x17c82): { /* test ch, 1 */ tick(s,UINT32_C(0x17c82),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17c85): { /* jne 0x17d2e */ tick(s,UINT32_C(0x17c85),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d2e);return;} }
case UINT32_C(0x17c8b): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x17c8b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17c8f): { /* je 0x17ce4 */ tick(s,UINT32_C(0x17c8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17c91): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x17c91),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x17c95): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17c95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17c97): { /* cmp edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x17c97),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17c9d): { /* je 0x17ce4 */ tick(s,UINT32_C(0x17c9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17c9f): { /* lea edi, [edx - 0x14] */ tick(s,UINT32_C(0x17c9f),3); s->r[7]=((UINT32_C(0xffffffec) + s->r[2])); }
case UINT32_C(0x17ca2): { /* test edi, edi */ tick(s,UINT32_C(0x17ca2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x17ca4): { /* je 0x17ce4 */ tick(s,UINT32_C(0x17ca4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17ca6): { /* mov cx, word ptr [edi] */ tick(s,UINT32_C(0x17ca6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17ca9): { /* cmp cx, word ptr [edx] */ tick(s,UINT32_C(0x17ca9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17cac): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cae): { /* mov cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x17cae),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17cb1): { /* cmp cl, byte ptr [edx + 2] */ tick(s,UINT32_C(0x17cb1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x17cb4): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cb6): { /* mov cl, byte ptr [edi + 3] */ tick(s,UINT32_C(0x17cb6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17cb9): { /* cmp cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x17cb9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x17cbc): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cbe): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x17cbe),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x17cc1): { /* cmp ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x17cc1),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17cc4): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cc6): { /* mov cx, word ptr [edi + 8] */ tick(s,UINT32_C(0x17cc6),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17cca): { /* cmp cx, word ptr [edx + 8] */ tick(s,UINT32_C(0x17cca),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17cce): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cd0): { /* mov cx, word ptr [edi + 0xa] */ tick(s,UINT32_C(0x17cd0),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17cd4): { /* cmp cx, word ptr [edx + 0xa] */ tick(s,UINT32_C(0x17cd4),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17cd8): { /* jne 0x17ce4 */ tick(s,UINT32_C(0x17cd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ce4);return;} }
case UINT32_C(0x17cda): { /* mov cx, word ptr [edi + 0xe] */ tick(s,UINT32_C(0x17cda),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17cde): { /* cmp cx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x17cde),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17ce2): { /* je 0x17d02 */ tick(s,UINT32_C(0x17ce2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d02);return;} }
case UINT32_C(0x17ce4): { /* cmp byte ptr [0x699b5], 0 */ tick(s,UINT32_C(0x17ce4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17ceb): { /* je 0x17d00 */ tick(s,UINT32_C(0x17ceb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d00);return;} }
case UINT32_C(0x17ced): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x17ced),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x17cf1): { /* jne 0x17d00 */ tick(s,UINT32_C(0x17cf1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d00);return;} }
case UINT32_C(0x17cf3): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x17cf3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x17cf7): { /* je 0x17d00 */ tick(s,UINT32_C(0x17cf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d00);return;} }
case UINT32_C(0x17cf9): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17cf9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17cfe): { /* je 0x17d02 */ tick(s,UINT32_C(0x17cfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d02);return;} }
case UINT32_C(0x17d00): { /* sub ebx, eax */ tick(s,UINT32_C(0x17d00),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x17d02): { /* test bl, 1 */ tick(s,UINT32_C(0x17d02),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17d05): { /* je 0x17d0d */ tick(s,UINT32_C(0x17d05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d0d);return;} }
case UINT32_C(0x17d07): { /* cmp eax, 1 */ tick(s,UINT32_C(0x17d07),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x17d0a): { /* jle 0x17d0d */ tick(s,UINT32_C(0x17d0a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x17d0d);return;} }
case UINT32_C(0x17d0c): { /* dec ebx */ tick(s,UINT32_C(0x17d0c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x17d0d): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x17d0d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d14): { /* je 0x17d2b */ tick(s,UINT32_C(0x17d14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d2b);return;} }
case UINT32_C(0x17d16): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x17d16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d1d): { /* jne 0x17d2b */ tick(s,UINT32_C(0x17d1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d2b);return;} }
case UINT32_C(0x17d1f): { /* test al, 3 */ tick(s,UINT32_C(0x17d1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x17d21): { /* jne 0x17d2b */ tick(s,UINT32_C(0x17d21),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d2b);return;} }
case UINT32_C(0x17d23): { /* test bl, 3 */ tick(s,UINT32_C(0x17d23),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x17d26): { /* je 0x17d2b */ tick(s,UINT32_C(0x17d26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d2b);return;} }
case UINT32_C(0x17d28): { /* and bl, 0xfc */ tick(s,UINT32_C(0x17d28),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17d2b): { /* mov dword ptr [edx + 0x10], ebx */ tick(s,UINT32_C(0x17d2b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[3],32); }
case UINT32_C(0x17d2e): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x17d2e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17d32): { /* je 0x17d77 */ tick(s,UINT32_C(0x17d32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d77);return;} }
case UINT32_C(0x17d34): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x17d34),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17d39): { /* jne 0x17d77 */ tick(s,UINT32_C(0x17d39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d77);return;} }
case UINT32_C(0x17d3b): { /* mov ch, byte ptr [edx + 8] */ tick(s,UINT32_C(0x17d3b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17d3e): { /* or ch, 2 */ tick(s,UINT32_C(0x17d3e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17d41): { /* mov cl, byte ptr [0x6a5d3] */ tick(s,UINT32_C(0x17d41),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17d47): { /* mov byte ptr [edx + 8], ch */ tick(s,UINT32_C(0x17d47),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x17d4a): { /* test cl, cl */ tick(s,UINT32_C(0x17d4a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17d4c): { /* je 0x17d63 */ tick(s,UINT32_C(0x17d4c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d63);return;} }
case UINT32_C(0x17d4e): { /* mov ch, byte ptr [edx + 3] */ tick(s,UINT32_C(0x17d4e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17d51): { /* cmp ch, 8 */ tick(s,UINT32_C(0x17d51),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d54): { /* je 0x17d5b */ tick(s,UINT32_C(0x17d54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d5b);return;} }
case UINT32_C(0x17d56): { /* cmp ch, 9 */ tick(s,UINT32_C(0x17d56),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d59): { /* jne 0x17d63 */ tick(s,UINT32_C(0x17d59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d63);return;} }
case UINT32_C(0x17d5b): { /* mov word ptr [edx + 0xe], 0x11 */ tick(s,UINT32_C(0x17d5b),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x11),16); }
case UINT32_C(0x17d61): { /* jmp 0x17d77 */ tick(s,UINT32_C(0x17d61),2); s->ip=UINT32_C(0x17d77);return; }
case UINT32_C(0x17d63): { /* cmp byte ptr [edx + 3], 0x20 */ tick(s,UINT32_C(0x17d63),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d67): { /* jne 0x17d71 */ tick(s,UINT32_C(0x17d67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d71);return;} }
case UINT32_C(0x17d69): { /* mov word ptr [edx + 0xe], 1 */ tick(s,UINT32_C(0x17d69),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x1),16); }
case UINT32_C(0x17d6f): { /* jmp 0x17d77 */ tick(s,UINT32_C(0x17d6f),2); s->ip=UINT32_C(0x17d77);return; }
case UINT32_C(0x17d71): { /* mov word ptr [edx + 0xe], 9 */ tick(s,UINT32_C(0x17d71),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x9),16); }
case UINT32_C(0x17d77): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x17d77),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x17d7e): { /* jle 0x17d9d */ tick(s,UINT32_C(0x17d7e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x17d9d);return;} }
case UINT32_C(0x17d80): { /* xor ecx, ecx */ tick(s,UINT32_C(0x17d80),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x17d82): { /* mov cl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x17d82),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17d85): { /* mov edi, dword ptr [edx + 6] */ tick(s,UINT32_C(0x17d85),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x17d88): { /* push ecx */ tick(s,UINT32_C(0x17d88),1); push(s,s->r[1],32); }
case UINT32_C(0x17d89): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x17d89),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x17d8c): { /* push edi */ tick(s,UINT32_C(0x17d8c),1); push(s,s->r[7],32); }
case UINT32_C(0x17d8d): { /* push eax */ tick(s,UINT32_C(0x17d8d),1); push(s,s->r[0],32); }
case UINT32_C(0x17d8e): { /* push esi */ tick(s,UINT32_C(0x17d8e),1); push(s,s->r[6],32); }
case UINT32_C(0x17d8f): { /* push ebx */ tick(s,UINT32_C(0x17d8f),1); push(s,s->r[3],32); }
case UINT32_C(0x17d90): { /* push 0x637e4 */ tick(s,UINT32_C(0x17d90),5); push(s,UINT32_C(0x637e4),32); }
case UINT32_C(0x17d95): { /* call 0x53b9b */ tick(s,UINT32_C(0x17d95),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x17d9a),32);s->ip=target;return; }
case UINT32_C(0x17d9a): { /* add esp, 0x18 */ tick(s,UINT32_C(0x17d9a),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d9d): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x17d9d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x17da0): { /* dec edi */ tick(s,UINT32_C(0x17da0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x17da1): { /* add edx, 0x14 */ tick(s,UINT32_C(0x17da1),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17da4): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x17da4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x17da7): { /* jmp 0x17b38 */ tick(s,UINT32_C(0x17da7),5); s->ip=UINT32_C(0x17b38);return; }
case UINT32_C(0x17dac): { /* mov eax, dword ptr [0x69848] */ tick(s,UINT32_C(0x17dac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x17db1): { /* dec eax */ tick(s,UINT32_C(0x17db1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x17db2): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x17db2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x17db8): { /* shl eax, 4 */ tick(s,UINT32_C(0x17db8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x17dbb): { /* add eax, edx */ tick(s,UINT32_C(0x17dbb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17dbd): { /* mov edx, ebx */ tick(s,UINT32_C(0x17dbd),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x17dbf): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x17dbf),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x17dc2): { /* neg edx */ tick(s,UINT32_C(0x17dc2),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x17dc4): { /* mov ch, byte ptr [0x697f0] */ tick(s,UINT32_C(0x17dc4),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697f0))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x17dca): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x17dca),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x17dcd): { /* test ch, ch */ tick(s,UINT32_C(0x17dcd),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17dcf): { /* je 0x17dd7 */ tick(s,UINT32_C(0x17dcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17dd7);return;} }
case UINT32_C(0x17dd1): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x17dd1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x17dd5): { /* jne 0x17dd9 */ tick(s,UINT32_C(0x17dd5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17dd9);return;} }
case UINT32_C(0x17dd7): { /* xor esi, esi */ tick(s,UINT32_C(0x17dd7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17dd9): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x17dd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x17ddc): { /* add eax, 3 */ tick(s,UINT32_C(0x17ddc),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17ddf): { /* and al, 0xfc */ tick(s,UINT32_C(0x17ddf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17de1): { /* mov dword ptr [0x69864], esi */ tick(s,UINT32_C(0x17de1),6); wr(s,(sb(s,3)+(UINT32_C(0x69864))),s->r[6],32); }
case UINT32_C(0x17de7): { /* mov dword ptr [0x6ba28], eax */ tick(s,UINT32_C(0x17de7),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba28))),s->r[0],32); }
case UINT32_C(0x17dec): { /* mov esp, ebp */ tick(s,UINT32_C(0x17dec),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x17dee): { /* pop ebp */ tick(s,UINT32_C(0x17dee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17def): { /* pop edi */ tick(s,UINT32_C(0x17def),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17df0): { /* pop esi */ tick(s,UINT32_C(0x17df0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17df1): { /* pop edx */ tick(s,UINT32_C(0x17df1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17df2): { /* pop ecx */ tick(s,UINT32_C(0x17df2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17df3): { /* pop ebx */ tick(s,UINT32_C(0x17df3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17df4): { /* ret  */ tick(s,UINT32_C(0x17df4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17df8): { /* push edx */ tick(s,UINT32_C(0x17df8),1); push(s,s->r[2],32); }
case UINT32_C(0x17df9): { /* push ebp */ tick(s,UINT32_C(0x17df9),1); push(s,s->r[5],32); }
case UINT32_C(0x17dfa): { /* mov ebp, esp */ tick(s,UINT32_C(0x17dfa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17dfc): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x17dfc),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17dff): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x17dff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x17e02): { /* jae 0x17e17 */ tick(s,UINT32_C(0x17e02),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x17e17);return;} }
case UINT32_C(0x17e04): { /* mov al, dl */ tick(s,UINT32_C(0x17e04),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17e06): { /* and eax, 0xff */ tick(s,UINT32_C(0x17e06),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17e0b): { /* mov eax, dword ptr [eax + 0x69899] */ tick(s,UINT32_C(0x17e0b),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[0])),32)); }
case UINT32_C(0x17e11): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x17e11),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x17e14): { /* pop ebp */ tick(s,UINT32_C(0x17e14),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17e15): { /* pop edx */ tick(s,UINT32_C(0x17e15),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17e16): { /* ret  */ tick(s,UINT32_C(0x17e16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e17): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x17e17),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x17e1a): { /* pop ebp */ tick(s,UINT32_C(0x17e1a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17e1b): { /* pop edx */ tick(s,UINT32_C(0x17e1b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17e1c): { /* ret  */ tick(s,UINT32_C(0x17e1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e20): { /* push ebp */ tick(s,UINT32_C(0x17e20),1); push(s,s->r[5],32); }
case UINT32_C(0x17e21): { /* mov ebp, esp */ tick(s,UINT32_C(0x17e21),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17e23): { /* push 0x63814 */ tick(s,UINT32_C(0x17e23),5); push(s,UINT32_C(0x63814),32); }
case UINT32_C(0x17e28): { /* push 0x6b0fc */ tick(s,UINT32_C(0x17e28),5); push(s,UINT32_C(0x6b0fc),32); }
case UINT32_C(0x17e2d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x17e2d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x17e32),32);s->ip=target;return; }
case UINT32_C(0x17e32): { /* add esp, 8 */ tick(s,UINT32_C(0x17e32),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17e35): { /* mov eax, 1 */ tick(s,UINT32_C(0x17e35),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x17e3a): { /* call 0x17708 */ tick(s,UINT32_C(0x17e3a),5); uint32_t target=UINT32_C(0x17708);push(s,UINT32_C(0x17e3f),32);s->ip=target;return; }
case UINT32_C(0x17e3f): { /* pop ebp */ tick(s,UINT32_C(0x17e3f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17e40): { /* ret  */ tick(s,UINT32_C(0x17e40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e44): { /* push ebp */ tick(s,UINT32_C(0x17e44),1); push(s,s->r[5],32); }
case UINT32_C(0x17e45): { /* mov ebp, esp */ tick(s,UINT32_C(0x17e45),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17e47): { /* mov eax, 0x6382c */ tick(s,UINT32_C(0x17e47),5); s->r[0]=(UINT32_C(0x6382c)); }
case UINT32_C(0x17e4c): { /* mov edx, 0x564 */ tick(s,UINT32_C(0x17e4c),5); s->r[2]=(UINT32_C(0x564)); }
case UINT32_C(0x17e51): { /* call 0x1ab70 */ tick(s,UINT32_C(0x17e51),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x17e56),32);s->ip=target;return; }
case UINT32_C(0x17e56): { /* test eax, eax */ tick(s,UINT32_C(0x17e56),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17e58): { /* pop ebp */ tick(s,UINT32_C(0x17e58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17e59): { /* ret  */ tick(s,UINT32_C(0x17e59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e5c): { /* push ebx */ tick(s,UINT32_C(0x17e5c),1); push(s,s->r[3],32); }
case UINT32_C(0x17e5d): { /* push ecx */ tick(s,UINT32_C(0x17e5d),1); push(s,s->r[1],32); }
case UINT32_C(0x17e5e): { /* push edx */ tick(s,UINT32_C(0x17e5e),1); push(s,s->r[2],32); }
case UINT32_C(0x17e5f): { /* push esi */ tick(s,UINT32_C(0x17e5f),1); push(s,s->r[6],32); }
case UINT32_C(0x17e60): { /* push edi */ tick(s,UINT32_C(0x17e60),1); push(s,s->r[7],32); }
case UINT32_C(0x17e61): { /* push ebp */ tick(s,UINT32_C(0x17e61),1); push(s,s->r[5],32); }
case UINT32_C(0x17e62): { /* mov ebp, esp */ tick(s,UINT32_C(0x17e62),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17e64): { /* mov esi, dword ptr [0x69954] */ tick(s,UINT32_C(0x17e64),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69954))),32)); }
case UINT32_C(0x17e6a): { /* mov edi, dword ptr [0x699cc] */ tick(s,UINT32_C(0x17e6a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x699cc))),32)); }
case UINT32_C(0x17e70): { /* mov ecx, eax */ tick(s,UINT32_C(0x17e70),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x17e72): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x17e72),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x17e75): { /* mov edx, dword ptr [0x699d0] */ tick(s,UINT32_C(0x17e75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x699d0))),32)); }
case UINT32_C(0x17e7b): { /* and cl, 0xfe */ tick(s,UINT32_C(0x17e7b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17e7e): { /* cmp ecx, edx */ tick(s,UINT32_C(0x17e7e),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x17e80): { /* ja 0x17ea1 */ tick(s,UINT32_C(0x17e80),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x17ea1);return;} }
case UINT32_C(0x17e82): { /* mov eax, dword ptr [0x6ba44] */ tick(s,UINT32_C(0x17e82),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba44))),32)); }
case UINT32_C(0x17e87): { /* mov ebx, edx */ tick(s,UINT32_C(0x17e87),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x17e89): { /* add esi, ecx */ tick(s,UINT32_C(0x17e89),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17e8b): { /* sub ebx, ecx */ tick(s,UINT32_C(0x17e8b),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x17e8d): { /* lea edx, [eax + ecx] */ tick(s,UINT32_C(0x17e8d),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[1] * 1u))); }
case UINT32_C(0x17e90): { /* mov dword ptr [0x699d0], ebx */ tick(s,UINT32_C(0x17e90),6); wr(s,(sb(s,3)+(UINT32_C(0x699d0))),s->r[3],32); }
case UINT32_C(0x17e96): { /* mov dword ptr [0x6ba44], edx */ tick(s,UINT32_C(0x17e96),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba44))),s->r[2],32); }
case UINT32_C(0x17e9c): { /* jmp 0x17f53 */ tick(s,UINT32_C(0x17e9c),5); s->ip=UINT32_C(0x17f53);return; }
case UINT32_C(0x17ea1): { /* cmp edi, ecx */ tick(s,UINT32_C(0x17ea1),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x17ea3): { /* jae 0x17f41 */ tick(s,UINT32_C(0x17ea3),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x17f41);return;} }
case UINT32_C(0x17ea9): { /* cmp edi, edx */ tick(s,UINT32_C(0x17ea9),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x17eab): { /* jbe 0x17ec1 */ tick(s,UINT32_C(0x17eab),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17ec1);return;} }
case UINT32_C(0x17ead): { /* mov eax, dword ptr [0x6ba48] */ tick(s,UINT32_C(0x17ead),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba48))),32)); }
case UINT32_C(0x17eb2): { /* mov dword ptr [0x699d0], edi */ tick(s,UINT32_C(0x17eb2),6); wr(s,(sb(s,3)+(UINT32_C(0x699d0))),s->r[7],32); }
case UINT32_C(0x17eb8): { /* add esi, edx */ tick(s,UINT32_C(0x17eb8),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17eba): { /* mov dword ptr [0x6ba44], eax */ tick(s,UINT32_C(0x17eba),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba44))),s->r[0],32); }
case UINT32_C(0x17ebf): { /* jmp 0x17ec3 */ tick(s,UINT32_C(0x17ebf),2); s->ip=UINT32_C(0x17ec3);return; }
case UINT32_C(0x17ec1): { /* add esi, edi */ tick(s,UINT32_C(0x17ec1),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17ec3): { /* cmp ecx, 0x400 */ tick(s,UINT32_C(0x17ec3),6); uint32_t a=s->r[1],b=UINT32_C(0x400),v=alu(s,2,a,b,32); }
case UINT32_C(0x17ec9): { /* jb 0x17ecf */ tick(s,UINT32_C(0x17ec9),2); if((s->flags&CF)){s->ip=UINT32_C(0x17ecf);return;} }
case UINT32_C(0x17ecb): { /* mov edi, ecx */ tick(s,UINT32_C(0x17ecb),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x17ecd): { /* jmp 0x17ed4 */ tick(s,UINT32_C(0x17ecd),2); s->ip=UINT32_C(0x17ed4);return; }
case UINT32_C(0x17ecf): { /* mov edi, 0x800 */ tick(s,UINT32_C(0x17ecf),5); s->r[7]=(UINT32_C(0x800)); }
case UINT32_C(0x17ed4): { /* mov dword ptr [0x69954], esi */ tick(s,UINT32_C(0x17ed4),6); wr(s,(sb(s,3)+(UINT32_C(0x69954))),s->r[6],32); }
case UINT32_C(0x17eda): { /* mov eax, edi */ tick(s,UINT32_C(0x17eda),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x17edc): { /* mov dword ptr [0x699cc], edi */ tick(s,UINT32_C(0x17edc),6); wr(s,(sb(s,3)+(UINT32_C(0x699cc))),s->r[7],32); }
case UINT32_C(0x17ee2): { /* call 0x53e4e */ tick(s,UINT32_C(0x17ee2),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x17ee7),32);s->ip=target;return; }
case UINT32_C(0x17ee7): { /* mov edi, dword ptr [0x699cc] */ tick(s,UINT32_C(0x17ee7),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x699cc))),32)); }
case UINT32_C(0x17eed): { /* mov edx, eax */ tick(s,UINT32_C(0x17eed),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x17eef): { /* mov dword ptr [0x6ba48], eax */ tick(s,UINT32_C(0x17eef),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba48))),s->r[0],32); }
case UINT32_C(0x17ef4): { /* test eax, eax */ tick(s,UINT32_C(0x17ef4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17ef6): { /* jne 0x17f1e */ tick(s,UINT32_C(0x17ef6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17f1e);return;} }
case UINT32_C(0x17ef8): { /* shr edi, 1 */ tick(s,UINT32_C(0x17ef8),2); uint32_t v=shift(s,1,s->r[7],UINT32_C(0x1),32);s->r[7]=(v); }
case UINT32_C(0x17efa): { /* mov dword ptr [0x699cc], edi */ tick(s,UINT32_C(0x17efa),6); wr(s,(sb(s,3)+(UINT32_C(0x699cc))),s->r[7],32); }
case UINT32_C(0x17f00): { /* cmp edi, ecx */ tick(s,UINT32_C(0x17f00),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x17f02): { /* jb 0x17f0c */ tick(s,UINT32_C(0x17f02),2); if((s->flags&CF)){s->ip=UINT32_C(0x17f0c);return;} }
case UINT32_C(0x17f04): { /* cmp edi, 0x100 */ tick(s,UINT32_C(0x17f04),6); uint32_t a=s->r[7],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x17f0a): { /* jae 0x17f16 */ tick(s,UINT32_C(0x17f0a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x17f16);return;} }
case UINT32_C(0x17f0c): { /* push 0x18 */ tick(s,UINT32_C(0x17f0c),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x17f0e): { /* call 0x1ab84 */ tick(s,UINT32_C(0x17f0e),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x17f13),32);s->ip=target;return; }
case UINT32_C(0x17f13): { /* add esp, 4 */ tick(s,UINT32_C(0x17f13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f16): { /* mov edi, dword ptr [0x699cc] */ tick(s,UINT32_C(0x17f16),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x699cc))),32)); }
case UINT32_C(0x17f1c): { /* jmp 0x17eda */ tick(s,UINT32_C(0x17f1c),2); s->ip=UINT32_C(0x17eda);return; }
case UINT32_C(0x17f1e): { /* cmp byte ptr [0x69960], 0 */ tick(s,UINT32_C(0x17f1e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69960))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17f25): { /* je 0x17f3b */ tick(s,UINT32_C(0x17f25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17f3b);return;} }
case UINT32_C(0x17f27): { /* mov ebx, edi */ tick(s,UINT32_C(0x17f27),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x17f29): { /* mov eax, edx */ tick(s,UINT32_C(0x17f29),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x17f2b): { /* mov edx, 0xa5 */ tick(s,UINT32_C(0x17f2b),5); s->r[2]=(UINT32_C(0xa5)); }
case UINT32_C(0x17f30): { /* call 0x53c20 */ tick(s,UINT32_C(0x17f30),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x17f35),32);s->ip=target;return; }
case UINT32_C(0x17f35): { /* mov edi, dword ptr [0x699cc] */ tick(s,UINT32_C(0x17f35),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x699cc))),32)); }
case UINT32_C(0x17f3b): { /* mov esi, dword ptr [0x69954] */ tick(s,UINT32_C(0x17f3b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69954))),32)); }
case UINT32_C(0x17f41): { /* mov eax, dword ptr [0x6ba48] */ tick(s,UINT32_C(0x17f41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba48))),32)); }
case UINT32_C(0x17f46): { /* sub edi, ecx */ tick(s,UINT32_C(0x17f46),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x17f48): { /* lea edx, [eax + ecx] */ tick(s,UINT32_C(0x17f48),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[1] * 1u))); }
case UINT32_C(0x17f4b): { /* add esi, ecx */ tick(s,UINT32_C(0x17f4b),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x17f4d): { /* mov dword ptr [0x6ba48], edx */ tick(s,UINT32_C(0x17f4d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba48))),s->r[2],32); }
case UINT32_C(0x17f53): { /* mov dword ptr [0x699cc], edi */ tick(s,UINT32_C(0x17f53),6); wr(s,(sb(s,3)+(UINT32_C(0x699cc))),s->r[7],32); }
case UINT32_C(0x17f59): { /* mov dword ptr [0x69954], esi */ tick(s,UINT32_C(0x17f59),6); wr(s,(sb(s,3)+(UINT32_C(0x69954))),s->r[6],32); }
case UINT32_C(0x17f5f): { /* pop ebp */ tick(s,UINT32_C(0x17f5f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17f60): { /* pop edi */ tick(s,UINT32_C(0x17f60),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17f61): { /* pop esi */ tick(s,UINT32_C(0x17f61),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17f62): { /* pop edx */ tick(s,UINT32_C(0x17f62),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17f63): { /* pop ecx */ tick(s,UINT32_C(0x17f63),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x17f64): { /* pop ebx */ tick(s,UINT32_C(0x17f64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17f65): { /* ret  */ tick(s,UINT32_C(0x17f65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17f68): { /* push edx */ tick(s,UINT32_C(0x17f68),1); push(s,s->r[2],32); }
case UINT32_C(0x17f69): { /* push ebp */ tick(s,UINT32_C(0x17f69),1); push(s,s->r[5],32); }
case UINT32_C(0x17f6a): { /* mov ebp, esp */ tick(s,UINT32_C(0x17f6a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17f6c): { /* mov eax, dword ptr [0x6b9ec] */ tick(s,UINT32_C(0x17f6c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9ec))),32)); }
case UINT32_C(0x17f71): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x17f71),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x17f76): { /* mov dword ptr [0x6b9e4], eax */ tick(s,UINT32_C(0x17f76),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9e4))),s->r[0],32); }
case UINT32_C(0x17f7b): { /* mov dword ptr [0x6b9ec], edx */ tick(s,UINT32_C(0x17f7b),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9ec))),s->r[2],32); }
case UINT32_C(0x17f81): { /* mov edx, 0x1000 */ tick(s,UINT32_C(0x17f81),5); s->r[2]=(UINT32_C(0x1000)); }
case UINT32_C(0x17f86): { /* mov eax, dword ptr [0x699d8] */ tick(s,UINT32_C(0x17f86),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x17f8b): { /* sub edx, eax */ tick(s,UINT32_C(0x17f8b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17f8d): { /* mov dword ptr [0x6b9e0], edx */ tick(s,UINT32_C(0x17f8d),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9e0))),s->r[2],32); }
case UINT32_C(0x17f93): { /* pop ebp */ tick(s,UINT32_C(0x17f93),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17f94): { /* pop edx */ tick(s,UINT32_C(0x17f94),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x17f95): { /* ret  */ tick(s,UINT32_C(0x17f95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17f98): { /* push ebx */ tick(s,UINT32_C(0x17f98),1); push(s,s->r[3],32); }
case UINT32_C(0x17f99): { /* push ecx */ tick(s,UINT32_C(0x17f99),1); push(s,s->r[1],32); }
case UINT32_C(0x17f9a): { /* push edx */ tick(s,UINT32_C(0x17f9a),1); push(s,s->r[2],32); }
case UINT32_C(0x17f9b): { /* push esi */ tick(s,UINT32_C(0x17f9b),1); push(s,s->r[6],32); }
case UINT32_C(0x17f9c): { /* push edi */ tick(s,UINT32_C(0x17f9c),1); push(s,s->r[7],32); }
case UINT32_C(0x17f9d): { /* push ebp */ tick(s,UINT32_C(0x17f9d),1); push(s,s->r[5],32); }
case UINT32_C(0x17f9e): { /* mov ebp, esp */ tick(s,UINT32_C(0x17f9e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x17fa0): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x17fa0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x17fa6): { /* mov ecx, eax */ tick(s,UINT32_C(0x17fa6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x17fa8): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x17fa8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17faf): { /* je 0x17fba */ tick(s,UINT32_C(0x17faf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17fba);return;} }
case UINT32_C(0x17fb1): { /* cmp byte ptr [0x6ba40], 0 */ tick(s,UINT32_C(0x17fb1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba40))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17fb8): { /* jne 0x17fc2 */ tick(s,UINT32_C(0x17fb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17fc2);return;} }
case UINT32_C(0x17fba): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x17fba),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x17fc0): { /* jmp 0x17fce */ tick(s,UINT32_C(0x17fc0),2); s->ip=UINT32_C(0x17fce);return; }
case UINT32_C(0x17fc2): { /* mov eax, ecx */ tick(s,UINT32_C(0x17fc2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x17fc4): { /* call 0x17e5c */ tick(s,UINT32_C(0x17fc4),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x17fc9),32);s->ip=target;return; }
case UINT32_C(0x17fc9): { /* jmp 0x1817e */ tick(s,UINT32_C(0x17fc9),5); s->ip=UINT32_C(0x1817e);return; }
case UINT32_C(0x17fce): { /* inc ecx */ tick(s,UINT32_C(0x17fce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x17fcf): { /* and cl, 0xfe */ tick(s,UINT32_C(0x17fcf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17fd2): { /* cmp esi, ecx */ tick(s,UINT32_C(0x17fd2),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x17fd4): { /* jge 0x18140 */ tick(s,UINT32_C(0x17fd4),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x18140);return;} }
case UINT32_C(0x17fda): { /* add dword ptr [0x69954], esi */ tick(s,UINT32_C(0x17fda),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69954))),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69954))),v,32); }
case UINT32_C(0x17fe0): { /* cmp ecx, 0xffc */ tick(s,UINT32_C(0x17fe0),6); uint32_t a=s->r[1],b=UINT32_C(0xffc),v=alu(s,2,a,b,32); }
case UINT32_C(0x17fe6): { /* jbe 0x17fed */ tick(s,UINT32_C(0x17fe6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17fed);return;} }
case UINT32_C(0x17fe8): { /* lea esi, [ecx + 4] */ tick(s,UINT32_C(0x17fe8),3); s->r[6]=((UINT32_C(0x4) + s->r[1])); }
case UINT32_C(0x17feb): { /* jmp 0x17ff2 */ tick(s,UINT32_C(0x17feb),2); s->ip=UINT32_C(0x17ff2);return; }
case UINT32_C(0x17fed): { /* mov esi, 0x1000 */ tick(s,UINT32_C(0x17fed),5); s->r[6]=(UINT32_C(0x1000)); }
case UINT32_C(0x17ff2): { /* cmp byte ptr [0x699dc], 0 */ tick(s,UINT32_C(0x17ff2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699dc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17ff9): { /* jne 0x1801d */ tick(s,UINT32_C(0x17ff9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1801d);return;} }
case UINT32_C(0x17ffb): { /* mov eax, esi */ tick(s,UINT32_C(0x17ffb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x17ffd): { /* mov dword ptr [0x699d8], esi */ tick(s,UINT32_C(0x17ffd),6); wr(s,(sb(s,3)+(UINT32_C(0x699d8))),s->r[6],32); }
s->ip=UINT32_C(0x18003);return;
default: fail(s,"untranslated instruction address"); }}
