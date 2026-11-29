static void page_18(CPU *s) { switch(s->ip) {
case UINT32_C(0x18003): { /* call 0x53e4e */ tick(s,UINT32_C(0x18003),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x18008),32);s->ip=target;return; }
case UINT32_C(0x18008): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x18008),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x1800e): { /* mov edx, eax */ tick(s,UINT32_C(0x1800e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18010): { /* mov dword ptr [0x6b9e8], eax */ tick(s,UINT32_C(0x18010),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9e8))),s->r[0],32); }
case UINT32_C(0x18015): { /* test eax, eax */ tick(s,UINT32_C(0x18015),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18017): { /* jne 0x180be */ tick(s,UINT32_C(0x18017),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x180be);return;} }
case UINT32_C(0x1801d): { /* cmp dword ptr [0x6b9e8], 0 */ tick(s,UINT32_C(0x1801d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18024): { /* jne 0x1803e */ tick(s,UINT32_C(0x18024),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1803e);return;} }
case UINT32_C(0x18026): { /* mov edx, esi */ tick(s,UINT32_C(0x18026),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x18028): { /* mov eax, esi */ tick(s,UINT32_C(0x18028),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1802a): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1802a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1802d): { /* sub eax, edx */ tick(s,UINT32_C(0x1802d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1802f): { /* sar eax, 1 */ tick(s,UINT32_C(0x1802f),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x18031): { /* mov esi, eax */ tick(s,UINT32_C(0x18031),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x18033): { /* cmp eax, 0x800 */ tick(s,UINT32_C(0x18033),5); uint32_t a=s->r[0],b=UINT32_C(0x800),v=alu(s,2,a,b,32); }
case UINT32_C(0x18038): { /* jl 0x1803e */ tick(s,UINT32_C(0x18038),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1803e);return;} }
case UINT32_C(0x1803a): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1803a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1803c): { /* jge 0x17ff2 */ tick(s,UINT32_C(0x1803c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x17ff2);return;} }
case UINT32_C(0x1803e): { /* cmp esi, 0x1000 */ tick(s,UINT32_C(0x1803e),6); uint32_t a=s->r[6],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x18044): { /* jg 0x1805d */ tick(s,UINT32_C(0x18044),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1805d);return;} }
case UINT32_C(0x18046): { /* mov edi, dword ptr [0x6b9ec] */ tick(s,UINT32_C(0x18046),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9ec))),32)); }
case UINT32_C(0x1804c): { /* inc edi */ tick(s,UINT32_C(0x1804c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1804d): { /* mov edx, dword ptr [0x6b9e4] */ tick(s,UINT32_C(0x1804d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e4))),32)); }
case UINT32_C(0x18053): { /* mov dword ptr [0x6b9ec], edi */ tick(s,UINT32_C(0x18053),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9ec))),s->r[7],32); }
case UINT32_C(0x18059): { /* cmp edi, edx */ tick(s,UINT32_C(0x18059),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1805b): { /* jle 0x18065 */ tick(s,UINT32_C(0x1805b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18065);return;} }
case UINT32_C(0x1805d): { /* mov dword ptr [0x699d8], esi */ tick(s,UINT32_C(0x1805d),6); wr(s,(sb(s,3)+(UINT32_C(0x699d8))),s->r[6],32); }
case UINT32_C(0x18063): { /* jmp 0x180a1 */ tick(s,UINT32_C(0x18063),2); s->ip=UINT32_C(0x180a1);return; }
case UINT32_C(0x18065): { /* jne 0x1806f */ tick(s,UINT32_C(0x18065),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1806f);return;} }
case UINT32_C(0x18067): { /* mov esi, dword ptr [0x6b9e0] */ tick(s,UINT32_C(0x18067),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e0))),32)); }
case UINT32_C(0x1806d): { /* jmp 0x18074 */ tick(s,UINT32_C(0x1806d),2); s->ip=UINT32_C(0x18074);return; }
case UINT32_C(0x1806f): { /* mov esi, 0x1000 */ tick(s,UINT32_C(0x1806f),5); s->r[6]=(UINT32_C(0x1000)); }
case UINT32_C(0x18074): { /* mov eax, dword ptr [0x6b9ec] */ tick(s,UINT32_C(0x18074),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9ec))),32)); }
case UINT32_C(0x18079): { /* mov eax, dword ptr [eax*4 + 0x6b8b8] */ tick(s,UINT32_C(0x18079),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b8b8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x18080): { /* mov edi, dword ptr [0x69958] */ tick(s,UINT32_C(0x18080),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69958))),32)); }
case UINT32_C(0x18086): { /* mov dword ptr [0x6b9e8], eax */ tick(s,UINT32_C(0x18086),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9e8))),s->r[0],32); }
case UINT32_C(0x1808b): { /* mov eax, dword ptr [0x6b9ec] */ tick(s,UINT32_C(0x1808b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9ec))),32)); }
case UINT32_C(0x18090): { /* cmp eax, edi */ tick(s,UINT32_C(0x18090),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x18092): { /* jle 0x18099 */ tick(s,UINT32_C(0x18092),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18099);return;} }
case UINT32_C(0x18094): { /* mov dword ptr [0x69958], eax */ tick(s,UINT32_C(0x18094),5); wr(s,(sb(s,3)+(UINT32_C(0x69958))),s->r[0],32); }
case UINT32_C(0x18099): { /* mov dword ptr [0x699d8], esi */ tick(s,UINT32_C(0x18099),6); wr(s,(sb(s,3)+(UINT32_C(0x699d8))),s->r[6],32); }
case UINT32_C(0x1809f): { /* jmp 0x180ab */ tick(s,UINT32_C(0x1809f),2); s->ip=UINT32_C(0x180ab);return; }
case UINT32_C(0x180a1): { /* push 0x18 */ tick(s,UINT32_C(0x180a1),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x180a3): { /* call 0x1ab84 */ tick(s,UINT32_C(0x180a3),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x180a8),32);s->ip=target;return; }
case UINT32_C(0x180a8): { /* add esp, 4 */ tick(s,UINT32_C(0x180a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180ab): { /* mov bl, 1 */ tick(s,UINT32_C(0x180ab),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x180ad): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x180ad),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x180b3): { /* mov byte ptr [0x699dc], bl */ tick(s,UINT32_C(0x180b3),6); wr(s,(sb(s,3)+(UINT32_C(0x699dc))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x180b9): { /* jmp 0x1812e */ tick(s,UINT32_C(0x180b9),5); s->ip=UINT32_C(0x1812e);return; }
case UINT32_C(0x180be): { /* cmp byte ptr [0x69960], 0 */ tick(s,UINT32_C(0x180be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69960))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x180c5): { /* je 0x180d9 */ tick(s,UINT32_C(0x180c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x180d9);return;} }
case UINT32_C(0x180c7): { /* mov edx, 0xa5 */ tick(s,UINT32_C(0x180c7),5); s->r[2]=(UINT32_C(0xa5)); }
case UINT32_C(0x180cc): { /* mov ebx, esi */ tick(s,UINT32_C(0x180cc),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x180ce): { /* call 0x53c20 */ tick(s,UINT32_C(0x180ce),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x180d3),32);s->ip=target;return; }
case UINT32_C(0x180d3): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x180d3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x180d9): { /* mov edx, dword ptr [0x6b9e8] */ tick(s,UINT32_C(0x180d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32)); }
case UINT32_C(0x180df): { /* mov eax, dword ptr [0x699d4] */ tick(s,UINT32_C(0x180df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x699d4))),32)); }
case UINT32_C(0x180e4): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x180e4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x180e6): { /* test eax, eax */ tick(s,UINT32_C(0x180e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x180e8): { /* jne 0x180fb */ tick(s,UINT32_C(0x180e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x180fb);return;} }
case UINT32_C(0x180ea): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x180ea),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x180ef): { /* mov dword ptr [0x6b9e4], edx */ tick(s,UINT32_C(0x180ef),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9e4))),s->r[2],32); }
case UINT32_C(0x180f5): { /* mov dword ptr [0x6b9ec], edx */ tick(s,UINT32_C(0x180f5),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9ec))),s->r[2],32); }
case UINT32_C(0x180fb): { /* mov eax, dword ptr [0x6b9e8] */ tick(s,UINT32_C(0x180fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32)); }
case UINT32_C(0x18100): { /* mov edi, dword ptr [0x6b9e4] */ tick(s,UINT32_C(0x18100),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e4))),32)); }
case UINT32_C(0x18106): { /* mov dword ptr [0x699d4], eax */ tick(s,UINT32_C(0x18106),5); wr(s,(sb(s,3)+(UINT32_C(0x699d4))),s->r[0],32); }
case UINT32_C(0x1810b): { /* test edi, edi */ tick(s,UINT32_C(0x1810b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1810d): { /* jge 0x1812e */ tick(s,UINT32_C(0x1810d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1812e);return;} }
case UINT32_C(0x1810f): { /* mov eax, dword ptr [0x6b9ec] */ tick(s,UINT32_C(0x1810f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9ec))),32)); }
case UINT32_C(0x18114): { /* cmp eax, 0xf */ tick(s,UINT32_C(0x18114),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x18117): { /* jge 0x1812e */ tick(s,UINT32_C(0x18117),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1812e);return;} }
case UINT32_C(0x18119): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x18119),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1811c): { /* mov eax, dword ptr [0x699d4] */ tick(s,UINT32_C(0x1811c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x699d4))),32)); }
case UINT32_C(0x18121): { /* mov dword ptr [0x6b9ec], edx */ tick(s,UINT32_C(0x18121),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9ec))),s->r[2],32); }
case UINT32_C(0x18127): { /* mov dword ptr [edx*4 + 0x6b8b8], eax */ tick(s,UINT32_C(0x18127),7); wr(s,(sb(s,3)+(UINT32_C(0x6b8b8) + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x1812e): { /* mov ebx, dword ptr [0x6b9e8] */ tick(s,UINT32_C(0x1812e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32)); }
case UINT32_C(0x18134): { /* add ebx, 4 */ tick(s,UINT32_C(0x18134),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18137): { /* sub esi, 4 */ tick(s,UINT32_C(0x18137),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1813a): { /* mov dword ptr [0x6b9e8], ebx */ tick(s,UINT32_C(0x1813a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9e8))),s->r[3],32); }
case UINT32_C(0x18140): { /* mov edx, dword ptr [0x6b9e8] */ tick(s,UINT32_C(0x18140),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32)); }
case UINT32_C(0x18146): { /* lea eax, [edx + ecx] */ tick(s,UINT32_C(0x18146),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[1] * 1u))); }
case UINT32_C(0x18149): { /* sub esi, ecx */ tick(s,UINT32_C(0x18149),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1814b): { /* mov dword ptr [0x6b9e8], eax */ tick(s,UINT32_C(0x1814b),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9e8))),s->r[0],32); }
case UINT32_C(0x18150): { /* mov al, byte ptr [0x699dc] */ tick(s,UINT32_C(0x18150),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x699dc))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18155): { /* mov dword ptr [0x699d8], esi */ tick(s,UINT32_C(0x18155),6); wr(s,(sb(s,3)+(UINT32_C(0x699d8))),s->r[6],32); }
case UINT32_C(0x1815b): { /* test al, al */ tick(s,UINT32_C(0x1815b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1815d): { /* je 0x18176 */ tick(s,UINT32_C(0x1815d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18176);return;} }
case UINT32_C(0x1815f): { /* mov eax, dword ptr [0x6b9e8] */ tick(s,UINT32_C(0x1815f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9e8))),32)); }
case UINT32_C(0x18164): { /* cmp eax, dword ptr [0x6ba1c] */ tick(s,UINT32_C(0x18164),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba1c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1816a): { /* jb 0x18176 */ tick(s,UINT32_C(0x1816a),2); if((s->flags&CF)){s->ip=UINT32_C(0x18176);return;} }
case UINT32_C(0x1816c): { /* push 0x18 */ tick(s,UINT32_C(0x1816c),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x1816e): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1816e),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x18173),32);s->ip=target;return; }
case UINT32_C(0x18173): { /* add esp, 4 */ tick(s,UINT32_C(0x18173),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18176): { /* add dword ptr [0x69954], ecx */ tick(s,UINT32_C(0x18176),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69954))),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69954))),v,32); }
case UINT32_C(0x1817c): { /* mov eax, edx */ tick(s,UINT32_C(0x1817c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1817e): { /* mov esi, dword ptr [0x699d8] */ tick(s,UINT32_C(0x1817e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x699d8))),32)); }
case UINT32_C(0x18184): { /* pop ebp */ tick(s,UINT32_C(0x18184),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18185): { /* pop edi */ tick(s,UINT32_C(0x18185),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18186): { /* pop esi */ tick(s,UINT32_C(0x18186),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18187): { /* pop edx */ tick(s,UINT32_C(0x18187),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18188): { /* pop ecx */ tick(s,UINT32_C(0x18188),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18189): { /* pop ebx */ tick(s,UINT32_C(0x18189),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1818a): { /* ret  */ tick(s,UINT32_C(0x1818a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1818c): { /* push ecx */ tick(s,UINT32_C(0x1818c),1); push(s,s->r[1],32); }
case UINT32_C(0x1818d): { /* push edx */ tick(s,UINT32_C(0x1818d),1); push(s,s->r[2],32); }
case UINT32_C(0x1818e): { /* push esi */ tick(s,UINT32_C(0x1818e),1); push(s,s->r[6],32); }
case UINT32_C(0x1818f): { /* push ebp */ tick(s,UINT32_C(0x1818f),1); push(s,s->r[5],32); }
case UINT32_C(0x18190): { /* mov ebp, esp */ tick(s,UINT32_C(0x18190),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18192): { /* mov edx, dword ptr [0x699d4] */ tick(s,UINT32_C(0x18192),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x699d4))),32)); }
case UINT32_C(0x18198): { /* test edx, edx */ tick(s,UINT32_C(0x18198),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1819a): { /* je 0x181a7 */ tick(s,UINT32_C(0x1819a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x181a7);return;} }
case UINT32_C(0x1819c): { /* mov eax, edx */ tick(s,UINT32_C(0x1819c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1819e): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x1819e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x181a0): { /* call 0x53eb9 */ tick(s,UINT32_C(0x181a0),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x181a5),32);s->ip=target;return; }
case UINT32_C(0x181a5): { /* jmp 0x18198 */ tick(s,UINT32_C(0x181a5),2); s->ip=UINT32_C(0x18198);return; }
case UINT32_C(0x181a7): { /* mov ecx, dword ptr [0x6995c] */ tick(s,UINT32_C(0x181a7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6995c))),32)); }
case UINT32_C(0x181ad): { /* xor ah, ah */ tick(s,UINT32_C(0x181ad),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x181af): { /* mov dword ptr [0x699d4], edx */ tick(s,UINT32_C(0x181af),6); wr(s,(sb(s,3)+(UINT32_C(0x699d4))),s->r[2],32); }
case UINT32_C(0x181b5): { /* mov byte ptr [0x699dc], ah */ tick(s,UINT32_C(0x181b5),6); wr(s,(sb(s,3)+(UINT32_C(0x699dc))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x181bb): { /* mov eax, dword ptr [0x6b9f0] */ tick(s,UINT32_C(0x181bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9f0))),32)); }
case UINT32_C(0x181c0): { /* mov dword ptr [0x699d8], edx */ tick(s,UINT32_C(0x181c0),6); wr(s,(sb(s,3)+(UINT32_C(0x699d8))),s->r[2],32); }
case UINT32_C(0x181c6): { /* cmp eax, ecx */ tick(s,UINT32_C(0x181c6),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x181c8): { /* jle 0x181cf */ tick(s,UINT32_C(0x181c8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x181cf);return;} }
case UINT32_C(0x181ca): { /* mov dword ptr [0x6995c], eax */ tick(s,UINT32_C(0x181ca),5); wr(s,(sb(s,3)+(UINT32_C(0x6995c))),s->r[0],32); }
case UINT32_C(0x181cf): { /* xor esi, esi */ tick(s,UINT32_C(0x181cf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x181d1): { /* mov dword ptr [0x6b9f0], esi */ tick(s,UINT32_C(0x181d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9f0))),s->r[6],32); }
case UINT32_C(0x181d7): { /* pop ebp */ tick(s,UINT32_C(0x181d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x181d8): { /* pop esi */ tick(s,UINT32_C(0x181d8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x181d9): { /* pop edx */ tick(s,UINT32_C(0x181d9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x181da): { /* pop ecx */ tick(s,UINT32_C(0x181da),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x181db): { /* ret  */ tick(s,UINT32_C(0x181db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x181dc): { /* push ebx */ tick(s,UINT32_C(0x181dc),1); push(s,s->r[3],32); }
case UINT32_C(0x181dd): { /* push ecx */ tick(s,UINT32_C(0x181dd),1); push(s,s->r[1],32); }
case UINT32_C(0x181de): { /* push ebp */ tick(s,UINT32_C(0x181de),1); push(s,s->r[5],32); }
case UINT32_C(0x181df): { /* mov ebp, esp */ tick(s,UINT32_C(0x181df),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x181e1): { /* sub esp, 8 */ tick(s,UINT32_C(0x181e1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181e4): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x181e4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x181e7): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x181e7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x181ea): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x181ea),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x181ef): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x181ef),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x181f4): { /* call 0x17f98 */ tick(s,UINT32_C(0x181f4),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x181f9),32);s->ip=target;return; }
case UINT32_C(0x181f9): { /* xor edx, edx */ tick(s,UINT32_C(0x181f9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x181fb): { /* mov ecx, eax */ tick(s,UINT32_C(0x181fb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x181fd): { /* call 0x53c20 */ tick(s,UINT32_C(0x181fd),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x18202),32);s->ip=target;return; }
case UINT32_C(0x18202): { /* mov ah, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x18202),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18205): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x18205),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18208): { /* and ah, 0xc0 */ tick(s,UINT32_C(0x18208),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1820b): { /* mov byte ptr [ecx], al */ tick(s,UINT32_C(0x1820b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1820d): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x1820d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18210): { /* mov dl, ah */ tick(s,UINT32_C(0x18210),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18212): { /* mov byte ptr [ecx + 2], ah */ tick(s,UINT32_C(0x18212),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18215): { /* or dl, 0x12 */ tick(s,UINT32_C(0x18215),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18218): { /* mov byte ptr [ecx + 1], al */ tick(s,UINT32_C(0x18218),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1821b): { /* mov eax, ecx */ tick(s,UINT32_C(0x1821b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1821d): { /* mov byte ptr [ecx + 2], dl */ tick(s,UINT32_C(0x1821d),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18220): { /* mov esp, ebp */ tick(s,UINT32_C(0x18220),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18222): { /* pop ebp */ tick(s,UINT32_C(0x18222),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18223): { /* pop ecx */ tick(s,UINT32_C(0x18223),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18224): { /* pop ebx */ tick(s,UINT32_C(0x18224),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18225): { /* ret  */ tick(s,UINT32_C(0x18225),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18228): { /* push ebp */ tick(s,UINT32_C(0x18228),1); push(s,s->r[5],32); }
case UINT32_C(0x18229): { /* mov ebp, esp */ tick(s,UINT32_C(0x18229),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1822b): { /* call 0x181dc */ tick(s,UINT32_C(0x1822b),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x18230),32);s->ip=target;return; }
case UINT32_C(0x18230): { /* mov dword ptr [eax + 8], ebx */ tick(s,UINT32_C(0x18230),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[3],32); }
case UINT32_C(0x18233): { /* mov dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x18233),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x18236): { /* pop ebp */ tick(s,UINT32_C(0x18236),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18237): { /* ret  */ tick(s,UINT32_C(0x18237),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18238): { /* push esi */ tick(s,UINT32_C(0x18238),1); push(s,s->r[6],32); }
case UINT32_C(0x18239): { /* push ebp */ tick(s,UINT32_C(0x18239),1); push(s,s->r[5],32); }
case UINT32_C(0x1823a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1823a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1823c): { /* sub esp, 4 */ tick(s,UINT32_C(0x1823c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1823f): { /* mov esi, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x1823f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x18242): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x18242),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x18245): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x18245),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x18248): { /* je 0x18270 */ tick(s,UINT32_C(0x18248),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18270);return;} }
case UINT32_C(0x1824a): { /* cmp edx, 0xff */ tick(s,UINT32_C(0x1824a),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x18250): { /* je 0x18270 */ tick(s,UINT32_C(0x18250),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18270);return;} }
case UINT32_C(0x18252): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x18252),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18255): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x18255),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x18258): { /* je 0x18270 */ tick(s,UINT32_C(0x18258),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18270);return;} }
case UINT32_C(0x1825a): { /* test dl, 0x40 */ tick(s,UINT32_C(0x1825a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1825d): { /* je 0x18266 */ tick(s,UINT32_C(0x1825d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18266);return;} }
case UINT32_C(0x1825f): { /* mov edx, 0x40 */ tick(s,UINT32_C(0x1825f),5); s->r[2]=(UINT32_C(0x40)); }
case UINT32_C(0x18264): { /* jmp 0x1826b */ tick(s,UINT32_C(0x18264),2); s->ip=UINT32_C(0x1826b);return; }
case UINT32_C(0x18266): { /* mov edx, 0x80 */ tick(s,UINT32_C(0x18266),5); s->r[2]=(UINT32_C(0x80)); }
case UINT32_C(0x1826b): { /* or edx, esi */ tick(s,UINT32_C(0x1826b),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1826d): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x1826d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x18270): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x18270),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x18273): { /* call 0x181dc */ tick(s,UINT32_C(0x18273),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x18278),32);s->ip=target;return; }
case UINT32_C(0x18278): { /* mov edx, eax */ tick(s,UINT32_C(0x18278),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1827a): { /* mov dword ptr [eax + 8], ebx */ tick(s,UINT32_C(0x1827a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1827d): { /* test ecx, ecx */ tick(s,UINT32_C(0x1827d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1827f): { /* je 0x1829c */ tick(s,UINT32_C(0x1827f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1829c);return;} }
case UINT32_C(0x18281): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x18281),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x18284): { /* mov dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x18284),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x18287): { /* cmp ebx, 0xff */ tick(s,UINT32_C(0x18287),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1828d): { /* je 0x1829c */ tick(s,UINT32_C(0x1828d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1829c);return;} }
case UINT32_C(0x1828f): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x1828f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x18293): { /* je 0x1829c */ tick(s,UINT32_C(0x18293),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1829c);return;} }
case UINT32_C(0x18295): { /* mov dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x18295),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1829c): { /* cmp dword ptr [ebp - 4], 0xc */ tick(s,UINT32_C(0x1829c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x182a0): { /* jne 0x182a5 */ tick(s,UINT32_C(0x182a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x182a5);return;} }
case UINT32_C(0x182a2): { /* mov dword ptr [eax + 0x10], esi */ tick(s,UINT32_C(0x182a2),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[6],32); }
case UINT32_C(0x182a5): { /* mov esp, ebp */ tick(s,UINT32_C(0x182a5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x182a7): { /* pop ebp */ tick(s,UINT32_C(0x182a7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x182a8): { /* pop esi */ tick(s,UINT32_C(0x182a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x182a9): { /* ret 4 */ tick(s,UINT32_C(0x182a9),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x182ac): { /* push ebp */ tick(s,UINT32_C(0x182ac),1); push(s,s->r[5],32); }
case UINT32_C(0x182ad): { /* mov ebp, esp */ tick(s,UINT32_C(0x182ad),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x182af): { /* and edx, 0xff */ tick(s,UINT32_C(0x182af),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x182b5): { /* and eax, 0xff */ tick(s,UINT32_C(0x182b5),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x182ba): { /* call 0x181dc */ tick(s,UINT32_C(0x182ba),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x182bf),32);s->ip=target;return; }
case UINT32_C(0x182bf): { /* mov byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x182bf),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x182c3): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x182c3),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x182ca): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x182ca),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x182d1): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x182d1),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x182d5): { /* mov byte ptr [eax + 0x11], 0 */ tick(s,UINT32_C(0x182d5),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x182d9): { /* mov byte ptr [eax + 3], bl */ tick(s,UINT32_C(0x182d9),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x182dc): { /* pop ebp */ tick(s,UINT32_C(0x182dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x182dd): { /* ret  */ tick(s,UINT32_C(0x182dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x182e0): { /* push ebx */ tick(s,UINT32_C(0x182e0),1); push(s,s->r[3],32); }
case UINT32_C(0x182e1): { /* push ecx */ tick(s,UINT32_C(0x182e1),1); push(s,s->r[1],32); }
case UINT32_C(0x182e2): { /* push ebp */ tick(s,UINT32_C(0x182e2),1); push(s,s->r[5],32); }
case UINT32_C(0x182e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x182e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x182e5): { /* mov ebx, eax */ tick(s,UINT32_C(0x182e5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x182e7): { /* mov ecx, edx */ tick(s,UINT32_C(0x182e7),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x182e9): { /* test edx, edx */ tick(s,UINT32_C(0x182e9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x182eb): { /* jne 0x18300 */ tick(s,UINT32_C(0x182eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18300);return;} }
case UINT32_C(0x182ed): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x182ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x182f4): { /* je 0x182fb */ tick(s,UINT32_C(0x182f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x182fb);return;} }
case UINT32_C(0x182f6): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x182f6),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x182f9): { /* jl 0x18300 */ tick(s,UINT32_C(0x182f9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x18300);return;} }
case UINT32_C(0x182fb): { /* mov ebx, 4 */ tick(s,UINT32_C(0x182fb),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x18300): { /* mov eax, 3 */ tick(s,UINT32_C(0x18300),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x18305): { /* mov edx, ebx */ tick(s,UINT32_C(0x18305),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x18307): { /* call 0x181dc */ tick(s,UINT32_C(0x18307),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x1830c),32);s->ip=target;return; }
case UINT32_C(0x1830c): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x1830c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x1830f): { /* pop ebp */ tick(s,UINT32_C(0x1830f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18310): { /* pop ecx */ tick(s,UINT32_C(0x18310),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18311): { /* pop ebx */ tick(s,UINT32_C(0x18311),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18312): { /* ret  */ tick(s,UINT32_C(0x18312),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18314): { /* push ebp */ tick(s,UINT32_C(0x18314),1); push(s,s->r[5],32); }
case UINT32_C(0x18315): { /* mov ebp, esp */ tick(s,UINT32_C(0x18315),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18317): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x18317),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1831a): { /* jne 0x18335 */ tick(s,UINT32_C(0x1831a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18335);return;} }
case UINT32_C(0x1831c): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x1831c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18320): { /* jne 0x18335 */ tick(s,UINT32_C(0x18320),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18335);return;} }
case UINT32_C(0x18322): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x18322),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18329): { /* je 0x18331 */ tick(s,UINT32_C(0x18329),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18331);return;} }
case UINT32_C(0x1832b): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x1832b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1832f): { /* jb 0x18335 */ tick(s,UINT32_C(0x1832f),2); if((s->flags&CF)){s->ip=UINT32_C(0x18335);return;} }
case UINT32_C(0x18331): { /* mov al, 1 */ tick(s,UINT32_C(0x18331),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18333): { /* pop ebp */ tick(s,UINT32_C(0x18333),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18334): { /* ret  */ tick(s,UINT32_C(0x18334),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18335): { /* xor al, al */ tick(s,UINT32_C(0x18335),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18337): { /* pop ebp */ tick(s,UINT32_C(0x18337),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18338): { /* ret  */ tick(s,UINT32_C(0x18338),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1833c): { /* push ebp */ tick(s,UINT32_C(0x1833c),1); push(s,s->r[5],32); }
case UINT32_C(0x1833d): { /* mov ebp, esp */ tick(s,UINT32_C(0x1833d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1833f): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x1833f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x18342): { /* jne 0x18354 */ tick(s,UINT32_C(0x18342),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18354);return;} }
case UINT32_C(0x18344): { /* cmp dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x18344),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x18348): { /* jne 0x18354 */ tick(s,UINT32_C(0x18348),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18354);return;} }
case UINT32_C(0x1834a): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x1834a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1834e): { /* jb 0x18354 */ tick(s,UINT32_C(0x1834e),2); if((s->flags&CF)){s->ip=UINT32_C(0x18354);return;} }
case UINT32_C(0x18350): { /* mov al, 1 */ tick(s,UINT32_C(0x18350),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18352): { /* pop ebp */ tick(s,UINT32_C(0x18352),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18353): { /* ret  */ tick(s,UINT32_C(0x18353),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18354): { /* xor al, al */ tick(s,UINT32_C(0x18354),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18356): { /* pop ebp */ tick(s,UINT32_C(0x18356),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18357): { /* ret  */ tick(s,UINT32_C(0x18357),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18358): { /* push ebx */ tick(s,UINT32_C(0x18358),1); push(s,s->r[3],32); }
case UINT32_C(0x18359): { /* push ecx */ tick(s,UINT32_C(0x18359),1); push(s,s->r[1],32); }
case UINT32_C(0x1835a): { /* push ebp */ tick(s,UINT32_C(0x1835a),1); push(s,s->r[5],32); }
case UINT32_C(0x1835b): { /* mov ebp, esp */ tick(s,UINT32_C(0x1835b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1835d): { /* mov ebx, eax */ tick(s,UINT32_C(0x1835d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1835f): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x1835f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x18361): { /* mov eax, 8 */ tick(s,UINT32_C(0x18361),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x18366): { /* call 0x17f98 */ tick(s,UINT32_C(0x18366),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x1836b),32);s->ip=target;return; }
case UINT32_C(0x1836b): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x1836b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x1836d): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x1836d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x18370): { /* mov edx, dword ptr [0x6b9f0] */ tick(s,UINT32_C(0x18370),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9f0))),32)); }
case UINT32_C(0x18376): { /* inc edx */ tick(s,UINT32_C(0x18376),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x18377): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x18377),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x18379): { /* mov dword ptr [0x6b9f0], edx */ tick(s,UINT32_C(0x18379),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9f0))),s->r[2],32); }
case UINT32_C(0x1837f): { /* pop ebp */ tick(s,UINT32_C(0x1837f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18380): { /* pop ecx */ tick(s,UINT32_C(0x18380),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18381): { /* pop ebx */ tick(s,UINT32_C(0x18381),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18382): { /* ret  */ tick(s,UINT32_C(0x18382),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18390): { /* push ebx */ tick(s,UINT32_C(0x18390),1); push(s,s->r[3],32); }
case UINT32_C(0x18391): { /* push ecx */ tick(s,UINT32_C(0x18391),1); push(s,s->r[1],32); }
case UINT32_C(0x18392): { /* push edx */ tick(s,UINT32_C(0x18392),1); push(s,s->r[2],32); }
case UINT32_C(0x18393): { /* push esi */ tick(s,UINT32_C(0x18393),1); push(s,s->r[6],32); }
case UINT32_C(0x18394): { /* push ebp */ tick(s,UINT32_C(0x18394),1); push(s,s->r[5],32); }
case UINT32_C(0x18395): { /* mov ebp, esp */ tick(s,UINT32_C(0x18395),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18397): { /* sub esp, 4 */ tick(s,UINT32_C(0x18397),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1839a): { /* mov ebx, eax */ tick(s,UINT32_C(0x1839a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1839c): { /* mov esi, 0x20 */ tick(s,UINT32_C(0x1839c),5); s->r[6]=(UINT32_C(0x20)); }
case UINT32_C(0x183a1): { /* xor edx, edx */ tick(s,UINT32_C(0x183a1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x183a3): { /* mov ah, byte ptr [eax] */ tick(s,UINT32_C(0x183a3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x183a5): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x183a5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x183a8): { /* cmp ah, 2 */ tick(s,UINT32_C(0x183a8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x183ab): { /* ja 0x183e0 */ tick(s,UINT32_C(0x183ab),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x183e0);return;} }
case UINT32_C(0x183ad): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x183ad),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x183b0): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x183b0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x183b3): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x183b3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x183b6): { /* je 0x183bd */ tick(s,UINT32_C(0x183b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x183bd);return;} }
case UINT32_C(0x183b8): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x183b8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x183bb): { /* jne 0x183c1 */ tick(s,UINT32_C(0x183bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x183c1);return;} }
case UINT32_C(0x183bd): { /* movzx esi, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x183bd),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)); }
case UINT32_C(0x183c1): { /* cmp dword ptr [0x6ba34], 1 */ tick(s,UINT32_C(0x183c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba34))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x183c8): { /* jne 0x183e0 */ tick(s,UINT32_C(0x183c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x183e0);return;} }
case UINT32_C(0x183ca): { /* mov cl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x183ca),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x183cd): { /* cmp cl, 0xb */ tick(s,UINT32_C(0x183cd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x183d0): { /* je 0x183d7 */ tick(s,UINT32_C(0x183d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x183d7);return;} }
case UINT32_C(0x183d2): { /* cmp cl, 0x10 */ tick(s,UINT32_C(0x183d2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x183d5): { /* jne 0x183e0 */ tick(s,UINT32_C(0x183d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x183e0);return;} }
case UINT32_C(0x183d7): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x183d7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x183da): { /* mov word ptr [edx + 0xe], 0x8001 */ tick(s,UINT32_C(0x183da),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x8001),16); }
case UINT32_C(0x183e0): { /* mov eax, 0xc */ tick(s,UINT32_C(0x183e0),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x183e5): { /* mov edx, esi */ tick(s,UINT32_C(0x183e5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x183e7): { /* xor ecx, ecx */ tick(s,UINT32_C(0x183e7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x183e9): { /* call 0x18228 */ tick(s,UINT32_C(0x183e9),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x183ee),32);s->ip=target;return; }
case UINT32_C(0x183ee): { /* mov edx, eax */ tick(s,UINT32_C(0x183ee),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x183f0): { /* mov ebx, eax */ tick(s,UINT32_C(0x183f0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x183f2): { /* cmp esi, 0x22 */ tick(s,UINT32_C(0x183f2),3); uint32_t a=s->r[6],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x183f5): { /* jne 0x183ff */ tick(s,UINT32_C(0x183f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x183ff);return;} }
case UINT32_C(0x183f7): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x183f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x183fa): { /* or al, 0x20 */ tick(s,UINT32_C(0x183fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x183fc): { /* mov byte ptr [edx + 4], al */ tick(s,UINT32_C(0x183fc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x183ff): { /* mov eax, ebx */ tick(s,UINT32_C(0x183ff),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x18401): { /* mov esp, ebp */ tick(s,UINT32_C(0x18401),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18403): { /* pop ebp */ tick(s,UINT32_C(0x18403),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18404): { /* pop esi */ tick(s,UINT32_C(0x18404),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18405): { /* pop edx */ tick(s,UINT32_C(0x18405),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18406): { /* pop ecx */ tick(s,UINT32_C(0x18406),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18407): { /* pop ebx */ tick(s,UINT32_C(0x18407),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18408): { /* ret  */ tick(s,UINT32_C(0x18408),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1840c): { /* push edx */ tick(s,UINT32_C(0x1840c),1); push(s,s->r[2],32); }
case UINT32_C(0x1840d): { /* push ebp */ tick(s,UINT32_C(0x1840d),1); push(s,s->r[5],32); }
case UINT32_C(0x1840e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1840e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18410): { /* mov edx, eax */ tick(s,UINT32_C(0x18410),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18412): { /* xor eax, eax */ tick(s,UINT32_C(0x18412),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18414): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x18414),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18417): { /* test al, 0x20 */ tick(s,UINT32_C(0x18417),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x18419): { /* je 0x1841e */ tick(s,UINT32_C(0x18419),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1841e);return;} }
case UINT32_C(0x1841b): { /* sub eax, 0x1b */ tick(s,UINT32_C(0x1841b),3); uint32_t a=s->r[0],b=UINT32_C(0x1b),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1841e): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x1841e),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x18421): { /* jg 0x1842f */ tick(s,UINT32_C(0x18421),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1842f);return;} }
case UINT32_C(0x18423): { /* mov eax, dword ptr [eax + 0x69899] */ tick(s,UINT32_C(0x18423),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[0])),32)); }
case UINT32_C(0x18429): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x18429),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1842c): { /* pop ebp */ tick(s,UINT32_C(0x1842c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1842d): { /* pop edx */ tick(s,UINT32_C(0x1842d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1842e): { /* ret  */ tick(s,UINT32_C(0x1842e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1842f): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x1842f),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x18432): { /* jne 0x1843a */ tick(s,UINT32_C(0x18432),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1843a);return;} }
case UINT32_C(0x18434): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x18434),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x18437): { /* pop ebp */ tick(s,UINT32_C(0x18437),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18438): { /* pop edx */ tick(s,UINT32_C(0x18438),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18439): { /* ret  */ tick(s,UINT32_C(0x18439),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1843a): { /* test al, 0xc0 */ tick(s,UINT32_C(0x1843a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1843c): { /* je 0x18446 */ tick(s,UINT32_C(0x1843c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18446);return;} }
case UINT32_C(0x1843e): { /* mov eax, 4 */ tick(s,UINT32_C(0x1843e),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x18443): { /* pop ebp */ tick(s,UINT32_C(0x18443),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18444): { /* pop edx */ tick(s,UINT32_C(0x18444),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18445): { /* ret  */ tick(s,UINT32_C(0x18445),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18446): { /* mov eax, 8 */ tick(s,UINT32_C(0x18446),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x1844b): { /* pop ebp */ tick(s,UINT32_C(0x1844b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1844c): { /* pop edx */ tick(s,UINT32_C(0x1844c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1844d): { /* ret  */ tick(s,UINT32_C(0x1844d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18450): { /* push ebx */ tick(s,UINT32_C(0x18450),1); push(s,s->r[3],32); }
case UINT32_C(0x18451): { /* push ecx */ tick(s,UINT32_C(0x18451),1); push(s,s->r[1],32); }
case UINT32_C(0x18452): { /* push esi */ tick(s,UINT32_C(0x18452),1); push(s,s->r[6],32); }
case UINT32_C(0x18453): { /* push edi */ tick(s,UINT32_C(0x18453),1); push(s,s->r[7],32); }
case UINT32_C(0x18454): { /* push ebp */ tick(s,UINT32_C(0x18454),1); push(s,s->r[5],32); }
case UINT32_C(0x18455): { /* mov ebp, esp */ tick(s,UINT32_C(0x18455),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18457): { /* sub esp, 4 */ tick(s,UINT32_C(0x18457),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1845a): { /* mov ecx, eax */ tick(s,UINT32_C(0x1845a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1845c): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x1845c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1845f): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1845f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x18462): { /* sub edx, ecx */ tick(s,UINT32_C(0x18462),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18464): { /* sar edx, 2 */ tick(s,UINT32_C(0x18464),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x18467): { /* cmp edx, 1 */ tick(s,UINT32_C(0x18467),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1846a): { /* jbe 0x184f5 */ tick(s,UINT32_C(0x1846a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x184f5);return;} }
case UINT32_C(0x18470): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x18470),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x18473): { /* shr edx, 1 */ tick(s,UINT32_C(0x18473),2); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x18475): { /* mov ebx, ecx */ tick(s,UINT32_C(0x18475),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x18477): { /* shl edx, 2 */ tick(s,UINT32_C(0x18477),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x1847a): { /* sub eax, 4 */ tick(s,UINT32_C(0x1847a),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1847d): { /* add edx, ecx */ tick(s,UINT32_C(0x1847d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1847f): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1847f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x18481): { /* jae 0x18494 */ tick(s,UINT32_C(0x18481),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x18494);return;} }
case UINT32_C(0x18483): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x18483),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x18485): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x18485),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x18488): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x18488),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1848a): { /* cmp esi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1848a),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1848d): { /* jg 0x18494 */ tick(s,UINT32_C(0x1848d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18494);return;} }
case UINT32_C(0x1848f): { /* add ebx, 4 */ tick(s,UINT32_C(0x1848f),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18492): { /* jmp 0x1847f */ tick(s,UINT32_C(0x18492),2); s->ip=UINT32_C(0x1847f);return; }
case UINT32_C(0x18494): { /* cmp eax, ebx */ tick(s,UINT32_C(0x18494),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x18496): { /* jbe 0x184a9 */ tick(s,UINT32_C(0x18496),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x184a9);return;} }
case UINT32_C(0x18498): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x18498),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1849a): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1849a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1849d): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x1849d),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1849f): { /* cmp esi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1849f),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x184a2): { /* jl 0x184a9 */ tick(s,UINT32_C(0x184a2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x184a9);return;} }
case UINT32_C(0x184a4): { /* sub eax, 4 */ tick(s,UINT32_C(0x184a4),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x184a7): { /* jmp 0x18494 */ tick(s,UINT32_C(0x184a7),2); s->ip=UINT32_C(0x18494);return; }
case UINT32_C(0x184a9): { /* cmp ebx, eax */ tick(s,UINT32_C(0x184a9),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x184ab): { /* jae 0x184b8 */ tick(s,UINT32_C(0x184ab),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x184b8);return;} }
case UINT32_C(0x184ad): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x184ad),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x184af): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x184af),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x184b1): { /* mov dword ptr [ebx], esi */ tick(s,UINT32_C(0x184b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[6],32); }
case UINT32_C(0x184b3): { /* add ebx, 4 */ tick(s,UINT32_C(0x184b3),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x184b6): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x184b6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x184b8): { /* cmp ebx, eax */ tick(s,UINT32_C(0x184b8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x184ba): { /* jb 0x1847f */ tick(s,UINT32_C(0x184ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x1847f);return;} }
case UINT32_C(0x184bc): { /* cmp edx, ebx */ tick(s,UINT32_C(0x184bc),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x184be): { /* jae 0x184d1 */ tick(s,UINT32_C(0x184be),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x184d1);return;} }
case UINT32_C(0x184c0): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x184c0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x184c2): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x184c2),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x184c4): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x184c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x184c7): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x184c7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x184ca): { /* jl 0x184d1 */ tick(s,UINT32_C(0x184ca),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x184d1);return;} }
case UINT32_C(0x184cc): { /* sub ebx, 4 */ tick(s,UINT32_C(0x184cc),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x184cf): { /* jmp 0x184bc */ tick(s,UINT32_C(0x184cf),2); s->ip=UINT32_C(0x184bc);return; }
case UINT32_C(0x184d1): { /* cmp ebx, edx */ tick(s,UINT32_C(0x184d1),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x184d3): { /* je 0x184dd */ tick(s,UINT32_C(0x184d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x184dd);return;} }
case UINT32_C(0x184d5): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x184d5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x184d7): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x184d7),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x184d9): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x184d9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x184db): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x184db),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x184dd): { /* lea eax, [ecx + 4] */ tick(s,UINT32_C(0x184dd),3); s->r[0]=((UINT32_C(0x4) + s->r[1])); }
case UINT32_C(0x184e0): { /* cmp ebx, eax */ tick(s,UINT32_C(0x184e0),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x184e2): { /* jbe 0x184ed */ tick(s,UINT32_C(0x184e2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x184ed);return;} }
case UINT32_C(0x184e4): { /* mov eax, ecx */ tick(s,UINT32_C(0x184e4),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x184e6): { /* mov edx, ebx */ tick(s,UINT32_C(0x184e6),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x184e8): { /* call 0x18450 */ tick(s,UINT32_C(0x184e8),5); uint32_t target=UINT32_C(0x18450);push(s,UINT32_C(0x184ed),32);s->ip=target;return; }
case UINT32_C(0x184ed): { /* lea ecx, [ebx + 4] */ tick(s,UINT32_C(0x184ed),3); s->r[1]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x184f0): { /* jmp 0x1845f */ tick(s,UINT32_C(0x184f0),5); s->ip=UINT32_C(0x1845f);return; }
case UINT32_C(0x184f5): { /* mov esp, ebp */ tick(s,UINT32_C(0x184f5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x184f7): { /* pop ebp */ tick(s,UINT32_C(0x184f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x184f8): { /* pop edi */ tick(s,UINT32_C(0x184f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x184f9): { /* pop esi */ tick(s,UINT32_C(0x184f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x184fa): { /* pop ecx */ tick(s,UINT32_C(0x184fa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x184fb): { /* pop ebx */ tick(s,UINT32_C(0x184fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x184fc): { /* ret  */ tick(s,UINT32_C(0x184fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18500): { /* push ebx */ tick(s,UINT32_C(0x18500),1); push(s,s->r[3],32); }
case UINT32_C(0x18501): { /* push edx */ tick(s,UINT32_C(0x18501),1); push(s,s->r[2],32); }
case UINT32_C(0x18502): { /* push ebp */ tick(s,UINT32_C(0x18502),1); push(s,s->r[5],32); }
case UINT32_C(0x18503): { /* mov ebp, esp */ tick(s,UINT32_C(0x18503),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18505): { /* mov ebx, eax */ tick(s,UINT32_C(0x18505),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x18507): { /* test eax, eax */ tick(s,UINT32_C(0x18507),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18509): { /* jne 0x18514 */ tick(s,UINT32_C(0x18509),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18514);return;} }
case UINT32_C(0x1850b): { /* mov eax, 0x6352c */ tick(s,UINT32_C(0x1850b),5); s->r[0]=(UINT32_C(0x6352c)); }
case UINT32_C(0x18510): { /* pop ebp */ tick(s,UINT32_C(0x18510),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18511): { /* pop edx */ tick(s,UINT32_C(0x18511),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18512): { /* pop ebx */ tick(s,UINT32_C(0x18512),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18513): { /* ret  */ tick(s,UINT32_C(0x18513),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18514): { /* cmp byte ptr [0x6a56c], 0 */ tick(s,UINT32_C(0x18514),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a56c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1851b): { /* je 0x18528 */ tick(s,UINT32_C(0x1851b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18528);return;} }
case UINT32_C(0x1851d): { /* cmp byte ptr [ebx], 0x5c */ tick(s,UINT32_C(0x1851d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x18520): { /* je 0x18528 */ tick(s,UINT32_C(0x18520),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18528);return;} }
case UINT32_C(0x18522): { /* cmp byte ptr [ebx + 1], 0x3a */ tick(s,UINT32_C(0x18522),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x18526): { /* jne 0x1852e */ tick(s,UINT32_C(0x18526),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1852e);return;} }
case UINT32_C(0x18528): { /* mov eax, ebx */ tick(s,UINT32_C(0x18528),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1852a): { /* pop ebp */ tick(s,UINT32_C(0x1852a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1852b): { /* pop edx */ tick(s,UINT32_C(0x1852b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1852c): { /* pop ebx */ tick(s,UINT32_C(0x1852c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1852d): { /* ret  */ tick(s,UINT32_C(0x1852d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1852e): { /* cmp dword ptr [0x699e0], 0 */ tick(s,UINT32_C(0x1852e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18535): { /* jne 0x18562 */ tick(s,UINT32_C(0x18535),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18562);return;} }
case UINT32_C(0x18537): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x18537),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x1853c): { /* mov edx, 0x78 */ tick(s,UINT32_C(0x1853c),5); s->r[2]=(UINT32_C(0x78)); }
case UINT32_C(0x18541): { /* call 0x17e5c */ tick(s,UINT32_C(0x18541),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x18546),32);s->ip=target;return; }
case UINT32_C(0x18546): { /* call 0x54499 */ tick(s,UINT32_C(0x18546),5); uint32_t target=UINT32_C(0x54499);push(s,UINT32_C(0x1854b),32);s->ip=target;return; }
case UINT32_C(0x1854b): { /* mov edx, eax */ tick(s,UINT32_C(0x1854b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1854d): { /* xor edx, eax */ tick(s,UINT32_C(0x1854d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1854f): { /* mov dword ptr [0x699e0], eax */ tick(s,UINT32_C(0x1854f),5); wr(s,(sb(s,3)+(UINT32_C(0x699e0))),s->r[0],32); }
case UINT32_C(0x18554): { /* call 0x53bbf */ tick(s,UINT32_C(0x18554),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x18559),32);s->ip=target;return; }
case UINT32_C(0x18559): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x18559),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x1855c): { /* inc eax */ tick(s,UINT32_C(0x1855c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1855d): { /* mov dword ptr [0x699e4], eax */ tick(s,UINT32_C(0x1855d),5); wr(s,(sb(s,3)+(UINT32_C(0x699e4))),s->r[0],32); }
case UINT32_C(0x18562): { /* mov eax, dword ptr [0x699e4] */ tick(s,UINT32_C(0x18562),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x699e4))),32)); }
case UINT32_C(0x18567): { /* mov edx, ebx */ tick(s,UINT32_C(0x18567),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x18569): { /* call 0x5407d */ tick(s,UINT32_C(0x18569),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x1856e),32);s->ip=target;return; }
case UINT32_C(0x1856e): { /* mov eax, dword ptr [0x699e0] */ tick(s,UINT32_C(0x1856e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x699e0))),32)); }
case UINT32_C(0x18573): { /* pop ebp */ tick(s,UINT32_C(0x18573),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18574): { /* pop edx */ tick(s,UINT32_C(0x18574),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18575): { /* pop ebx */ tick(s,UINT32_C(0x18575),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18576): { /* ret  */ tick(s,UINT32_C(0x18576),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18578): { /* push ebx */ tick(s,UINT32_C(0x18578),1); push(s,s->r[3],32); }
case UINT32_C(0x18579): { /* push ecx */ tick(s,UINT32_C(0x18579),1); push(s,s->r[1],32); }
case UINT32_C(0x1857a): { /* push esi */ tick(s,UINT32_C(0x1857a),1); push(s,s->r[6],32); }
case UINT32_C(0x1857b): { /* push edi */ tick(s,UINT32_C(0x1857b),1); push(s,s->r[7],32); }
case UINT32_C(0x1857c): { /* push ebp */ tick(s,UINT32_C(0x1857c),1); push(s,s->r[5],32); }
case UINT32_C(0x1857d): { /* mov ebp, esp */ tick(s,UINT32_C(0x1857d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1857f): { /* mov ebx, eax */ tick(s,UINT32_C(0x1857f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x18581): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x18581),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x18583): { /* push ecx */ tick(s,UINT32_C(0x18583),1); push(s,s->r[1],32); }
case UINT32_C(0x18584): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x18584),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x18587): { /* push esi */ tick(s,UINT32_C(0x18587),1); push(s,s->r[6],32); }
case UINT32_C(0x18588): { /* mov edi, dword ptr [edx + 8] */ tick(s,UINT32_C(0x18588),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1858b): { /* push edi */ tick(s,UINT32_C(0x1858b),1); push(s,s->r[7],32); }
case UINT32_C(0x1858c): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x1858c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x1858f): { /* push eax */ tick(s,UINT32_C(0x1858f),1); push(s,s->r[0],32); }
case UINT32_C(0x18590): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x18590),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x18593): { /* shl eax, 2 */ tick(s,UINT32_C(0x18593),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x18596): { /* add eax, 0x699e8 */ tick(s,UINT32_C(0x18596),5); uint32_t a=s->r[0],b=UINT32_C(0x699e8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1859b): { /* push eax */ tick(s,UINT32_C(0x1859b),1); push(s,s->r[0],32); }
case UINT32_C(0x1859c): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1859c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1859f): { /* push ecx */ tick(s,UINT32_C(0x1859f),1); push(s,s->r[1],32); }
case UINT32_C(0x185a0): { /* push 0x63838 */ tick(s,UINT32_C(0x185a0),5); push(s,UINT32_C(0x63838),32); }
case UINT32_C(0x185a5): { /* push ebx */ tick(s,UINT32_C(0x185a5),1); push(s,s->r[3],32); }
case UINT32_C(0x185a6): { /* call 0x54530 */ tick(s,UINT32_C(0x185a6),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x185ab),32);s->ip=target;return; }
case UINT32_C(0x185ab): { /* add esp, 0x20 */ tick(s,UINT32_C(0x185ab),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x185ae): { /* mov eax, ebx */ tick(s,UINT32_C(0x185ae),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x185b0): { /* call 0x53c38 */ tick(s,UINT32_C(0x185b0),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x185b5),32);s->ip=target;return; }
case UINT32_C(0x185b5): { /* add ebx, eax */ tick(s,UINT32_C(0x185b5),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x185b7): { /* mov eax, ebx */ tick(s,UINT32_C(0x185b7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x185b9): { /* mov byte ptr [ebx], 0x20 */ tick(s,UINT32_C(0x185b9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x185bc): { /* pop ebp */ tick(s,UINT32_C(0x185bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x185bd): { /* pop edi */ tick(s,UINT32_C(0x185bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x185be): { /* pop esi */ tick(s,UINT32_C(0x185be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x185bf): { /* pop ecx */ tick(s,UINT32_C(0x185bf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x185c0): { /* pop ebx */ tick(s,UINT32_C(0x185c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x185c1): { /* ret  */ tick(s,UINT32_C(0x185c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x185c4): { /* push ebx */ tick(s,UINT32_C(0x185c4),1); push(s,s->r[3],32); }
case UINT32_C(0x185c5): { /* push ecx */ tick(s,UINT32_C(0x185c5),1); push(s,s->r[1],32); }
case UINT32_C(0x185c6): { /* push edx */ tick(s,UINT32_C(0x185c6),1); push(s,s->r[2],32); }
case UINT32_C(0x185c7): { /* push esi */ tick(s,UINT32_C(0x185c7),1); push(s,s->r[6],32); }
case UINT32_C(0x185c8): { /* push edi */ tick(s,UINT32_C(0x185c8),1); push(s,s->r[7],32); }
case UINT32_C(0x185c9): { /* push ebp */ tick(s,UINT32_C(0x185c9),1); push(s,s->r[5],32); }
case UINT32_C(0x185ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x185ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x185cc): { /* sub esp, 8 */ tick(s,UINT32_C(0x185cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x185cf): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x185cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x185d6): { /* sete al */ tick(s,UINT32_C(0x185d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185d9): { /* mov byte ptr [0x697dc], al */ tick(s,UINT32_C(0x185d9),5); wr(s,(sb(s,3)+(UINT32_C(0x697dc))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x185de): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x185de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x185e3): { /* call 0x53c38 */ tick(s,UINT32_C(0x185e3),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x185e8),32);s->ip=target;return; }
case UINT32_C(0x185e8): { /* mov esi, eax */ tick(s,UINT32_C(0x185e8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x185ea): { /* mov eax, 0x6c478 */ tick(s,UINT32_C(0x185ea),5); s->r[0]=(UINT32_C(0x6c478)); }
case UINT32_C(0x185ef): { /* call 0x53c38 */ tick(s,UINT32_C(0x185ef),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x185f4),32);s->ip=target;return; }
case UINT32_C(0x185f4): { /* mov ecx, eax */ tick(s,UINT32_C(0x185f4),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x185f6): { /* add eax, 0x1a */ tick(s,UINT32_C(0x185f6),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x185f9): { /* lea ebx, [eax + esi + 0xa] */ tick(s,UINT32_C(0x185f9),4); s->r[3]=((UINT32_C(0xa) + s->r[0] + (s->r[6] * 1u))); }
case UINT32_C(0x185fd): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x185fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x18600): { /* mov eax, ebx */ tick(s,UINT32_C(0x18600),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x18602): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x18602),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x18607): { /* call 0x17e5c */ tick(s,UINT32_C(0x18607),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x1860c),32);s->ip=target;return; }
case UINT32_C(0x1860c): { /* mov edi, eax */ tick(s,UINT32_C(0x1860c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1860e): { /* mov dword ptr [0x69820], eax */ tick(s,UINT32_C(0x1860e),5); wr(s,(sb(s,3)+(UINT32_C(0x69820))),s->r[0],32); }
case UINT32_C(0x18613): { /* call 0x53c20 */ tick(s,UINT32_C(0x18613),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x18618),32);s->ip=target;return; }
case UINT32_C(0x18618): { /* mov edx, 0x6c478 */ tick(s,UINT32_C(0x18618),5); s->r[2]=(UINT32_C(0x6c478)); }
case UINT32_C(0x1861d): { /* mov eax, edi */ tick(s,UINT32_C(0x1861d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1861f): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1861f),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x18621): { /* call 0x5409e */ tick(s,UINT32_C(0x18621),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x18626),32);s->ip=target;return; }
case UINT32_C(0x18626): { /* sub ecx, 3 */ tick(s,UINT32_C(0x18626),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x18629): { /* mov ebx, 2 */ tick(s,UINT32_C(0x18629),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1862e): { /* add edi, ecx */ tick(s,UINT32_C(0x1862e),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x18630): { /* mov edx, dword ptr [0x6981c] */ tick(s,UINT32_C(0x18630),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6981c))),32)); }
case UINT32_C(0x18636): { /* mov eax, edi */ tick(s,UINT32_C(0x18636),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x18638): { /* call 0x5409e */ tick(s,UINT32_C(0x18638),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x1863d),32);s->ip=target;return; }
case UINT32_C(0x1863d): { /* lea eax, [ebp - 8] */ tick(s,UINT32_C(0x1863d),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x18640): { /* call 0x54563 */ tick(s,UINT32_C(0x18640),5); uint32_t target=UINT32_C(0x54563);push(s,UINT32_C(0x18645),32);s->ip=target;return; }
case UINT32_C(0x18645): { /* lea eax, [ebp - 8] */ tick(s,UINT32_C(0x18645),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x18648): { /* add edi, 7 */ tick(s,UINT32_C(0x18648),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1864b): { /* call 0x545e4 */ tick(s,UINT32_C(0x1864b),5); uint32_t target=UINT32_C(0x545e4);push(s,UINT32_C(0x18650),32);s->ip=target;return; }
case UINT32_C(0x18650): { /* mov edx, eax */ tick(s,UINT32_C(0x18650),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18652): { /* mov eax, edi */ tick(s,UINT32_C(0x18652),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x18654): { /* call 0x18578 */ tick(s,UINT32_C(0x18654),5); uint32_t target=UINT32_C(0x18578);push(s,UINT32_C(0x18659),32);s->ip=target;return; }
case UINT32_C(0x18659): { /* lea edi, [eax + 4] */ tick(s,UINT32_C(0x18659),3); s->r[7]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x1865c): { /* mov edx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x1865c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x18662): { /* mov eax, edi */ tick(s,UINT32_C(0x18662),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x18664): { /* call 0x5407d */ tick(s,UINT32_C(0x18664),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x18669),32);s->ip=target;return; }
case UINT32_C(0x18669): { /* add edi, esi */ tick(s,UINT32_C(0x18669),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1866b): { /* cmp esi, 0x1e */ tick(s,UINT32_C(0x1866b),3); uint32_t a=s->r[6],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1866e): { /* jl 0x1867a */ tick(s,UINT32_C(0x1866e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1867a);return;} }
case UINT32_C(0x18670): { /* mov esi, 0x63854 */ tick(s,UINT32_C(0x18670),5); s->r[6]=(UINT32_C(0x63854)); }
case UINT32_C(0x18675): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x18675),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x18677): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x18677),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x18678): { /* jmp 0x18692 */ tick(s,UINT32_C(0x18678),2); s->ip=UINT32_C(0x18692);return; }
case UINT32_C(0x1867a): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1867a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1867d): { /* and edx, 7 */ tick(s,UINT32_C(0x1867d),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18680): { /* add edx, esi */ tick(s,UINT32_C(0x18680),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18682): { /* sar edx, 3 */ tick(s,UINT32_C(0x18682),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x18685): { /* mov eax, edi */ tick(s,UINT32_C(0x18685),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x18687): { /* add edx, 0x63858 */ tick(s,UINT32_C(0x18687),6); uint32_t a=s->r[2],b=UINT32_C(0x63858),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1868d): { /* call 0x5407d */ tick(s,UINT32_C(0x1868d),5); uint32_t target=UINT32_C(0x5407d);push(s,UINT32_C(0x18692),32);s->ip=target;return; }
case UINT32_C(0x18692): { /* mov edx, dword ptr [0x6a5b8] */ tick(s,UINT32_C(0x18692),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b8))),32)); }
case UINT32_C(0x18698): { /* test edx, edx */ tick(s,UINT32_C(0x18698),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1869a): { /* jg 0x186a8 */ tick(s,UINT32_C(0x1869a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x186a8);return;} }
case UINT32_C(0x1869c): { /* mov dword ptr [0x6a5b8], 0x7fff */ tick(s,UINT32_C(0x1869c),10); wr(s,(sb(s,3)+(UINT32_C(0x6a5b8))),UINT32_C(0x7fff),32); }
case UINT32_C(0x186a6): { /* jmp 0x186c1 */ tick(s,UINT32_C(0x186a6),2); s->ip=UINT32_C(0x186c1);return; }
case UINT32_C(0x186a8): { /* cmp edx, 0xa */ tick(s,UINT32_C(0x186a8),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x186ab): { /* jge 0x186b7 */ tick(s,UINT32_C(0x186ab),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x186b7);return;} }
case UINT32_C(0x186ad): { /* mov dword ptr [0x6a5b8], 0x37 */ tick(s,UINT32_C(0x186ad),10); wr(s,(sb(s,3)+(UINT32_C(0x6a5b8))),UINT32_C(0x37),32); }
case UINT32_C(0x186b7): { /* mov eax, dword ptr [0x6a5b8] */ tick(s,UINT32_C(0x186b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b8))),32)); }
case UINT32_C(0x186bc): { /* mov dword ptr [0x69808], eax */ tick(s,UINT32_C(0x186bc),5); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[0],32); }
case UINT32_C(0x186c1): { /* call 0x18754 */ tick(s,UINT32_C(0x186c1),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x186c6),32);s->ip=target;return; }
case UINT32_C(0x186c6): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x186c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x186cd): { /* je 0x186d6 */ tick(s,UINT32_C(0x186cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x186d6);return;} }
case UINT32_C(0x186cf): { /* mov eax, 0x3b */ tick(s,UINT32_C(0x186cf),5); s->r[0]=(UINT32_C(0x3b)); }
case UINT32_C(0x186d4): { /* jmp 0x186d8 */ tick(s,UINT32_C(0x186d4),2); s->ip=UINT32_C(0x186d8);return; }
case UINT32_C(0x186d6): { /* xor eax, eax */ tick(s,UINT32_C(0x186d6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x186d8): { /* push 0x6c414 */ tick(s,UINT32_C(0x186d8),5); push(s,UINT32_C(0x6c414),32); }
case UINT32_C(0x186dd): { /* mov edx, dword ptr [0x69964] */ tick(s,UINT32_C(0x186dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69964))),32)); }
case UINT32_C(0x186e3): { /* push edx */ tick(s,UINT32_C(0x186e3),1); push(s,s->r[2],32); }
case UINT32_C(0x186e4): { /* push 0x63860 */ tick(s,UINT32_C(0x186e4),5); push(s,UINT32_C(0x63860),32); }
case UINT32_C(0x186e9): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x186e9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x186ef): { /* push edi */ tick(s,UINT32_C(0x186ef),1); push(s,s->r[7],32); }
case UINT32_C(0x186f0): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x186f0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x186f2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x186f2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x186f7),32);s->ip=target;return; }
case UINT32_C(0x186f7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x186f7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x186fa): { /* push 0x63868 */ tick(s,UINT32_C(0x186fa),5); push(s,UINT32_C(0x63868),32); }
case UINT32_C(0x186ff): { /* mov eax, dword ptr [0x69964] */ tick(s,UINT32_C(0x186ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69964))),32)); }
case UINT32_C(0x18704): { /* push eax */ tick(s,UINT32_C(0x18704),1); push(s,s->r[0],32); }
case UINT32_C(0x18705): { /* push 0x63870 */ tick(s,UINT32_C(0x18705),5); push(s,UINT32_C(0x63870),32); }
case UINT32_C(0x1870a): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1870a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18710): { /* push edx */ tick(s,UINT32_C(0x18710),1); push(s,s->r[2],32); }
case UINT32_C(0x18711): { /* call 0x53ae0 */ tick(s,UINT32_C(0x18711),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x18716),32);s->ip=target;return; }
case UINT32_C(0x18716): { /* add esp, 0x10 */ tick(s,UINT32_C(0x18716),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18719): { /* mov ebx, dword ptr [0x6a538] */ tick(s,UINT32_C(0x18719),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a538))),32)); }
case UINT32_C(0x1871f): { /* push ebx */ tick(s,UINT32_C(0x1871f),1); push(s,s->r[3],32); }
case UINT32_C(0x18720): { /* mov ecx, dword ptr [0x69964] */ tick(s,UINT32_C(0x18720),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69964))),32)); }
case UINT32_C(0x18726): { /* push ecx */ tick(s,UINT32_C(0x18726),1); push(s,s->r[1],32); }
case UINT32_C(0x18727): { /* push ecx */ tick(s,UINT32_C(0x18727),1); push(s,s->r[1],32); }
case UINT32_C(0x18728): { /* push 0x63890 */ tick(s,UINT32_C(0x18728),5); push(s,UINT32_C(0x63890),32); }
case UINT32_C(0x1872d): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1872d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18733): { /* push edi */ tick(s,UINT32_C(0x18733),1); push(s,s->r[7],32); }
case UINT32_C(0x18734): { /* call 0x53ae0 */ tick(s,UINT32_C(0x18734),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x18739),32);s->ip=target;return; }
case UINT32_C(0x18739): { /* mov eax, dword ptr [0x69808] */ tick(s,UINT32_C(0x18739),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69808))),32)); }
case UINT32_C(0x1873e): { /* add eax, 4 */ tick(s,UINT32_C(0x1873e),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18741): { /* add esp, 0x14 */ tick(s,UINT32_C(0x18741),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18744): { /* mov dword ptr [0x69808], eax */ tick(s,UINT32_C(0x18744),5); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[0],32); }
case UINT32_C(0x18749): { /* mov esp, ebp */ tick(s,UINT32_C(0x18749),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1874b): { /* pop ebp */ tick(s,UINT32_C(0x1874b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1874c): { /* pop edi */ tick(s,UINT32_C(0x1874c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1874d): { /* pop esi */ tick(s,UINT32_C(0x1874d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1874e): { /* pop edx */ tick(s,UINT32_C(0x1874e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1874f): { /* pop ecx */ tick(s,UINT32_C(0x1874f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18750): { /* pop ebx */ tick(s,UINT32_C(0x18750),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18751): { /* ret  */ tick(s,UINT32_C(0x18751),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18754): { /* push ebx */ tick(s,UINT32_C(0x18754),1); push(s,s->r[3],32); }
case UINT32_C(0x18755): { /* push ecx */ tick(s,UINT32_C(0x18755),1); push(s,s->r[1],32); }
case UINT32_C(0x18756): { /* push edx */ tick(s,UINT32_C(0x18756),1); push(s,s->r[2],32); }
case UINT32_C(0x18757): { /* push esi */ tick(s,UINT32_C(0x18757),1); push(s,s->r[6],32); }
case UINT32_C(0x18758): { /* push edi */ tick(s,UINT32_C(0x18758),1); push(s,s->r[7],32); }
case UINT32_C(0x18759): { /* push ebp */ tick(s,UINT32_C(0x18759),1); push(s,s->r[5],32); }
case UINT32_C(0x1875a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1875a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1875c): { /* cmp byte ptr [0x697dc], 0 */ tick(s,UINT32_C(0x1875c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697dc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18763): { /* je 0x187cd */ tick(s,UINT32_C(0x18763),2); if((s->flags&ZF)){s->ip=UINT32_C(0x187cd);return;} }
case UINT32_C(0x18765): { /* mov edx, dword ptr [0x69808] */ tick(s,UINT32_C(0x18765),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69808))),32)); }
case UINT32_C(0x1876b): { /* inc edx */ tick(s,UINT32_C(0x1876b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1876c): { /* mov ebx, dword ptr [0x6a5b8] */ tick(s,UINT32_C(0x1876c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5b8))),32)); }
case UINT32_C(0x18772): { /* mov dword ptr [0x69808], edx */ tick(s,UINT32_C(0x18772),6); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[2],32); }
case UINT32_C(0x18778): { /* cmp edx, ebx */ tick(s,UINT32_C(0x18778),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1877a): { /* jle 0x187cd */ tick(s,UINT32_C(0x1877a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x187cd);return;} }
case UINT32_C(0x1877c): { /* cmp dword ptr [0x69a18], 0 */ tick(s,UINT32_C(0x1877c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69a18))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18783): { /* je 0x1879b */ tick(s,UINT32_C(0x18783),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1879b);return;} }
case UINT32_C(0x18785): { /* mov esi, dword ptr [0x6982c] */ tick(s,UINT32_C(0x18785),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6982c))),32)); }
case UINT32_C(0x1878b): { /* push esi */ tick(s,UINT32_C(0x1878b),1); push(s,s->r[6],32); }
case UINT32_C(0x1878c): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1878c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18792): { /* push edi */ tick(s,UINT32_C(0x18792),1); push(s,s->r[7],32); }
case UINT32_C(0x18793): { /* call 0x53ae0 */ tick(s,UINT32_C(0x18793),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x18798),32);s->ip=target;return; }
case UINT32_C(0x18798): { /* add esp, 8 */ tick(s,UINT32_C(0x18798),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1879b): { /* mov eax, dword ptr [0x69a18] */ tick(s,UINT32_C(0x1879b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69a18))),32)); }
case UINT32_C(0x187a0): { /* inc eax */ tick(s,UINT32_C(0x187a0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x187a1): { /* push eax */ tick(s,UINT32_C(0x187a1),1); push(s,s->r[0],32); }
case UINT32_C(0x187a2): { /* mov ebx, dword ptr [0x69820] */ tick(s,UINT32_C(0x187a2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69820))),32)); }
case UINT32_C(0x187a8): { /* push ebx */ tick(s,UINT32_C(0x187a8),1); push(s,s->r[3],32); }
case UINT32_C(0x187a9): { /* push 0x638bc */ tick(s,UINT32_C(0x187a9),5); push(s,UINT32_C(0x638bc),32); }
case UINT32_C(0x187ae): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x187ae),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x187b4): { /* push ecx */ tick(s,UINT32_C(0x187b4),1); push(s,s->r[1],32); }
case UINT32_C(0x187b5): { /* mov esi, 3 */ tick(s,UINT32_C(0x187b5),5); s->r[6]=(UINT32_C(0x3)); }
case UINT32_C(0x187ba): { /* mov dword ptr [0x69a18], eax */ tick(s,UINT32_C(0x187ba),5); wr(s,(sb(s,3)+(UINT32_C(0x69a18))),s->r[0],32); }
case UINT32_C(0x187bf): { /* call 0x53ae0 */ tick(s,UINT32_C(0x187bf),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x187c4),32);s->ip=target;return; }
case UINT32_C(0x187c4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x187c4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x187c7): { /* mov dword ptr [0x69808], esi */ tick(s,UINT32_C(0x187c7),6); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[6],32); }
case UINT32_C(0x187cd): { /* pop ebp */ tick(s,UINT32_C(0x187cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x187ce): { /* pop edi */ tick(s,UINT32_C(0x187ce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x187cf): { /* pop esi */ tick(s,UINT32_C(0x187cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x187d0): { /* pop edx */ tick(s,UINT32_C(0x187d0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x187d1): { /* pop ecx */ tick(s,UINT32_C(0x187d1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x187d2): { /* pop ebx */ tick(s,UINT32_C(0x187d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x187d3): { /* ret  */ tick(s,UINT32_C(0x187d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x187d4): { /* push ebx */ tick(s,UINT32_C(0x187d4),1); push(s,s->r[3],32); }
case UINT32_C(0x187d5): { /* push ecx */ tick(s,UINT32_C(0x187d5),1); push(s,s->r[1],32); }
case UINT32_C(0x187d6): { /* push edx */ tick(s,UINT32_C(0x187d6),1); push(s,s->r[2],32); }
case UINT32_C(0x187d7): { /* push ebp */ tick(s,UINT32_C(0x187d7),1); push(s,s->r[5],32); }
case UINT32_C(0x187d8): { /* mov ebp, esp */ tick(s,UINT32_C(0x187d8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x187da): { /* sub esp, 0x100 */ tick(s,UINT32_C(0x187da),6); uint32_t a=s->r[4],b=UINT32_C(0x100),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x187e0): { /* mov ebx, eax */ tick(s,UINT32_C(0x187e0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x187e2): { /* test eax, eax */ tick(s,UINT32_C(0x187e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x187e4): { /* je 0x18854 */ tick(s,UINT32_C(0x187e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18854);return;} }
case UINT32_C(0x187e6): { /* mov edx, dword ptr [0x69a20] */ tick(s,UINT32_C(0x187e6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69a20))),32)); }
case UINT32_C(0x187ec): { /* inc edx */ tick(s,UINT32_C(0x187ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x187ed): { /* mov eax, edx */ tick(s,UINT32_C(0x187ed),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x187ef): { /* mov dword ptr [0x69a20], edx */ tick(s,UINT32_C(0x187ef),6); wr(s,(sb(s,3)+(UINT32_C(0x69a20))),s->r[2],32); }
case UINT32_C(0x187f5): { /* mov edx, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x187f5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x187fb): { /* mov dword ptr [eax*4 + 0x6bacc], edx */ tick(s,UINT32_C(0x187fb),7); wr(s,(sb(s,3)+(UINT32_C(0x6bacc) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x18802): { /* mov edx, dword ptr [0x6b9dc] */ tick(s,UINT32_C(0x18802),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9dc))),32)); }
case UINT32_C(0x18808): { /* mov dword ptr [eax*4 + 0x6ba8c], edx */ tick(s,UINT32_C(0x18808),7); wr(s,(sb(s,3)+(UINT32_C(0x6ba8c) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1880f): { /* mov edx, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x1880f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32)); }
case UINT32_C(0x18815): { /* mov dword ptr [eax*4 + 0x6ba4c], edx */ tick(s,UINT32_C(0x18815),7); wr(s,(sb(s,3)+(UINT32_C(0x6ba4c) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1881c): { /* mov edx, 0x638c8 */ tick(s,UINT32_C(0x1881c),5); s->r[2]=(UINT32_C(0x638c8)); }
case UINT32_C(0x18821): { /* mov eax, ebx */ tick(s,UINT32_C(0x18821),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x18823): { /* call 0x542a9 */ tick(s,UINT32_C(0x18823),5); uint32_t target=UINT32_C(0x542a9);push(s,UINT32_C(0x18828),32);s->ip=target;return; }
case UINT32_C(0x18828): { /* mov dword ptr [0x6b9d8], eax */ tick(s,UINT32_C(0x18828),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9d8))),s->r[0],32); }
case UINT32_C(0x1882d): { /* test eax, eax */ tick(s,UINT32_C(0x1882d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1882f): { /* jne 0x18841 */ tick(s,UINT32_C(0x1882f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18841);return;} }
case UINT32_C(0x18831): { /* push 0x638cc */ tick(s,UINT32_C(0x18831),5); push(s,UINT32_C(0x638cc),32); }
case UINT32_C(0x18836): { /* push ebx */ tick(s,UINT32_C(0x18836),1); push(s,s->r[3],32); }
case UINT32_C(0x18837): { /* push 0x19 */ tick(s,UINT32_C(0x18837),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x18839): { /* call 0x1ab84 */ tick(s,UINT32_C(0x18839),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1883e),32);s->ip=target;return; }
case UINT32_C(0x1883e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1883e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18841): { /* mov dword ptr [0x6b9dc], ebx */ tick(s,UINT32_C(0x18841),6); wr(s,(sb(s,3)+(UINT32_C(0x6b9dc))),s->r[3],32); }
case UINT32_C(0x18847): { /* xor ebx, ebx */ tick(s,UINT32_C(0x18847),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18849): { /* mov dword ptr [0x69a1c], ebx */ tick(s,UINT32_C(0x18849),6); wr(s,(sb(s,3)+(UINT32_C(0x69a1c))),s->r[3],32); }
case UINT32_C(0x1884f): { /* jmp 0x188e0 */ tick(s,UINT32_C(0x1884f),5); s->ip=UINT32_C(0x188e0);return; }
case UINT32_C(0x18854): { /* cmp byte ptr [0x697dd], 0 */ tick(s,UINT32_C(0x18854),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697dd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1885b): { /* je 0x188a3 */ tick(s,UINT32_C(0x1885b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x188a3);return;} }
case UINT32_C(0x1885d): { /* cmp byte ptr [0x6a5d4], 0 */ tick(s,UINT32_C(0x1885d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18864): { /* je 0x188a3 */ tick(s,UINT32_C(0x18864),2); if((s->flags&ZF)){s->ip=UINT32_C(0x188a3);return;} }
case UINT32_C(0x18866): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x18866),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x1886c): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x1886c),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x18871): { /* mov ebx, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x18871),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x18877): { /* call 0x545f1 */ tick(s,UINT32_C(0x18877),5); uint32_t target=UINT32_C(0x545f1);push(s,UINT32_C(0x1887c),32);s->ip=target;return; }
case UINT32_C(0x1887c): { /* test eax, eax */ tick(s,UINT32_C(0x1887c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1887e): { /* je 0x188a3 */ tick(s,UINT32_C(0x1887e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x188a3);return;} }
case UINT32_C(0x18880): { /* mov eax, 0x3b */ tick(s,UINT32_C(0x18880),5); s->r[0]=(UINT32_C(0x3b)); }
case UINT32_C(0x18885): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x18885),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1888b): { /* call 0x53b02 */ tick(s,UINT32_C(0x1888b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x18890),32);s->ip=target;return; }
case UINT32_C(0x18890): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x18890),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x18896): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x18896),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1889c): { /* call 0x54651 */ tick(s,UINT32_C(0x1889c),5); uint32_t target=UINT32_C(0x54651);push(s,UINT32_C(0x188a1),32);s->ip=target;return; }
case UINT32_C(0x188a1): { /* jmp 0x18866 */ tick(s,UINT32_C(0x188a1),2); s->ip=UINT32_C(0x18866);return; }
case UINT32_C(0x188a3): { /* mov eax, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x188a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x188a8): { /* call 0x5433c */ tick(s,UINT32_C(0x188a8),5); uint32_t target=UINT32_C(0x5433c);push(s,UINT32_C(0x188ad),32);s->ip=target;return; }
case UINT32_C(0x188ad): { /* mov ebx, dword ptr [0x69a20] */ tick(s,UINT32_C(0x188ad),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69a20))),32)); }
case UINT32_C(0x188b3): { /* mov eax, dword ptr [ebx*4 + 0x6bacc] */ tick(s,UINT32_C(0x188b3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bacc) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x188ba): { /* mov dword ptr [0x6b9d8], eax */ tick(s,UINT32_C(0x188ba),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9d8))),s->r[0],32); }
case UINT32_C(0x188bf): { /* mov eax, dword ptr [ebx*4 + 0x6ba8c] */ tick(s,UINT32_C(0x188bf),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba8c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x188c6): { /* lea ecx, [ebx - 1] */ tick(s,UINT32_C(0x188c6),3); s->r[1]=((UINT32_C(0xffffffff) + s->r[3])); }
case UINT32_C(0x188c9): { /* mov dword ptr [0x6b9dc], eax */ tick(s,UINT32_C(0x188c9),5); wr(s,(sb(s,3)+(UINT32_C(0x6b9dc))),s->r[0],32); }
case UINT32_C(0x188ce): { /* mov eax, dword ptr [ebx*4 + 0x6ba4c] */ tick(s,UINT32_C(0x188ce),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba4c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x188d5): { /* mov dword ptr [0x69a20], ecx */ tick(s,UINT32_C(0x188d5),6); wr(s,(sb(s,3)+(UINT32_C(0x69a20))),s->r[1],32); }
case UINT32_C(0x188db): { /* mov dword ptr [0x69a1c], eax */ tick(s,UINT32_C(0x188db),5); wr(s,(sb(s,3)+(UINT32_C(0x69a1c))),s->r[0],32); }
case UINT32_C(0x188e0): { /* mov esp, ebp */ tick(s,UINT32_C(0x188e0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x188e2): { /* pop ebp */ tick(s,UINT32_C(0x188e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x188e3): { /* pop edx */ tick(s,UINT32_C(0x188e3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x188e4): { /* pop ecx */ tick(s,UINT32_C(0x188e4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x188e5): { /* pop ebx */ tick(s,UINT32_C(0x188e5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x188e6): { /* ret  */ tick(s,UINT32_C(0x188e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x188e8): { /* push ebx */ tick(s,UINT32_C(0x188e8),1); push(s,s->r[3],32); }
case UINT32_C(0x188e9): { /* push ecx */ tick(s,UINT32_C(0x188e9),1); push(s,s->r[1],32); }
case UINT32_C(0x188ea): { /* push edx */ tick(s,UINT32_C(0x188ea),1); push(s,s->r[2],32); }
case UINT32_C(0x188eb): { /* push esi */ tick(s,UINT32_C(0x188eb),1); push(s,s->r[6],32); }
case UINT32_C(0x188ec): { /* push ebp */ tick(s,UINT32_C(0x188ec),1); push(s,s->r[5],32); }
case UINT32_C(0x188ed): { /* mov ebp, esp */ tick(s,UINT32_C(0x188ed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x188ef): { /* sub esp, 0x100 */ tick(s,UINT32_C(0x188ef),6); uint32_t a=s->r[4],b=UINT32_C(0x100),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x188f5): { /* mov ecx, eax */ tick(s,UINT32_C(0x188f5),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x188f7): { /* cmp byte ptr [0x6a589], 0 */ tick(s,UINT32_C(0x188f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a589))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x188fe): { /* je 0x189de */ tick(s,UINT32_C(0x188fe),6); if((s->flags&ZF)){s->ip=UINT32_C(0x189de);return;} }
case UINT32_C(0x18904): { /* cmp ecx, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x18904),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1890a): { /* jbe 0x189de */ tick(s,UINT32_C(0x1890a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x189de);return;} }
case UINT32_C(0x18910): { /* cmp ecx, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x18910),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18916): { /* ja 0x18920 */ tick(s,UINT32_C(0x18916),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x18920);return;} }
case UINT32_C(0x18918): { /* mov esp, ebp */ tick(s,UINT32_C(0x18918),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1891a): { /* pop ebp */ tick(s,UINT32_C(0x1891a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1891b): { /* pop esi */ tick(s,UINT32_C(0x1891b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1891c): { /* pop edx */ tick(s,UINT32_C(0x1891c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1891d): { /* pop ecx */ tick(s,UINT32_C(0x1891d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1891e): { /* pop ebx */ tick(s,UINT32_C(0x1891e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1891f): { /* ret  */ tick(s,UINT32_C(0x1891f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18920): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x18920),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x18926): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x18926),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x1892b): { /* mov ebx, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x1892b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x18931): { /* call 0x545f1 */ tick(s,UINT32_C(0x18931),5); uint32_t target=UINT32_C(0x545f1);push(s,UINT32_C(0x18936),32);s->ip=target;return; }
case UINT32_C(0x18936): { /* test eax, eax */ tick(s,UINT32_C(0x18936),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18938): { /* je 0x189cc */ tick(s,UINT32_C(0x18938),6); if((s->flags&ZF)){s->ip=UINT32_C(0x189cc);return;} }
case UINT32_C(0x1893e): { /* cmp byte ptr [0x697dc], 0 */ tick(s,UINT32_C(0x1893e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697dc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18945): { /* je 0x18969 */ tick(s,UINT32_C(0x18945),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18969);return;} }
case UINT32_C(0x18947): { /* call 0x18754 */ tick(s,UINT32_C(0x18947),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1894c),32);s->ip=target;return; }
case UINT32_C(0x1894c): { /* mov eax, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x1894c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32)); }
case UINT32_C(0x18951): { /* inc eax */ tick(s,UINT32_C(0x18951),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18952): { /* push eax */ tick(s,UINT32_C(0x18952),1); push(s,s->r[0],32); }
case UINT32_C(0x18953): { /* push 0x638d4 */ tick(s,UINT32_C(0x18953),5); push(s,UINT32_C(0x638d4),32); }
case UINT32_C(0x18958): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x18958),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1895e): { /* push ebx */ tick(s,UINT32_C(0x1895e),1); push(s,s->r[3],32); }
case UINT32_C(0x1895f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1895f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x18964),32);s->ip=target;return; }
case UINT32_C(0x18964): { /* add esp, 0xc */ tick(s,UINT32_C(0x18964),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18967): { /* jmp 0x18979 */ tick(s,UINT32_C(0x18967),2); s->ip=UINT32_C(0x18979);return; }
case UINT32_C(0x18969): { /* mov eax, 0x3b */ tick(s,UINT32_C(0x18969),5); s->r[0]=(UINT32_C(0x3b)); }
case UINT32_C(0x1896e): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1896e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18974): { /* call 0x53b02 */ tick(s,UINT32_C(0x18974),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x18979),32);s->ip=target;return; }
case UINT32_C(0x18979): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x18979),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x1897f): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1897f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18985): { /* call 0x54651 */ tick(s,UINT32_C(0x18985),5); uint32_t target=UINT32_C(0x54651);push(s,UINT32_C(0x1898a),32);s->ip=target;return; }
case UINT32_C(0x1898a): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x1898a),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x18990): { /* mov edx, 0xa */ tick(s,UINT32_C(0x18990),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x18995): { /* call 0x53bbf */ tick(s,UINT32_C(0x18995),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x1899a),32);s->ip=target;return; }
case UINT32_C(0x1899a): { /* test eax, eax */ tick(s,UINT32_C(0x1899a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1899c): { /* jne 0x189cc */ tick(s,UINT32_C(0x1899c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x189cc);return;} }
case UINT32_C(0x1899e): { /* lea eax, [ebp - 0x100] */ tick(s,UINT32_C(0x1899e),6); s->r[0]=((UINT32_C(0xffffff00) + s->r[5])); }
case UINT32_C(0x189a4): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x189a4),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x189a9): { /* mov ebx, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x189a9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x189af): { /* call 0x545f1 */ tick(s,UINT32_C(0x189af),5); uint32_t target=UINT32_C(0x545f1);push(s,UINT32_C(0x189b4),32);s->ip=target;return; }
case UINT32_C(0x189b4): { /* test eax, eax */ tick(s,UINT32_C(0x189b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x189b6): { /* jne 0x18979 */ tick(s,UINT32_C(0x189b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18979);return;} }
case UINT32_C(0x189b8): { /* push 0x638dc */ tick(s,UINT32_C(0x189b8),5); push(s,UINT32_C(0x638dc),32); }
case UINT32_C(0x189bd): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x189bd),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x189c3): { /* push esi */ tick(s,UINT32_C(0x189c3),1); push(s,s->r[6],32); }
case UINT32_C(0x189c4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x189c4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x189c9),32);s->ip=target;return; }
case UINT32_C(0x189c9): { /* add esp, 8 */ tick(s,UINT32_C(0x189c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189cc): { /* inc dword ptr [0x69a1c] */ tick(s,UINT32_C(0x189cc),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69a1c))),v,32); }
case UINT32_C(0x189d2): { /* cmp ecx, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x189d2),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x189d8): { /* ja 0x18920 */ tick(s,UINT32_C(0x189d8),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x18920);return;} }
case UINT32_C(0x189de): { /* mov esp, ebp */ tick(s,UINT32_C(0x189de),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x189e0): { /* pop ebp */ tick(s,UINT32_C(0x189e0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x189e1): { /* pop esi */ tick(s,UINT32_C(0x189e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x189e2): { /* pop edx */ tick(s,UINT32_C(0x189e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x189e3): { /* pop ecx */ tick(s,UINT32_C(0x189e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x189e4): { /* pop ebx */ tick(s,UINT32_C(0x189e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x189e5): { /* ret  */ tick(s,UINT32_C(0x189e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x189e8): { /* push ebx */ tick(s,UINT32_C(0x189e8),1); push(s,s->r[3],32); }
case UINT32_C(0x189e9): { /* push edx */ tick(s,UINT32_C(0x189e9),1); push(s,s->r[2],32); }
case UINT32_C(0x189ea): { /* push edi */ tick(s,UINT32_C(0x189ea),1); push(s,s->r[7],32); }
case UINT32_C(0x189eb): { /* push ebp */ tick(s,UINT32_C(0x189eb),1); push(s,s->r[5],32); }
case UINT32_C(0x189ec): { /* mov ebp, esp */ tick(s,UINT32_C(0x189ec),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x189ee): { /* sub esp, 8 */ tick(s,UINT32_C(0x189ee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189f1): { /* mov edx, esi */ tick(s,UINT32_C(0x189f1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x189f3): { /* mov ebx, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x189f3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x189f9): { /* test ebx, ebx */ tick(s,UINT32_C(0x189f9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x189fb): { /* je 0x18a11 */ tick(s,UINT32_C(0x189fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18a11);return;} }
case UINT32_C(0x189fd): { /* mov eax, dword ptr [0x69a1c] */ tick(s,UINT32_C(0x189fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69a1c))),32)); }
case UINT32_C(0x18a02): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x18a02),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x18a05): { /* mov eax, ebx */ tick(s,UINT32_C(0x18a05),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x18a07): { /* call 0x546b4 */ tick(s,UINT32_C(0x18a07),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x18a0c),32);s->ip=target;return; }
case UINT32_C(0x18a0c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x18a0c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x18a0f): { /* jmp 0x18a17 */ tick(s,UINT32_C(0x18a0f),2); s->ip=UINT32_C(0x18a17);return; }
case UINT32_C(0x18a11): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x18a11),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x18a14): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x18a14),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x18a17): { /* lea esi, [ebp - 8] */ tick(s,UINT32_C(0x18a17),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x18a1a): { /* mov edi, edx */ tick(s,UINT32_C(0x18a1a),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x18a1c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18a1c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x18a1d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18a1d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x18a1e): { /* mov eax, edx */ tick(s,UINT32_C(0x18a1e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18a20): { /* mov esp, ebp */ tick(s,UINT32_C(0x18a20),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18a22): { /* pop ebp */ tick(s,UINT32_C(0x18a22),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18a23): { /* pop edi */ tick(s,UINT32_C(0x18a23),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18a24): { /* pop edx */ tick(s,UINT32_C(0x18a24),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18a25): { /* pop ebx */ tick(s,UINT32_C(0x18a25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18a26): { /* ret  */ tick(s,UINT32_C(0x18a26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18a28): { /* push ebx */ tick(s,UINT32_C(0x18a28),1); push(s,s->r[3],32); }
case UINT32_C(0x18a29): { /* push edx */ tick(s,UINT32_C(0x18a29),1); push(s,s->r[2],32); }
case UINT32_C(0x18a2a): { /* push ebp */ tick(s,UINT32_C(0x18a2a),1); push(s,s->r[5],32); }
case UINT32_C(0x18a2b): { /* mov ebp, esp */ tick(s,UINT32_C(0x18a2b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18a2d): { /* cmp dword ptr [0x6b9d8], 0 */ tick(s,UINT32_C(0x18a2d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18a34): { /* je 0x18a4d */ tick(s,UINT32_C(0x18a34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18a4d);return;} }
case UINT32_C(0x18a36): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x18a36),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x18a39): { /* mov eax, dword ptr [0x6b9d8] */ tick(s,UINT32_C(0x18a39),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d8))),32)); }
case UINT32_C(0x18a3e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x18a3e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18a40): { /* call 0x546e0 */ tick(s,UINT32_C(0x18a40),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x18a45),32);s->ip=target;return; }
case UINT32_C(0x18a45): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x18a45),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x18a48): { /* mov dword ptr [0x69a1c], eax */ tick(s,UINT32_C(0x18a48),5); wr(s,(sb(s,3)+(UINT32_C(0x69a1c))),s->r[0],32); }
case UINT32_C(0x18a4d): { /* pop ebp */ tick(s,UINT32_C(0x18a4d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18a4e): { /* pop edx */ tick(s,UINT32_C(0x18a4e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18a4f): { /* pop ebx */ tick(s,UINT32_C(0x18a4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18a50): { /* ret 8 */ tick(s,UINT32_C(0x18a50),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x18a54): { /* push ecx */ tick(s,UINT32_C(0x18a54),1); push(s,s->r[1],32); }
case UINT32_C(0x18a55): { /* push esi */ tick(s,UINT32_C(0x18a55),1); push(s,s->r[6],32); }
case UINT32_C(0x18a56): { /* push edi */ tick(s,UINT32_C(0x18a56),1); push(s,s->r[7],32); }
case UINT32_C(0x18a57): { /* push ebp */ tick(s,UINT32_C(0x18a57),1); push(s,s->r[5],32); }
case UINT32_C(0x18a58): { /* mov ebp, esp */ tick(s,UINT32_C(0x18a58),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18a5a): { /* sub esp, 4 */ tick(s,UINT32_C(0x18a5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18a5d): { /* mov esi, edx */ tick(s,UINT32_C(0x18a5d),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x18a5f): { /* mov ecx, ebx */ tick(s,UINT32_C(0x18a5f),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x18a61): { /* test eax, eax */ tick(s,UINT32_C(0x18a61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18a63): { /* jge 0x18aa5 */ tick(s,UINT32_C(0x18a63),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x18aa5);return;} }
case UINT32_C(0x18a65): { /* cmp byte ptr [0x6bb0c], 0 */ tick(s,UINT32_C(0x18a65),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb0c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18a6c): { /* je 0x18be9 */ tick(s,UINT32_C(0x18a6c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x18be9);return;} }
case UINT32_C(0x18a72): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x18a72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x18a77): { /* cmp eax, dword ptr [0x6bb10] */ tick(s,UINT32_C(0x18a77),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb10))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18a7d): { /* je 0x18be9 */ tick(s,UINT32_C(0x18a7d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x18be9);return;} }
case UINT32_C(0x18a83): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x18a83),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18a86): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x18a86),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x18a8c): { /* cmp dl, 0xc8 */ tick(s,UINT32_C(0x18a8c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x18a8f): { /* jae 0x18a96 */ tick(s,UINT32_C(0x18a8f),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x18a96);return;} }
case UINT32_C(0x18a91): { /* call 0x11524 */ tick(s,UINT32_C(0x18a91),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x18a96),32);s->ip=target;return; }
case UINT32_C(0x18a96): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x18a96),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x18a9b): { /* mov dword ptr [0x6bb10], eax */ tick(s,UINT32_C(0x18a9b),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb10))),s->r[0],32); }
case UINT32_C(0x18aa0): { /* jmp 0x18be9 */ tick(s,UINT32_C(0x18aa0),5); s->ip=UINT32_C(0x18be9);return; }
case UINT32_C(0x18aa5): { /* jne 0x18afe */ tick(s,UINT32_C(0x18aa5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18afe);return;} }
case UINT32_C(0x18aa7): { /* cmp ecx, dword ptr [0x697e8] */ tick(s,UINT32_C(0x18aa7),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x697e8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18aad): { /* jl 0x18aef */ tick(s,UINT32_C(0x18aad),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x18aef);return;} }
case UINT32_C(0x18aaf): { /* cmp ecx, dword ptr [0x697ec] */ tick(s,UINT32_C(0x18aaf),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x697ec))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18ab5): { /* jg 0x18aef */ tick(s,UINT32_C(0x18ab5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18aef);return;} }
case UINT32_C(0x18ab7): { /* mov dh, 1 */ tick(s,UINT32_C(0x18ab7),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18ab9): { /* mov bl, byte ptr [0x6a528] */ tick(s,UINT32_C(0x18ab9),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18abf): { /* mov byte ptr [0x6bb0c], dh */ tick(s,UINT32_C(0x18abf),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb0c))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ac5): { /* test bl, bl */ tick(s,UINT32_C(0x18ac5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18ac7): { /* je 0x18ad0 */ tick(s,UINT32_C(0x18ac7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18ad0);return;} }
case UINT32_C(0x18ac9): { /* mov eax, ecx */ tick(s,UINT32_C(0x18ac9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x18acb): { /* call 0x188e8 */ tick(s,UINT32_C(0x18acb),5); uint32_t target=UINT32_C(0x188e8);push(s,UINT32_C(0x18ad0),32);s->ip=target;return; }
case UINT32_C(0x18ad0): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x18ad0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18ad7): { /* je 0x18be9 */ tick(s,UINT32_C(0x18ad7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x18be9);return;} }
case UINT32_C(0x18add): { /* mov eax, esi */ tick(s,UINT32_C(0x18add),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x18adf): { /* xor edx, edx */ tick(s,UINT32_C(0x18adf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18ae1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x18ae1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18ae3): { /* call 0x3d890 */ tick(s,UINT32_C(0x18ae3),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x18ae8),32);s->ip=target;return; }
case UINT32_C(0x18ae8): { /* mov esp, ebp */ tick(s,UINT32_C(0x18ae8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18aea): { /* pop ebp */ tick(s,UINT32_C(0x18aea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18aeb): { /* pop edi */ tick(s,UINT32_C(0x18aeb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18aec): { /* pop esi */ tick(s,UINT32_C(0x18aec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18aed): { /* pop ecx */ tick(s,UINT32_C(0x18aed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18aee): { /* ret  */ tick(s,UINT32_C(0x18aee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18aef): { /* xor cl, cl */ tick(s,UINT32_C(0x18aef),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18af1): { /* mov byte ptr [0x6bb0c], cl */ tick(s,UINT32_C(0x18af1),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb0c))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18af7): { /* mov esp, ebp */ tick(s,UINT32_C(0x18af7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18af9): { /* pop ebp */ tick(s,UINT32_C(0x18af9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18afa): { /* pop edi */ tick(s,UINT32_C(0x18afa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18afb): { /* pop esi */ tick(s,UINT32_C(0x18afb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18afc): { /* pop ecx */ tick(s,UINT32_C(0x18afc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18afd): { /* ret  */ tick(s,UINT32_C(0x18afd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18afe): { /* cmp byte ptr [0x6bb0c], 0 */ tick(s,UINT32_C(0x18afe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb0c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18b05): { /* je 0x18be9 */ tick(s,UINT32_C(0x18b05),6); if((s->flags&ZF)){s->ip=UINT32_C(0x18be9);return;} }
case UINT32_C(0x18b0b): { /* mov eax, 0x638e0 */ tick(s,UINT32_C(0x18b0b),5); s->r[0]=(UINT32_C(0x638e0)); }
case UINT32_C(0x18b10): { /* call 0x53c38 */ tick(s,UINT32_C(0x18b10),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x18b15),32);s->ip=target;return; }
case UINT32_C(0x18b15): { /* mov ebx, eax */ tick(s,UINT32_C(0x18b15),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x18b17): { /* mov eax, edx */ tick(s,UINT32_C(0x18b17),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18b19): { /* mov edx, 0x638e0 */ tick(s,UINT32_C(0x18b19),5); s->r[2]=(UINT32_C(0x638e0)); }
case UINT32_C(0x18b1e): { /* call 0x53bd6 */ tick(s,UINT32_C(0x18b1e),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x18b23),32);s->ip=target;return; }
case UINT32_C(0x18b23): { /* test eax, eax */ tick(s,UINT32_C(0x18b23),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18b25): { /* jne 0x18bd8 */ tick(s,UINT32_C(0x18b25),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18bd8);return;} }
case UINT32_C(0x18b2b): { /* mov edi, 0x6b7b8 */ tick(s,UINT32_C(0x18b2b),5); s->r[7]=(UINT32_C(0x6b7b8)); }
case UINT32_C(0x18b30): { /* mov esi, 0x638e0 */ tick(s,UINT32_C(0x18b30),5); s->r[6]=(UINT32_C(0x638e0)); }
case UINT32_C(0x18b35): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x18b35),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x18b38): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18b38),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x18b39): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x18b39),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x18b3b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x18b3b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x18b3c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x18b3c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x18b3f): { /* inc eax */ tick(s,UINT32_C(0x18b3f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b40): { /* xor ebx, ebx */ tick(s,UINT32_C(0x18b40),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18b42): { /* mov bl, byte ptr [eax - 1] */ tick(s,UINT32_C(0x18b42),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b45): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x18b45),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x18b48): { /* test ebx, ebx */ tick(s,UINT32_C(0x18b48),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x18b4a): { /* je 0x18bc4 */ tick(s,UINT32_C(0x18b4a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x18bc4);return;} }
case UINT32_C(0x18b50): { /* mov eax, 0x6b7b8 */ tick(s,UINT32_C(0x18b50),5); s->r[0]=(UINT32_C(0x6b7b8)); }
case UINT32_C(0x18b55): { /* xor edx, edx */ tick(s,UINT32_C(0x18b55),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18b57): { /* call 0x53bbf */ tick(s,UINT32_C(0x18b57),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x18b5c),32);s->ip=target;return; }
case UINT32_C(0x18b5c): { /* mov dl, bl */ tick(s,UINT32_C(0x18b5c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b5e): { /* inc dl */ tick(s,UINT32_C(0x18b5e),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b60): { /* movzx esi, dl */ tick(s,UINT32_C(0x18b60),3); s->r[6]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x18b63): { /* mov dl, byte ptr [esi + 0x66878] */ tick(s,UINT32_C(0x18b63),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b69): { /* test dl, 8 */ tick(s,UINT32_C(0x18b69),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x18b6c): { /* je 0x18b90 */ tick(s,UINT32_C(0x18b6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18b90);return;} }
case UINT32_C(0x18b6e): { /* test dl, 2 */ tick(s,UINT32_C(0x18b6e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x18b71): { /* jne 0x18b90 */ tick(s,UINT32_C(0x18b71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18b90);return;} }
case UINT32_C(0x18b73): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x18b73),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x18b76): { /* seta dl */ tick(s,UINT32_C(0x18b76),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b79): { /* movzx esi, dl */ tick(s,UINT32_C(0x18b79),3); s->r[6]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x18b7c): { /* test esi, esi */ tick(s,UINT32_C(0x18b7c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x18b7e): { /* jne 0x18b90 */ tick(s,UINT32_C(0x18b7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18b90);return;} }
case UINT32_C(0x18b80): { /* mov dl, bl */ tick(s,UINT32_C(0x18b80),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b82): { /* inc dl */ tick(s,UINT32_C(0x18b82),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18b84): { /* movzx esi, dl */ tick(s,UINT32_C(0x18b84),3); s->r[6]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x18b87): { /* test byte ptr [esi + 0x66878], 1 */ tick(s,UINT32_C(0x18b87),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x18b8e): { /* je 0x18b98 */ tick(s,UINT32_C(0x18b8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18b98);return;} }
case UINT32_C(0x18b90): { /* push ebx */ tick(s,UINT32_C(0x18b90),1); push(s,s->r[3],32); }
case UINT32_C(0x18b91): { /* push 0x638e8 */ tick(s,UINT32_C(0x18b91),5); push(s,UINT32_C(0x638e8),32); }
case UINT32_C(0x18b96): { /* jmp 0x18bb6 */ tick(s,UINT32_C(0x18b96),2); s->ip=UINT32_C(0x18bb6);return; }
case UINT32_C(0x18b98): { /* cmp ebx, 0x5c */ tick(s,UINT32_C(0x18b98),3); uint32_t a=s->r[3],b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x18b9b): { /* jne 0x18bb0 */ tick(s,UINT32_C(0x18b9b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18bb0);return;} }
case UINT32_C(0x18b9d): { /* mov eax, 0x6382c */ tick(s,UINT32_C(0x18b9d),5); s->r[0]=(UINT32_C(0x6382c)); }
case UINT32_C(0x18ba2): { /* mov edx, 0x8b1 */ tick(s,UINT32_C(0x18ba2),5); s->r[2]=(UINT32_C(0x8b1)); }
case UINT32_C(0x18ba7): { /* call 0x1ab70 */ tick(s,UINT32_C(0x18ba7),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x18bac),32);s->ip=target;return; }
case UINT32_C(0x18bac): { /* test eax, eax */ tick(s,UINT32_C(0x18bac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18bae): { /* jmp 0x18b3c */ tick(s,UINT32_C(0x18bae),2); s->ip=UINT32_C(0x18b3c);return; }
case UINT32_C(0x18bb0): { /* push ebx */ tick(s,UINT32_C(0x18bb0),1); push(s,s->r[3],32); }
case UINT32_C(0x18bb1): { /* push 0x638f0 */ tick(s,UINT32_C(0x18bb1),5); push(s,UINT32_C(0x638f0),32); }
case UINT32_C(0x18bb6): { /* push eax */ tick(s,UINT32_C(0x18bb6),1); push(s,s->r[0],32); }
case UINT32_C(0x18bb7): { /* call 0x54530 */ tick(s,UINT32_C(0x18bb7),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x18bbc),32);s->ip=target;return; }
case UINT32_C(0x18bbc): { /* add esp, 0xc */ tick(s,UINT32_C(0x18bbc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18bbf): { /* jmp 0x18b3c */ tick(s,UINT32_C(0x18bbf),5); s->ip=UINT32_C(0x18b3c);return; }
case UINT32_C(0x18bc4): { /* mov eax, 0x6b7b8 */ tick(s,UINT32_C(0x18bc4),5); s->r[0]=(UINT32_C(0x6b7b8)); }
case UINT32_C(0x18bc9): { /* mov edx, 0x638dc */ tick(s,UINT32_C(0x18bc9),5); s->r[2]=(UINT32_C(0x638dc)); }
case UINT32_C(0x18bce): { /* mov esi, 0x6b7b8 */ tick(s,UINT32_C(0x18bce),5); s->r[6]=(UINT32_C(0x6b7b8)); }
case UINT32_C(0x18bd3): { /* call 0x540dd */ tick(s,UINT32_C(0x18bd3),5); uint32_t target=UINT32_C(0x540dd);push(s,UINT32_C(0x18bd8),32);s->ip=target;return; }
case UINT32_C(0x18bd8): { /* push ecx */ tick(s,UINT32_C(0x18bd8),1); push(s,s->r[1],32); }
case UINT32_C(0x18bd9): { /* push esi */ tick(s,UINT32_C(0x18bd9),1); push(s,s->r[6],32); }
case UINT32_C(0x18bda): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x18bda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x18be0): { /* push edx */ tick(s,UINT32_C(0x18be0),1); push(s,s->r[2],32); }
case UINT32_C(0x18be1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x18be1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x18be6),32);s->ip=target;return; }
case UINT32_C(0x18be6): { /* add esp, 0xc */ tick(s,UINT32_C(0x18be6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18be9): { /* mov esp, ebp */ tick(s,UINT32_C(0x18be9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18beb): { /* pop ebp */ tick(s,UINT32_C(0x18beb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18bec): { /* pop edi */ tick(s,UINT32_C(0x18bec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18bed): { /* pop esi */ tick(s,UINT32_C(0x18bed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18bee): { /* pop ecx */ tick(s,UINT32_C(0x18bee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x18bef): { /* ret  */ tick(s,UINT32_C(0x18bef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18bf0): { /* push ebx */ tick(s,UINT32_C(0x18bf0),1); push(s,s->r[3],32); }
case UINT32_C(0x18bf1): { /* push edx */ tick(s,UINT32_C(0x18bf1),1); push(s,s->r[2],32); }
case UINT32_C(0x18bf2): { /* push ebp */ tick(s,UINT32_C(0x18bf2),1); push(s,s->r[5],32); }
case UINT32_C(0x18bf3): { /* mov ebp, esp */ tick(s,UINT32_C(0x18bf3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18bf5): { /* sub esp, 0x838 */ tick(s,UINT32_C(0x18bf5),6); uint32_t a=s->r[4],b=UINT32_C(0x838),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18bfb): { /* test eax, eax */ tick(s,UINT32_C(0x18bfb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18bfd): { /* je 0x18c1d */ tick(s,UINT32_C(0x18bfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18c1d);return;} }
case UINT32_C(0x18bff): { /* cmp byte ptr [0x69960], 0 */ tick(s,UINT32_C(0x18bff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69960))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18c06): { /* je 0x18c1d */ tick(s,UINT32_C(0x18c06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18c1d);return;} }
case UINT32_C(0x18c08): { /* lea eax, [ebp - 0x838] */ tick(s,UINT32_C(0x18c08),6); s->r[0]=((UINT32_C(0xfffff7c8) + s->r[5])); }
case UINT32_C(0x18c0e): { /* mov edx, 0xa5 */ tick(s,UINT32_C(0x18c0e),5); s->r[2]=(UINT32_C(0xa5)); }
case UINT32_C(0x18c13): { /* mov ebx, 0x834 */ tick(s,UINT32_C(0x18c13),5); s->r[3]=(UINT32_C(0x834)); }
case UINT32_C(0x18c18): { /* call 0x53c20 */ tick(s,UINT32_C(0x18c18),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x18c1d),32);s->ip=target;return; }
case UINT32_C(0x18c1d): { /* xor eax, eax */ tick(s,UINT32_C(0x18c1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18c1f): { /* mov esp, ebp */ tick(s,UINT32_C(0x18c1f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x18c21): { /* pop ebp */ tick(s,UINT32_C(0x18c21),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x18c22): { /* pop edx */ tick(s,UINT32_C(0x18c22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x18c23): { /* pop ebx */ tick(s,UINT32_C(0x18c23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18c24): { /* ret  */ tick(s,UINT32_C(0x18c24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18c28): { /* push ebx */ tick(s,UINT32_C(0x18c28),1); push(s,s->r[3],32); }
case UINT32_C(0x18c29): { /* push ecx */ tick(s,UINT32_C(0x18c29),1); push(s,s->r[1],32); }
case UINT32_C(0x18c2a): { /* push edx */ tick(s,UINT32_C(0x18c2a),1); push(s,s->r[2],32); }
case UINT32_C(0x18c2b): { /* push ebp */ tick(s,UINT32_C(0x18c2b),1); push(s,s->r[5],32); }
case UINT32_C(0x18c2c): { /* mov ebp, esp */ tick(s,UINT32_C(0x18c2c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x18c2e): { /* mov edx, eax */ tick(s,UINT32_C(0x18c2e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18c30): { /* test eax, eax */ tick(s,UINT32_C(0x18c30),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18c32): { /* jne 0x18df4 */ tick(s,UINT32_C(0x18c32),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18df4);return;} }
case UINT32_C(0x18c38): { /* xor ah, ah */ tick(s,UINT32_C(0x18c38),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18c3a): { /* xor bl, bl */ tick(s,UINT32_C(0x18c3a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18c3c): { /* xor bh, bh */ tick(s,UINT32_C(0x18c3c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18c3e): { /* xor cl, cl */ tick(s,UINT32_C(0x18c3e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18c40): { /* xor ch, ch */ tick(s,UINT32_C(0x18c40),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18c42): { /* xor al, al */ tick(s,UINT32_C(0x18c42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18c44): { /* mov byte ptr [0x6996c], ah */ tick(s,UINT32_C(0x18c44),6); wr(s,(sb(s,3)+(UINT32_C(0x6996c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c4a): { /* mov byte ptr [0x6996d], bl */ tick(s,UINT32_C(0x18c4a),6); wr(s,(sb(s,3)+(UINT32_C(0x6996d))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c50): { /* mov byte ptr [0x6996e], bh */ tick(s,UINT32_C(0x18c50),6); wr(s,(sb(s,3)+(UINT32_C(0x6996e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c56): { /* mov byte ptr [0x6996f], cl */ tick(s,UINT32_C(0x18c56),6); wr(s,(sb(s,3)+(UINT32_C(0x6996f))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c5c): { /* mov byte ptr [0x69970], ch */ tick(s,UINT32_C(0x18c5c),6); wr(s,(sb(s,3)+(UINT32_C(0x69970))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c62): { /* mov byte ptr [0x69971], al */ tick(s,UINT32_C(0x18c62),5); wr(s,(sb(s,3)+(UINT32_C(0x69971))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c67): { /* mov byte ptr [0x69972], ah */ tick(s,UINT32_C(0x18c67),6); wr(s,(sb(s,3)+(UINT32_C(0x69972))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c6d): { /* mov byte ptr [0x69973], bl */ tick(s,UINT32_C(0x18c6d),6); wr(s,(sb(s,3)+(UINT32_C(0x69973))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c73): { /* mov byte ptr [0x69974], bh */ tick(s,UINT32_C(0x18c73),6); wr(s,(sb(s,3)+(UINT32_C(0x69974))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c79): { /* mov byte ptr [0x69975], cl */ tick(s,UINT32_C(0x18c79),6); wr(s,(sb(s,3)+(UINT32_C(0x69975))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c7f): { /* mov byte ptr [0x69976], ch */ tick(s,UINT32_C(0x18c7f),6); wr(s,(sb(s,3)+(UINT32_C(0x69976))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c85): { /* mov byte ptr [0x6999c], al */ tick(s,UINT32_C(0x18c85),5); wr(s,(sb(s,3)+(UINT32_C(0x6999c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c8a): { /* mov byte ptr [0x6999d], ah */ tick(s,UINT32_C(0x18c8a),6); wr(s,(sb(s,3)+(UINT32_C(0x6999d))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c90): { /* mov byte ptr [0x6999e], bl */ tick(s,UINT32_C(0x18c90),6); wr(s,(sb(s,3)+(UINT32_C(0x6999e))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c96): { /* mov byte ptr [0x6999f], bh */ tick(s,UINT32_C(0x18c96),6); wr(s,(sb(s,3)+(UINT32_C(0x6999f))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18c9c): { /* mov byte ptr [0x69977], cl */ tick(s,UINT32_C(0x18c9c),6); wr(s,(sb(s,3)+(UINT32_C(0x69977))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ca2): { /* mov byte ptr [0x69978], ch */ tick(s,UINT32_C(0x18ca2),6); wr(s,(sb(s,3)+(UINT32_C(0x69978))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ca8): { /* mov byte ptr [0x69979], al */ tick(s,UINT32_C(0x18ca8),5); wr(s,(sb(s,3)+(UINT32_C(0x69979))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cad): { /* mov byte ptr [0x6997a], ah */ tick(s,UINT32_C(0x18cad),6); wr(s,(sb(s,3)+(UINT32_C(0x6997a))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cb3): { /* mov byte ptr [0x6997b], bl */ tick(s,UINT32_C(0x18cb3),6); wr(s,(sb(s,3)+(UINT32_C(0x6997b))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cb9): { /* mov byte ptr [0x6997c], bh */ tick(s,UINT32_C(0x18cb9),6); wr(s,(sb(s,3)+(UINT32_C(0x6997c))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cbf): { /* mov byte ptr [0x6997d], cl */ tick(s,UINT32_C(0x18cbf),6); wr(s,(sb(s,3)+(UINT32_C(0x6997d))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cc5): { /* mov byte ptr [0x6997e], ch */ tick(s,UINT32_C(0x18cc5),6); wr(s,(sb(s,3)+(UINT32_C(0x6997e))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ccb): { /* mov byte ptr [0x6997f], al */ tick(s,UINT32_C(0x18ccb),5); wr(s,(sb(s,3)+(UINT32_C(0x6997f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cd0): { /* mov byte ptr [0x69980], ah */ tick(s,UINT32_C(0x18cd0),6); wr(s,(sb(s,3)+(UINT32_C(0x69980))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cd6): { /* mov byte ptr [0x69981], bl */ tick(s,UINT32_C(0x18cd6),6); wr(s,(sb(s,3)+(UINT32_C(0x69981))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cdc): { /* mov byte ptr [0x69982], bh */ tick(s,UINT32_C(0x18cdc),6); wr(s,(sb(s,3)+(UINT32_C(0x69982))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ce2): { /* mov byte ptr [0x69983], cl */ tick(s,UINT32_C(0x18ce2),6); wr(s,(sb(s,3)+(UINT32_C(0x69983))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ce8): { /* mov byte ptr [0x69984], ch */ tick(s,UINT32_C(0x18ce8),6); wr(s,(sb(s,3)+(UINT32_C(0x69984))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cee): { /* mov byte ptr [0x69985], al */ tick(s,UINT32_C(0x18cee),5); wr(s,(sb(s,3)+(UINT32_C(0x69985))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cf3): { /* mov byte ptr [0x69986], ah */ tick(s,UINT32_C(0x18cf3),6); wr(s,(sb(s,3)+(UINT32_C(0x69986))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cf9): { /* mov byte ptr [0x69987], bl */ tick(s,UINT32_C(0x18cf9),6); wr(s,(sb(s,3)+(UINT32_C(0x69987))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18cff): { /* mov byte ptr [0x69988], bh */ tick(s,UINT32_C(0x18cff),6); wr(s,(sb(s,3)+(UINT32_C(0x69988))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d05): { /* mov byte ptr [0x69989], cl */ tick(s,UINT32_C(0x18d05),6); wr(s,(sb(s,3)+(UINT32_C(0x69989))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d0b): { /* mov byte ptr [0x6998a], ch */ tick(s,UINT32_C(0x18d0b),6); wr(s,(sb(s,3)+(UINT32_C(0x6998a))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d11): { /* mov byte ptr [0x6998b], al */ tick(s,UINT32_C(0x18d11),5); wr(s,(sb(s,3)+(UINT32_C(0x6998b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d16): { /* mov byte ptr [0x6998c], ah */ tick(s,UINT32_C(0x18d16),6); wr(s,(sb(s,3)+(UINT32_C(0x6998c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d1c): { /* mov byte ptr [0x6998d], bl */ tick(s,UINT32_C(0x18d1c),6); wr(s,(sb(s,3)+(UINT32_C(0x6998d))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d22): { /* mov byte ptr [0x6998e], bh */ tick(s,UINT32_C(0x18d22),6); wr(s,(sb(s,3)+(UINT32_C(0x6998e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d28): { /* mov byte ptr [0x6998f], cl */ tick(s,UINT32_C(0x18d28),6); wr(s,(sb(s,3)+(UINT32_C(0x6998f))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d2e): { /* mov byte ptr [0x69990], ch */ tick(s,UINT32_C(0x18d2e),6); wr(s,(sb(s,3)+(UINT32_C(0x69990))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d34): { /* mov byte ptr [0x69991], al */ tick(s,UINT32_C(0x18d34),5); wr(s,(sb(s,3)+(UINT32_C(0x69991))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d39): { /* mov byte ptr [0x69992], ah */ tick(s,UINT32_C(0x18d39),6); wr(s,(sb(s,3)+(UINT32_C(0x69992))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d3f): { /* mov byte ptr [0x69993], bl */ tick(s,UINT32_C(0x18d3f),6); wr(s,(sb(s,3)+(UINT32_C(0x69993))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d45): { /* mov byte ptr [0x69994], bh */ tick(s,UINT32_C(0x18d45),6); wr(s,(sb(s,3)+(UINT32_C(0x69994))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d4b): { /* mov byte ptr [0x69995], cl */ tick(s,UINT32_C(0x18d4b),6); wr(s,(sb(s,3)+(UINT32_C(0x69995))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d51): { /* mov byte ptr [0x69996], ch */ tick(s,UINT32_C(0x18d51),6); wr(s,(sb(s,3)+(UINT32_C(0x69996))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d57): { /* mov byte ptr [0x69997], al */ tick(s,UINT32_C(0x18d57),5); wr(s,(sb(s,3)+(UINT32_C(0x69997))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d5c): { /* mov byte ptr [0x69998], ah */ tick(s,UINT32_C(0x18d5c),6); wr(s,(sb(s,3)+(UINT32_C(0x69998))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d62): { /* mov byte ptr [0x69999], bl */ tick(s,UINT32_C(0x18d62),6); wr(s,(sb(s,3)+(UINT32_C(0x69999))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d68): { /* mov byte ptr [0x6999a], bh */ tick(s,UINT32_C(0x18d68),6); wr(s,(sb(s,3)+(UINT32_C(0x6999a))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d6e): { /* mov byte ptr [0x6999b], cl */ tick(s,UINT32_C(0x18d6e),6); wr(s,(sb(s,3)+(UINT32_C(0x6999b))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d74): { /* mov byte ptr [0x699a0], ch */ tick(s,UINT32_C(0x18d74),6); wr(s,(sb(s,3)+(UINT32_C(0x699a0))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d7a): { /* mov byte ptr [0x699a1], al */ tick(s,UINT32_C(0x18d7a),5); wr(s,(sb(s,3)+(UINT32_C(0x699a1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d7f): { /* mov byte ptr [0x699a2], ah */ tick(s,UINT32_C(0x18d7f),6); wr(s,(sb(s,3)+(UINT32_C(0x699a2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d85): { /* mov byte ptr [0x699a3], bl */ tick(s,UINT32_C(0x18d85),6); wr(s,(sb(s,3)+(UINT32_C(0x699a3))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d8b): { /* mov byte ptr [0x699a4], bh */ tick(s,UINT32_C(0x18d8b),6); wr(s,(sb(s,3)+(UINT32_C(0x699a4))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d91): { /* mov byte ptr [0x699a5], cl */ tick(s,UINT32_C(0x18d91),6); wr(s,(sb(s,3)+(UINT32_C(0x699a5))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d97): { /* mov byte ptr [0x699a6], ch */ tick(s,UINT32_C(0x18d97),6); wr(s,(sb(s,3)+(UINT32_C(0x699a6))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18d9d): { /* mov byte ptr [0x699a7], al */ tick(s,UINT32_C(0x18d9d),5); wr(s,(sb(s,3)+(UINT32_C(0x699a7))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18da2): { /* mov byte ptr [0x699a8], ah */ tick(s,UINT32_C(0x18da2),6); wr(s,(sb(s,3)+(UINT32_C(0x699a8))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18da8): { /* mov byte ptr [0x699a9], bl */ tick(s,UINT32_C(0x18da8),6); wr(s,(sb(s,3)+(UINT32_C(0x699a9))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dae): { /* mov byte ptr [0x699aa], bh */ tick(s,UINT32_C(0x18dae),6); wr(s,(sb(s,3)+(UINT32_C(0x699aa))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18db4): { /* mov byte ptr [0x699ab], cl */ tick(s,UINT32_C(0x18db4),6); wr(s,(sb(s,3)+(UINT32_C(0x699ab))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dba): { /* mov byte ptr [0x699ac], ch */ tick(s,UINT32_C(0x18dba),6); wr(s,(sb(s,3)+(UINT32_C(0x699ac))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dc0): { /* mov byte ptr [0x699ad], al */ tick(s,UINT32_C(0x18dc0),5); wr(s,(sb(s,3)+(UINT32_C(0x699ad))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dc5): { /* mov byte ptr [0x699ae], ah */ tick(s,UINT32_C(0x18dc5),6); wr(s,(sb(s,3)+(UINT32_C(0x699ae))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dcb): { /* mov byte ptr [0x699af], bl */ tick(s,UINT32_C(0x18dcb),6); wr(s,(sb(s,3)+(UINT32_C(0x699af))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dd1): { /* mov byte ptr [0x699b0], bh */ tick(s,UINT32_C(0x18dd1),6); wr(s,(sb(s,3)+(UINT32_C(0x699b0))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dd7): { /* mov byte ptr [0x699b1], cl */ tick(s,UINT32_C(0x18dd7),6); wr(s,(sb(s,3)+(UINT32_C(0x699b1))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ddd): { /* mov byte ptr [0x699b2], ch */ tick(s,UINT32_C(0x18ddd),6); wr(s,(sb(s,3)+(UINT32_C(0x699b2))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18de3): { /* mov byte ptr [0x699b3], al */ tick(s,UINT32_C(0x18de3),5); wr(s,(sb(s,3)+(UINT32_C(0x699b3))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18de8): { /* mov byte ptr [0x699b4], ah */ tick(s,UINT32_C(0x18de8),6); wr(s,(sb(s,3)+(UINT32_C(0x699b4))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18dee): { /* mov byte ptr [0x699b5], bl */ tick(s,UINT32_C(0x18dee),6); wr(s,(sb(s,3)+(UINT32_C(0x699b5))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18df4): { /* cmp edx, 1 */ tick(s,UINT32_C(0x18df4),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x18df7): { /* jne 0x18e61 */ tick(s,UINT32_C(0x18df7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e61);return;} }
case UINT32_C(0x18df9): { /* xor bh, bh */ tick(s,UINT32_C(0x18df9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18dfb): { /* mov byte ptr [0x6996c], bh */ tick(s,UINT32_C(0x18dfb),6); wr(s,(sb(s,3)+(UINT32_C(0x6996c))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e01): { /* mov byte ptr [0x6996d], bh */ tick(s,UINT32_C(0x18e01),6); wr(s,(sb(s,3)+(UINT32_C(0x6996d))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e07): { /* mov byte ptr [0x699ae], bh */ tick(s,UINT32_C(0x18e07),6); wr(s,(sb(s,3)+(UINT32_C(0x699ae))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e0d): { /* mov byte ptr [0x699af], bh */ tick(s,UINT32_C(0x18e0d),6); wr(s,(sb(s,3)+(UINT32_C(0x699af))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e13): { /* mov byte ptr [0x6996e], bh */ tick(s,UINT32_C(0x18e13),6); wr(s,(sb(s,3)+(UINT32_C(0x6996e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e19): { /* mov byte ptr [0x6996f], bh */ tick(s,UINT32_C(0x18e19),6); wr(s,(sb(s,3)+(UINT32_C(0x6996f))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e1f): { /* mov byte ptr [0x69970], bh */ tick(s,UINT32_C(0x18e1f),6); wr(s,(sb(s,3)+(UINT32_C(0x69970))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e25): { /* mov byte ptr [0x69971], bh */ tick(s,UINT32_C(0x18e25),6); wr(s,(sb(s,3)+(UINT32_C(0x69971))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e2b): { /* mov byte ptr [0x69972], bh */ tick(s,UINT32_C(0x18e2b),6); wr(s,(sb(s,3)+(UINT32_C(0x69972))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e31): { /* mov byte ptr [0x69973], bh */ tick(s,UINT32_C(0x18e31),6); wr(s,(sb(s,3)+(UINT32_C(0x69973))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e37): { /* mov byte ptr [0x69974], bh */ tick(s,UINT32_C(0x18e37),6); wr(s,(sb(s,3)+(UINT32_C(0x69974))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e3d): { /* mov byte ptr [0x69975], bh */ tick(s,UINT32_C(0x18e3d),6); wr(s,(sb(s,3)+(UINT32_C(0x69975))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e43): { /* mov byte ptr [0x69976], bh */ tick(s,UINT32_C(0x18e43),6); wr(s,(sb(s,3)+(UINT32_C(0x69976))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e49): { /* mov byte ptr [0x6999c], bh */ tick(s,UINT32_C(0x18e49),6); wr(s,(sb(s,3)+(UINT32_C(0x6999c))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e4f): { /* mov byte ptr [0x6999d], bh */ tick(s,UINT32_C(0x18e4f),6); wr(s,(sb(s,3)+(UINT32_C(0x6999d))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e55): { /* mov byte ptr [0x6999e], bh */ tick(s,UINT32_C(0x18e55),6); wr(s,(sb(s,3)+(UINT32_C(0x6999e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e5b): { /* mov byte ptr [0x6999f], bh */ tick(s,UINT32_C(0x18e5b),6); wr(s,(sb(s,3)+(UINT32_C(0x6999f))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e61): { /* cmp edx, 2 */ tick(s,UINT32_C(0x18e61),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x18e64): { /* jne 0x18e86 */ tick(s,UINT32_C(0x18e64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e86);return;} }
case UINT32_C(0x18e66): { /* xor bl, bl */ tick(s,UINT32_C(0x18e66),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18e68): { /* mov byte ptr [0x69977], bl */ tick(s,UINT32_C(0x18e68),6); wr(s,(sb(s,3)+(UINT32_C(0x69977))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e6e): { /* mov byte ptr [0x69978], bl */ tick(s,UINT32_C(0x18e6e),6); wr(s,(sb(s,3)+(UINT32_C(0x69978))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e74): { /* mov byte ptr [0x69979], bl */ tick(s,UINT32_C(0x18e74),6); wr(s,(sb(s,3)+(UINT32_C(0x69979))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e7a): { /* mov byte ptr [0x6997a], bl */ tick(s,UINT32_C(0x18e7a),6); wr(s,(sb(s,3)+(UINT32_C(0x6997a))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e80): { /* mov byte ptr [0x6997b], bl */ tick(s,UINT32_C(0x18e80),6); wr(s,(sb(s,3)+(UINT32_C(0x6997b))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e86): { /* cmp edx, 3 */ tick(s,UINT32_C(0x18e86),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x18e89): { /* jne 0x18fd5 */ tick(s,UINT32_C(0x18e89),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18fd5);return;} }
case UINT32_C(0x18e8f): { /* xor ah, ah */ tick(s,UINT32_C(0x18e8f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18e91): { /* mov byte ptr [0x6997c], ah */ tick(s,UINT32_C(0x18e91),6); wr(s,(sb(s,3)+(UINT32_C(0x6997c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e97): { /* mov byte ptr [0x6997d], ah */ tick(s,UINT32_C(0x18e97),6); wr(s,(sb(s,3)+(UINT32_C(0x6997d))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18e9d): { /* mov byte ptr [0x6997e], ah */ tick(s,UINT32_C(0x18e9d),6); wr(s,(sb(s,3)+(UINT32_C(0x6997e))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ea3): { /* mov byte ptr [0x6997f], ah */ tick(s,UINT32_C(0x18ea3),6); wr(s,(sb(s,3)+(UINT32_C(0x6997f))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ea9): { /* mov byte ptr [0x69980], ah */ tick(s,UINT32_C(0x18ea9),6); wr(s,(sb(s,3)+(UINT32_C(0x69980))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18eaf): { /* mov byte ptr [0x69981], ah */ tick(s,UINT32_C(0x18eaf),6); wr(s,(sb(s,3)+(UINT32_C(0x69981))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18eb5): { /* mov byte ptr [0x69982], ah */ tick(s,UINT32_C(0x18eb5),6); wr(s,(sb(s,3)+(UINT32_C(0x69982))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ebb): { /* mov byte ptr [0x69983], ah */ tick(s,UINT32_C(0x18ebb),6); wr(s,(sb(s,3)+(UINT32_C(0x69983))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ec1): { /* mov byte ptr [0x69984], ah */ tick(s,UINT32_C(0x18ec1),6); wr(s,(sb(s,3)+(UINT32_C(0x69984))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ec7): { /* mov byte ptr [0x69985], ah */ tick(s,UINT32_C(0x18ec7),6); wr(s,(sb(s,3)+(UINT32_C(0x69985))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ecd): { /* mov byte ptr [0x69986], ah */ tick(s,UINT32_C(0x18ecd),6); wr(s,(sb(s,3)+(UINT32_C(0x69986))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ed3): { /* mov byte ptr [0x69987], ah */ tick(s,UINT32_C(0x18ed3),6); wr(s,(sb(s,3)+(UINT32_C(0x69987))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ed9): { /* mov byte ptr [0x69988], ah */ tick(s,UINT32_C(0x18ed9),6); wr(s,(sb(s,3)+(UINT32_C(0x69988))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18edf): { /* mov byte ptr [0x69989], ah */ tick(s,UINT32_C(0x18edf),6); wr(s,(sb(s,3)+(UINT32_C(0x69989))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ee5): { /* mov byte ptr [0x6998a], ah */ tick(s,UINT32_C(0x18ee5),6); wr(s,(sb(s,3)+(UINT32_C(0x6998a))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18eeb): { /* mov byte ptr [0x6998b], ah */ tick(s,UINT32_C(0x18eeb),6); wr(s,(sb(s,3)+(UINT32_C(0x6998b))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ef1): { /* mov byte ptr [0x6998c], ah */ tick(s,UINT32_C(0x18ef1),6); wr(s,(sb(s,3)+(UINT32_C(0x6998c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18ef7): { /* mov byte ptr [0x6998d], ah */ tick(s,UINT32_C(0x18ef7),6); wr(s,(sb(s,3)+(UINT32_C(0x6998d))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18efd): { /* mov byte ptr [0x6998e], ah */ tick(s,UINT32_C(0x18efd),6); wr(s,(sb(s,3)+(UINT32_C(0x6998e))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f03): { /* mov byte ptr [0x6998f], ah */ tick(s,UINT32_C(0x18f03),6); wr(s,(sb(s,3)+(UINT32_C(0x6998f))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f09): { /* mov byte ptr [0x69990], ah */ tick(s,UINT32_C(0x18f09),6); wr(s,(sb(s,3)+(UINT32_C(0x69990))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f0f): { /* mov byte ptr [0x69991], ah */ tick(s,UINT32_C(0x18f0f),6); wr(s,(sb(s,3)+(UINT32_C(0x69991))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f15): { /* mov byte ptr [0x69992], ah */ tick(s,UINT32_C(0x18f15),6); wr(s,(sb(s,3)+(UINT32_C(0x69992))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f1b): { /* mov byte ptr [0x69993], ah */ tick(s,UINT32_C(0x18f1b),6); wr(s,(sb(s,3)+(UINT32_C(0x69993))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f21): { /* mov byte ptr [0x69994], ah */ tick(s,UINT32_C(0x18f21),6); wr(s,(sb(s,3)+(UINT32_C(0x69994))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f27): { /* mov byte ptr [0x69995], ah */ tick(s,UINT32_C(0x18f27),6); wr(s,(sb(s,3)+(UINT32_C(0x69995))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f2d): { /* mov byte ptr [0x69996], ah */ tick(s,UINT32_C(0x18f2d),6); wr(s,(sb(s,3)+(UINT32_C(0x69996))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f33): { /* mov byte ptr [0x69997], ah */ tick(s,UINT32_C(0x18f33),6); wr(s,(sb(s,3)+(UINT32_C(0x69997))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f39): { /* mov byte ptr [0x69998], ah */ tick(s,UINT32_C(0x18f39),6); wr(s,(sb(s,3)+(UINT32_C(0x69998))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f3f): { /* mov byte ptr [0x69999], ah */ tick(s,UINT32_C(0x18f3f),6); wr(s,(sb(s,3)+(UINT32_C(0x69999))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f45): { /* mov byte ptr [0x6999a], ah */ tick(s,UINT32_C(0x18f45),6); wr(s,(sb(s,3)+(UINT32_C(0x6999a))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f4b): { /* mov byte ptr [0x6999b], ah */ tick(s,UINT32_C(0x18f4b),6); wr(s,(sb(s,3)+(UINT32_C(0x6999b))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f51): { /* mov byte ptr [0x699a0], ah */ tick(s,UINT32_C(0x18f51),6); wr(s,(sb(s,3)+(UINT32_C(0x699a0))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f57): { /* mov byte ptr [0x699a1], ah */ tick(s,UINT32_C(0x18f57),6); wr(s,(sb(s,3)+(UINT32_C(0x699a1))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f5d): { /* mov byte ptr [0x699a2], ah */ tick(s,UINT32_C(0x18f5d),6); wr(s,(sb(s,3)+(UINT32_C(0x699a2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f63): { /* mov byte ptr [0x699a3], ah */ tick(s,UINT32_C(0x18f63),6); wr(s,(sb(s,3)+(UINT32_C(0x699a3))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f69): { /* mov byte ptr [0x699a4], ah */ tick(s,UINT32_C(0x18f69),6); wr(s,(sb(s,3)+(UINT32_C(0x699a4))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f6f): { /* mov byte ptr [0x699a5], ah */ tick(s,UINT32_C(0x18f6f),6); wr(s,(sb(s,3)+(UINT32_C(0x699a5))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f75): { /* mov byte ptr [0x699a6], ah */ tick(s,UINT32_C(0x18f75),6); wr(s,(sb(s,3)+(UINT32_C(0x699a6))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f7b): { /* mov byte ptr [0x699a7], ah */ tick(s,UINT32_C(0x18f7b),6); wr(s,(sb(s,3)+(UINT32_C(0x699a7))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f81): { /* mov byte ptr [0x699a8], ah */ tick(s,UINT32_C(0x18f81),6); wr(s,(sb(s,3)+(UINT32_C(0x699a8))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f87): { /* mov byte ptr [0x699a9], ah */ tick(s,UINT32_C(0x18f87),6); wr(s,(sb(s,3)+(UINT32_C(0x699a9))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f8d): { /* mov byte ptr [0x699aa], ah */ tick(s,UINT32_C(0x18f8d),6); wr(s,(sb(s,3)+(UINT32_C(0x699aa))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f93): { /* mov byte ptr [0x699ab], ah */ tick(s,UINT32_C(0x18f93),6); wr(s,(sb(s,3)+(UINT32_C(0x699ab))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f99): { /* mov byte ptr [0x699ac], ah */ tick(s,UINT32_C(0x18f99),6); wr(s,(sb(s,3)+(UINT32_C(0x699ac))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f9f): { /* mov byte ptr [0x699ad], ah */ tick(s,UINT32_C(0x18f9f),6); wr(s,(sb(s,3)+(UINT32_C(0x699ad))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fa5): { /* mov byte ptr [0x699ae], ah */ tick(s,UINT32_C(0x18fa5),6); wr(s,(sb(s,3)+(UINT32_C(0x699ae))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fab): { /* mov byte ptr [0x699af], ah */ tick(s,UINT32_C(0x18fab),6); wr(s,(sb(s,3)+(UINT32_C(0x699af))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fb1): { /* mov byte ptr [0x699b0], ah */ tick(s,UINT32_C(0x18fb1),6); wr(s,(sb(s,3)+(UINT32_C(0x699b0))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fb7): { /* mov byte ptr [0x699b1], ah */ tick(s,UINT32_C(0x18fb7),6); wr(s,(sb(s,3)+(UINT32_C(0x699b1))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fbd): { /* mov byte ptr [0x699b2], ah */ tick(s,UINT32_C(0x18fbd),6); wr(s,(sb(s,3)+(UINT32_C(0x699b2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fc3): { /* mov byte ptr [0x699b3], ah */ tick(s,UINT32_C(0x18fc3),6); wr(s,(sb(s,3)+(UINT32_C(0x699b3))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fc9): { /* mov byte ptr [0x699b4], ah */ tick(s,UINT32_C(0x18fc9),6); wr(s,(sb(s,3)+(UINT32_C(0x699b4))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fcf): { /* mov byte ptr [0x699b5], ah */ tick(s,UINT32_C(0x18fcf),6); wr(s,(sb(s,3)+(UINT32_C(0x699b5))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fd5): { /* cmp edx, 4 */ tick(s,UINT32_C(0x18fd5),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x18fd8): { /* jl 0x18fea */ tick(s,UINT32_C(0x18fd8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x18fea);return;} }
case UINT32_C(0x18fda): { /* cmp edx, 0x63 */ tick(s,UINT32_C(0x18fda),3); uint32_t a=s->r[2],b=UINT32_C(0x63),v=alu(s,2,a,b,32); }
case UINT32_C(0x18fdd): { /* jg 0x18fea */ tick(s,UINT32_C(0x18fdd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18fea);return;} }
case UINT32_C(0x18fdf): { /* push edx */ tick(s,UINT32_C(0x18fdf),1); push(s,s->r[2],32); }
case UINT32_C(0x18fe0): { /* push 3 */ tick(s,UINT32_C(0x18fe0),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x18fe2): { /* call 0x1ab84 */ tick(s,UINT32_C(0x18fe2),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x18fe7),32);s->ip=target;return; }
case UINT32_C(0x18fe7): { /* add esp, 8 */ tick(s,UINT32_C(0x18fe7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18fea): { /* cmp edx, 0x64 */ tick(s,UINT32_C(0x18fea),3); uint32_t a=s->r[2],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x18fed): { /* jl 0x198fe */ tick(s,UINT32_C(0x18fed),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x198fe);return;} }
case UINT32_C(0x18ff3): { /* cmp edx, 0x395c */ tick(s,UINT32_C(0x18ff3),6); uint32_t a=s->r[2],b=UINT32_C(0x395c),v=alu(s,2,a,b,32); }
case UINT32_C(0x18ff9): { /* jb 0x192f9 */ tick(s,UINT32_C(0x18ff9),6); if((s->flags&CF)){s->ip=UINT32_C(0x192f9);return;} }
case UINT32_C(0x18fff): { /* jbe 0x197a5 */ tick(s,UINT32_C(0x18fff),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x197a5);return;} }
s->ip=UINT32_C(0x19005);return;
default: fail(s,"untranslated instruction address"); }}
