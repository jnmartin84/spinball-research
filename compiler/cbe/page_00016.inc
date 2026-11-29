static void page_16(CPU *s) { switch(s->ip) {
case UINT32_C(0x16004): { /* dec eax */ tick(s,UINT32_C(0x16004),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x16005): { /* cmp eax, edi */ tick(s,UINT32_C(0x16005),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x16007): { /* jg 0x1601b */ tick(s,UINT32_C(0x16007),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1601b);return;} }
case UINT32_C(0x16009): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16009),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1600c): { /* call 0x15d98 */ tick(s,UINT32_C(0x1600c),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x16011),32);s->ip=target;return; }
case UINT32_C(0x16011): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x16011),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16016): { /* jmp 0x1619d */ tick(s,UINT32_C(0x16016),5); s->ip=UINT32_C(0x1619d);return; }
case UINT32_C(0x1601b): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1601b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1601e): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x1601e),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x16023): { /* lea esi, [ebp + 0x26] */ tick(s,UINT32_C(0x16023),3); s->r[6]=((UINT32_C(0x26) + s->r[5])); }
case UINT32_C(0x16026): { /* mov edx, dword ptr [edi*4 + 0x6b74c] */ tick(s,UINT32_C(0x16026),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b74c) + (s->r[7] * 4u))),32)); }
case UINT32_C(0x1602d): { /* mov edi, 0x6b74c */ tick(s,UINT32_C(0x1602d),5); s->r[7]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x16032): { /* call 0x15f6c */ tick(s,UINT32_C(0x16032),5); uint32_t target=UINT32_C(0x15f6c);push(s,UINT32_C(0x16037),32);s->ip=target;return; }
case UINT32_C(0x16037): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16037),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1603a): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1603a),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x1603c): { /* call 0x15d98 */ tick(s,UINT32_C(0x1603c),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x16041),32);s->ip=target;return; }
case UINT32_C(0x16041): { /* mov eax, 2 */ tick(s,UINT32_C(0x16041),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x16046): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16046),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x1604c): { /* pop ebp */ tick(s,UINT32_C(0x1604c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1604d): { /* pop edi */ tick(s,UINT32_C(0x1604d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1604e): { /* pop esi */ tick(s,UINT32_C(0x1604e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1604f): { /* pop ecx */ tick(s,UINT32_C(0x1604f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16050): { /* pop ebx */ tick(s,UINT32_C(0x16050),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16051): { /* ret  */ tick(s,UINT32_C(0x16051),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16052): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16052),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16055): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x16055),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x16058): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x16058),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1605b): { /* lea edx, [eax - 0x30] */ tick(s,UINT32_C(0x1605b),3); s->r[2]=((UINT32_C(0xffffffd0) + s->r[0])); }
case UINT32_C(0x1605e): { /* mov dword ptr [ebp + 0x72], edx */ tick(s,UINT32_C(0x1605e),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),s->r[2],32); }
case UINT32_C(0x16061): { /* mov edx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16061),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16064): { /* mov edx, dword ptr [edx - 1] */ tick(s,UINT32_C(0x16064),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[2])),32)); }
case UINT32_C(0x16067): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x16067),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1606a): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x1606a),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x1606f): { /* sub edx, 0x31 */ tick(s,UINT32_C(0x1606f),3); uint32_t a=s->r[2],b=UINT32_C(0x31),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16072): { /* sub eax, 0x31 */ tick(s,UINT32_C(0x16072),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16075): { /* mov dword ptr [ebp + 0x6e], edx */ tick(s,UINT32_C(0x16075),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x16078): { /* mov edx, dword ptr [0x6b774] */ tick(s,UINT32_C(0x16078),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b774))),32)); }
case UINT32_C(0x1607e): { /* lea edi, [ebp - 6] */ tick(s,UINT32_C(0x1607e),3); s->r[7]=((UINT32_C(0xfffffffa) + s->r[5])); }
case UINT32_C(0x16081): { /* add edx, eax */ tick(s,UINT32_C(0x16081),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16083): { /* mov esi, 0x6b74c */ tick(s,UINT32_C(0x16083),5); s->r[6]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x16088): { /* mov dword ptr [0x6b774], edx */ tick(s,UINT32_C(0x16088),6); wr(s,(sb(s,3)+(UINT32_C(0x6b774))),s->r[2],32); }
case UINT32_C(0x1608e): { /* mov ebx, dword ptr [ebp + 0x72] */ tick(s,UINT32_C(0x1608e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),32)); }
case UINT32_C(0x16091): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x16091),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x16093): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x16093),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x16096): { /* jle 0x160ac */ tick(s,UINT32_C(0x16096),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x160ac);return;} }
case UINT32_C(0x16098): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x16098),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1609b): { /* jg 0x160ac */ tick(s,UINT32_C(0x1609b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x160ac);return;} }
case UINT32_C(0x1609d): { /* mov esi, dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x1609d),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32)); }
case UINT32_C(0x160a0): { /* test esi, esi */ tick(s,UINT32_C(0x160a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x160a2): { /* jl 0x160ac */ tick(s,UINT32_C(0x160a2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x160ac);return;} }
case UINT32_C(0x160a4): { /* mov eax, dword ptr [ebp + 0x22] */ tick(s,UINT32_C(0x160a4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),32)); }
case UINT32_C(0x160a7): { /* dec eax */ tick(s,UINT32_C(0x160a7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x160a8): { /* cmp eax, esi */ tick(s,UINT32_C(0x160a8),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x160aa): { /* jg 0x160c5 */ tick(s,UINT32_C(0x160aa),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x160c5);return;} }
case UINT32_C(0x160ac): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x160ac),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x160af): { /* call 0x15d98 */ tick(s,UINT32_C(0x160af),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x160b4),32);s->ip=target;return; }
case UINT32_C(0x160b4): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x160b4),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x160b9): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x160b9),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x160bf): { /* pop ebp */ tick(s,UINT32_C(0x160bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x160c0): { /* pop edi */ tick(s,UINT32_C(0x160c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x160c1): { /* pop esi */ tick(s,UINT32_C(0x160c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x160c2): { /* pop ecx */ tick(s,UINT32_C(0x160c2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x160c3): { /* pop ebx */ tick(s,UINT32_C(0x160c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x160c4): { /* ret  */ tick(s,UINT32_C(0x160c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x160c5): { /* mov eax, dword ptr [ebp + 0x72] */ tick(s,UINT32_C(0x160c5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),32)); }
case UINT32_C(0x160c8): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x160c8),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x160cb): { /* mov dword ptr [ebp + 0x72], edx */ tick(s,UINT32_C(0x160cb),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),s->r[2],32); }
case UINT32_C(0x160ce): { /* test eax, eax */ tick(s,UINT32_C(0x160ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x160d0): { /* je 0x16113 */ tick(s,UINT32_C(0x160d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16113);return;} }
case UINT32_C(0x160d2): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x160d2),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x160d7): { /* lea esi, [ebp - 6] */ tick(s,UINT32_C(0x160d7),3); s->r[6]=((UINT32_C(0xfffffffa) + s->r[5])); }
case UINT32_C(0x160da): { /* mov edi, 0x6b74c */ tick(s,UINT32_C(0x160da),5); s->r[7]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x160df): { /* mov eax, dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x160df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32)); }
case UINT32_C(0x160e2): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x160e2),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x160e4): { /* mov dword ptr [0x6b774], eax */ tick(s,UINT32_C(0x160e4),5); wr(s,(sb(s,3)+(UINT32_C(0x6b774))),s->r[0],32); }
case UINT32_C(0x160e9): { /* mov edx, dword ptr [eax*4 + 0x6b74c] */ tick(s,UINT32_C(0x160e9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b74c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x160f0): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x160f0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x160f3): { /* call 0x15f6c */ tick(s,UINT32_C(0x160f3),5); uint32_t target=UINT32_C(0x15f6c);push(s,UINT32_C(0x160f8),32);s->ip=target;return; }
case UINT32_C(0x160f8): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x160f8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x160fb): { /* mov ebx, 1 */ tick(s,UINT32_C(0x160fb),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x16100): { /* mov edx, 0x63440 */ tick(s,UINT32_C(0x16100),5); s->r[2]=(UINT32_C(0x63440)); }
case UINT32_C(0x16105): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x16105),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x16107): { /* call 0x15a18 */ tick(s,UINT32_C(0x16107),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x1610c),32);s->ip=target;return; }
case UINT32_C(0x1610c): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1610c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1610f): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1610f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x16111): { /* jmp 0x160c5 */ tick(s,UINT32_C(0x16111),2); s->ip=UINT32_C(0x160c5);return; }
case UINT32_C(0x16113): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16113),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x16116): { /* mov edx, 1 */ tick(s,UINT32_C(0x16116),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1611b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1611b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1611d): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x1611d),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x16122): { /* call 0x15ae4 */ tick(s,UINT32_C(0x16122),5); uint32_t target=UINT32_C(0x15ae4);push(s,UINT32_C(0x16127),32);s->ip=target;return; }
case UINT32_C(0x16127): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16127),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1612a): { /* lea esi, [ebp - 6] */ tick(s,UINT32_C(0x1612a),3); s->r[6]=((UINT32_C(0xfffffffa) + s->r[5])); }
case UINT32_C(0x1612d): { /* mov edi, 0x6b74c */ tick(s,UINT32_C(0x1612d),5); s->r[7]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x16132): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x16132),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x16134): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16134),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16137): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x16137),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x16139): { /* call 0x15d98 */ tick(s,UINT32_C(0x16139),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x1613e),32);s->ip=target;return; }
case UINT32_C(0x1613e): { /* mov eax, 3 */ tick(s,UINT32_C(0x1613e),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x16143): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16143),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16149): { /* pop ebp */ tick(s,UINT32_C(0x16149),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1614a): { /* pop edi */ tick(s,UINT32_C(0x1614a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1614b): { /* pop esi */ tick(s,UINT32_C(0x1614b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1614c): { /* pop ecx */ tick(s,UINT32_C(0x1614c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1614d): { /* pop ebx */ tick(s,UINT32_C(0x1614d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1614e): { /* ret  */ tick(s,UINT32_C(0x1614e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1614f): { /* mov dword ptr [ebp + 0x56], 1 */ tick(s,UINT32_C(0x1614f),7); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x16156): { /* inc dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16156),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),v,32); }
case UINT32_C(0x16159): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16159),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x1615c): { /* add eax, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x1615c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1615f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1615f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16162): { /* jne 0x15fba */ tick(s,UINT32_C(0x16162),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15fba);return;} }
case UINT32_C(0x16168): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16168),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x1616b): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x1616b),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1616d): { /* xor edx, edx */ tick(s,UINT32_C(0x1616d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1616f): { /* mov cl, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x1616f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16172): { /* test cl, cl */ tick(s,UINT32_C(0x16172),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x16174): { /* jne 0x1618e */ tick(s,UINT32_C(0x16174),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1618e);return;} }
case UINT32_C(0x16176): { /* cmp dword ptr [ebp + 0x5a], 0 */ tick(s,UINT32_C(0x16176),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1617a): { /* jne 0x1618e */ tick(s,UINT32_C(0x1617a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1618e);return;} }
case UINT32_C(0x1617c): { /* cmp dword ptr [ebp + 0x56], 0 */ tick(s,UINT32_C(0x1617c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16180): { /* jne 0x1618e */ tick(s,UINT32_C(0x16180),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1618e);return;} }
case UINT32_C(0x16182): { /* cmp dword ptr [ebp + 0x5e], 0 */ tick(s,UINT32_C(0x16182),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16186): { /* jne 0x1618e */ tick(s,UINT32_C(0x16186),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1618e);return;} }
case UINT32_C(0x16188): { /* cmp dword ptr [ebp + 0x62], 0 */ tick(s,UINT32_C(0x16188),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1618c): { /* je 0x16193 */ tick(s,UINT32_C(0x1618c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16193);return;} }
case UINT32_C(0x1618e): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x1618e),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16193): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16193),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16196): { /* call 0x15d98 */ tick(s,UINT32_C(0x16196),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x1619b),32);s->ip=target;return; }
case UINT32_C(0x1619b): { /* mov eax, edx */ tick(s,UINT32_C(0x1619b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1619d): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1619d),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x161a3): { /* pop ebp */ tick(s,UINT32_C(0x161a3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x161a4): { /* pop edi */ tick(s,UINT32_C(0x161a4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x161a5): { /* pop esi */ tick(s,UINT32_C(0x161a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x161a6): { /* pop ecx */ tick(s,UINT32_C(0x161a6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x161a7): { /* pop ebx */ tick(s,UINT32_C(0x161a7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x161a8): { /* ret  */ tick(s,UINT32_C(0x161a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x161a9): { /* mov dword ptr [ebp + 0x5a], 1 */ tick(s,UINT32_C(0x161a9),7); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x161b0): { /* jmp 0x16156 */ tick(s,UINT32_C(0x161b0),2); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x161b2): { /* mov dword ptr [ebp + 0x5e], 1 */ tick(s,UINT32_C(0x161b2),7); wr(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x161b9): { /* jmp 0x16156 */ tick(s,UINT32_C(0x161b9),2); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x161bb): { /* mov dword ptr [ebp + 0x62], 1 */ tick(s,UINT32_C(0x161bb),7); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x161c2): { /* jmp 0x16156 */ tick(s,UINT32_C(0x161c2),2); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x161c4): { /* cmp dword ptr [ebp + 0x5e], 0 */ tick(s,UINT32_C(0x161c4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x161c8): { /* je 0x161e4 */ tick(s,UINT32_C(0x161c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x161e4);return;} }
case UINT32_C(0x161ca): { /* mov eax, 0x6346c */ tick(s,UINT32_C(0x161ca),5); s->r[0]=(UINT32_C(0x6346c)); }
case UINT32_C(0x161cf): { /* mov edx, 6 */ tick(s,UINT32_C(0x161cf),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x161d4): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x161d4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x161d7): { /* call 0x15974 */ tick(s,UINT32_C(0x161d7),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x161dc),32);s->ip=target;return; }
case UINT32_C(0x161dc): { /* xor edx, edx */ tick(s,UINT32_C(0x161dc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x161de): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x161de),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x161e1): { /* mov dword ptr [ebp + 0x5e], edx */ tick(s,UINT32_C(0x161e1),3); wr(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x161e4): { /* cmp dword ptr [ebp + 0x62], 0 */ tick(s,UINT32_C(0x161e4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x161e8): { /* je 0x16204 */ tick(s,UINT32_C(0x161e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16204);return;} }
case UINT32_C(0x161ea): { /* mov eax, 0x63474 */ tick(s,UINT32_C(0x161ea),5); s->r[0]=(UINT32_C(0x63474)); }
case UINT32_C(0x161ef): { /* mov edx, 9 */ tick(s,UINT32_C(0x161ef),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x161f4): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x161f4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x161f7): { /* call 0x15974 */ tick(s,UINT32_C(0x161f7),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x161fc),32);s->ip=target;return; }
case UINT32_C(0x161fc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x161fc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x161fe): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x161fe),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16201): { /* mov dword ptr [ebp + 0x62], ecx */ tick(s,UINT32_C(0x16201),3); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),s->r[1],32); }
case UINT32_C(0x16204): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16204),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16207): { /* mov esi, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16207),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x1620a): { /* add eax, esi */ tick(s,UINT32_C(0x1620a),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1620c): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1620c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1620e): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x1620e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x16211): { /* jne 0x1622d */ tick(s,UINT32_C(0x16211),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1622d);return;} }
case UINT32_C(0x16213): { /* mov eax, 0x63340 */ tick(s,UINT32_C(0x16213),5); s->r[0]=(UINT32_C(0x63340)); }
case UINT32_C(0x16218): { /* mov edx, 1 */ tick(s,UINT32_C(0x16218),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1621d): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x1621d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16220): { /* call 0x15974 */ tick(s,UINT32_C(0x16220),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x16225),32);s->ip=target;return; }
case UINT32_C(0x16225): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16225),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16228): { /* jmp 0x16156 */ tick(s,UINT32_C(0x16228),5); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x1622d): { /* cmp dl, 0x52 */ tick(s,UINT32_C(0x1622d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x16230): { /* jne 0x1624c */ tick(s,UINT32_C(0x16230),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1624c);return;} }
case UINT32_C(0x16232): { /* mov eax, 0x63358 */ tick(s,UINT32_C(0x16232),5); s->r[0]=(UINT32_C(0x63358)); }
case UINT32_C(0x16237): { /* mov edx, 1 */ tick(s,UINT32_C(0x16237),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1623c): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x1623c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x1623f): { /* call 0x15974 */ tick(s,UINT32_C(0x1623f),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x16244),32);s->ip=target;return; }
case UINT32_C(0x16244): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16244),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16247): { /* jmp 0x16156 */ tick(s,UINT32_C(0x16247),5); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x1624c): { /* mov eax, 0x63480 */ tick(s,UINT32_C(0x1624c),5); s->r[0]=(UINT32_C(0x63480)); }
case UINT32_C(0x16251): { /* mov edx, 3 */ tick(s,UINT32_C(0x16251),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x16256): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16256),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16259): { /* call 0x15974 */ tick(s,UINT32_C(0x16259),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x1625e),32);s->ip=target;return; }
case UINT32_C(0x1625e): { /* lea edi, [esi + 1] */ tick(s,UINT32_C(0x1625e),3); s->r[7]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x16261): { /* lea edx, [ebp + 0x66] */ tick(s,UINT32_C(0x16261),3); s->r[2]=((UINT32_C(0x66) + s->r[5])); }
case UINT32_C(0x16264): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16264),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16267): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16267),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x1626a): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x1626a),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x1626f): { /* add eax, edi */ tick(s,UINT32_C(0x1626f),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16271): { /* mov dword ptr [ebp + 0x7e], edi */ tick(s,UINT32_C(0x16271),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[7],32); }
case UINT32_C(0x16274): { /* call 0x15b20 */ tick(s,UINT32_C(0x16274),5); uint32_t target=UINT32_C(0x15b20);push(s,UINT32_C(0x16279),32);s->ip=target;return; }
case UINT32_C(0x16279): { /* mov ebx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16279),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x1627c): { /* mov esi, eax */ tick(s,UINT32_C(0x1627c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1627e): { /* mov eax, dword ptr [ebp + 0x66] */ tick(s,UINT32_C(0x1627e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),32)); }
case UINT32_C(0x16281): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x16281),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16286): { /* sub eax, ebx */ tick(s,UINT32_C(0x16286),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16288): { /* mov ecx, esi */ tick(s,UINT32_C(0x16288),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1628a): { /* mov dword ptr [ebp + 0x7e], eax */ tick(s,UINT32_C(0x1628a),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1628d): { /* add eax, ebx */ tick(s,UINT32_C(0x1628d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1628f): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x1628f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16292): { /* mov edi, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16292),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x16295): { /* call 0x158f0 */ tick(s,UINT32_C(0x16295),5); uint32_t target=UINT32_C(0x158f0);push(s,UINT32_C(0x1629a),32);s->ip=target;return; }
case UINT32_C(0x1629a): { /* add edi, esi */ tick(s,UINT32_C(0x1629a),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1629c): { /* mov edx, 1 */ tick(s,UINT32_C(0x1629c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x162a1): { /* mov ebx, eax */ tick(s,UINT32_C(0x162a1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x162a3): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x162a3),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x162a6): { /* mov eax, 0x63484 */ tick(s,UINT32_C(0x162a6),5); s->r[0]=(UINT32_C(0x63484)); }
case UINT32_C(0x162ab): { /* mov dword ptr [ebp + 0x7e], edi */ tick(s,UINT32_C(0x162ab),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[7],32); }
case UINT32_C(0x162ae): { /* call 0x15974 */ tick(s,UINT32_C(0x162ae),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x162b3),32);s->ip=target;return; }
case UINT32_C(0x162b3): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x162b3),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x162b6): { /* lea eax, [edi - 1] */ tick(s,UINT32_C(0x162b6),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x162b9): { /* mov dword ptr [ebp + 0x7e], eax */ tick(s,UINT32_C(0x162b9),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x162bc): { /* jmp 0x16156 */ tick(s,UINT32_C(0x162bc),5); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x162c1): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x162c1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x162c4): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x162c4),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x162c7): { /* mov ebx, 0x63488 */ tick(s,UINT32_C(0x162c7),5); s->r[3]=(UINT32_C(0x63488)); }
case UINT32_C(0x162cc): { /* call 0x15e40 */ tick(s,UINT32_C(0x162cc),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x162d1),32);s->ip=target;return; }
case UINT32_C(0x162d1): { /* mov eax, ecx */ tick(s,UINT32_C(0x162d1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x162d3): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x162d3),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x162d9): { /* pop ebp */ tick(s,UINT32_C(0x162d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x162da): { /* pop edi */ tick(s,UINT32_C(0x162da),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x162db): { /* pop esi */ tick(s,UINT32_C(0x162db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x162dc): { /* pop ecx */ tick(s,UINT32_C(0x162dc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x162dd): { /* pop ebx */ tick(s,UINT32_C(0x162dd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x162de): { /* ret  */ tick(s,UINT32_C(0x162de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x162df): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x162df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x162e2): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x162e2),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x162e5): { /* mov ebx, 0x6348c */ tick(s,UINT32_C(0x162e5),5); s->r[3]=(UINT32_C(0x6348c)); }
case UINT32_C(0x162ea): { /* call 0x15e40 */ tick(s,UINT32_C(0x162ea),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x162ef),32);s->ip=target;return; }
case UINT32_C(0x162ef): { /* mov eax, ecx */ tick(s,UINT32_C(0x162ef),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x162f1): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x162f1),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x162f7): { /* pop ebp */ tick(s,UINT32_C(0x162f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x162f8): { /* pop edi */ tick(s,UINT32_C(0x162f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x162f9): { /* pop esi */ tick(s,UINT32_C(0x162f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x162fa): { /* pop ecx */ tick(s,UINT32_C(0x162fa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x162fb): { /* pop ebx */ tick(s,UINT32_C(0x162fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x162fc): { /* ret  */ tick(s,UINT32_C(0x162fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x162fd): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x162fd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x16300): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x16300),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16303): { /* mov ebx, 0x63494 */ tick(s,UINT32_C(0x16303),5); s->r[3]=(UINT32_C(0x63494)); }
case UINT32_C(0x16308): { /* call 0x15e40 */ tick(s,UINT32_C(0x16308),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x1630d),32);s->ip=target;return; }
case UINT32_C(0x1630d): { /* mov eax, ecx */ tick(s,UINT32_C(0x1630d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1630f): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1630f),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16315): { /* pop ebp */ tick(s,UINT32_C(0x16315),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16316): { /* pop edi */ tick(s,UINT32_C(0x16316),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16317): { /* pop esi */ tick(s,UINT32_C(0x16317),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16318): { /* pop ecx */ tick(s,UINT32_C(0x16318),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16319): { /* pop ebx */ tick(s,UINT32_C(0x16319),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1631a): { /* ret  */ tick(s,UINT32_C(0x1631a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1631b): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1631b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1631e): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x1631e),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16321): { /* mov ebx, 0x6349c */ tick(s,UINT32_C(0x16321),5); s->r[3]=(UINT32_C(0x6349c)); }
case UINT32_C(0x16326): { /* call 0x15e40 */ tick(s,UINT32_C(0x16326),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x1632b),32);s->ip=target;return; }
case UINT32_C(0x1632b): { /* mov eax, ecx */ tick(s,UINT32_C(0x1632b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1632d): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1632d),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16333): { /* pop ebp */ tick(s,UINT32_C(0x16333),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16334): { /* pop edi */ tick(s,UINT32_C(0x16334),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16335): { /* pop esi */ tick(s,UINT32_C(0x16335),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16336): { /* pop ecx */ tick(s,UINT32_C(0x16336),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16337): { /* pop ebx */ tick(s,UINT32_C(0x16337),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16338): { /* ret  */ tick(s,UINT32_C(0x16338),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16339): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16339),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1633c): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x1633c),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1633f): { /* mov ebx, 0x634a4 */ tick(s,UINT32_C(0x1633f),5); s->r[3]=(UINT32_C(0x634a4)); }
case UINT32_C(0x16344): { /* call 0x15e40 */ tick(s,UINT32_C(0x16344),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x16349),32);s->ip=target;return; }
case UINT32_C(0x16349): { /* mov eax, ecx */ tick(s,UINT32_C(0x16349),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1634b): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1634b),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16351): { /* pop ebp */ tick(s,UINT32_C(0x16351),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16352): { /* pop edi */ tick(s,UINT32_C(0x16352),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16353): { /* pop esi */ tick(s,UINT32_C(0x16353),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16354): { /* pop ecx */ tick(s,UINT32_C(0x16354),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16355): { /* pop ebx */ tick(s,UINT32_C(0x16355),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16356): { /* ret  */ tick(s,UINT32_C(0x16356),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16357): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16357),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1635a): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x1635a),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1635d): { /* mov ebx, 0x634ac */ tick(s,UINT32_C(0x1635d),5); s->r[3]=(UINT32_C(0x634ac)); }
case UINT32_C(0x16362): { /* call 0x15e40 */ tick(s,UINT32_C(0x16362),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x16367),32);s->ip=target;return; }
case UINT32_C(0x16367): { /* mov eax, ecx */ tick(s,UINT32_C(0x16367),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x16369): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16369),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x1636f): { /* pop ebp */ tick(s,UINT32_C(0x1636f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16370): { /* pop edi */ tick(s,UINT32_C(0x16370),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16371): { /* pop esi */ tick(s,UINT32_C(0x16371),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16372): { /* pop ecx */ tick(s,UINT32_C(0x16372),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16373): { /* pop ebx */ tick(s,UINT32_C(0x16373),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16374): { /* ret  */ tick(s,UINT32_C(0x16374),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16375): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16375),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x16378): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x16378),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1637b): { /* mov ebx, 0x634b4 */ tick(s,UINT32_C(0x1637b),5); s->r[3]=(UINT32_C(0x634b4)); }
case UINT32_C(0x16380): { /* call 0x15e40 */ tick(s,UINT32_C(0x16380),5); uint32_t target=UINT32_C(0x15e40);push(s,UINT32_C(0x16385),32);s->ip=target;return; }
case UINT32_C(0x16385): { /* mov eax, ecx */ tick(s,UINT32_C(0x16385),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x16387): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16387),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x1638d): { /* pop ebp */ tick(s,UINT32_C(0x1638d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1638e): { /* pop edi */ tick(s,UINT32_C(0x1638e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1638f): { /* pop esi */ tick(s,UINT32_C(0x1638f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16390): { /* pop ecx */ tick(s,UINT32_C(0x16390),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16391): { /* pop ebx */ tick(s,UINT32_C(0x16391),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16392): { /* ret  */ tick(s,UINT32_C(0x16392),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16393): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16393),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16396): { /* mov edx, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16396),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x16399): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x16399),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x1639e): { /* add eax, edx */ tick(s,UINT32_C(0x1639e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x163a0): { /* lea edx, [ebp + 0x6a] */ tick(s,UINT32_C(0x163a0),3); s->r[2]=((UINT32_C(0x6a) + s->r[5])); }
case UINT32_C(0x163a3): { /* call 0x15b20 */ tick(s,UINT32_C(0x163a3),5); uint32_t target=UINT32_C(0x15b20);push(s,UINT32_C(0x163a8),32);s->ip=target;return; }
case UINT32_C(0x163a8): { /* mov ebx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x163a8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x163ab): { /* mov esi, eax */ tick(s,UINT32_C(0x163ab),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x163ad): { /* mov eax, dword ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x163ad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),32)); }
case UINT32_C(0x163b0): { /* sub eax, ebx */ tick(s,UINT32_C(0x163b0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x163b2): { /* add ebx, eax */ tick(s,UINT32_C(0x163b2),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x163b4): { /* mov edi, ebx */ tick(s,UINT32_C(0x163b4),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x163b6): { /* mov dword ptr [ebp + 0x7e], eax */ tick(s,UINT32_C(0x163b6),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x163b9): { /* sub ecx, ecx */ tick(s,UINT32_C(0x163b9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x163bb): { /* dec ecx */ tick(s,UINT32_C(0x163bb),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x163bc): { /* xor eax, eax */ tick(s,UINT32_C(0x163bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x163be): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x163be),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x163c0): { /* not ecx */ tick(s,UINT32_C(0x163c0),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x163c2): { /* dec ecx */ tick(s,UINT32_C(0x163c2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x163c3): { /* cmp ecx, esi */ tick(s,UINT32_C(0x163c3),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x163c5): { /* jae 0x163e0 */ tick(s,UINT32_C(0x163c5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x163e0);return;} }
case UINT32_C(0x163c7): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x163c7),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x163ca): { /* call 0x15d98 */ tick(s,UINT32_C(0x163ca),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x163cf),32);s->ip=target;return; }
case UINT32_C(0x163cf): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x163cf),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x163d4): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x163d4),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x163da): { /* pop ebp */ tick(s,UINT32_C(0x163da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x163db): { /* pop edi */ tick(s,UINT32_C(0x163db),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x163dc): { /* pop esi */ tick(s,UINT32_C(0x163dc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x163dd): { /* pop ecx */ tick(s,UINT32_C(0x163dd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x163de): { /* pop ebx */ tick(s,UINT32_C(0x163de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x163df): { /* ret  */ tick(s,UINT32_C(0x163df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x163e0): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x163e0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x163e3): { /* lea edx, [ebp + 0x52] */ tick(s,UINT32_C(0x163e3),3); s->r[2]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x163e6): { /* mov ecx, esi */ tick(s,UINT32_C(0x163e6),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x163e8): { /* call 0x15da4 */ tick(s,UINT32_C(0x163e8),5); uint32_t target=UINT32_C(0x15da4);push(s,UINT32_C(0x163ed),32);s->ip=target;return; }
case UINT32_C(0x163ed): { /* mov eax, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x163ed),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x163f0): { /* add eax, esi */ tick(s,UINT32_C(0x163f0),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x163f2): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x163f2),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x163f8): { /* pop ebp */ tick(s,UINT32_C(0x163f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x163f9): { /* pop edi */ tick(s,UINT32_C(0x163f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x163fa): { /* pop esi */ tick(s,UINT32_C(0x163fa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x163fb): { /* pop ecx */ tick(s,UINT32_C(0x163fb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x163fc): { /* pop ebx */ tick(s,UINT32_C(0x163fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x163fd): { /* ret  */ tick(s,UINT32_C(0x163fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x163fe): { /* cmp dword ptr [ebp + 0x5e], 0 */ tick(s,UINT32_C(0x163fe),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16402): { /* jne 0x16421 */ tick(s,UINT32_C(0x16402),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16421);return;} }
case UINT32_C(0x16404): { /* cmp dword ptr [ebp + 0x62], 0 */ tick(s,UINT32_C(0x16404),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16408): { /* jne 0x16421 */ tick(s,UINT32_C(0x16408),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16421);return;} }
case UINT32_C(0x1640a): { /* cmp dword ptr [ebp + 0x5a], 0 */ tick(s,UINT32_C(0x1640a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1640e): { /* jne 0x16421 */ tick(s,UINT32_C(0x1640e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16421);return;} }
case UINT32_C(0x16410): { /* cmp dword ptr [ebp + 0x56], 0 */ tick(s,UINT32_C(0x16410),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16414): { /* jne 0x16421 */ tick(s,UINT32_C(0x16414),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16421);return;} }
case UINT32_C(0x16416): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16416),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16419): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x16419),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1641b): { /* cmp byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x1641b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1641f): { /* je 0x16432 */ tick(s,UINT32_C(0x1641f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16432);return;} }
case UINT32_C(0x16421): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x16421),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16426): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16426),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x1642c): { /* pop ebp */ tick(s,UINT32_C(0x1642c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1642d): { /* pop edi */ tick(s,UINT32_C(0x1642d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1642e): { /* pop esi */ tick(s,UINT32_C(0x1642e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1642f): { /* pop ecx */ tick(s,UINT32_C(0x1642f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16430): { /* pop ebx */ tick(s,UINT32_C(0x16430),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16431): { /* ret  */ tick(s,UINT32_C(0x16431),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16432): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16432),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x16435): { /* mov edx, 1 */ tick(s,UINT32_C(0x16435),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1643a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1643a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1643c): { /* call 0x15ae4 */ tick(s,UINT32_C(0x1643c),5); uint32_t target=UINT32_C(0x15ae4);push(s,UINT32_C(0x16441),32);s->ip=target;return; }
case UINT32_C(0x16441): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16441),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x16444): { /* mov ebx, 4 */ tick(s,UINT32_C(0x16444),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x16449): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x16449),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1644b): { /* mov edx, 0x634c0 */ tick(s,UINT32_C(0x1644b),5); s->r[2]=(UINT32_C(0x634c0)); }
case UINT32_C(0x16450): { /* mov ecx, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16450),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x16453): { /* call 0x15a18 */ tick(s,UINT32_C(0x16453),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16458),32);s->ip=target;return; }
case UINT32_C(0x16458): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x16458),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1645b): { /* inc ecx */ tick(s,UINT32_C(0x1645b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1645c): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1645c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1645e): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x1645e),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16461): { /* mov dword ptr [ebp + 0x7e], ecx */ tick(s,UINT32_C(0x16461),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x16464): { /* call 0x15d98 */ tick(s,UINT32_C(0x16464),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x16469),32);s->ip=target;return; }
case UINT32_C(0x16469): { /* mov eax, ecx */ tick(s,UINT32_C(0x16469),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1646b): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1646b),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16471): { /* pop ebp */ tick(s,UINT32_C(0x16471),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16472): { /* pop edi */ tick(s,UINT32_C(0x16472),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16473): { /* pop esi */ tick(s,UINT32_C(0x16473),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16474): { /* pop ecx */ tick(s,UINT32_C(0x16474),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16475): { /* pop ebx */ tick(s,UINT32_C(0x16475),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16476): { /* ret  */ tick(s,UINT32_C(0x16476),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16477): { /* cmp dword ptr [ebp + 0x5e], 0 */ tick(s,UINT32_C(0x16477),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1647b): { /* jne 0x1649a */ tick(s,UINT32_C(0x1647b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1649a);return;} }
case UINT32_C(0x1647d): { /* cmp dword ptr [ebp + 0x62], 0 */ tick(s,UINT32_C(0x1647d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16481): { /* jne 0x1649a */ tick(s,UINT32_C(0x16481),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1649a);return;} }
case UINT32_C(0x16483): { /* cmp dword ptr [ebp + 0x5a], 0 */ tick(s,UINT32_C(0x16483),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16487): { /* jne 0x1649a */ tick(s,UINT32_C(0x16487),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1649a);return;} }
case UINT32_C(0x16489): { /* cmp dword ptr [ebp + 0x56], 0 */ tick(s,UINT32_C(0x16489),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1648d): { /* jne 0x1649a */ tick(s,UINT32_C(0x1648d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1649a);return;} }
case UINT32_C(0x1648f): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x1648f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16492): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x16492),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16494): { /* cmp byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x16494),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16498): { /* jne 0x164ab */ tick(s,UINT32_C(0x16498),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x164ab);return;} }
case UINT32_C(0x1649a): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1649a),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1649f): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1649f),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x164a5): { /* pop ebp */ tick(s,UINT32_C(0x164a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x164a6): { /* pop edi */ tick(s,UINT32_C(0x164a6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x164a7): { /* pop esi */ tick(s,UINT32_C(0x164a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x164a8): { /* pop ecx */ tick(s,UINT32_C(0x164a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x164a9): { /* pop ebx */ tick(s,UINT32_C(0x164a9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x164aa): { /* ret  */ tick(s,UINT32_C(0x164aa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x164ab): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x164ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x164ae): { /* mov edx, 0x634c8 */ tick(s,UINT32_C(0x164ae),5); s->r[2]=(UINT32_C(0x634c8)); }
case UINT32_C(0x164b3): { /* mov ebx, 4 */ tick(s,UINT32_C(0x164b3),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x164b8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x164b8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x164ba): { /* call 0x15a18 */ tick(s,UINT32_C(0x164ba),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x164bf),32);s->ip=target;return; }
case UINT32_C(0x164bf): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x164bf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x164c2): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x164c2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x164c4): { /* mov edx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x164c4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x164c7): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x164c7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x164ca): { /* add edx, 0xc */ tick(s,UINT32_C(0x164ca),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x164cd): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x164cd),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x164cf): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x164cf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x164d2): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x164d2),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x164d7): { /* add edx, ecx */ tick(s,UINT32_C(0x164d7),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x164d9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x164d9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x164db): { /* mov esi, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x164db),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x164de): { /* call 0x15a18 */ tick(s,UINT32_C(0x164de),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x164e3),32);s->ip=target;return; }
case UINT32_C(0x164e3): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x164e3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x164e6): { /* inc esi */ tick(s,UINT32_C(0x164e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x164e7): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x164e7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x164e9): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x164e9),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x164ec): { /* mov dword ptr [ebp + 0x7e], esi */ tick(s,UINT32_C(0x164ec),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[6],32); }
case UINT32_C(0x164ef): { /* call 0x15d98 */ tick(s,UINT32_C(0x164ef),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x164f4),32);s->ip=target;return; }
case UINT32_C(0x164f4): { /* mov eax, esi */ tick(s,UINT32_C(0x164f4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x164f6): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x164f6),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x164fc): { /* pop ebp */ tick(s,UINT32_C(0x164fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x164fd): { /* pop edi */ tick(s,UINT32_C(0x164fd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x164fe): { /* pop esi */ tick(s,UINT32_C(0x164fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x164ff): { /* pop ecx */ tick(s,UINT32_C(0x164ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16500): { /* pop ebx */ tick(s,UINT32_C(0x16500),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16501): { /* ret  */ tick(s,UINT32_C(0x16501),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16502): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16502),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16505): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x16505),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16507): { /* cmp byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x16507),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1650b): { /* je 0x16534 */ tick(s,UINT32_C(0x1650b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16534);return;} }
case UINT32_C(0x1650d): { /* mov eax, 0x634d0 */ tick(s,UINT32_C(0x1650d),5); s->r[0]=(UINT32_C(0x634d0)); }
case UINT32_C(0x16512): { /* mov edx, 1 */ tick(s,UINT32_C(0x16512),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x16517): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16517),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x1651a): { /* call 0x15974 */ tick(s,UINT32_C(0x1651a),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x1651f),32);s->ip=target;return; }
case UINT32_C(0x1651f): { /* mov edx, 0x634d4 */ tick(s,UINT32_C(0x1651f),5); s->r[2]=(UINT32_C(0x634d4)); }
case UINT32_C(0x16524): { /* mov ebx, 1 */ tick(s,UINT32_C(0x16524),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x16529): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16529),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1652c): { /* call 0x15a18 */ tick(s,UINT32_C(0x1652c),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16531),32);s->ip=target;return; }
case UINT32_C(0x16531): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16531),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16534): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16534),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x16537): { /* mov edx, 0x634d8 */ tick(s,UINT32_C(0x16537),5); s->r[2]=(UINT32_C(0x634d8)); }
case UINT32_C(0x1653c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1653c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x16541): { /* call 0x15a18 */ tick(s,UINT32_C(0x16541),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16546),32);s->ip=target;return; }
case UINT32_C(0x16546): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16546),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16549): { /* mov eax, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16549),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x1654c): { /* inc eax */ tick(s,UINT32_C(0x1654c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1654d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1654d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1654f): { /* mov dword ptr [ebp + 0x7e], eax */ tick(s,UINT32_C(0x1654f),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16552): { /* mov esi, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16552),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x16555): { /* mov edi, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16555),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16558): { /* add esi, ecx */ tick(s,UINT32_C(0x16558),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1655a): { /* add edi, esi */ tick(s,UINT32_C(0x1655a),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1655c): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1655c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1655e): { /* inc al */ tick(s,UINT32_C(0x1655e),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16560): { /* and eax, 0xff */ tick(s,UINT32_C(0x16560),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16565): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16565),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1656c): { /* je 0x16571 */ tick(s,UINT32_C(0x1656c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16571);return;} }
case UINT32_C(0x1656e): { /* inc ecx */ tick(s,UINT32_C(0x1656e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1656f): { /* jmp 0x16552 */ tick(s,UINT32_C(0x1656f),2); s->ip=UINT32_C(0x16552);return; }
case UINT32_C(0x16571): { /* mov edx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x16571),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16574): { /* mov ebx, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x16574),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x16577): { /* mov eax, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x16577),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x1657a): { /* add edx, ebx */ tick(s,UINT32_C(0x1657a),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1657c): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x1657c),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16581): { /* call 0x15988 */ tick(s,UINT32_C(0x16581),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x16586),32);s->ip=target;return; }
case UINT32_C(0x16586): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x16586),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16589): { /* mov dword ptr [ebp + 0x7e], esi */ tick(s,UINT32_C(0x16589),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1658c): { /* mov dh, byte ptr [edi] */ tick(s,UINT32_C(0x1658c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1658e): { /* mov ebx, eax */ tick(s,UINT32_C(0x1658e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x16590): { /* cmp dh, 0x5f */ tick(s,UINT32_C(0x16590),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16593): { /* je 0x165ae */ tick(s,UINT32_C(0x16593),2); if((s->flags&ZF)){s->ip=UINT32_C(0x165ae);return;} }
case UINT32_C(0x16595): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16595),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16598): { /* call 0x15d98 */ tick(s,UINT32_C(0x16598),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x1659d),32);s->ip=target;return; }
case UINT32_C(0x1659d): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1659d),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x165a2): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x165a2),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x165a8): { /* pop ebp */ tick(s,UINT32_C(0x165a8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x165a9): { /* pop edi */ tick(s,UINT32_C(0x165a9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x165aa): { /* pop esi */ tick(s,UINT32_C(0x165aa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x165ab): { /* pop ecx */ tick(s,UINT32_C(0x165ab),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x165ac): { /* pop ebx */ tick(s,UINT32_C(0x165ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x165ad): { /* ret  */ tick(s,UINT32_C(0x165ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165ae): { /* mov edx, 0x634dc */ tick(s,UINT32_C(0x165ae),5); s->r[2]=(UINT32_C(0x634dc)); }
case UINT32_C(0x165b3): { /* mov ebx, 1 */ tick(s,UINT32_C(0x165b3),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x165b8): { /* call 0x15a18 */ tick(s,UINT32_C(0x165b8),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x165bd),32);s->ip=target;return; }
case UINT32_C(0x165bd): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x165bd),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x165c0): { /* jmp 0x16156 */ tick(s,UINT32_C(0x165c0),5); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x165c5): { /* mov eax, 0x634d0 */ tick(s,UINT32_C(0x165c5),5); s->r[0]=(UINT32_C(0x634d0)); }
case UINT32_C(0x165ca): { /* mov edx, 1 */ tick(s,UINT32_C(0x165ca),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x165cf): { /* mov ebx, dword ptr [ebp + 0x52] */ tick(s,UINT32_C(0x165cf),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),32)); }
case UINT32_C(0x165d2): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x165d2),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x165d7): { /* lea edi, [ebp - 0x32] */ tick(s,UINT32_C(0x165d7),3); s->r[7]=((UINT32_C(0xffffffce) + s->r[5])); }
case UINT32_C(0x165da): { /* mov esi, 0x6b74c */ tick(s,UINT32_C(0x165da),5); s->r[6]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x165df): { /* call 0x15974 */ tick(s,UINT32_C(0x165df),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x165e4),32);s->ip=target;return; }
case UINT32_C(0x165e4): { /* mov edx, 0x634d4 */ tick(s,UINT32_C(0x165e4),5); s->r[2]=(UINT32_C(0x634d4)); }
case UINT32_C(0x165e9): { /* mov ebx, 1 */ tick(s,UINT32_C(0x165e9),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x165ee): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x165ee),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x165f1): { /* call 0x15a18 */ tick(s,UINT32_C(0x165f1),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x165f6),32);s->ip=target;return; }
case UINT32_C(0x165f6): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x165f6),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x165f8): { /* mov edx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x165f8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x165fb): { /* mov ecx, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x165fb),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x165fe): { /* mov dword ptr [ebp + 0x52], eax */ tick(s,UINT32_C(0x165fe),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16601): { /* inc ecx */ tick(s,UINT32_C(0x16601),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16602): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16602),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16605): { /* add edx, ecx */ tick(s,UINT32_C(0x16605),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16607): { /* call 0x16664 */ tick(s,UINT32_C(0x16607),5); uint32_t target=UINT32_C(0x16664);push(s,UINT32_C(0x1660c),32);s->ip=target;return; }
case UINT32_C(0x1660c): { /* lea edi, [ecx + eax] */ tick(s,UINT32_C(0x1660c),3); s->r[7]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x1660f): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x1660f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x16612): { /* mov dword ptr [ebp + 0x7e], ecx */ tick(s,UINT32_C(0x16612),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x16615): { /* add eax, edi */ tick(s,UINT32_C(0x16615),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16617): { /* mov dword ptr [ebp + 0x7e], edi */ tick(s,UINT32_C(0x16617),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1661a): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1661a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1661c): { /* cmp bl, 0x5f */ tick(s,UINT32_C(0x1661c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1661f): { /* je 0x1663a */ tick(s,UINT32_C(0x1661f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1663a);return;} }
case UINT32_C(0x16621): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x16621),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16624): { /* call 0x15d98 */ tick(s,UINT32_C(0x16624),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x16629),32);s->ip=target;return; }
case UINT32_C(0x16629): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x16629),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1662e): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x1662e),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x16634): { /* pop ebp */ tick(s,UINT32_C(0x16634),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16635): { /* pop edi */ tick(s,UINT32_C(0x16635),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16636): { /* pop esi */ tick(s,UINT32_C(0x16636),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16637): { /* pop ecx */ tick(s,UINT32_C(0x16637),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16638): { /* pop ebx */ tick(s,UINT32_C(0x16638),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16639): { /* ret  */ tick(s,UINT32_C(0x16639),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1663a): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x1663a),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x1663f): { /* lea esi, [ebp - 0x32] */ tick(s,UINT32_C(0x1663f),3); s->r[6]=((UINT32_C(0xffffffce) + s->r[5])); }
case UINT32_C(0x16642): { /* mov edi, 0x6b74c */ tick(s,UINT32_C(0x16642),5); s->r[7]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x16647): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x16647),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x16649): { /* jmp 0x16156 */ tick(s,UINT32_C(0x16649),5); s->ip=UINT32_C(0x16156);return; }
case UINT32_C(0x1664e): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x1664e),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x16651): { /* call 0x15d98 */ tick(s,UINT32_C(0x16651),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x16656),32);s->ip=target;return; }
case UINT32_C(0x16656): { /* xor eax, eax */ tick(s,UINT32_C(0x16656),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16658): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x16658),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x1665e): { /* pop ebp */ tick(s,UINT32_C(0x1665e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1665f): { /* pop edi */ tick(s,UINT32_C(0x1665f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16660): { /* pop esi */ tick(s,UINT32_C(0x16660),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16661): { /* pop ecx */ tick(s,UINT32_C(0x16661),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16662): { /* pop ebx */ tick(s,UINT32_C(0x16662),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16663): { /* ret  */ tick(s,UINT32_C(0x16663),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16664): { /* push ebx */ tick(s,UINT32_C(0x16664),1); push(s,s->r[3],32); }
case UINT32_C(0x16665): { /* push ecx */ tick(s,UINT32_C(0x16665),1); push(s,s->r[1],32); }
case UINT32_C(0x16666): { /* push esi */ tick(s,UINT32_C(0x16666),1); push(s,s->r[6],32); }
case UINT32_C(0x16667): { /* push edi */ tick(s,UINT32_C(0x16667),1); push(s,s->r[7],32); }
case UINT32_C(0x16668): { /* push ebp */ tick(s,UINT32_C(0x16668),1); push(s,s->r[5],32); }
case UINT32_C(0x16669): { /* mov ebp, esp */ tick(s,UINT32_C(0x16669),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1666b): { /* sub esp, 4 */ tick(s,UINT32_C(0x1666b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1666e): { /* mov ecx, eax */ tick(s,UINT32_C(0x1666e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x16670): { /* mov esi, edx */ tick(s,UINT32_C(0x16670),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x16672): { /* mov edx, 0x634d0 */ tick(s,UINT32_C(0x16672),5); s->r[2]=(UINT32_C(0x634d0)); }
case UINT32_C(0x16677): { /* mov ebx, 1 */ tick(s,UINT32_C(0x16677),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1667c): { /* xor edi, edi */ tick(s,UINT32_C(0x1667c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1667e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1667e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x16680): { /* mov dword ptr [0x6b774], edi */ tick(s,UINT32_C(0x16680),6); wr(s,(sb(s,3)+(UINT32_C(0x6b774))),s->r[7],32); }
case UINT32_C(0x16686): { /* call 0x15a18 */ tick(s,UINT32_C(0x16686),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x1668b),32);s->ip=target;return; }
case UINT32_C(0x1668b): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x1668b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x1668d): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x1668d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16690): { /* je 0x166b6 */ tick(s,UINT32_C(0x16690),2); if((s->flags&ZF)){s->ip=UINT32_C(0x166b6);return;} }
case UINT32_C(0x16692): { /* mov eax, ecx */ tick(s,UINT32_C(0x16692),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x16694): { /* mov edx, esi */ tick(s,UINT32_C(0x16694),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x16696): { /* call 0x15f6c */ tick(s,UINT32_C(0x16696),5); uint32_t target=UINT32_C(0x15f6c);push(s,UINT32_C(0x1669b),32);s->ip=target;return; }
case UINT32_C(0x1669b): { /* mov edx, eax */ tick(s,UINT32_C(0x1669b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1669d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x1669d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x166a0): { /* test eax, eax */ tick(s,UINT32_C(0x166a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x166a2): { /* jle 0x166b6 */ tick(s,UINT32_C(0x166a2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x166b6);return;} }
case UINT32_C(0x166a4): { /* mov edx, 0x63440 */ tick(s,UINT32_C(0x166a4),5); s->r[2]=(UINT32_C(0x63440)); }
case UINT32_C(0x166a9): { /* mov ebx, 1 */ tick(s,UINT32_C(0x166a9),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x166ae): { /* add esi, eax */ tick(s,UINT32_C(0x166ae),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x166b0): { /* add edi, eax */ tick(s,UINT32_C(0x166b0),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x166b2): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x166b2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x166b4): { /* jmp 0x16686 */ tick(s,UINT32_C(0x166b4),2); s->ip=UINT32_C(0x16686);return; }
case UINT32_C(0x166b6): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x166b6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x166ba): { /* jge 0x166c3 */ tick(s,UINT32_C(0x166ba),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x166c3);return;} }
case UINT32_C(0x166bc): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x166bc),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x166c1): { /* jmp 0x166e2 */ tick(s,UINT32_C(0x166c1),2); s->ip=UINT32_C(0x166e2);return; }
case UINT32_C(0x166c3): { /* mov edx, 1 */ tick(s,UINT32_C(0x166c3),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x166c8): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x166c8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x166ca): { /* mov ebx, 1 */ tick(s,UINT32_C(0x166ca),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x166cf): { /* call 0x15ae4 */ tick(s,UINT32_C(0x166cf),5); uint32_t target=UINT32_C(0x15ae4);push(s,UINT32_C(0x166d4),32);s->ip=target;return; }
case UINT32_C(0x166d4): { /* mov edx, 0x634d4 */ tick(s,UINT32_C(0x166d4),5); s->r[2]=(UINT32_C(0x634d4)); }
case UINT32_C(0x166d9): { /* call 0x15a18 */ tick(s,UINT32_C(0x166d9),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x166de),32);s->ip=target;return; }
case UINT32_C(0x166de): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x166de),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x166e0): { /* mov eax, edi */ tick(s,UINT32_C(0x166e0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x166e2): { /* mov esp, ebp */ tick(s,UINT32_C(0x166e2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x166e4): { /* pop ebp */ tick(s,UINT32_C(0x166e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x166e5): { /* pop edi */ tick(s,UINT32_C(0x166e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x166e6): { /* pop esi */ tick(s,UINT32_C(0x166e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x166e7): { /* pop ecx */ tick(s,UINT32_C(0x166e7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x166e8): { /* pop ebx */ tick(s,UINT32_C(0x166e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x166e9): { /* ret  */ tick(s,UINT32_C(0x166e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x166ec): { /* push ebx */ tick(s,UINT32_C(0x166ec),1); push(s,s->r[3],32); }
case UINT32_C(0x166ed): { /* push edx */ tick(s,UINT32_C(0x166ed),1); push(s,s->r[2],32); }
case UINT32_C(0x166ee): { /* push ebp */ tick(s,UINT32_C(0x166ee),1); push(s,s->r[5],32); }
case UINT32_C(0x166ef): { /* mov ebp, esp */ tick(s,UINT32_C(0x166ef),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x166f1): { /* mov edx, eax */ tick(s,UINT32_C(0x166f1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x166f3): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x166f3),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x166f8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x166f8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x166fa): { /* call 0x15b20 */ tick(s,UINT32_C(0x166fa),5); uint32_t target=UINT32_C(0x15b20);push(s,UINT32_C(0x166ff),32);s->ip=target;return; }
case UINT32_C(0x166ff): { /* pop ebp */ tick(s,UINT32_C(0x166ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16700): { /* pop edx */ tick(s,UINT32_C(0x16700),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x16701): { /* pop ebx */ tick(s,UINT32_C(0x16701),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16702): { /* ret  */ tick(s,UINT32_C(0x16702),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16704): { /* push ebx */ tick(s,UINT32_C(0x16704),1); push(s,s->r[3],32); }
case UINT32_C(0x16705): { /* push ecx */ tick(s,UINT32_C(0x16705),1); push(s,s->r[1],32); }
case UINT32_C(0x16706): { /* push edx */ tick(s,UINT32_C(0x16706),1); push(s,s->r[2],32); }
case UINT32_C(0x16707): { /* push esi */ tick(s,UINT32_C(0x16707),1); push(s,s->r[6],32); }
case UINT32_C(0x16708): { /* push edi */ tick(s,UINT32_C(0x16708),1); push(s,s->r[7],32); }
case UINT32_C(0x16709): { /* push ebp */ tick(s,UINT32_C(0x16709),1); push(s,s->r[5],32); }
case UINT32_C(0x1670a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1670a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1670c): { /* sub esp, 0xc */ tick(s,UINT32_C(0x1670c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1670f): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x1670f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16712): { /* xor edx, edx */ tick(s,UINT32_C(0x16712),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16714): { /* xor eax, eax */ tick(s,UINT32_C(0x16714),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16716): { /* xor ebx, ebx */ tick(s,UINT32_C(0x16716),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x16718): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x16718),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1671b): { /* mov edx, 0x634e0 */ tick(s,UINT32_C(0x1671b),5); s->r[2]=(UINT32_C(0x634e0)); }
case UINT32_C(0x16720): { /* call 0x15a2c */ tick(s,UINT32_C(0x16720),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x16725),32);s->ip=target;return; }
case UINT32_C(0x16725): { /* call 0x15a88 */ tick(s,UINT32_C(0x16725),5); uint32_t target=UINT32_C(0x15a88);push(s,UINT32_C(0x1672a),32);s->ip=target;return; }
case UINT32_C(0x1672a): { /* mov edx, eax */ tick(s,UINT32_C(0x1672a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1672c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1672c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1672f): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1672f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16731): { /* cmp bl, 0x5f */ tick(s,UINT32_C(0x16731),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16734): { /* jne 0x1673b */ tick(s,UINT32_C(0x16734),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1673b);return;} }
case UINT32_C(0x16736): { /* cmp bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x16736),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x16739): { /* je 0x16745 */ tick(s,UINT32_C(0x16739),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16745);return;} }
case UINT32_C(0x1673b): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x1673b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x16740): { /* jmp 0x1696a */ tick(s,UINT32_C(0x16740),5); s->ip=UINT32_C(0x1696a);return; }
case UINT32_C(0x16745): { /* lea ebx, [eax + 2] */ tick(s,UINT32_C(0x16745),3); s->r[3]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x16748): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x16748),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1674b): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x1674b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1674d): { /* inc al */ tick(s,UINT32_C(0x1674d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1674f): { /* and eax, 0xff */ tick(s,UINT32_C(0x1674f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16754): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16754),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1675b): { /* jne 0x16777 */ tick(s,UINT32_C(0x1675b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16777);return;} }
case UINT32_C(0x1675d): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x1675d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1675f): { /* cmp ch, 0x46 */ tick(s,UINT32_C(0x1675f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x16762): { /* je 0x16777 */ tick(s,UINT32_C(0x16762),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16777);return;} }
case UINT32_C(0x16764): { /* cmp ch, 0x51 */ tick(s,UINT32_C(0x16764),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x16767): { /* je 0x16777 */ tick(s,UINT32_C(0x16767),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16777);return;} }
case UINT32_C(0x16769): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x16769),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x1676e): { /* mov esp, ebp */ tick(s,UINT32_C(0x1676e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16770): { /* pop ebp */ tick(s,UINT32_C(0x16770),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16771): { /* pop edi */ tick(s,UINT32_C(0x16771),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16772): { /* pop esi */ tick(s,UINT32_C(0x16772),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16773): { /* pop edx */ tick(s,UINT32_C(0x16773),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x16774): { /* pop ecx */ tick(s,UINT32_C(0x16774),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16775): { /* pop ebx */ tick(s,UINT32_C(0x16775),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16776): { /* ret  */ tick(s,UINT32_C(0x16776),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16777): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16777),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1677a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1677a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1677c): { /* inc al */ tick(s,UINT32_C(0x1677c),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1677e): { /* and eax, 0xff */ tick(s,UINT32_C(0x1677e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16783): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16783),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1678a): { /* je 0x167f3 */ tick(s,UINT32_C(0x1678a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x167f3);return;} }
case UINT32_C(0x1678c): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x1678c),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x1678f): { /* call 0x166ec */ tick(s,UINT32_C(0x1678f),5); uint32_t target=UINT32_C(0x166ec);push(s,UINT32_C(0x16794),32);s->ip=target;return; }
case UINT32_C(0x16794): { /* mov esi, eax */ tick(s,UINT32_C(0x16794),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x16796): { /* test eax, eax */ tick(s,UINT32_C(0x16796),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16798): { /* je 0x167ab */ tick(s,UINT32_C(0x16798),2); if((s->flags&ZF)){s->ip=UINT32_C(0x167ab);return;} }
case UINT32_C(0x1679a): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1679a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1679d): { /* sub ecx, ecx */ tick(s,UINT32_C(0x1679d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1679f): { /* dec ecx */ tick(s,UINT32_C(0x1679f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x167a0): { /* xor eax, eax */ tick(s,UINT32_C(0x167a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x167a2): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x167a2),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x167a4): { /* not ecx */ tick(s,UINT32_C(0x167a4),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x167a6): { /* dec ecx */ tick(s,UINT32_C(0x167a6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x167a7): { /* cmp ecx, esi */ tick(s,UINT32_C(0x167a7),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x167a9): { /* jge 0x167b9 */ tick(s,UINT32_C(0x167a9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x167b9);return;} }
case UINT32_C(0x167ab): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x167ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x167b0): { /* mov esp, ebp */ tick(s,UINT32_C(0x167b0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x167b2): { /* pop ebp */ tick(s,UINT32_C(0x167b2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x167b3): { /* pop edi */ tick(s,UINT32_C(0x167b3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x167b4): { /* pop esi */ tick(s,UINT32_C(0x167b4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x167b5): { /* pop edx */ tick(s,UINT32_C(0x167b5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x167b6): { /* pop ecx */ tick(s,UINT32_C(0x167b6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x167b7): { /* pop ebx */ tick(s,UINT32_C(0x167b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x167b8): { /* ret  */ tick(s,UINT32_C(0x167b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x167b9): { /* mov eax, 0x634e4 */ tick(s,UINT32_C(0x167b9),5); s->r[0]=(UINT32_C(0x634e4)); }
case UINT32_C(0x167be): { /* mov edx, 2 */ tick(s,UINT32_C(0x167be),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x167c3): { /* mov ebx, dword ptr [0x697d0] */ tick(s,UINT32_C(0x167c3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x167c9): { /* call 0x15974 */ tick(s,UINT32_C(0x167c9),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x167ce),32);s->ip=target;return; }
case UINT32_C(0x167ce): { /* mov ebx, eax */ tick(s,UINT32_C(0x167ce),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x167d0): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x167d0),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x167d5): { /* mov edx, ecx */ tick(s,UINT32_C(0x167d5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x167d7): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x167d7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x167da): { /* mov ecx, esi */ tick(s,UINT32_C(0x167da),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x167dc): { /* call 0x158f0 */ tick(s,UINT32_C(0x167dc),5); uint32_t target=UINT32_C(0x158f0);push(s,UINT32_C(0x167e1),32);s->ip=target;return; }
case UINT32_C(0x167e1): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x167e1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x167e4): { /* add ecx, esi */ tick(s,UINT32_C(0x167e4),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x167e6): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x167e6),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x167eb): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x167eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x167ee): { /* jmp 0x168b8 */ tick(s,UINT32_C(0x167ee),5); s->ip=UINT32_C(0x168b8);return; }
case UINT32_C(0x167f3): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x167f3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x167f6): { /* cmp byte ptr [eax], 0x51 */ tick(s,UINT32_C(0x167f6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x167f9): { /* jne 0x168b8 */ tick(s,UINT32_C(0x167f9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x168b8);return;} }
case UINT32_C(0x167ff): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x167ff),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x16802): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16802),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16805): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x16805),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x16808): { /* add esi, 3 */ tick(s,UINT32_C(0x16808),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1680b): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x1680b),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1680e): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x1680e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x16811): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x16811),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16814): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x16814),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x16817): { /* lea edi, [eax - 1] */ tick(s,UINT32_C(0x16817),3); s->r[7]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x1681a): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x1681a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1681d): { /* test eax, eax */ tick(s,UINT32_C(0x1681d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1681f): { /* je 0x1688f */ tick(s,UINT32_C(0x1681f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1688f);return;} }
case UINT32_C(0x16821): { /* xor esi, esi */ tick(s,UINT32_C(0x16821),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16823): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16823),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16826): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x16826),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16828): { /* inc al */ tick(s,UINT32_C(0x16828),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1682a): { /* and eax, 0xff */ tick(s,UINT32_C(0x1682a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1682f): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x1682f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x16836): { /* je 0x16859 */ tick(s,UINT32_C(0x16836),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16859);return;} }
case UINT32_C(0x16838): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16838),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1683b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1683b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1683e): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x1683e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x16841): { /* mov ebx, dword ptr [eax - 3] */ tick(s,UINT32_C(0x16841),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x16844): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x16844),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x1684b): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x1684b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x1684e): { /* add eax, esi */ tick(s,UINT32_C(0x1684e),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16850): { /* lea esi, [ebx - 0x30] */ tick(s,UINT32_C(0x16850),3); s->r[6]=((UINT32_C(0xffffffd0) + s->r[3])); }
case UINT32_C(0x16853): { /* add eax, eax */ tick(s,UINT32_C(0x16853),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16855): { /* add esi, eax */ tick(s,UINT32_C(0x16855),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16857): { /* jmp 0x16823 */ tick(s,UINT32_C(0x16857),2); s->ip=UINT32_C(0x16823);return; }
case UINT32_C(0x16859): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16859),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1685c): { /* sub ecx, ecx */ tick(s,UINT32_C(0x1685c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1685e): { /* dec ecx */ tick(s,UINT32_C(0x1685e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1685f): { /* xor eax, eax */ tick(s,UINT32_C(0x1685f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16861): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x16861),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x16863): { /* not ecx */ tick(s,UINT32_C(0x16863),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x16865): { /* dec ecx */ tick(s,UINT32_C(0x16865),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16866): { /* mov ebx, ecx */ tick(s,UINT32_C(0x16866),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x16868): { /* mov eax, edx */ tick(s,UINT32_C(0x16868),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1686a): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1686a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1686d): { /* mov ecx, esi */ tick(s,UINT32_C(0x1686d),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1686f): { /* call 0x15988 */ tick(s,UINT32_C(0x1686f),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x16874),32);s->ip=target;return; }
case UINT32_C(0x16874): { /* mov edx, 0x634e4 */ tick(s,UINT32_C(0x16874),5); s->r[2]=(UINT32_C(0x634e4)); }
case UINT32_C(0x16879): { /* mov ebx, 2 */ tick(s,UINT32_C(0x16879),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1687e): { /* call 0x15a18 */ tick(s,UINT32_C(0x1687e),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16883),32);s->ip=target;return; }
case UINT32_C(0x16883): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16883),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16886): { /* add ecx, esi */ tick(s,UINT32_C(0x16886),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x16888): { /* mov edx, eax */ tick(s,UINT32_C(0x16888),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1688a): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x1688a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1688d): { /* jmp 0x16814 */ tick(s,UINT32_C(0x1688d),2); s->ip=UINT32_C(0x16814);return; }
case UINT32_C(0x1688f): { /* lea ebx, [edx + 0xc] */ tick(s,UINT32_C(0x1688f),3); s->r[3]=((UINT32_C(0xc) + s->r[2])); }
case UINT32_C(0x16892): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x16892),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x16894): { /* add edi, ebx */ tick(s,UINT32_C(0x16894),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x16896): { /* mov esi, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16896),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x1689c): { /* sub ecx, ecx */ tick(s,UINT32_C(0x1689c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1689e): { /* dec ecx */ tick(s,UINT32_C(0x1689e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1689f): { /* xor eax, eax */ tick(s,UINT32_C(0x1689f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x168a1): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x168a1),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x168a3): { /* not ecx */ tick(s,UINT32_C(0x168a3),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x168a5): { /* dec ecx */ tick(s,UINT32_C(0x168a5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x168a6): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x168a6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x168a8): { /* mov edx, ecx */ tick(s,UINT32_C(0x168a8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x168aa): { /* add eax, ebx */ tick(s,UINT32_C(0x168aa),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x168ac): { /* mov ebx, esi */ tick(s,UINT32_C(0x168ac),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x168ae): { /* call 0x15974 */ tick(s,UINT32_C(0x168ae),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x168b3),32);s->ip=target;return; }
case UINT32_C(0x168b3): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x168b3),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x168b8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x168b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x168bb): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x168bb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x168bd): { /* cmp dl, 0x53 */ tick(s,UINT32_C(0x168bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x168c0): { /* je 0x168c7 */ tick(s,UINT32_C(0x168c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x168c7);return;} }
case UINT32_C(0x168c2): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x168c2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x168c5): { /* jne 0x168ec */ tick(s,UINT32_C(0x168c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x168ec);return;} }
case UINT32_C(0x168c7): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x168c7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x168ca): { /* cmp byte ptr [eax], 0x53 */ tick(s,UINT32_C(0x168ca),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x168cd): { /* jne 0x168d5 */ tick(s,UINT32_C(0x168cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x168d5);return;} }
case UINT32_C(0x168cf): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x168cf),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x168d2): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x168d2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x168d5): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x168d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x168d8): { /* cmp byte ptr [eax], 0x43 */ tick(s,UINT32_C(0x168d8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x168db): { /* jne 0x168b8 */ tick(s,UINT32_C(0x168db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x168b8);return;} }
case UINT32_C(0x168dd): { /* mov edi, 1 */ tick(s,UINT32_C(0x168dd),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x168e2): { /* add eax, edi */ tick(s,UINT32_C(0x168e2),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x168e4): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x168e4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x168e7): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x168e7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x168ea): { /* jmp 0x168b8 */ tick(s,UINT32_C(0x168ea),2); s->ip=UINT32_C(0x168b8);return; }
case UINT32_C(0x168ec): { /* cmp dl, 0x46 */ tick(s,UINT32_C(0x168ec),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x168ef): { /* jne 0x1693f */ tick(s,UINT32_C(0x168ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1693f);return;} }
case UINT32_C(0x168f1): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x168f1),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x168f4): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x168f4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x168f7): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x168f7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x168f9): { /* test al, al */ tick(s,UINT32_C(0x168f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x168fb): { /* jbe 0x167ab */ tick(s,UINT32_C(0x168fb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x167ab);return;} }
case UINT32_C(0x16901): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x16901),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x16903): { /* jne 0x16920 */ tick(s,UINT32_C(0x16903),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16920);return;} }
case UINT32_C(0x16905): { /* mov edx, 0x63400 */ tick(s,UINT32_C(0x16905),5); s->r[2]=(UINT32_C(0x63400)); }
case UINT32_C(0x1690a): { /* mov ebx, 2 */ tick(s,UINT32_C(0x1690a),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1690f): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x1690f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16914): { /* call 0x15a18 */ tick(s,UINT32_C(0x16914),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16919),32);s->ip=target;return; }
case UINT32_C(0x16919): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16919),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x1691e): { /* jmp 0x1693f */ tick(s,UINT32_C(0x1691e),2); s->ip=UINT32_C(0x1693f);return; }
case UINT32_C(0x16920): { /* mov eax, 0x697d0 */ tick(s,UINT32_C(0x16920),5); s->r[0]=(UINT32_C(0x697d0)); }
case UINT32_C(0x16925): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16925),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16928): { /* call 0x16664 */ tick(s,UINT32_C(0x16928),5); uint32_t target=UINT32_C(0x16664);push(s,UINT32_C(0x1692d),32);s->ip=target;return; }
case UINT32_C(0x1692d): { /* test eax, eax */ tick(s,UINT32_C(0x1692d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1692f): { /* jge 0x1693f */ tick(s,UINT32_C(0x1692f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1693f);return;} }
case UINT32_C(0x16931): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x16931),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x16936): { /* mov esp, ebp */ tick(s,UINT32_C(0x16936),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16938): { /* pop ebp */ tick(s,UINT32_C(0x16938),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16939): { /* pop edi */ tick(s,UINT32_C(0x16939),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1693a): { /* pop esi */ tick(s,UINT32_C(0x1693a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1693b): { /* pop edx */ tick(s,UINT32_C(0x1693b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1693c): { /* pop ecx */ tick(s,UINT32_C(0x1693c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1693d): { /* pop ebx */ tick(s,UINT32_C(0x1693d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1693e): { /* ret  */ tick(s,UINT32_C(0x1693e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1693f): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x1693f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16943): { /* je 0x1695e */ tick(s,UINT32_C(0x16943),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1695e);return;} }
case UINT32_C(0x16945): { /* mov edx, 0x6346c */ tick(s,UINT32_C(0x16945),5); s->r[2]=(UINT32_C(0x6346c)); }
case UINT32_C(0x1694a): { /* mov ebx, 6 */ tick(s,UINT32_C(0x1694a),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x1694f): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x1694f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16954): { /* call 0x15a18 */ tick(s,UINT32_C(0x16954),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16959),32);s->ip=target;return; }
case UINT32_C(0x16959): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16959),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x1695e): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x1695e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16963): { /* lea edx, [eax + 0xc] */ tick(s,UINT32_C(0x16963),3); s->r[2]=((UINT32_C(0xc) + s->r[0])); }
case UINT32_C(0x16966): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x16966),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x16968): { /* add eax, edx */ tick(s,UINT32_C(0x16968),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1696a): { /* mov esp, ebp */ tick(s,UINT32_C(0x1696a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1696c): { /* pop ebp */ tick(s,UINT32_C(0x1696c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1696d): { /* pop edi */ tick(s,UINT32_C(0x1696d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1696e): { /* pop esi */ tick(s,UINT32_C(0x1696e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1696f): { /* pop edx */ tick(s,UINT32_C(0x1696f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x16970): { /* pop ecx */ tick(s,UINT32_C(0x16970),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16971): { /* pop ebx */ tick(s,UINT32_C(0x16971),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16972): { /* ret  */ tick(s,UINT32_C(0x16972),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16974): { /* push ebx */ tick(s,UINT32_C(0x16974),1); push(s,s->r[3],32); }
case UINT32_C(0x16975): { /* push ecx */ tick(s,UINT32_C(0x16975),1); push(s,s->r[1],32); }
case UINT32_C(0x16976): { /* push esi */ tick(s,UINT32_C(0x16976),1); push(s,s->r[6],32); }
case UINT32_C(0x16977): { /* push edi */ tick(s,UINT32_C(0x16977),1); push(s,s->r[7],32); }
case UINT32_C(0x16978): { /* push ebp */ tick(s,UINT32_C(0x16978),1); push(s,s->r[5],32); }
case UINT32_C(0x16979): { /* mov ebp, esp */ tick(s,UINT32_C(0x16979),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1697b): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1697b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1697e): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x1697e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16981): { /* mov ecx, edx */ tick(s,UINT32_C(0x16981),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x16983): { /* mov eax, 0x6b778 */ tick(s,UINT32_C(0x16983),5); s->r[0]=(UINT32_C(0x6b778)); }
case UINT32_C(0x16988): { /* call 0x53d88 */ tick(s,UINT32_C(0x16988),5); uint32_t target=UINT32_C(0x53d88);push(s,UINT32_C(0x1698d),32);s->ip=target;return; }
case UINT32_C(0x1698d): { /* xor esi, esi */ tick(s,UINT32_C(0x1698d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1698f): { /* test eax, eax */ tick(s,UINT32_C(0x1698f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16991): { /* je 0x1699a */ tick(s,UINT32_C(0x16991),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1699a);return;} }
case UINT32_C(0x16993): { /* xor eax, eax */ tick(s,UINT32_C(0x16993),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16995): { /* jmp 0x16cae */ tick(s,UINT32_C(0x16995),5); s->ip=UINT32_C(0x16cae);return; }
case UINT32_C(0x1699a): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1699a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1699d): { /* mov edx, 0x634e0 */ tick(s,UINT32_C(0x1699d),5); s->r[2]=(UINT32_C(0x634e0)); }
case UINT32_C(0x169a2): { /* mov dword ptr [0x6b748], eax */ tick(s,UINT32_C(0x169a2),5); wr(s,(sb(s,3)+(UINT32_C(0x6b748))),s->r[0],32); }
case UINT32_C(0x169a7): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x169a7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x169ac): { /* xor ebx, ebx */ tick(s,UINT32_C(0x169ac),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x169ae): { /* call 0x15a2c */ tick(s,UINT32_C(0x169ae),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x169b3),32);s->ip=target;return; }
case UINT32_C(0x169b3): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x169b3),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x169b8): { /* call 0x15a88 */ tick(s,UINT32_C(0x169b8),5); uint32_t target=UINT32_C(0x15a88);push(s,UINT32_C(0x169bd),32);s->ip=target;return; }
case UINT32_C(0x169bd): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x169bd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x169c0): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x169c0),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x169c5): { /* test edx, edx */ tick(s,UINT32_C(0x169c5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x169c7): { /* je 0x169ce */ tick(s,UINT32_C(0x169c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x169ce);return;} }
case UINT32_C(0x169c9): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x169c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x169cc): { /* jne 0x169db */ tick(s,UINT32_C(0x169cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x169db);return;} }
case UINT32_C(0x169ce): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x169ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x169d3): { /* mov esp, ebp */ tick(s,UINT32_C(0x169d3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x169d5): { /* pop ebp */ tick(s,UINT32_C(0x169d5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x169d6): { /* pop edi */ tick(s,UINT32_C(0x169d6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x169d7): { /* pop esi */ tick(s,UINT32_C(0x169d7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x169d8): { /* pop ecx */ tick(s,UINT32_C(0x169d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x169d9): { /* pop ebx */ tick(s,UINT32_C(0x169d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x169da): { /* ret  */ tick(s,UINT32_C(0x169da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x169db): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x169db),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x169de): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x169de),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x169e0): { /* cmp dh, 0x5f */ tick(s,UINT32_C(0x169e0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x169e3): { /* jne 0x169ee */ tick(s,UINT32_C(0x169e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x169ee);return;} }
case UINT32_C(0x169e5): { /* cmp dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x169e5),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x169e8): { /* je 0x16a62 */ tick(s,UINT32_C(0x169e8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x16a62);return;} }
case UINT32_C(0x169ee): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x169ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x169f1): { /* add eax, esi */ tick(s,UINT32_C(0x169f1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x169f3): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x169f3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x169f5): { /* test bh, bh */ tick(s,UINT32_C(0x169f5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x169f7): { /* je 0x16a13 */ tick(s,UINT32_C(0x169f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16a13);return;} }
case UINT32_C(0x169f9): { /* cmp bh, 0x5f */ tick(s,UINT32_C(0x169f9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x169fc): { /* jne 0x16a03 */ tick(s,UINT32_C(0x169fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16a03);return;} }
case UINT32_C(0x169fe): { /* cmp bh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x169fe),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x16a01): { /* je 0x16a0a */ tick(s,UINT32_C(0x16a01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16a0a);return;} }
case UINT32_C(0x16a03): { /* mov eax, 1 */ tick(s,UINT32_C(0x16a03),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x16a08): { /* jmp 0x16a0c */ tick(s,UINT32_C(0x16a08),2); s->ip=UINT32_C(0x16a0c);return; }
case UINT32_C(0x16a0a): { /* xor eax, eax */ tick(s,UINT32_C(0x16a0a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16a0c): { /* test eax, eax */ tick(s,UINT32_C(0x16a0c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16a0e): { /* je 0x16a13 */ tick(s,UINT32_C(0x16a0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16a13);return;} }
case UINT32_C(0x16a10): { /* inc esi */ tick(s,UINT32_C(0x16a10),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x16a11): { /* jmp 0x169ee */ tick(s,UINT32_C(0x16a11),2); s->ip=UINT32_C(0x169ee);return; }
case UINT32_C(0x16a13): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a13),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a16): { /* cmp byte ptr [esi + eax], 0 */ tick(s,UINT32_C(0x16a16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16a1a): { /* je 0x16a29 */ tick(s,UINT32_C(0x16a1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16a29);return;} }
case UINT32_C(0x16a1c): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a1c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a1f): { /* cmp byte ptr [esi + eax + 2], 0x5f */ tick(s,UINT32_C(0x16a1f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16a24): { /* jne 0x16a29 */ tick(s,UINT32_C(0x16a24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16a29);return;} }
case UINT32_C(0x16a26): { /* inc esi */ tick(s,UINT32_C(0x16a26),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x16a27): { /* jmp 0x16a1c */ tick(s,UINT32_C(0x16a27),2); s->ip=UINT32_C(0x16a1c);return; }
case UINT32_C(0x16a29): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a29),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a2c): { /* add eax, esi */ tick(s,UINT32_C(0x16a2c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16a2e): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x16a2e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a30): { /* cmp dl, 0x5f */ tick(s,UINT32_C(0x16a30),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16a33): { /* jne 0x169ce */ tick(s,UINT32_C(0x16a33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x169ce);return;} }
case UINT32_C(0x16a35): { /* cmp dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x16a35),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x16a38): { /* jne 0x169ce */ tick(s,UINT32_C(0x16a38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x169ce);return;} }
case UINT32_C(0x16a3a): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a3a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a3d): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16a3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16a42): { /* mov ebx, ecx */ tick(s,UINT32_C(0x16a42),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x16a44): { /* mov ecx, esi */ tick(s,UINT32_C(0x16a44),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x16a46): { /* call 0x15988 */ tick(s,UINT32_C(0x16a46),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x16a4b),32);s->ip=target;return; }
case UINT32_C(0x16a4b): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16a4b),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16a50): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a50),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a53): { /* add eax, esi */ tick(s,UINT32_C(0x16a53),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16a55): { /* call 0x16704 */ tick(s,UINT32_C(0x16a55),5); uint32_t target=UINT32_C(0x16704);push(s,UINT32_C(0x16a5a),32);s->ip=target;return; }
case UINT32_C(0x16a5a): { /* mov esp, ebp */ tick(s,UINT32_C(0x16a5a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16a5c): { /* pop ebp */ tick(s,UINT32_C(0x16a5c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16a5d): { /* pop edi */ tick(s,UINT32_C(0x16a5d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16a5e): { /* pop esi */ tick(s,UINT32_C(0x16a5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16a5f): { /* pop ecx */ tick(s,UINT32_C(0x16a5f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16a60): { /* pop ebx */ tick(s,UINT32_C(0x16a60),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16a61): { /* ret  */ tick(s,UINT32_C(0x16a61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16a62): { /* lea ebx, [eax + 2] */ tick(s,UINT32_C(0x16a62),3); s->r[3]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x16a65): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x16a65),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x16a68): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x16a68),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a6a): { /* sub ecx, 2 */ tick(s,UINT32_C(0x16a6a),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x16a6d): { /* inc al */ tick(s,UINT32_C(0x16a6d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a6f): { /* and eax, 0xff */ tick(s,UINT32_C(0x16a6f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16a74): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16a74),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x16a7b): { /* je 0x16aa2 */ tick(s,UINT32_C(0x16a7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16aa2);return;} }
case UINT32_C(0x16a7d): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a7d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a80): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x16a80),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a82): { /* inc al */ tick(s,UINT32_C(0x16a82),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a84): { /* and eax, 0xff */ tick(s,UINT32_C(0x16a84),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16a89): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16a89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x16a90): { /* je 0x16a97 */ tick(s,UINT32_C(0x16a90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16a97);return;} }
case UINT32_C(0x16a92): { /* inc dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a92),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x16a95): { /* jmp 0x16a7d */ tick(s,UINT32_C(0x16a95),2); s->ip=UINT32_C(0x16a7d);return; }
case UINT32_C(0x16a97): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16a97),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16a9a): { /* mov esp, ebp */ tick(s,UINT32_C(0x16a9a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16a9c): { /* pop ebp */ tick(s,UINT32_C(0x16a9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16a9d): { /* pop edi */ tick(s,UINT32_C(0x16a9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16a9e): { /* pop esi */ tick(s,UINT32_C(0x16a9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16a9f): { /* pop ecx */ tick(s,UINT32_C(0x16a9f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16aa0): { /* pop ebx */ tick(s,UINT32_C(0x16aa0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16aa1): { /* ret  */ tick(s,UINT32_C(0x16aa1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16aa2): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16aa2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16aa5): { /* cmp byte ptr [eax], 0x51 */ tick(s,UINT32_C(0x16aa5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x16aa8): { /* jne 0x16b69 */ tick(s,UINT32_C(0x16aa8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16b69);return;} }
case UINT32_C(0x16aae): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x16aae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x16ab1): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16ab1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16ab4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x16ab4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x16ab7): { /* add esi, 3 */ tick(s,UINT32_C(0x16ab7),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16aba): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x16aba),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16abd): { /* mov dword ptr [ebp - 0x10], esi */ tick(s,UINT32_C(0x16abd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[6],32); }
case UINT32_C(0x16ac0): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x16ac0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16ac3): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x16ac3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x16ac6): { /* lea edi, [eax - 1] */ tick(s,UINT32_C(0x16ac6),3); s->r[7]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x16ac9): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x16ac9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x16acc): { /* test eax, eax */ tick(s,UINT32_C(0x16acc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16ace): { /* je 0x16b55 */ tick(s,UINT32_C(0x16ace),6); if((s->flags&ZF)){s->ip=UINT32_C(0x16b55);return;} }
case UINT32_C(0x16ad4): { /* xor esi, esi */ tick(s,UINT32_C(0x16ad4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16ad6): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16ad6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16ad9): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x16ad9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16adb): { /* inc al */ tick(s,UINT32_C(0x16adb),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16add): { /* and eax, 0xff */ tick(s,UINT32_C(0x16add),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16ae2): { /* test byte ptr [eax + 0x66878], 0x20 */ tick(s,UINT32_C(0x16ae2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x16ae9): { /* je 0x16b0d */ tick(s,UINT32_C(0x16ae9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16b0d);return;} }
case UINT32_C(0x16aeb): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16aeb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16aee): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x16aee),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x16af1): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x16af1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x16af4): { /* mov edx, dword ptr [eax - 3] */ tick(s,UINT32_C(0x16af4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x16af7): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x16af7),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x16afe): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x16afe),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x16b01): { /* add eax, esi */ tick(s,UINT32_C(0x16b01),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16b03): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x16b03),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16b06): { /* add eax, eax */ tick(s,UINT32_C(0x16b06),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16b08): { /* lea esi, [eax + edx] */ tick(s,UINT32_C(0x16b08),3); s->r[6]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x16b0b): { /* jmp 0x16ad6 */ tick(s,UINT32_C(0x16b0b),2); s->ip=UINT32_C(0x16ad6);return; }
case UINT32_C(0x16b0d): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16b0d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16b10): { /* sub ecx, ecx */ tick(s,UINT32_C(0x16b10),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x16b12): { /* dec ecx */ tick(s,UINT32_C(0x16b12),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16b13): { /* xor eax, eax */ tick(s,UINT32_C(0x16b13),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16b15): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x16b15),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x16b17): { /* not ecx */ tick(s,UINT32_C(0x16b17),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x16b19): { /* dec ecx */ tick(s,UINT32_C(0x16b19),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16b1a): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16b1a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16b1d): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16b1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16b22): { /* mov ebx, ecx */ tick(s,UINT32_C(0x16b22),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x16b24): { /* mov ecx, esi */ tick(s,UINT32_C(0x16b24),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x16b26): { /* call 0x15988 */ tick(s,UINT32_C(0x16b26),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x16b2b),32);s->ip=target;return; }
case UINT32_C(0x16b2b): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x16b2b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x16b2e): { /* mov ecx, eax */ tick(s,UINT32_C(0x16b2e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x16b30): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16b30),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16b35): { /* test ebx, ebx */ tick(s,UINT32_C(0x16b35),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x16b37): { /* je 0x16b4d */ tick(s,UINT32_C(0x16b37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16b4d);return;} }
case UINT32_C(0x16b39): { /* mov edx, 0x634e4 */ tick(s,UINT32_C(0x16b39),5); s->r[2]=(UINT32_C(0x634e4)); }
case UINT32_C(0x16b3e): { /* mov ebx, 2 */ tick(s,UINT32_C(0x16b3e),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x16b43): { /* call 0x15a18 */ tick(s,UINT32_C(0x16b43),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16b48),32);s->ip=target;return; }
case UINT32_C(0x16b48): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16b48),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16b4d): { /* add dword ptr [ebp - 0x10], esi */ tick(s,UINT32_C(0x16b4d),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x16b50): { /* jmp 0x16ac3 */ tick(s,UINT32_C(0x16b50),5); s->ip=UINT32_C(0x16ac3);return; }
case UINT32_C(0x16b55): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16b55),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16b5a): { /* lea edx, [eax + 0xc] */ tick(s,UINT32_C(0x16b5a),3); s->r[2]=((UINT32_C(0xc) + s->r[0])); }
case UINT32_C(0x16b5d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x16b5d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x16b5f): { /* add eax, edx */ tick(s,UINT32_C(0x16b5f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16b61): { /* mov esp, ebp */ tick(s,UINT32_C(0x16b61),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16b63): { /* pop ebp */ tick(s,UINT32_C(0x16b63),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16b64): { /* pop edi */ tick(s,UINT32_C(0x16b64),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16b65): { /* pop esi */ tick(s,UINT32_C(0x16b65),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16b66): { /* pop ecx */ tick(s,UINT32_C(0x16b66),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16b67): { /* pop ebx */ tick(s,UINT32_C(0x16b67),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b68): { /* ret  */ tick(s,UINT32_C(0x16b68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b69): { /* lea edx, [ebp - 0xc] */ tick(s,UINT32_C(0x16b69),3); s->r[2]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x16b6c): { /* call 0x15cfc */ tick(s,UINT32_C(0x16b6c),5); uint32_t target=UINT32_C(0x15cfc);push(s,UINT32_C(0x16b71),32);s->ip=target;return; }
case UINT32_C(0x16b71): { /* mov esi, eax */ tick(s,UINT32_C(0x16b71),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x16b73): { /* test eax, eax */ tick(s,UINT32_C(0x16b73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16b75): { /* je 0x16bbb */ tick(s,UINT32_C(0x16b75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16bbb);return;} }
case UINT32_C(0x16b77): { /* mov edx, 0x634e8 */ tick(s,UINT32_C(0x16b77),5); s->r[2]=(UINT32_C(0x634e8)); }
case UINT32_C(0x16b7c): { /* mov ebx, 8 */ tick(s,UINT32_C(0x16b7c),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x16b81): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16b81),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16b86): { /* call 0x15a18 */ tick(s,UINT32_C(0x16b86),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16b8b),32);s->ip=target;return; }
case UINT32_C(0x16b8b): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x16b8b),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x16b90): { /* mov edx, esi */ tick(s,UINT32_C(0x16b90),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x16b92): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16b92),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16b97): { /* call 0x15a18 */ tick(s,UINT32_C(0x16b97),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16b9c),32);s->ip=target;return; }
case UINT32_C(0x16b9c): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16b9c),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16b9f): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16b9f),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16ba4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16ba4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16ba7): { /* add esi, eax */ tick(s,UINT32_C(0x16ba7),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16ba9): { /* mov eax, esi */ tick(s,UINT32_C(0x16ba9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x16bab): { /* mov dword ptr [ebp - 0x10], esi */ tick(s,UINT32_C(0x16bab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[6],32); }
case UINT32_C(0x16bae): { /* call 0x16704 */ tick(s,UINT32_C(0x16bae),5); uint32_t target=UINT32_C(0x16704);push(s,UINT32_C(0x16bb3),32);s->ip=target;return; }
case UINT32_C(0x16bb3): { /* mov esp, ebp */ tick(s,UINT32_C(0x16bb3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16bb5): { /* pop ebp */ tick(s,UINT32_C(0x16bb5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16bb6): { /* pop edi */ tick(s,UINT32_C(0x16bb6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16bb7): { /* pop esi */ tick(s,UINT32_C(0x16bb7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16bb8): { /* pop ecx */ tick(s,UINT32_C(0x16bb8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16bb9): { /* pop ebx */ tick(s,UINT32_C(0x16bb9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16bba): { /* ret  */ tick(s,UINT32_C(0x16bba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16bbb): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16bbb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16bbe): { /* cmp byte ptr [eax], 0x6f */ tick(s,UINT32_C(0x16bbe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16bc1): { /* jne 0x16c1f */ tick(s,UINT32_C(0x16bc1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c1f);return;} }
case UINT32_C(0x16bc3): { /* cmp byte ptr [eax + 1], 0x70 */ tick(s,UINT32_C(0x16bc3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x16bc7): { /* jne 0x16c1f */ tick(s,UINT32_C(0x16bc7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c1f);return;} }
case UINT32_C(0x16bc9): { /* mov edx, 0x634f4 */ tick(s,UINT32_C(0x16bc9),5); s->r[2]=(UINT32_C(0x634f4)); }
case UINT32_C(0x16bce): { /* mov ebx, 9 */ tick(s,UINT32_C(0x16bce),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x16bd3): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16bd3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16bd8): { /* call 0x15a18 */ tick(s,UINT32_C(0x16bd8),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x16bdd),32);s->ip=target;return; }
case UINT32_C(0x16bdd): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16bdd),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16be0): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16be0),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16be5): { /* add edi, 2 */ tick(s,UINT32_C(0x16be5),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x16be8): { /* mov eax, 0x697d0 */ tick(s,UINT32_C(0x16be8),5); s->r[0]=(UINT32_C(0x697d0)); }
case UINT32_C(0x16bed): { /* mov edx, edi */ tick(s,UINT32_C(0x16bed),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x16bef): { /* mov dword ptr [ebp - 0x10], edi */ tick(s,UINT32_C(0x16bef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x16bf2): { /* call 0x15f6c */ tick(s,UINT32_C(0x16bf2),5); uint32_t target=UINT32_C(0x15f6c);push(s,UINT32_C(0x16bf7),32);s->ip=target;return; }
case UINT32_C(0x16bf7): { /* test eax, eax */ tick(s,UINT32_C(0x16bf7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16bf9): { /* jge 0x16c08 */ tick(s,UINT32_C(0x16bf9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x16c08);return;} }
case UINT32_C(0x16bfb): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x16bfb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x16c00): { /* mov esp, ebp */ tick(s,UINT32_C(0x16c00),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16c02): { /* pop ebp */ tick(s,UINT32_C(0x16c02),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16c03): { /* pop edi */ tick(s,UINT32_C(0x16c03),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16c04): { /* pop esi */ tick(s,UINT32_C(0x16c04),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16c05): { /* pop ecx */ tick(s,UINT32_C(0x16c05),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16c06): { /* pop ebx */ tick(s,UINT32_C(0x16c06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16c07): { /* ret  */ tick(s,UINT32_C(0x16c07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16c08): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16c08),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16c0b): { /* add edx, eax */ tick(s,UINT32_C(0x16c0b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16c0d): { /* mov eax, edx */ tick(s,UINT32_C(0x16c0d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x16c0f): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x16c0f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x16c12): { /* call 0x16704 */ tick(s,UINT32_C(0x16c12),5); uint32_t target=UINT32_C(0x16704);push(s,UINT32_C(0x16c17),32);s->ip=target;return; }
case UINT32_C(0x16c17): { /* mov esp, ebp */ tick(s,UINT32_C(0x16c17),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16c19): { /* pop ebp */ tick(s,UINT32_C(0x16c19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16c1a): { /* pop edi */ tick(s,UINT32_C(0x16c1a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16c1b): { /* pop esi */ tick(s,UINT32_C(0x16c1b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16c1c): { /* pop ecx */ tick(s,UINT32_C(0x16c1c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16c1d): { /* pop ebx */ tick(s,UINT32_C(0x16c1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16c1e): { /* ret  */ tick(s,UINT32_C(0x16c1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16c1f): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16c1f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16c22): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x16c22),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16c24): { /* cmp dl, 0x63 */ tick(s,UINT32_C(0x16c24),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c27): { /* je 0x16c2e */ tick(s,UINT32_C(0x16c27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16c2e);return;} }
case UINT32_C(0x16c29): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x16c29),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c2c): { /* jne 0x16c66 */ tick(s,UINT32_C(0x16c2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c66);return;} }
case UINT32_C(0x16c2e): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16c2e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16c31): { /* cmp byte ptr [eax + 1], 0x74 */ tick(s,UINT32_C(0x16c31),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c35): { /* jne 0x16c66 */ tick(s,UINT32_C(0x16c35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c66);return;} }
case UINT32_C(0x16c37): { /* mov bh, byte ptr [eax + 2] */ tick(s,UINT32_C(0x16c37),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16c3a): { /* cmp bh, 0x5f */ tick(s,UINT32_C(0x16c3a),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c3d): { /* jne 0x16c66 */ tick(s,UINT32_C(0x16c3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c66);return;} }
case UINT32_C(0x16c3f): { /* cmp bh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x16c3f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c42): { /* jne 0x16c66 */ tick(s,UINT32_C(0x16c42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c66);return;} }
case UINT32_C(0x16c44): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16c44),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16c47): { /* lea edi, [eax + 2] */ tick(s,UINT32_C(0x16c47),3); s->r[7]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x16c4a): { /* sub ecx, 4 */ tick(s,UINT32_C(0x16c4a),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x16c4d): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x16c4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16c4f): { /* add ebx, 4 */ tick(s,UINT32_C(0x16c4f),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x16c52): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x16c52),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16c55): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x16c55),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x16c58): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x16c58),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x16c5b): { /* call 0x166ec */ tick(s,UINT32_C(0x16c5b),5); uint32_t target=UINT32_C(0x166ec);push(s,UINT32_C(0x16c60),32);s->ip=target;return; }
case UINT32_C(0x16c60): { /* mov esi, eax */ tick(s,UINT32_C(0x16c60),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x16c62): { /* test eax, eax */ tick(s,UINT32_C(0x16c62),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16c64): { /* jne 0x16c73 */ tick(s,UINT32_C(0x16c64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16c73);return;} }
case UINT32_C(0x16c66): { /* mov eax, dword ptr [0x6b748] */ tick(s,UINT32_C(0x16c66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b748))),32)); }
case UINT32_C(0x16c6b): { /* mov esp, ebp */ tick(s,UINT32_C(0x16c6b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16c6d): { /* pop ebp */ tick(s,UINT32_C(0x16c6d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16c6e): { /* pop edi */ tick(s,UINT32_C(0x16c6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16c6f): { /* pop esi */ tick(s,UINT32_C(0x16c6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16c70): { /* pop ecx */ tick(s,UINT32_C(0x16c70),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16c71): { /* pop ebx */ tick(s,UINT32_C(0x16c71),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16c72): { /* ret  */ tick(s,UINT32_C(0x16c72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16c73): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16c73),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16c76): { /* mov eax, dword ptr [0x697d0] */ tick(s,UINT32_C(0x16c76),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d0))),32)); }
case UINT32_C(0x16c7b): { /* mov ebx, ecx */ tick(s,UINT32_C(0x16c7b),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x16c7d): { /* mov ecx, esi */ tick(s,UINT32_C(0x16c7d),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x16c7f): { /* call 0x15988 */ tick(s,UINT32_C(0x16c7f),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x16c84),32);s->ip=target;return; }
case UINT32_C(0x16c84): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x16c84),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16c87): { /* mov ebx, eax */ tick(s,UINT32_C(0x16c87),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x16c89): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16c89),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16c8e): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x16c8e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c91): { /* jne 0x16ca7 */ tick(s,UINT32_C(0x16c91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16ca7);return;} }
case UINT32_C(0x16c93): { /* mov eax, 0x63418 */ tick(s,UINT32_C(0x16c93),5); s->r[0]=(UINT32_C(0x63418)); }
case UINT32_C(0x16c98): { /* mov edx, 1 */ tick(s,UINT32_C(0x16c98),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x16c9d): { /* call 0x15974 */ tick(s,UINT32_C(0x16c9d),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x16ca2),32);s->ip=target;return; }
case UINT32_C(0x16ca2): { /* mov dword ptr [0x697d0], eax */ tick(s,UINT32_C(0x16ca2),5); wr(s,(sb(s,3)+(UINT32_C(0x697d0))),s->r[0],32); }
case UINT32_C(0x16ca7): { /* mov eax, edi */ tick(s,UINT32_C(0x16ca7),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x16ca9): { /* call 0x16704 */ tick(s,UINT32_C(0x16ca9),5); uint32_t target=UINT32_C(0x16704);push(s,UINT32_C(0x16cae),32);s->ip=target;return; }
case UINT32_C(0x16cae): { /* mov esp, ebp */ tick(s,UINT32_C(0x16cae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x16cb0): { /* pop ebp */ tick(s,UINT32_C(0x16cb0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16cb1): { /* pop edi */ tick(s,UINT32_C(0x16cb1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16cb2): { /* pop esi */ tick(s,UINT32_C(0x16cb2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16cb3): { /* pop ecx */ tick(s,UINT32_C(0x16cb3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16cb4): { /* pop ebx */ tick(s,UINT32_C(0x16cb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16cb5): { /* ret  */ tick(s,UINT32_C(0x16cb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16cb8): { /* push ecx */ tick(s,UINT32_C(0x16cb8),1); push(s,s->r[1],32); }
case UINT32_C(0x16cb9): { /* push edx */ tick(s,UINT32_C(0x16cb9),1); push(s,s->r[2],32); }
case UINT32_C(0x16cba): { /* push edi */ tick(s,UINT32_C(0x16cba),1); push(s,s->r[7],32); }
case UINT32_C(0x16cbb): { /* push ebp */ tick(s,UINT32_C(0x16cbb),1); push(s,s->r[5],32); }
case UINT32_C(0x16cbc): { /* mov ebp, esp */ tick(s,UINT32_C(0x16cbc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x16cbe): { /* mov edx, eax */ tick(s,UINT32_C(0x16cbe),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x16cc0): { /* mov edi, eax */ tick(s,UINT32_C(0x16cc0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x16cc2): { /* sub ecx, ecx */ tick(s,UINT32_C(0x16cc2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x16cc4): { /* dec ecx */ tick(s,UINT32_C(0x16cc4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16cc5): { /* xor eax, eax */ tick(s,UINT32_C(0x16cc5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16cc7): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x16cc7),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x16cc9): { /* not ecx */ tick(s,UINT32_C(0x16cc9),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x16ccb): { /* dec ecx */ tick(s,UINT32_C(0x16ccb),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16ccc): { /* mov eax, edx */ tick(s,UINT32_C(0x16ccc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x16cce): { /* mov edx, ecx */ tick(s,UINT32_C(0x16cce),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x16cd0): { /* call 0x16974 */ tick(s,UINT32_C(0x16cd0),5); uint32_t target=UINT32_C(0x16974);push(s,UINT32_C(0x16cd5),32);s->ip=target;return; }
case UINT32_C(0x16cd5): { /* pop ebp */ tick(s,UINT32_C(0x16cd5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x16cd6): { /* pop edi */ tick(s,UINT32_C(0x16cd6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16cd7): { /* pop edx */ tick(s,UINT32_C(0x16cd7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x16cd8): { /* pop ecx */ tick(s,UINT32_C(0x16cd8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x16cd9): { /* ret  */ tick(s,UINT32_C(0x16cd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16ce0): { /* push ebx */ tick(s,UINT32_C(0x16ce0),1); push(s,s->r[3],32); }
case UINT32_C(0x16ce1): { /* push ecx */ tick(s,UINT32_C(0x16ce1),1); push(s,s->r[1],32); }
case UINT32_C(0x16ce2): { /* push esi */ tick(s,UINT32_C(0x16ce2),1); push(s,s->r[6],32); }
case UINT32_C(0x16ce3): { /* push edi */ tick(s,UINT32_C(0x16ce3),1); push(s,s->r[7],32); }
case UINT32_C(0x16ce4): { /* push ebp */ tick(s,UINT32_C(0x16ce4),1); push(s,s->r[5],32); }
case UINT32_C(0x16ce5): { /* mov ebp, esp */ tick(s,UINT32_C(0x16ce5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x16ce7): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x16ce7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16cea): { /* mov ebx, eax */ tick(s,UINT32_C(0x16cea),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x16cec): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x16cec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x16cef): { /* call 0x3fb70 */ tick(s,UINT32_C(0x16cef),5); uint32_t target=UINT32_C(0x3fb70);push(s,UINT32_C(0x16cf4),32);s->ip=target;return; }
case UINT32_C(0x16cf4): { /* xor edi, edi */ tick(s,UINT32_C(0x16cf4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x16cf6): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x16cf6),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x16cf9): { /* je 0x16d09 */ tick(s,UINT32_C(0x16cf9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16d09);return;} }
case UINT32_C(0x16cfb): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x16cfb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x16cfe): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x16cfe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d01): { /* jne 0x16d4d */ tick(s,UINT32_C(0x16d01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16d4d);return;} }
case UINT32_C(0x16d03): { /* cmp byte ptr [eax + 1], 0x56 */ tick(s,UINT32_C(0x16d03),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d07): { /* jne 0x16d4d */ tick(s,UINT32_C(0x16d07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16d4d);return;} }
case UINT32_C(0x16d09): { /* mov eax, dword ptr [0x6abd8] */ tick(s,UINT32_C(0x16d09),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd8))),32)); }
case UINT32_C(0x16d0e): { /* xor cl, cl */ tick(s,UINT32_C(0x16d0e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16d10): { /* mov byte ptr [eax + 0x6c481], cl */ tick(s,UINT32_C(0x16d10),6); wr(s,(sb(s,3)+(UINT32_C(0x6c481) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16d16): { /* mov ecx, dword ptr [0x6c410] */ tick(s,UINT32_C(0x16d16),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32)); }
case UINT32_C(0x16d1c): { /* push ecx */ tick(s,UINT32_C(0x16d1c),1); push(s,s->r[1],32); }
case UINT32_C(0x16d1d): { /* push 0x6c478 */ tick(s,UINT32_C(0x16d1d),5); push(s,UINT32_C(0x6c478),32); }
case UINT32_C(0x16d22): { /* push 0x63580 */ tick(s,UINT32_C(0x16d22),5); push(s,UINT32_C(0x63580),32); }
case UINT32_C(0x16d27): { /* push 0x6b0fc */ tick(s,UINT32_C(0x16d27),5); push(s,UINT32_C(0x6b0fc),32); }
case UINT32_C(0x16d2c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16d2c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16d31),32);s->ip=target;return; }
case UINT32_C(0x16d31): { /* add esp, 0x10 */ tick(s,UINT32_C(0x16d31),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16d34): { /* push 0x63588 */ tick(s,UINT32_C(0x16d34),5); push(s,UINT32_C(0x63588),32); }
case UINT32_C(0x16d39): { /* push 0x6b0fc */ tick(s,UINT32_C(0x16d39),5); push(s,UINT32_C(0x6b0fc),32); }
case UINT32_C(0x16d3e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16d3e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16d43),32);s->ip=target;return; }
case UINT32_C(0x16d43): { /* add esp, 8 */ tick(s,UINT32_C(0x16d43),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16d46): { /* xor eax, eax */ tick(s,UINT32_C(0x16d46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16d48): { /* call 0x53ede */ tick(s,UINT32_C(0x16d48),5); uint32_t target=UINT32_C(0x53ede);push(s,UINT32_C(0x16d4d),32);s->ip=target;return; }
case UINT32_C(0x16d4d): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x16d4d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x16d50): { /* dec ebx */ tick(s,UINT32_C(0x16d50),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x16d51): { /* test ebx, ebx */ tick(s,UINT32_C(0x16d51),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x16d53): { /* jle 0x16d81 */ tick(s,UINT32_C(0x16d53),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x16d81);return;} }
case UINT32_C(0x16d55): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x16d55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x16d58): { /* add edx, 4 */ tick(s,UINT32_C(0x16d58),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x16d5b): { /* mov ecx, eax */ tick(s,UINT32_C(0x16d5b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x16d5d): { /* inc eax */ tick(s,UINT32_C(0x16d5d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x16d5e): { /* cmp byte ptr [ecx], 0x2d */ tick(s,UINT32_C(0x16d5e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d61): { /* jne 0x16d50 */ tick(s,UINT32_C(0x16d61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16d50);return;} }
case UINT32_C(0x16d63): { /* mov esi, eax */ tick(s,UINT32_C(0x16d63),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x16d65): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x16d65),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16d67): { /* inc eax */ tick(s,UINT32_C(0x16d67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x16d68): { /* cmp cl, 0x4f */ tick(s,UINT32_C(0x16d68),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d6b): { /* jne 0x16d50 */ tick(s,UINT32_C(0x16d6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16d50);return;} }
case UINT32_C(0x16d6d): { /* mov ecx, eax */ tick(s,UINT32_C(0x16d6d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x16d6f): { /* inc eax */ tick(s,UINT32_C(0x16d6f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x16d70): { /* cmp byte ptr [ecx], 0x4e */ tick(s,UINT32_C(0x16d70),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d73): { /* jne 0x16d50 */ tick(s,UINT32_C(0x16d73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16d50);return;} }
case UINT32_C(0x16d75): { /* call 0x53f03 */ tick(s,UINT32_C(0x16d75),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x16d7a),32);s->ip=target;return; }
case UINT32_C(0x16d7a): { /* call 0x18c28 */ tick(s,UINT32_C(0x16d7a),5); uint32_t target=UINT32_C(0x18c28);push(s,UINT32_C(0x16d7f),32);s->ip=target;return; }
case UINT32_C(0x16d7f): { /* jmp 0x16d50 */ tick(s,UINT32_C(0x16d7f),2); s->ip=UINT32_C(0x16d50);return; }
case UINT32_C(0x16d81): { /* mov eax, 1 */ tick(s,UINT32_C(0x16d81),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x16d86): { /* call 0x18bf0 */ tick(s,UINT32_C(0x16d86),5); uint32_t target=UINT32_C(0x18bf0);push(s,UINT32_C(0x16d8b),32);s->ip=target;return; }
case UINT32_C(0x16d8b): { /* xor esi, esi */ tick(s,UINT32_C(0x16d8b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x16d8d): { /* xor eax, eax */ tick(s,UINT32_C(0x16d8d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16d8f): { /* mov dword ptr [0x6ba34], esi */ tick(s,UINT32_C(0x16d8f),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[6],32); }
case UINT32_C(0x16d95): { /* call 0x3fc50 */ tick(s,UINT32_C(0x16d95),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x16d9a),32);s->ip=target;return; }
case UINT32_C(0x16d9a): { /* call 0x1734c */ tick(s,UINT32_C(0x16d9a),5); uint32_t target=UINT32_C(0x1734c);push(s,UINT32_C(0x16d9f),32);s->ip=target;return; }
case UINT32_C(0x16d9f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x16d9f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x16da2): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x16da2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x16da5): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x16da5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x16da8): { /* call 0x3f284 */ tick(s,UINT32_C(0x16da8),5); uint32_t target=UINT32_C(0x3f284);push(s,UINT32_C(0x16dad),32);s->ip=target;return; }
case UINT32_C(0x16dad): { /* call 0x3f340 */ tick(s,UINT32_C(0x16dad),5); uint32_t target=UINT32_C(0x3f340);push(s,UINT32_C(0x16db2),32);s->ip=target;return; }
case UINT32_C(0x16db2): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x16db2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x16db5): { /* call 0x17140 */ tick(s,UINT32_C(0x16db5),5); uint32_t target=UINT32_C(0x17140);push(s,UINT32_C(0x16dba),32);s->ip=target;return; }
case UINT32_C(0x16dba): { /* call 0x1745c */ tick(s,UINT32_C(0x16dba),5); uint32_t target=UINT32_C(0x1745c);push(s,UINT32_C(0x16dbf),32);s->ip=target;return; }
case UINT32_C(0x16dbf): { /* call 0x1818c */ tick(s,UINT32_C(0x16dbf),5); uint32_t target=UINT32_C(0x1818c);push(s,UINT32_C(0x16dc4),32);s->ip=target;return; }
case UINT32_C(0x16dc4): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x16dc4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16dcb): { /* je 0x16dd7 */ tick(s,UINT32_C(0x16dcb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16dd7);return;} }
case UINT32_C(0x16dcd): { /* call 0x19bd0 */ tick(s,UINT32_C(0x16dcd),5); uint32_t target=UINT32_C(0x19bd0);push(s,UINT32_C(0x16dd2),32);s->ip=target;return; }
case UINT32_C(0x16dd2): { /* call 0x3375c */ tick(s,UINT32_C(0x16dd2),5); uint32_t target=UINT32_C(0x3375c);push(s,UINT32_C(0x16dd7),32);s->ip=target;return; }
case UINT32_C(0x16dd7): { /* cmp byte ptr [0x697df], 0 */ tick(s,UINT32_C(0x16dd7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697df))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16dde): { /* je 0x16de5 */ tick(s,UINT32_C(0x16dde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16de5);return;} }
case UINT32_C(0x16de0): { /* call 0x3d654 */ tick(s,UINT32_C(0x16de0),5); uint32_t target=UINT32_C(0x3d654);push(s,UINT32_C(0x16de5),32);s->ip=target;return; }
case UINT32_C(0x16de5): { /* mov ah, 1 */ tick(s,UINT32_C(0x16de5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16de7): { /* mov dl, byte ptr [0x6a552] */ tick(s,UINT32_C(0x16de7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16ded): { /* mov byte ptr [0x6ba41], ah */ tick(s,UINT32_C(0x16ded),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba41))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x16df3): { /* test dl, dl */ tick(s,UINT32_C(0x16df3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x16df5): { /* jne 0x16e00 */ tick(s,UINT32_C(0x16df5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e00);return;} }
case UINT32_C(0x16df7): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x16df7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16dfe): { /* je 0x16e5f */ tick(s,UINT32_C(0x16dfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e5f);return;} }
case UINT32_C(0x16e00): { /* call 0x4d9a8 */ tick(s,UINT32_C(0x16e00),5); uint32_t target=UINT32_C(0x4d9a8);push(s,UINT32_C(0x16e05),32);s->ip=target;return; }
case UINT32_C(0x16e05): { /* mov eax, 1 */ tick(s,UINT32_C(0x16e05),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x16e0a): { /* mov dword ptr [0x6ba34], eax */ tick(s,UINT32_C(0x16e0a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[0],32); }
case UINT32_C(0x16e0f): { /* call 0x3fc50 */ tick(s,UINT32_C(0x16e0f),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x16e14),32);s->ip=target;return; }
case UINT32_C(0x16e14): { /* test eax, eax */ tick(s,UINT32_C(0x16e14),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e16): { /* je 0x16e35 */ tick(s,UINT32_C(0x16e16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e35);return;} }
case UINT32_C(0x16e18): { /* call 0x31ef4 */ tick(s,UINT32_C(0x16e18),5); uint32_t target=UINT32_C(0x31ef4);push(s,UINT32_C(0x16e1d),32);s->ip=target;return; }
case UINT32_C(0x16e1d): { /* test eax, eax */ tick(s,UINT32_C(0x16e1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e1f): { /* je 0x16e35 */ tick(s,UINT32_C(0x16e1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e35);return;} }
case UINT32_C(0x16e21): { /* cmp edi, dword ptr [0x69848] */ tick(s,UINT32_C(0x16e21),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x16e27): { /* jge 0x16e05 */ tick(s,UINT32_C(0x16e27),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x16e05);return;} }
case UINT32_C(0x16e29): { /* mov eax, dword ptr [0x6a5b0] */ tick(s,UINT32_C(0x16e29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b0))),32)); }
case UINT32_C(0x16e2e): { /* call 0x4e100 */ tick(s,UINT32_C(0x16e2e),5); uint32_t target=UINT32_C(0x4e100);push(s,UINT32_C(0x16e33),32);s->ip=target;return; }
case UINT32_C(0x16e33): { /* jmp 0x16e05 */ tick(s,UINT32_C(0x16e33),2); s->ip=UINT32_C(0x16e05);return; }
case UINT32_C(0x16e35): { /* mov ecx, 0x4e20 */ tick(s,UINT32_C(0x16e35),5); s->r[1]=(UINT32_C(0x4e20)); }
case UINT32_C(0x16e3a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x16e3a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x16e3c): { /* mov eax, dword ptr [0x69968] */ tick(s,UINT32_C(0x16e3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69968))),32)); }
case UINT32_C(0x16e41): { /* mov dword ptr [0x69848], ebx */ tick(s,UINT32_C(0x16e41),6); wr(s,(sb(s,3)+(UINT32_C(0x69848))),s->r[3],32); }
case UINT32_C(0x16e47): { /* mov dword ptr [0x6c400], eax */ tick(s,UINT32_C(0x16e47),5); wr(s,(sb(s,3)+(UINT32_C(0x6c400))),s->r[0],32); }
case UINT32_C(0x16e4c): { /* call 0x3f2cc */ tick(s,UINT32_C(0x16e4c),5); uint32_t target=UINT32_C(0x3f2cc);push(s,UINT32_C(0x16e51),32);s->ip=target;return; }
case UINT32_C(0x16e51): { /* xor bl, bl */ tick(s,UINT32_C(0x16e51),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16e53): { /* mov dword ptr [0x69804], ecx */ tick(s,UINT32_C(0x16e53),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[1],32); }
case UINT32_C(0x16e59): { /* mov byte ptr [0x6ba41], bl */ tick(s,UINT32_C(0x16e59),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba41))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16e5f): { /* mov esi, 1 */ tick(s,UINT32_C(0x16e5f),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x16e64): { /* mov eax, esi */ tick(s,UINT32_C(0x16e64),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x16e66): { /* mov dword ptr [0x6ba34], esi */ tick(s,UINT32_C(0x16e66),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[6],32); }
case UINT32_C(0x16e6c): { /* call 0x3fc50 */ tick(s,UINT32_C(0x16e6c),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x16e71),32);s->ip=target;return; }
case UINT32_C(0x16e71): { /* test eax, eax */ tick(s,UINT32_C(0x16e71),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e73): { /* je 0x170f0 */ tick(s,UINT32_C(0x16e73),6); if((s->flags&ZF)){s->ip=UINT32_C(0x170f0);return;} }
case UINT32_C(0x16e79): { /* call 0x31ef4 */ tick(s,UINT32_C(0x16e79),5); uint32_t target=UINT32_C(0x31ef4);push(s,UINT32_C(0x16e7e),32);s->ip=target;return; }
case UINT32_C(0x16e7e): { /* test eax, eax */ tick(s,UINT32_C(0x16e7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e80): { /* je 0x170f0 */ tick(s,UINT32_C(0x16e80),6); if((s->flags&ZF)){s->ip=UINT32_C(0x170f0);return;} }
case UINT32_C(0x16e86): { /* mov eax, dword ptr [0x6a534] */ tick(s,UINT32_C(0x16e86),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a534))),32)); }
case UINT32_C(0x16e8b): { /* test eax, eax */ tick(s,UINT32_C(0x16e8b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e8d): { /* jl 0x16e99 */ tick(s,UINT32_C(0x16e8d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x16e99);return;} }
case UINT32_C(0x16e8f): { /* mov dword ptr [0x6a5ac], eax */ tick(s,UINT32_C(0x16e8f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5ac))),s->r[0],32); }
case UINT32_C(0x16e94): { /* mov byte ptr [0x6a5b4], al */ tick(s,UINT32_C(0x16e94),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5b4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16e99): { /* lea esi, [ebp - 0x10] */ tick(s,UINT32_C(0x16e99),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x16e9c): { /* call 0x189e8 */ tick(s,UINT32_C(0x16e9c),5); uint32_t target=UINT32_C(0x189e8);push(s,UINT32_C(0x16ea1),32);s->ip=target;return; }
case UINT32_C(0x16ea1): { /* cmp edi, dword ptr [0x69848] */ tick(s,UINT32_C(0x16ea1),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x16ea7): { /* jge 0x16f61 */ tick(s,UINT32_C(0x16ea7),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x16f61);return;} }
case UINT32_C(0x16ead): { /* call 0x17874 */ tick(s,UINT32_C(0x16ead),5); uint32_t target=UINT32_C(0x17874);push(s,UINT32_C(0x16eb2),32);s->ip=target;return; }
case UINT32_C(0x16eb2): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x16eb2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16eb9): { /* jle 0x16f57 */ tick(s,UINT32_C(0x16eb9),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x16f57);return;} }
case UINT32_C(0x16ebf): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x16ebf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ec6): { /* jne 0x16ed1 */ tick(s,UINT32_C(0x16ec6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16ed1);return;} }
case UINT32_C(0x16ec8): { /* cmp dword ptr [0x697e0], 0 */ tick(s,UINT32_C(0x16ec8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16ecf): { /* je 0x16efe */ tick(s,UINT32_C(0x16ecf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16efe);return;} }
case UINT32_C(0x16ed1): { /* push 0x635dc */ tick(s,UINT32_C(0x16ed1),5); push(s,UINT32_C(0x635dc),32); }
case UINT32_C(0x16ed6): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16ed6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16edc): { /* push ecx */ tick(s,UINT32_C(0x16edc),1); push(s,s->r[1],32); }
case UINT32_C(0x16edd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16edd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16ee2),32);s->ip=target;return; }
case UINT32_C(0x16ee2): { /* add esp, 8 */ tick(s,UINT32_C(0x16ee2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ee5): { /* call 0x3debc */ tick(s,UINT32_C(0x16ee5),5); uint32_t target=UINT32_C(0x3debc);push(s,UINT32_C(0x16eea),32);s->ip=target;return; }
case UINT32_C(0x16eea): { /* push 0x63600 */ tick(s,UINT32_C(0x16eea),5); push(s,UINT32_C(0x63600),32); }
case UINT32_C(0x16eef): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16eef),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16ef5): { /* push esi */ tick(s,UINT32_C(0x16ef5),1); push(s,s->r[6],32); }
case UINT32_C(0x16ef6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16ef6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16efb),32);s->ip=target;return; }
case UINT32_C(0x16efb): { /* add esp, 8 */ tick(s,UINT32_C(0x16efb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16efe): { /* mov eax, dword ptr [0x6995e] */ tick(s,UINT32_C(0x16efe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6995e))),32)); }
case UINT32_C(0x16f03): { /* mov ecx, dword ptr [0x6a5a6] */ tick(s,UINT32_C(0x16f03),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a6))),32)); }
case UINT32_C(0x16f09): { /* mov ebx, dword ptr [0x6a5a7] */ tick(s,UINT32_C(0x16f09),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a7))),32)); }
case UINT32_C(0x16f0f): { /* mov edx, dword ptr [0x6a5b0] */ tick(s,UINT32_C(0x16f0f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b0))),32)); }
case UINT32_C(0x16f15): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x16f15),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x16f18): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x16f18),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x16f1b): { /* push eax */ tick(s,UINT32_C(0x16f1b),1); push(s,s->r[0],32); }
case UINT32_C(0x16f1c): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x16f1c),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x16f1f): { /* mov eax, dword ptr [0x6a5ac] */ tick(s,UINT32_C(0x16f1f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5ac))),32)); }
case UINT32_C(0x16f24): { /* call 0x4d51c */ tick(s,UINT32_C(0x16f24),5); uint32_t target=UINT32_C(0x4d51c);push(s,UINT32_C(0x16f29),32);s->ip=target;return; }
case UINT32_C(0x16f29): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x16f29),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16f30): { /* jne 0x16f3b */ tick(s,UINT32_C(0x16f30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16f3b);return;} }
case UINT32_C(0x16f32): { /* cmp dword ptr [0x697e0], 0 */ tick(s,UINT32_C(0x16f32),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16f39): { /* je 0x16f4e */ tick(s,UINT32_C(0x16f39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16f4e);return;} }
case UINT32_C(0x16f3b): { /* push 0x6362c */ tick(s,UINT32_C(0x16f3b),5); push(s,UINT32_C(0x6362c),32); }
case UINT32_C(0x16f40): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16f40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16f45): { /* push eax */ tick(s,UINT32_C(0x16f45),1); push(s,s->r[0],32); }
case UINT32_C(0x16f46): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16f46),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16f4b),32);s->ip=target;return; }
case UINT32_C(0x16f4b): { /* add esp, 8 */ tick(s,UINT32_C(0x16f4b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f4e): { /* mov byte ptr [0x69861], 1 */ tick(s,UINT32_C(0x16f4e),7); wr(s,(sb(s,3)+(UINT32_C(0x69861))),UINT32_C(0x1),8); }
case UINT32_C(0x16f55): { /* jmp 0x16f5c */ tick(s,UINT32_C(0x16f55),2); s->ip=UINT32_C(0x16f5c);return; }
case UINT32_C(0x16f57): { /* call 0x178a4 */ tick(s,UINT32_C(0x16f57),5); uint32_t target=UINT32_C(0x178a4);push(s,UINT32_C(0x16f5c),32);s->ip=target;return; }
case UINT32_C(0x16f5c): { /* call 0x17ae0 */ tick(s,UINT32_C(0x16f5c),5); uint32_t target=UINT32_C(0x17ae0);push(s,UINT32_C(0x16f61),32);s->ip=target;return; }
case UINT32_C(0x16f61): { /* mov edx, 2 */ tick(s,UINT32_C(0x16f61),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x16f66): { /* mov eax, edx */ tick(s,UINT32_C(0x16f66),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x16f68): { /* mov dword ptr [0x6ba34], edx */ tick(s,UINT32_C(0x16f68),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba34))),s->r[2],32); }
case UINT32_C(0x16f6e): { /* call 0x3fc50 */ tick(s,UINT32_C(0x16f6e),5); uint32_t target=UINT32_C(0x3fc50);push(s,UINT32_C(0x16f73),32);s->ip=target;return; }
case UINT32_C(0x16f73): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x16f73),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16f7a): { /* je 0x16f89 */ tick(s,UINT32_C(0x16f7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16f89);return;} }
case UINT32_C(0x16f7c): { /* mov eax, dword ptr [0x697e8] */ tick(s,UINT32_C(0x16f7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697e8))),32)); }
case UINT32_C(0x16f81): { /* cmp eax, dword ptr [0x697ec] */ tick(s,UINT32_C(0x16f81),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x697ec))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x16f87): { /* jle 0x16f92 */ tick(s,UINT32_C(0x16f87),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x16f92);return;} }
case UINT32_C(0x16f89): { /* cmp dword ptr [0x697e0], 0 */ tick(s,UINT32_C(0x16f89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x16f90): { /* je 0x16fe9 */ tick(s,UINT32_C(0x16f90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16fe9);return;} }
case UINT32_C(0x16f92): { /* push 0x63644 */ tick(s,UINT32_C(0x16f92),5); push(s,UINT32_C(0x63644),32); }
case UINT32_C(0x16f97): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16f97),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16f9d): { /* push esi */ tick(s,UINT32_C(0x16f9d),1); push(s,s->r[6],32); }
case UINT32_C(0x16f9e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16f9e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16fa3),32);s->ip=target;return; }
case UINT32_C(0x16fa3): { /* mov dl, byte ptr [0x6a5b4] */ tick(s,UINT32_C(0x16fa3),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16fa9): { /* add esp, 8 */ tick(s,UINT32_C(0x16fa9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fac): { /* test dl, dl */ tick(s,UINT32_C(0x16fac),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x16fae): { /* jle 0x16fc4 */ tick(s,UINT32_C(0x16fae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x16fc4);return;} }
case UINT32_C(0x16fb0): { /* push 0x6364c */ tick(s,UINT32_C(0x16fb0),5); push(s,UINT32_C(0x6364c),32); }
case UINT32_C(0x16fb5): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16fb5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16fbb): { /* push edi */ tick(s,UINT32_C(0x16fbb),1); push(s,s->r[7],32); }
case UINT32_C(0x16fbc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16fbc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16fc1),32);s->ip=target;return; }
case UINT32_C(0x16fc1): { /* add esp, 8 */ tick(s,UINT32_C(0x16fc1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fc4): { /* push 0x6365c */ tick(s,UINT32_C(0x16fc4),5); push(s,UINT32_C(0x6365c),32); }
case UINT32_C(0x16fc9): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x16fc9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x16fce): { /* push eax */ tick(s,UINT32_C(0x16fce),1); push(s,s->r[0],32); }
case UINT32_C(0x16fcf): { /* call 0x53ae0 */ tick(s,UINT32_C(0x16fcf),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x16fd4),32);s->ip=target;return; }
case UINT32_C(0x16fd4): { /* add esp, 8 */ tick(s,UINT32_C(0x16fd4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fd7): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x16fd7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x16fda): { /* push edx */ tick(s,UINT32_C(0x16fda),1); push(s,s->r[2],32); }
case UINT32_C(0x16fdb): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x16fdb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x16fde): { /* push ebx */ tick(s,UINT32_C(0x16fde),1); push(s,s->r[3],32); }
case UINT32_C(0x16fdf): { /* call 0x18a28 */ tick(s,UINT32_C(0x16fdf),5); uint32_t target=UINT32_C(0x18a28);push(s,UINT32_C(0x16fe4),32);s->ip=target;return; }
case UINT32_C(0x16fe4): { /* call 0x3debc */ tick(s,UINT32_C(0x16fe4),5); uint32_t target=UINT32_C(0x3debc);push(s,UINT32_C(0x16fe9),32);s->ip=target;return; }
case UINT32_C(0x16fe9): { /* call 0x3ad00 */ tick(s,UINT32_C(0x16fe9),5); uint32_t target=UINT32_C(0x3ad00);push(s,UINT32_C(0x16fee),32);s->ip=target;return; }
case UINT32_C(0x16fee): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x16fee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ff5): { /* je 0x17004 */ tick(s,UINT32_C(0x16ff5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17004);return;} }
case UINT32_C(0x16ff7): { /* mov eax, dword ptr [0x697e8] */ tick(s,UINT32_C(0x16ff7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697e8))),32)); }
case UINT32_C(0x16ffc): { /* cmp eax, dword ptr [0x697ec] */ tick(s,UINT32_C(0x16ffc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x697ec))),32),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x17002);return;
default: fail(s,"untranslated instruction address"); }}
