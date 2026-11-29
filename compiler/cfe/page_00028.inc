static void page_28(CPU *s) { switch(s->ip) {
case UINT32_C(0x28000): { /* cmp ebx, 0x17 */ tick(s,UINT32_C(0x28000),3); uint32_t a=s->r[3],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x28003): { /* jg 0x28033 */ tick(s,UINT32_C(0x28003),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x28033);return;} }
case UINT32_C(0x28005): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x28005),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x2800b): { /* push 0xa */ tick(s,UINT32_C(0x2800b),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2800d): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x2800d),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x28010): { /* push eax */ tick(s,UINT32_C(0x28010),1); push(s,s->r[0],32); }
case UINT32_C(0x28011): { /* inc ebx */ tick(s,UINT32_C(0x28011),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x28012): { /* call 0x28190 */ tick(s,UINT32_C(0x28012),5); uint32_t target=UINT32_C(0x28190);push(s,UINT32_C(0x28017),32);s->ip=target;return; }
case UINT32_C(0x28017): { /* add esp, 0xc */ tick(s,UINT32_C(0x28017),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2801a): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x2801a),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x28020): { /* push 0 */ tick(s,UINT32_C(0x28020),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28022): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x28022),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x28025): { /* push eax */ tick(s,UINT32_C(0x28025),1); push(s,s->r[0],32); }
case UINT32_C(0x28026): { /* call 0x281cc */ tick(s,UINT32_C(0x28026),5); uint32_t target=UINT32_C(0x281cc);push(s,UINT32_C(0x2802b),32);s->ip=target;return; }
case UINT32_C(0x2802b): { /* add esp, 0xc */ tick(s,UINT32_C(0x2802b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2802e): { /* dec dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x2802e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),v,32); }
case UINT32_C(0x28031): { /* jmp 0x28000 */ tick(s,UINT32_C(0x28031),2); s->ip=UINT32_C(0x28000);return; }
case UINT32_C(0x28033): { /* cmp byte ptr [ebp + 0x72], 0x45 */ tick(s,UINT32_C(0x28033),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x28037): { /* je 0x2803f */ tick(s,UINT32_C(0x28037),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2803f);return;} }
case UINT32_C(0x28039): { /* cmp byte ptr [ebp + 0x72], 0x65 */ tick(s,UINT32_C(0x28039),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x2803d): { /* jne 0x28090 */ tick(s,UINT32_C(0x2803d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28090);return;} }
case UINT32_C(0x2803f): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x2803f),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x28044),32);s->ip=target;return; }
case UINT32_C(0x28044): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x28044),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2804a): { /* push 0xa */ tick(s,UINT32_C(0x2804a),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2804c): { /* lea eax, [ebp + 0x56] */ tick(s,UINT32_C(0x2804c),3); s->r[0]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x2804f): { /* push eax */ tick(s,UINT32_C(0x2804f),1); push(s,s->r[0],32); }
case UINT32_C(0x28050): { /* push dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x28050),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),32); }
case UINT32_C(0x28053): { /* call 0x4b221 */ tick(s,UINT32_C(0x28053),5); uint32_t target=UINT32_C(0x4b221);push(s,UINT32_C(0x28058),32);s->ip=target;return; }
case UINT32_C(0x28058): { /* add esp, 0xc */ tick(s,UINT32_C(0x28058),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2805b): { /* add dword ptr [ebp + 0x6e], eax */ tick(s,UINT32_C(0x2805b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),v,32); }
case UINT32_C(0x2805e): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x2805e),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x28063),32);s->ip=target;return; }
case UINT32_C(0x28063): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x28063),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28066): { /* je 0x28086 */ tick(s,UINT32_C(0x28066),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28086);return;} }
case UINT32_C(0x28068): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x28068),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x2806d),32);s->ip=target;return; }
case UINT32_C(0x2806d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2806d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2806f): { /* mov ebx, dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x2806f),6); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32)); }
case UINT32_C(0x28075): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x28075),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x28077): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x28077),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x2807c),32);s->ip=target;return; }
case UINT32_C(0x2807c): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x2807c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x2807f): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x2807f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x28081): { /* jmp 0x28166 */ tick(s,UINT32_C(0x28081),5); s->ip=UINT32_C(0x28166);return; }
case UINT32_C(0x28086): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x28086),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x2808b),32);s->ip=target;return; }
case UINT32_C(0x2808b): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x2808b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x2808e): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x2808e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x28090): { /* cmp dword ptr [ebp + 0x6e], 0 */ tick(s,UINT32_C(0x28090),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28094): { /* jge 0x280a2 */ tick(s,UINT32_C(0x28094),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x280a2);return;} }
case UINT32_C(0x28096): { /* mov dword ptr [ebp + 0x62], 0x6bdd0 */ tick(s,UINT32_C(0x28096),7); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),UINT32_C(0x6bdd0),32); }
case UINT32_C(0x2809d): { /* neg dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x2809d),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),v,32); }
case UINT32_C(0x280a0): { /* jmp 0x280a9 */ tick(s,UINT32_C(0x280a0),2); s->ip=UINT32_C(0x280a9);return; }
case UINT32_C(0x280a2): { /* mov dword ptr [ebp + 0x62], 0x6bccc */ tick(s,UINT32_C(0x280a2),7); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),UINT32_C(0x6bccc),32); }
case UINT32_C(0x280a9): { /* cmp dword ptr [ebp + 0x6e], 0xfffe7960 */ tick(s,UINT32_C(0x280a9),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),b=UINT32_C(0xfffe7960),v=alu(s,2,a,b,32); }
case UINT32_C(0x280b0): { /* jge 0x280c4 */ tick(s,UINT32_C(0x280b0),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x280c4);return;} }
case UINT32_C(0x280b2): { /* mov ecx, 6 */ tick(s,UINT32_C(0x280b2),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x280b7): { /* lea edi, [ebp + 0x3a] */ tick(s,UINT32_C(0x280b7),3); s->r[7]=((UINT32_C(0x3a) + s->r[5])); }
case UINT32_C(0x280ba): { /* mov esi, 0x6bc78 */ tick(s,UINT32_C(0x280ba),5); s->r[6]=(UINT32_C(0x6bc78)); }
case UINT32_C(0x280bf): { /* jmp 0x28171 */ tick(s,UINT32_C(0x280bf),5); s->ip=UINT32_C(0x28171);return; }
case UINT32_C(0x280c4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x280c4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x280c6): { /* jmp 0x280fe */ tick(s,UINT32_C(0x280c6),2); s->ip=UINT32_C(0x280fe);return; }
case UINT32_C(0x280c8): { /* test byte ptr [ebp + 0x6e], 1 */ tick(s,UINT32_C(0x280c8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x280cc): { /* je 0x280fa */ tick(s,UINT32_C(0x280cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x280fa);return;} }
case UINT32_C(0x280ce): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x280ce),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x280d4): { /* imul eax, ebx, 0x1a */ tick(s,UINT32_C(0x280d4),3); uint32_t a=s->r[3],b=UINT32_C(0x1a);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x280d7): { /* add eax, dword ptr [ebp + 0x62] */ tick(s,UINT32_C(0x280d7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x280da): { /* push eax */ tick(s,UINT32_C(0x280da),1); push(s,s->r[0],32); }
case UINT32_C(0x280db): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x280db),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x280de): { /* push eax */ tick(s,UINT32_C(0x280de),1); push(s,s->r[0],32); }
case UINT32_C(0x280df): { /* lea eax, [ebp + 2] */ tick(s,UINT32_C(0x280df),3); s->r[0]=((UINT32_C(0x2) + s->r[5])); }
case UINT32_C(0x280e2): { /* push eax */ tick(s,UINT32_C(0x280e2),1); push(s,s->r[0],32); }
case UINT32_C(0x280e3): { /* call 0x28288 */ tick(s,UINT32_C(0x280e3),5); uint32_t target=UINT32_C(0x28288);push(s,UINT32_C(0x280e8),32);s->ip=target;return; }
case UINT32_C(0x280e8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x280e8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x280eb): { /* mov ecx, 6 */ tick(s,UINT32_C(0x280eb),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x280f0): { /* lea edi, [ebp - 0x1a] */ tick(s,UINT32_C(0x280f0),3); s->r[7]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x280f3): { /* lea esi, [ebp + 2] */ tick(s,UINT32_C(0x280f3),3); s->r[6]=((UINT32_C(0x2) + s->r[5])); }
case UINT32_C(0x280f6): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x280f6),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x280f8): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x280f8),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x280fa): { /* sar dword ptr [ebp + 0x6e], 1 */ tick(s,UINT32_C(0x280fa),3); uint32_t v=shift(s,2,rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),v,32); }
case UINT32_C(0x280fd): { /* inc ebx */ tick(s,UINT32_C(0x280fd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x280fe): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x280fe),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x28101): { /* jge 0x28109 */ tick(s,UINT32_C(0x28101),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28109);return;} }
case UINT32_C(0x28103): { /* cmp dword ptr [ebp + 0x6e], 0 */ tick(s,UINT32_C(0x28103),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28107): { /* jne 0x280c8 */ tick(s,UINT32_C(0x28107),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x280c8);return;} }
case UINT32_C(0x28109): { /* cmp dword ptr [ebp + 0x6e], 0 */ tick(s,UINT32_C(0x28109),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2810d): { /* je 0x2813d */ tick(s,UINT32_C(0x2810d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2813d);return;} }
case UINT32_C(0x2810f): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x2810f),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x28115): { /* mov eax, dword ptr [ebp + 0x62] */ tick(s,UINT32_C(0x28115),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),32)); }
case UINT32_C(0x28118): { /* add eax, 0xea */ tick(s,UINT32_C(0x28118),5); uint32_t a=s->r[0],b=UINT32_C(0xea),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2811d): { /* push eax */ tick(s,UINT32_C(0x2811d),1); push(s,s->r[0],32); }
case UINT32_C(0x2811e): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x2811e),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x28121): { /* push eax */ tick(s,UINT32_C(0x28121),1); push(s,s->r[0],32); }
case UINT32_C(0x28122): { /* lea eax, [ebp + 0x1e] */ tick(s,UINT32_C(0x28122),3); s->r[0]=((UINT32_C(0x1e) + s->r[5])); }
case UINT32_C(0x28125): { /* push eax */ tick(s,UINT32_C(0x28125),1); push(s,s->r[0],32); }
case UINT32_C(0x28126): { /* call 0x28288 */ tick(s,UINT32_C(0x28126),5); uint32_t target=UINT32_C(0x28288);push(s,UINT32_C(0x2812b),32);s->ip=target;return; }
case UINT32_C(0x2812b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2812b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2812e): { /* mov ecx, 6 */ tick(s,UINT32_C(0x2812e),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x28133): { /* lea edi, [ebp - 0x1a] */ tick(s,UINT32_C(0x28133),3); s->r[7]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x28136): { /* lea esi, [ebp + 0x1e] */ tick(s,UINT32_C(0x28136),3); s->r[6]=((UINT32_C(0x1e) + s->r[5])); }
case UINT32_C(0x28139): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28139),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x2813b): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x2813b),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x2813d): { /* cmp dword ptr [ebp + 0x8a], 0 */ tick(s,UINT32_C(0x2813d),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28144): { /* je 0x28160 */ tick(s,UINT32_C(0x28144),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28160);return;} }
case UINT32_C(0x28146): { /* cmp dword ptr [ebp + 0x6a], 0 */ tick(s,UINT32_C(0x28146),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2814a): { /* je 0x28152 */ tick(s,UINT32_C(0x2814a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28152);return;} }
case UINT32_C(0x2814c): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x2814c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x2814f): { /* dec eax */ tick(s,UINT32_C(0x2814f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28150): { /* jmp 0x28158 */ tick(s,UINT32_C(0x28150),2); s->ip=UINT32_C(0x28158);return; }
case UINT32_C(0x28152): { /* mov eax, dword ptr [ebp + 0x86] */ tick(s,UINT32_C(0x28152),6); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),32)); }
case UINT32_C(0x28158): { /* mov ebx, dword ptr [ebp + 0x8a] */ tick(s,UINT32_C(0x28158),6); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8a) + s->r[5])),32)); }
case UINT32_C(0x2815e): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x2815e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x28160): { /* mov eax, dword ptr [ebp + 0x66] */ tick(s,UINT32_C(0x28160),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),32)); }
case UINT32_C(0x28163): { /* mov dword ptr [ebp - 0x1a], eax */ tick(s,UINT32_C(0x28163),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28166): { /* mov ecx, 6 */ tick(s,UINT32_C(0x28166),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x2816b): { /* lea edi, [ebp + 0x3a] */ tick(s,UINT32_C(0x2816b),3); s->r[7]=((UINT32_C(0x3a) + s->r[5])); }
case UINT32_C(0x2816e): { /* lea esi, [ebp - 0x1a] */ tick(s,UINT32_C(0x2816e),3); s->r[6]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x28171): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28171),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x28173): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x28173),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x28175): { /* mov ecx, 6 */ tick(s,UINT32_C(0x28175),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x2817a): { /* mov edi, dword ptr [ebp + 0x5e] */ tick(s,UINT32_C(0x2817a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32)); }
case UINT32_C(0x2817d): { /* lea esi, [ebp + 0x3a] */ tick(s,UINT32_C(0x2817d),3); s->r[6]=((UINT32_C(0x3a) + s->r[5])); }
case UINT32_C(0x28180): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28180),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x28182): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x28182),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x28184): { /* mov eax, dword ptr [ebp + 0x5e] */ tick(s,UINT32_C(0x28184),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),32)); }
case UINT32_C(0x28187): { /* lea esp, [ebp + 0x76] */ tick(s,UINT32_C(0x28187),3); s->r[4]=((UINT32_C(0x76) + s->r[5])); }
case UINT32_C(0x2818a): { /* pop ebp */ tick(s,UINT32_C(0x2818a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2818b): { /* pop edi */ tick(s,UINT32_C(0x2818b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2818c): { /* pop ebx */ tick(s,UINT32_C(0x2818c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2818d): { /* ret  */ tick(s,UINT32_C(0x2818d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28190): { /* push ebx */ tick(s,UINT32_C(0x28190),1); push(s,s->r[3],32); }
case UINT32_C(0x28191): { /* push esi */ tick(s,UINT32_C(0x28191),1); push(s,s->r[6],32); }
case UINT32_C(0x28192): { /* push edi */ tick(s,UINT32_C(0x28192),1); push(s,s->r[7],32); }
case UINT32_C(0x28193): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x28193),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x28197): { /* xor eax, eax */ tick(s,UINT32_C(0x28197),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28199): { /* xor ebx, ebx */ tick(s,UINT32_C(0x28199),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2819b): { /* movzx esi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2819b),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x281a0): { /* movzx ecx, word ptr [edi + ebx*2 + 8] */ tick(s,UINT32_C(0x281a0),5); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7] + (s->r[3] * 2u))),16)); }
case UINT32_C(0x281a5): { /* imul ecx, esi */ tick(s,UINT32_C(0x281a5),3); uint32_t a=s->r[1],b=s->r[6];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x281a8): { /* add eax, ecx */ tick(s,UINT32_C(0x281a8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x281aa): { /* mov word ptr [edi + ebx*2 + 8], ax */ tick(s,UINT32_C(0x281aa),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7] + (s->r[3] * 2u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281af): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x281af),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x281b2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x281b2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x281b7): { /* inc ebx */ tick(s,UINT32_C(0x281b7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x281b8): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x281b8),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x281bb): { /* jl 0x281a0 */ tick(s,UINT32_C(0x281bb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x281a0);return;} }
case UINT32_C(0x281bd): { /* push edi */ tick(s,UINT32_C(0x281bd),1); push(s,s->r[7],32); }
case UINT32_C(0x281be): { /* call 0x27d60 */ tick(s,UINT32_C(0x281be),5); uint32_t target=UINT32_C(0x27d60);push(s,UINT32_C(0x281c3),32);s->ip=target;return; }
case UINT32_C(0x281c3): { /* add esp, 4 */ tick(s,UINT32_C(0x281c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x281c6): { /* pop edi */ tick(s,UINT32_C(0x281c6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x281c7): { /* pop esi */ tick(s,UINT32_C(0x281c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x281c8): { /* pop ebx */ tick(s,UINT32_C(0x281c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x281c9): { /* ret  */ tick(s,UINT32_C(0x281c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x281cc): { /* push ebx */ tick(s,UINT32_C(0x281cc),1); push(s,s->r[3],32); }
case UINT32_C(0x281cd): { /* push esi */ tick(s,UINT32_C(0x281cd),1); push(s,s->r[6],32); }
case UINT32_C(0x281ce): { /* push edi */ tick(s,UINT32_C(0x281ce),1); push(s,s->r[7],32); }
case UINT32_C(0x281cf): { /* push ebp */ tick(s,UINT32_C(0x281cf),1); push(s,s->r[5],32); }
case UINT32_C(0x281d0): { /* mov ebp, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x281d0),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x281d4): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x281d4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x281d8): { /* mov edx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x281d8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x281db): { /* neg edx */ tick(s,UINT32_C(0x281db),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x281dd): { /* mov eax, edx */ tick(s,UINT32_C(0x281dd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x281df): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x281df),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x281e2): { /* shl edx, 4 */ tick(s,UINT32_C(0x281e2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x281e5): { /* sbb eax, edx */ tick(s,UINT32_C(0x281e5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x281e7): { /* sar eax, 4 */ tick(s,UINT32_C(0x281e7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x281ea): { /* mov ecx, eax */ tick(s,UINT32_C(0x281ea),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x281ec): { /* movzx eax, bx */ tick(s,UINT32_C(0x281ec),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281ef): { /* test bx, bx */ tick(s,UINT32_C(0x281ef),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x281f2): { /* je 0x2823a */ tick(s,UINT32_C(0x281f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2823a);return;} }
case UINT32_C(0x281f4): { /* test ecx, ecx */ tick(s,UINT32_C(0x281f4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x281f6): { /* jl 0x2823a */ tick(s,UINT32_C(0x281f6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2823a);return;} }
case UINT32_C(0x281f8): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x281f8),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x281fb): { /* jle 0x28213 */ tick(s,UINT32_C(0x281fb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x28213);return;} }
case UINT32_C(0x281fd): { /* mov ecx, 6 */ tick(s,UINT32_C(0x281fd),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x28202): { /* mov edi, ebp */ tick(s,UINT32_C(0x28202),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x28204): { /* mov esi, 0x6bc78 */ tick(s,UINT32_C(0x28204),5); s->r[6]=(UINT32_C(0x6bc78)); }
case UINT32_C(0x28209): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28209),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x2820b): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x2820b),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x2820d): { /* mov word ptr [ebp + 8], bx */ tick(s,UINT32_C(0x2820d),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28211): { /* jmp 0x28231 */ tick(s,UINT32_C(0x28211),2); s->ip=UINT32_C(0x28231);return; }
case UINT32_C(0x28213): { /* movzx ebx, word ptr [ebp + ecx*2 + 8] */ tick(s,UINT32_C(0x28213),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5] + (s->r[1] * 2u))),16)); }
case UINT32_C(0x28218): { /* add eax, ebx */ tick(s,UINT32_C(0x28218),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2821a): { /* mov word ptr [ebp + ecx*2 + 8], ax */ tick(s,UINT32_C(0x2821a),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5] + (s->r[1] * 2u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2821f): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x2821f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x28222): { /* and eax, 0xffff */ tick(s,UINT32_C(0x28222),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28227): { /* inc ecx */ tick(s,UINT32_C(0x28227),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28228): { /* test eax, eax */ tick(s,UINT32_C(0x28228),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2822a): { /* je 0x28231 */ tick(s,UINT32_C(0x2822a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28231);return;} }
case UINT32_C(0x2822c): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x2822c),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2822f): { /* jl 0x28213 */ tick(s,UINT32_C(0x2822f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x28213);return;} }
case UINT32_C(0x28231): { /* push ebp */ tick(s,UINT32_C(0x28231),1); push(s,s->r[5],32); }
case UINT32_C(0x28232): { /* call 0x27d60 */ tick(s,UINT32_C(0x28232),5); uint32_t target=UINT32_C(0x27d60);push(s,UINT32_C(0x28237),32);s->ip=target;return; }
case UINT32_C(0x28237): { /* add esp, 4 */ tick(s,UINT32_C(0x28237),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2823a): { /* pop ebp */ tick(s,UINT32_C(0x2823a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2823b): { /* pop edi */ tick(s,UINT32_C(0x2823b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2823c): { /* pop esi */ tick(s,UINT32_C(0x2823c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2823d): { /* pop ebx */ tick(s,UINT32_C(0x2823d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2823e): { /* ret  */ tick(s,UINT32_C(0x2823e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28288): { /* push ebx */ tick(s,UINT32_C(0x28288),1); push(s,s->r[3],32); }
case UINT32_C(0x28289): { /* push esi */ tick(s,UINT32_C(0x28289),1); push(s,s->r[6],32); }
case UINT32_C(0x2828a): { /* push edi */ tick(s,UINT32_C(0x2828a),1); push(s,s->r[7],32); }
case UINT32_C(0x2828b): { /* sub esp, 4 */ tick(s,UINT32_C(0x2828b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2828e): { /* mov dword ptr [esp], 8 */ tick(s,UINT32_C(0x2828e),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x8),32); }
case UINT32_C(0x28295): { /* mov ecx, 6 */ tick(s,UINT32_C(0x28295),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x2829a): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2829a),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2829e): { /* mov esi, 0x6bc78 */ tick(s,UINT32_C(0x2829e),5); s->r[6]=(UINT32_C(0x6bc78)); }
case UINT32_C(0x282a3): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x282a3),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x282a5): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x282a5),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x282a7): { /* xor esi, esi */ tick(s,UINT32_C(0x282a7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x282a9): { /* xor eax, eax */ tick(s,UINT32_C(0x282a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x282ab): { /* xor edx, edx */ tick(s,UINT32_C(0x282ab),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x282ad): { /* lea ecx, [esi + edx] */ tick(s,UINT32_C(0x282ad),3); s->r[1]=((UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))); }
case UINT32_C(0x282b0): { /* sub ecx, dword ptr [esp] */ tick(s,UINT32_C(0x282b0),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x282b3): { /* lea ebx, [esi*2] */ tick(s,UINT32_C(0x282b3),7); s->r[3]=((UINT32_C(0x0) + (s->r[6] * 2u))); }
case UINT32_C(0x282ba): { /* add ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x282ba),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x282be): { /* movzx edi, word ptr [ebx + 8] */ tick(s,UINT32_C(0x282be),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x282c2): { /* lea ebx, [edx*2] */ tick(s,UINT32_C(0x282c2),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x282c9): { /* add ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x282c9),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x282cd): { /* movzx ebx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x282cd),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x282d1): { /* imul edi, ebx */ tick(s,UINT32_C(0x282d1),3); uint32_t a=s->r[7],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x282d4): { /* add eax, edi */ tick(s,UINT32_C(0x282d4),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x282d6): { /* test ecx, ecx */ tick(s,UINT32_C(0x282d6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x282d8): { /* jl 0x282ef */ tick(s,UINT32_C(0x282d8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x282ef);return;} }
case UINT32_C(0x282da): { /* lea ebx, [ecx*2] */ tick(s,UINT32_C(0x282da),7); s->r[3]=((UINT32_C(0x0) + (s->r[1] * 2u))); }
case UINT32_C(0x282e1): { /* add ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x282e1),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x282e5): { /* movzx ecx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x282e5),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x282e9): { /* add eax, ecx */ tick(s,UINT32_C(0x282e9),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x282eb): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x282eb),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x282ef): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x282ef),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x282f2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x282f2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x282f7): { /* inc edx */ tick(s,UINT32_C(0x282f7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x282f8): { /* cmp edx, 9 */ tick(s,UINT32_C(0x282f8),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x282fb): { /* jl 0x282ad */ tick(s,UINT32_C(0x282fb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x282ad);return;} }
case UINT32_C(0x282fd): { /* inc esi */ tick(s,UINT32_C(0x282fd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x282fe): { /* cmp esi, 8 */ tick(s,UINT32_C(0x282fe),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x28301): { /* jl 0x282a9 */ tick(s,UINT32_C(0x28301),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x282a9);return;} }
case UINT32_C(0x28303): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x28303),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x28307): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x28307),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28309): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x28309),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x2830d): { /* xor eax, dword ptr [edx] */ tick(s,UINT32_C(0x2830d),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2830f): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2830f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x28313): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28313),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28315): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x28315),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x28319): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x28319),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2831c): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2831c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x28320): { /* add eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28320),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28323): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x28323),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x28326): { /* shl edx, 4 */ tick(s,UINT32_C(0x28326),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x28329): { /* add eax, edx */ tick(s,UINT32_C(0x28329),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2832b): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2832b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2832f): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2832f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28332): { /* push edx */ tick(s,UINT32_C(0x28332),1); push(s,s->r[2],32); }
case UINT32_C(0x28333): { /* call 0x27d60 */ tick(s,UINT32_C(0x28333),5); uint32_t target=UINT32_C(0x27d60);push(s,UINT32_C(0x28338),32);s->ip=target;return; }
case UINT32_C(0x28338): { /* add esp, 4 */ tick(s,UINT32_C(0x28338),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2833b): { /* add esp, 4 */ tick(s,UINT32_C(0x2833b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2833e): { /* pop edi */ tick(s,UINT32_C(0x2833e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2833f): { /* pop esi */ tick(s,UINT32_C(0x2833f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28340): { /* pop ebx */ tick(s,UINT32_C(0x28340),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28341): { /* ret  */ tick(s,UINT32_C(0x28341),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x283b0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x283b0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x283b5): { /* mov edx, eax */ tick(s,UINT32_C(0x283b5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x283b7): { /* sar edx, 8 */ tick(s,UINT32_C(0x283b7),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x283ba): { /* test dx, dx */ tick(s,UINT32_C(0x283ba),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x283bd): { /* je 0x283cd */ tick(s,UINT32_C(0x283bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x283cd);return;} }
case UINT32_C(0x283bf): { /* movzx eax, dx */ tick(s,UINT32_C(0x283bf),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x283c2): { /* movzx eax, byte ptr [eax + 0x6bed4] */ tick(s,UINT32_C(0x283c2),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bed4) + s->r[0])),8)); }
case UINT32_C(0x283c9): { /* add eax, 8 */ tick(s,UINT32_C(0x283c9),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x283cc): { /* ret  */ tick(s,UINT32_C(0x283cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x283cd): { /* movzx eax, byte ptr [eax + 0x6bed4] */ tick(s,UINT32_C(0x283cd),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bed4) + s->r[0])),8)); }
case UINT32_C(0x283d4): { /* ret  */ tick(s,UINT32_C(0x283d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x288ac): { /* push ebx */ tick(s,UINT32_C(0x288ac),1); push(s,s->r[3],32); }
case UINT32_C(0x288ad): { /* push edi */ tick(s,UINT32_C(0x288ad),1); push(s,s->r[7],32); }
case UINT32_C(0x288ae): { /* push ebp */ tick(s,UINT32_C(0x288ae),1); push(s,s->r[5],32); }
case UINT32_C(0x288af): { /* sub esp, 0x38 */ tick(s,UINT32_C(0x288af),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x288b2): { /* mov dword ptr [esp + 0x34], esi */ tick(s,UINT32_C(0x288b2),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[6],32); }
case UINT32_C(0x288b6): { /* mov ecx, 6 */ tick(s,UINT32_C(0x288b6),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x288bb): { /* mov edi, esp */ tick(s,UINT32_C(0x288bb),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x288bd): { /* mov esi, dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x288bd),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32)); }
case UINT32_C(0x288c1): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x288c1),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x288c3): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x288c3),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x288c5): { /* mov eax, esp */ tick(s,UINT32_C(0x288c5),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x288c7): { /* push eax */ tick(s,UINT32_C(0x288c7),1); push(s,s->r[0],32); }
case UINT32_C(0x288c8): { /* call 0x27d60 */ tick(s,UINT32_C(0x288c8),5); uint32_t target=UINT32_C(0x27d60);push(s,UINT32_C(0x288cd),32);s->ip=target;return; }
case UINT32_C(0x288cd): { /* add esp, 4 */ tick(s,UINT32_C(0x288cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x288d0): { /* movzx edi, word ptr [esp + 0x16] */ tick(s,UINT32_C(0x288d0),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),16)); }
case UINT32_C(0x288d5): { /* test edi, edi */ tick(s,UINT32_C(0x288d5),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x288d7): { /* jne 0x288e6 */ tick(s,UINT32_C(0x288d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x288e6);return;} }
case UINT32_C(0x288d9): { /* mov dword ptr [esp + 0x28], edi */ tick(s,UINT32_C(0x288d9),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[7],32); }
case UINT32_C(0x288dd): { /* mov dword ptr [esp + 0x24], edi */ tick(s,UINT32_C(0x288dd),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[7],32); }
case UINT32_C(0x288e1): { /* jmp 0x28abf */ tick(s,UINT32_C(0x288e1),5); s->ip=UINT32_C(0x28abf);return; }
case UINT32_C(0x288e6): { /* movzx eax, di */ tick(s,UINT32_C(0x288e6),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x288e9): { /* push eax */ tick(s,UINT32_C(0x288e9),1); push(s,s->r[0],32); }
case UINT32_C(0x288ea): { /* call 0x283b0 */ tick(s,UINT32_C(0x288ea),5); uint32_t target=UINT32_C(0x283b0);push(s,UINT32_C(0x288ef),32);s->ip=target;return; }
case UINT32_C(0x288ef): { /* add esp, 4 */ tick(s,UINT32_C(0x288ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x288f2): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x288f2),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x288f7): { /* sub ebx, eax */ tick(s,UINT32_C(0x288f7),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x288f9): { /* mov ebp, dword ptr [esp + 4] */ tick(s,UINT32_C(0x288f9),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x288fd): { /* add ebp, 0x80 */ tick(s,UINT32_C(0x288fd),6); uint32_t a=s->r[5],b=UINT32_C(0x80),v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28903): { /* sub ebp, ebx */ tick(s,UINT32_C(0x28903),2); uint32_t a=s->r[5],b=s->r[3],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28905): { /* cmp ebp, 0xfffffbb4 */ tick(s,UINT32_C(0x28905),6); uint32_t a=s->r[5],b=UINT32_C(0xfffffbb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2890b): { /* jge 0x28922 */ tick(s,UINT32_C(0x2890b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28922);return;} }
case UINT32_C(0x2890d): { /* mov dword ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x2890d),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x28915): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x28915),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x2891d): { /* jmp 0x28abf */ tick(s,UINT32_C(0x2891d),5); s->ip=UINT32_C(0x28abf);return; }
case UINT32_C(0x28922): { /* cmp ebp, 0xfffffc02 */ tick(s,UINT32_C(0x28922),6); uint32_t a=s->r[5],b=UINT32_C(0xfffffc02),v=alu(s,2,a,b,32); }
case UINT32_C(0x28928): { /* jge 0x28937 */ tick(s,UINT32_C(0x28928),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28937);return;} }
case UINT32_C(0x2892a): { /* add ebp, 0x3fe */ tick(s,UINT32_C(0x2892a),6); uint32_t a=s->r[5],b=UINT32_C(0x3fe),v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28930): { /* add ebx, ebp */ tick(s,UINT32_C(0x28930),2); uint32_t a=s->r[3],b=s->r[5],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x28932): { /* mov ebp, 0xfffffc02 */ tick(s,UINT32_C(0x28932),5); s->r[5]=(UINT32_C(0xfffffc02)); }
case UINT32_C(0x28937): { /* test ebx, ebx */ tick(s,UINT32_C(0x28937),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x28939): { /* jge 0x28966 */ tick(s,UINT32_C(0x28939),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28966);return;} }
case UINT32_C(0x2893b): { /* xor esi, esi */ tick(s,UINT32_C(0x2893b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2893d): { /* jmp 0x2894a */ tick(s,UINT32_C(0x2893d),2); s->ip=UINT32_C(0x2894a);return; }
case UINT32_C(0x2893f): { /* mov dx, word ptr [esp + esi*2 + 0xa] */ tick(s,UINT32_C(0x2893f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28944): { /* mov word ptr [esp + esi*2 + 8], dx */ tick(s,UINT32_C(0x28944),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28949): { /* inc esi */ tick(s,UINT32_C(0x28949),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2894a): { /* cmp esi, 8 */ tick(s,UINT32_C(0x2894a),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2894d): { /* jl 0x2893f */ tick(s,UINT32_C(0x2894d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2893f);return;} }
case UINT32_C(0x2894f): { /* mov word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x2894f),7); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x28956): { /* add dword ptr [esp + 4], 0x10 */ tick(s,UINT32_C(0x28956),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x2895b): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x2895b),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2895e): { /* test ebx, ebx */ tick(s,UINT32_C(0x2895e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x28960): { /* jge 0x28966 */ tick(s,UINT32_C(0x28960),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28966);return;} }
case UINT32_C(0x28962): { /* xor esi, esi */ tick(s,UINT32_C(0x28962),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x28964): { /* jmp 0x2894a */ tick(s,UINT32_C(0x28964),2); s->ip=UINT32_C(0x2894a);return; }
case UINT32_C(0x28966): { /* je 0x28991 */ tick(s,UINT32_C(0x28966),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28991);return;} }
case UINT32_C(0x28968): { /* xor edi, edi */ tick(s,UINT32_C(0x28968),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2896a): { /* xor esi, esi */ tick(s,UINT32_C(0x2896a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2896c): { /* jmp 0x28988 */ tick(s,UINT32_C(0x2896c),2); s->ip=UINT32_C(0x28988);return; }
case UINT32_C(0x2896e): { /* movzx edx, word ptr [esp + esi*2 + 8] */ tick(s,UINT32_C(0x2896e),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),16)); }
case UINT32_C(0x28973): { /* mov cl, bl */ tick(s,UINT32_C(0x28973),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28975): { /* shl edx, cl */ tick(s,UINT32_C(0x28975),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x28977): { /* add edi, edx */ tick(s,UINT32_C(0x28977),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x28979): { /* mov word ptr [esp + esi*2 + 8], di */ tick(s,UINT32_C(0x28979),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2897e): { /* shr edi, 0x10 */ tick(s,UINT32_C(0x2897e),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x28981): { /* and edi, 0xffff */ tick(s,UINT32_C(0x28981),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x28987): { /* inc esi */ tick(s,UINT32_C(0x28987),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28988): { /* cmp esi, 9 */ tick(s,UINT32_C(0x28988),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2898b): { /* jl 0x2896e */ tick(s,UINT32_C(0x2898b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2896e);return;} }
case UINT32_C(0x2898d): { /* sub dword ptr [esp + 4], ebx */ tick(s,UINT32_C(0x2898d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=s->r[3],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x28991): { /* xor esi, esi */ tick(s,UINT32_C(0x28991),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x28993): { /* mov edi, 0x7ffffff */ tick(s,UINT32_C(0x28993),5); s->r[7]=(UINT32_C(0x7ffffff)); }
case UINT32_C(0x28998): { /* cmp esi, 3 */ tick(s,UINT32_C(0x28998),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x2899b): { /* jl 0x289a4 */ tick(s,UINT32_C(0x2899b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x289a4);return;} }
case UINT32_C(0x2899d): { /* mov esi, 0xfffffffa */ tick(s,UINT32_C(0x2899d),5); s->r[6]=(UINT32_C(0xfffffffa)); }
case UINT32_C(0x289a2): { /* jmp 0x289d2 */ tick(s,UINT32_C(0x289a2),2); s->ip=UINT32_C(0x289d2);return; }
case UINT32_C(0x289a4): { /* cmp word ptr [esp + esi*2 + 8], 0 */ tick(s,UINT32_C(0x289a4),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x289aa): { /* je 0x289af */ tick(s,UINT32_C(0x289aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x289af);return;} }
case UINT32_C(0x289ac): { /* inc edi */ tick(s,UINT32_C(0x289ac),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x289ad): { /* jmp 0x289b5 */ tick(s,UINT32_C(0x289ad),2); s->ip=UINT32_C(0x289b5);return; }
case UINT32_C(0x289af): { /* inc esi */ tick(s,UINT32_C(0x289af),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x289b0): { /* cmp esi, 3 */ tick(s,UINT32_C(0x289b0),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x289b3): { /* jl 0x289a4 */ tick(s,UINT32_C(0x289b3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x289a4);return;} }
case UINT32_C(0x289b5): { /* mov esi, 0xfffffffa */ tick(s,UINT32_C(0x289b5),5); s->r[6]=(UINT32_C(0xfffffffa)); }
case UINT32_C(0x289ba): { /* jmp 0x289d2 */ tick(s,UINT32_C(0x289ba),2); s->ip=UINT32_C(0x289d2);return; }
case UINT32_C(0x289bc): { /* movzx edx, word ptr [esp + esi*2 + 0x1a] */ tick(s,UINT32_C(0x289bc),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4] + (s->r[6] * 2u))),16)); }
case UINT32_C(0x289c1): { /* add edi, edx */ tick(s,UINT32_C(0x289c1),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x289c3): { /* mov word ptr [esp + esi*2 + 0x1a], di */ tick(s,UINT32_C(0x289c3),5); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4] + (s->r[6] * 2u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x289c8): { /* shr edi, 0x10 */ tick(s,UINT32_C(0x289c8),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x289cb): { /* and edi, 0xffff */ tick(s,UINT32_C(0x289cb),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x289d1): { /* inc esi */ tick(s,UINT32_C(0x289d1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x289d2): { /* test esi, esi */ tick(s,UINT32_C(0x289d2),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x289d4): { /* jge 0x289da */ tick(s,UINT32_C(0x289d4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x289da);return;} }
case UINT32_C(0x289d6): { /* test edi, edi */ tick(s,UINT32_C(0x289d6),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x289d8): { /* jne 0x289bc */ tick(s,UINT32_C(0x289d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x289bc);return;} }
case UINT32_C(0x289da): { /* cmp word ptr [esp + 0x18], 1 */ tick(s,UINT32_C(0x289da),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x289e0): { /* jbe 0x28a08 */ tick(s,UINT32_C(0x289e0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28a08);return;} }
case UINT32_C(0x289e2): { /* xor edi, edi */ tick(s,UINT32_C(0x289e2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x289e4): { /* mov esi, 8 */ tick(s,UINT32_C(0x289e4),5); s->r[6]=(UINT32_C(0x8)); }
case UINT32_C(0x289e9): { /* jmp 0x289ff */ tick(s,UINT32_C(0x289e9),2); s->ip=UINT32_C(0x289ff);return; }
case UINT32_C(0x289eb): { /* movzx edx, word ptr [esp + esi*2 + 8] */ tick(s,UINT32_C(0x289eb),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),16)); }
case UINT32_C(0x289f0): { /* add edi, edx */ tick(s,UINT32_C(0x289f0),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x289f2): { /* mov edx, edi */ tick(s,UINT32_C(0x289f2),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x289f4): { /* shr edx, 1 */ tick(s,UINT32_C(0x289f4),2); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x289f6): { /* mov word ptr [esp + esi*2 + 8], dx */ tick(s,UINT32_C(0x289f6),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4] + (s->r[6] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x289fb): { /* shl edi, 0x10 */ tick(s,UINT32_C(0x289fb),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x289fe): { /* dec esi */ tick(s,UINT32_C(0x289fe),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x289ff): { /* test esi, esi */ tick(s,UINT32_C(0x289ff),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28a01): { /* jge 0x289eb */ tick(s,UINT32_C(0x28a01),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x289eb);return;} }
case UINT32_C(0x28a03): { /* inc dword ptr [esp + 4] */ tick(s,UINT32_C(0x28a03),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x28a07): { /* inc ebp */ tick(s,UINT32_C(0x28a07),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x28a08): { /* cmp ebp, 0x3ff */ tick(s,UINT32_C(0x28a08),6); uint32_t a=s->r[5],b=UINT32_C(0x3ff),v=alu(s,2,a,b,32); }
case UINT32_C(0x28a0e): { /* jle 0x28a39 */ tick(s,UINT32_C(0x28a0e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x28a39);return;} }
case UINT32_C(0x28a10): { /* cmp dword ptr [esp], 0 */ tick(s,UINT32_C(0x28a10),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28a14): { /* je 0x28a21 */ tick(s,UINT32_C(0x28a14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28a21);return;} }
case UINT32_C(0x28a16): { /* lea edi, [esp + 0x1c] */ tick(s,UINT32_C(0x28a16),4); s->r[7]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x28a1a): { /* mov esi, 0x6bc70 */ tick(s,UINT32_C(0x28a1a),5); s->r[6]=(UINT32_C(0x6bc70)); }
case UINT32_C(0x28a1f): { /* jmp 0x28a2a */ tick(s,UINT32_C(0x28a1f),2); s->ip=UINT32_C(0x28a2a);return; }
case UINT32_C(0x28a21): { /* lea edi, [esp + 0x1c] */ tick(s,UINT32_C(0x28a21),4); s->r[7]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x28a25): { /* mov esi, 0x6bc68 */ tick(s,UINT32_C(0x28a25),5); s->r[6]=(UINT32_C(0x6bc68)); }
case UINT32_C(0x28a2a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28a2a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28a2b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28a2b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28a2c): { /* lea edi, [esp + 0x2c] */ tick(s,UINT32_C(0x28a2c),4); s->r[7]=((UINT32_C(0x2c) + s->r[4])); }
case UINT32_C(0x28a30): { /* lea esi, [esp + 0x1c] */ tick(s,UINT32_C(0x28a30),4); s->r[6]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x28a34): { /* jmp 0x28ac7 */ tick(s,UINT32_C(0x28a34),5); s->ip=UINT32_C(0x28ac7);return; }
case UINT32_C(0x28a39): { /* cmp ebp, 0xfffffc02 */ tick(s,UINT32_C(0x28a39),6); uint32_t a=s->r[5],b=UINT32_C(0xfffffc02),v=alu(s,2,a,b,32); }
case UINT32_C(0x28a3f): { /* jge 0x28a53 */ tick(s,UINT32_C(0x28a3f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x28a53);return;} }
case UINT32_C(0x28a41): { /* mov dword ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x28a41),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x28a49): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x28a49),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x28a51): { /* jmp 0x28abf */ tick(s,UINT32_C(0x28a51),2); s->ip=UINT32_C(0x28abf);return; }
case UINT32_C(0x28a53): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x28a53),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x28a56): { /* and eax, 1 */ tick(s,UINT32_C(0x28a56),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28a59): { /* shl eax, 0x1f */ tick(s,UINT32_C(0x28a59),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x28a5c): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x28a5c),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28a60): { /* cmp word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x28a60),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x28a66): { /* setne al */ tick(s,UINT32_C(0x28a66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a69): { /* movzx eax, al */ tick(s,UINT32_C(0x28a69),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x28a6c): { /* add ebp, 0x3fe */ tick(s,UINT32_C(0x28a6c),6); uint32_t a=s->r[5],b=UINT32_C(0x3fe),v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28a72): { /* add ebp, eax */ tick(s,UINT32_C(0x28a72),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28a74): { /* and ebp, 0x7ff */ tick(s,UINT32_C(0x28a74),6); uint32_t a=s->r[5],b=UINT32_C(0x7ff),v=alu(s,4,a,b,32);s->r[5]=(v); }
case UINT32_C(0x28a7a): { /* shl ebp, 0x14 */ tick(s,UINT32_C(0x28a7a),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x14),32);s->r[5]=(v); }
case UINT32_C(0x28a7d): { /* or dword ptr [esp + 0x24], ebp */ tick(s,UINT32_C(0x28a7d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=s->r[5],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x28a81): { /* movzx eax, word ptr [esp + 0x16] */ tick(s,UINT32_C(0x28a81),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),16)); }
case UINT32_C(0x28a86): { /* shl eax, 4 */ tick(s,UINT32_C(0x28a86),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x28a89): { /* or dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x28a89),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x28a8d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x28a8d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x28a92): { /* sar eax, 0xc */ tick(s,UINT32_C(0x28a92),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x28a95): { /* and eax, 0xf */ tick(s,UINT32_C(0x28a95),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28a98): { /* or dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x28a98),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x28a9c): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x28a9c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x28aa1): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x28aa1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x28aa4): { /* movzx edx, word ptr [esp + 0x12] */ tick(s,UINT32_C(0x28aa4),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),16)); }
case UINT32_C(0x28aa9): { /* shl edx, 4 */ tick(s,UINT32_C(0x28aa9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x28aac): { /* add eax, edx */ tick(s,UINT32_C(0x28aac),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28aae): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x28aae),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x28ab3): { /* sar edx, 0xc */ tick(s,UINT32_C(0x28ab3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0xc),32);s->r[2]=(v); }
case UINT32_C(0x28ab6): { /* and edx, 0xf */ tick(s,UINT32_C(0x28ab6),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28ab9): { /* add eax, edx */ tick(s,UINT32_C(0x28ab9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28abb): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x28abb),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28abf): { /* lea edi, [esp + 0x2c] */ tick(s,UINT32_C(0x28abf),4); s->r[7]=((UINT32_C(0x2c) + s->r[4])); }
case UINT32_C(0x28ac3): { /* lea esi, [esp + 0x24] */ tick(s,UINT32_C(0x28ac3),4); s->r[6]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x28ac7): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28ac7),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28ac8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28ac8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28ac9): { /* mov edi, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x28ac9),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x28acd): { /* lea esi, [esp + 0x2c] */ tick(s,UINT32_C(0x28acd),4); s->r[6]=((UINT32_C(0x2c) + s->r[4])); }
case UINT32_C(0x28ad1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28ad1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28ad2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x28ad2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x28ad3): { /* mov eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x28ad3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x28ad7): { /* add esp, 0x38 */ tick(s,UINT32_C(0x28ad7),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ada): { /* pop ebp */ tick(s,UINT32_C(0x28ada),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28adb): { /* pop edi */ tick(s,UINT32_C(0x28adb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28adc): { /* pop ebx */ tick(s,UINT32_C(0x28adc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28add): { /* ret  */ tick(s,UINT32_C(0x28add),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28b30): { /* push ebx */ tick(s,UINT32_C(0x28b30),1); push(s,s->r[3],32); }
case UINT32_C(0x28b31): { /* push esi */ tick(s,UINT32_C(0x28b31),1); push(s,s->r[6],32); }
case UINT32_C(0x28b32): { /* push edi */ tick(s,UINT32_C(0x28b32),1); push(s,s->r[7],32); }
case UINT32_C(0x28b33): { /* push ebp */ tick(s,UINT32_C(0x28b33),1); push(s,s->r[5],32); }
case UINT32_C(0x28b34): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x28b34),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28b37): { /* movzx ebx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x28b37),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x28b3c): { /* shl ebx, 4 */ tick(s,UINT32_C(0x28b3c),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x28b3f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x28b3f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x28b44): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x28b44),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28b48): { /* inc eax */ tick(s,UINT32_C(0x28b48),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28b49): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x28b49),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28b4d): { /* movzx edi, ax */ tick(s,UINT32_C(0x28b4d),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28b50): { /* push edi */ tick(s,UINT32_C(0x28b50),1); push(s,s->r[7],32); }
case UINT32_C(0x28b51): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x28b51),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x28b56),32);s->ip=target;return; }
case UINT32_C(0x28b56): { /* mov esi, eax */ tick(s,UINT32_C(0x28b56),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28b58): { /* add esp, 4 */ tick(s,UINT32_C(0x28b58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28b5b): { /* mov ebx, eax */ tick(s,UINT32_C(0x28b5b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x28b5d): { /* push edi */ tick(s,UINT32_C(0x28b5d),1); push(s,s->r[7],32); }
case UINT32_C(0x28b5e): { /* push eax */ tick(s,UINT32_C(0x28b5e),1); push(s,s->r[0],32); }
case UINT32_C(0x28b5f): { /* call 0x2e764 */ tick(s,UINT32_C(0x28b5f),5); uint32_t target=UINT32_C(0x2e764);push(s,UINT32_C(0x28b64),32);s->ip=target;return; }
case UINT32_C(0x28b64): { /* add esp, 8 */ tick(s,UINT32_C(0x28b64),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28b67): { /* test al, al */ tick(s,UINT32_C(0x28b67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28b69): { /* je 0x28b75 */ tick(s,UINT32_C(0x28b69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28b75);return;} }
case UINT32_C(0x28b6b): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x28b6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x28b70): { /* jmp 0x28d53 */ tick(s,UINT32_C(0x28b70),5); s->ip=UINT32_C(0x28d53);return; }
case UINT32_C(0x28b75): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x28b75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28b78): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x28b78),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x28b7c): { /* jb 0x28bc0 */ tick(s,UINT32_C(0x28b7c),2); if((s->flags&CF)){s->ip=UINT32_C(0x28bc0);return;} }
case UINT32_C(0x28b7e): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x28b7e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x28b82): { /* ja 0x28bc0 */ tick(s,UINT32_C(0x28b82),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28bc0);return;} }
case UINT32_C(0x28b84): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x28b84),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x28b87): { /* call 0x16a54 */ tick(s,UINT32_C(0x28b87),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28b8c),32);s->ip=target;return; }
case UINT32_C(0x28b8c): { /* add esp, 4 */ tick(s,UINT32_C(0x28b8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28b8f): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x28b8f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x28b93): { /* jne 0x28bc0 */ tick(s,UINT32_C(0x28b93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28bc0);return;} }
case UINT32_C(0x28b95): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x28b95),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x28b98): { /* call 0x16a54 */ tick(s,UINT32_C(0x28b98),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28b9d),32);s->ip=target;return; }
case UINT32_C(0x28b9d): { /* add esp, 4 */ tick(s,UINT32_C(0x28b9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ba0): { /* push eax */ tick(s,UINT32_C(0x28ba0),1); push(s,s->r[0],32); }
case UINT32_C(0x28ba1): { /* call 0x2e16c */ tick(s,UINT32_C(0x28ba1),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x28ba6),32);s->ip=target;return; }
case UINT32_C(0x28ba6): { /* add esp, 4 */ tick(s,UINT32_C(0x28ba6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ba9): { /* push eax */ tick(s,UINT32_C(0x28ba9),1); push(s,s->r[0],32); }
case UINT32_C(0x28baa): { /* call 0x16a54 */ tick(s,UINT32_C(0x28baa),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28baf),32);s->ip=target;return; }
case UINT32_C(0x28baf): { /* add esp, 4 */ tick(s,UINT32_C(0x28baf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28bb2): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x28bb2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x28bb6): { /* jne 0x28bc0 */ tick(s,UINT32_C(0x28bb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28bc0);return;} }
case UINT32_C(0x28bb8): { /* mov dword ptr [esp], esi */ tick(s,UINT32_C(0x28bb8),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[6],32); }
case UINT32_C(0x28bbb): { /* jmp 0x28d56 */ tick(s,UINT32_C(0x28bbb),5); s->ip=UINT32_C(0x28d56);return; }
case UINT32_C(0x28bc0): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x28bc0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x28bc4): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x28bc4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28bca): { /* push ebx */ tick(s,UINT32_C(0x28bca),1); push(s,s->r[3],32); }
case UINT32_C(0x28bcb): { /* call 0x16a54 */ tick(s,UINT32_C(0x28bcb),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28bd0),32);s->ip=target;return; }
case UINT32_C(0x28bd0): { /* mov ebp, eax */ tick(s,UINT32_C(0x28bd0),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x28bd2): { /* add esp, 4 */ tick(s,UINT32_C(0x28bd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28bd5): { /* mov esi, eax */ tick(s,UINT32_C(0x28bd5),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28bd7): { /* push eax */ tick(s,UINT32_C(0x28bd7),1); push(s,s->r[0],32); }
case UINT32_C(0x28bd8): { /* call 0x2e16c */ tick(s,UINT32_C(0x28bd8),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x28bdd),32);s->ip=target;return; }
case UINT32_C(0x28bdd): { /* mov edi, eax */ tick(s,UINT32_C(0x28bdd),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x28bdf): { /* add esp, 4 */ tick(s,UINT32_C(0x28bdf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28be2): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x28be2),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28be6): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x28be6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28bed): { /* jne 0x28ca9 */ tick(s,UINT32_C(0x28bed),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca9);return;} }
case UINT32_C(0x28bf3): { /* push eax */ tick(s,UINT32_C(0x28bf3),1); push(s,s->r[0],32); }
case UINT32_C(0x28bf4): { /* call 0x48e24 */ tick(s,UINT32_C(0x28bf4),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x28bf9),32);s->ip=target;return; }
case UINT32_C(0x28bf9): { /* add esp, 4 */ tick(s,UINT32_C(0x28bf9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28bfc): { /* test al, al */ tick(s,UINT32_C(0x28bfc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28bfe): { /* je 0x28ca9 */ tick(s,UINT32_C(0x28bfe),6); if((s->flags&ZF)){s->ip=UINT32_C(0x28ca9);return;} }
case UINT32_C(0x28c04): { /* call 0x26c88 */ tick(s,UINT32_C(0x28c04),5); uint32_t target=UINT32_C(0x26c88);push(s,UINT32_C(0x28c09),32);s->ip=target;return; }
case UINT32_C(0x28c09): { /* test al, al */ tick(s,UINT32_C(0x28c09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28c0b): { /* jne 0x28ca9 */ tick(s,UINT32_C(0x28c0b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca9);return;} }
case UINT32_C(0x28c11): { /* call 0x35460 */ tick(s,UINT32_C(0x28c11),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x28c16),32);s->ip=target;return; }
case UINT32_C(0x28c16): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x28c16),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28c1a): { /* push ebp */ tick(s,UINT32_C(0x28c1a),1); push(s,s->r[5],32); }
case UINT32_C(0x28c1b): { /* call 0x490b4 */ tick(s,UINT32_C(0x28c1b),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x28c20),32);s->ip=target;return; }
case UINT32_C(0x28c20): { /* add esp, 4 */ tick(s,UINT32_C(0x28c20),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c23): { /* test al, al */ tick(s,UINT32_C(0x28c23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28c25): { /* je 0x28c41 */ tick(s,UINT32_C(0x28c25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28c41);return;} }
case UINT32_C(0x28c27): { /* push edi */ tick(s,UINT32_C(0x28c27),1); push(s,s->r[7],32); }
case UINT32_C(0x28c28): { /* push 0 */ tick(s,UINT32_C(0x28c28),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28c2a): { /* push ebx */ tick(s,UINT32_C(0x28c2a),1); push(s,s->r[3],32); }
case UINT32_C(0x28c2b): { /* call 0x34ee0 */ tick(s,UINT32_C(0x28c2b),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x28c30),32);s->ip=target;return; }
case UINT32_C(0x28c30): { /* add esp, 4 */ tick(s,UINT32_C(0x28c30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c33): { /* cbw  */ tick(s,UINT32_C(0x28c33),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28c35): { /* cwde  */ tick(s,UINT32_C(0x28c35),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x28c36): { /* push eax */ tick(s,UINT32_C(0x28c36),1); push(s,s->r[0],32); }
case UINT32_C(0x28c37): { /* call 0x46768 */ tick(s,UINT32_C(0x28c37),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x28c3c),32);s->ip=target;return; }
case UINT32_C(0x28c3c): { /* add esp, 0xc */ tick(s,UINT32_C(0x28c3c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c3f): { /* mov esi, eax */ tick(s,UINT32_C(0x28c3f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28c41): { /* push esi */ tick(s,UINT32_C(0x28c41),1); push(s,s->r[6],32); }
case UINT32_C(0x28c42): { /* push 0x35 */ tick(s,UINT32_C(0x28c42),2); push(s,UINT32_C(0x35),32); }
case UINT32_C(0x28c44): { /* call 0x38e7c */ tick(s,UINT32_C(0x28c44),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x28c49),32);s->ip=target;return; }
case UINT32_C(0x28c49): { /* mov edi, eax */ tick(s,UINT32_C(0x28c49),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x28c4b): { /* add esp, 8 */ tick(s,UINT32_C(0x28c4b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c4e): { /* push 0 */ tick(s,UINT32_C(0x28c4e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28c50): { /* movzx ebp, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x28c50),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x28c55): { /* push ebp */ tick(s,UINT32_C(0x28c55),1); push(s,s->r[5],32); }
case UINT32_C(0x28c56): { /* push eax */ tick(s,UINT32_C(0x28c56),1); push(s,s->r[0],32); }
case UINT32_C(0x28c57): { /* push 5 */ tick(s,UINT32_C(0x28c57),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x28c59): { /* call 0x35aec */ tick(s,UINT32_C(0x28c59),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x28c5e),32);s->ip=target;return; }
case UINT32_C(0x28c5e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x28c5e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c61): { /* push 0 */ tick(s,UINT32_C(0x28c61),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28c63): { /* push ebp */ tick(s,UINT32_C(0x28c63),1); push(s,s->r[5],32); }
case UINT32_C(0x28c64): { /* call 0x16500 */ tick(s,UINT32_C(0x28c64),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x28c69),32);s->ip=target;return; }
case UINT32_C(0x28c69): { /* add esp, 4 */ tick(s,UINT32_C(0x28c69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c6c): { /* push eax */ tick(s,UINT32_C(0x28c6c),1); push(s,s->r[0],32); }
case UINT32_C(0x28c6d): { /* push edi */ tick(s,UINT32_C(0x28c6d),1); push(s,s->r[7],32); }
case UINT32_C(0x28c6e): { /* push 1 */ tick(s,UINT32_C(0x28c6e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x28c70): { /* call 0x46688 */ tick(s,UINT32_C(0x28c70),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x28c75),32);s->ip=target;return; }
case UINT32_C(0x28c75): { /* mov ebp, eax */ tick(s,UINT32_C(0x28c75),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x28c77): { /* add esp, 0x10 */ tick(s,UINT32_C(0x28c77),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c7a): { /* push 0 */ tick(s,UINT32_C(0x28c7a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28c7c): { /* push ebx */ tick(s,UINT32_C(0x28c7c),1); push(s,s->r[3],32); }
case UINT32_C(0x28c7d): { /* call 0x2d85c */ tick(s,UINT32_C(0x28c7d),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x28c82),32);s->ip=target;return; }
case UINT32_C(0x28c82): { /* add esp, 8 */ tick(s,UINT32_C(0x28c82),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c85): { /* push ebp */ tick(s,UINT32_C(0x28c85),1); push(s,s->r[5],32); }
case UINT32_C(0x28c86): { /* call 0x33c34 */ tick(s,UINT32_C(0x28c86),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x28c8b),32);s->ip=target;return; }
case UINT32_C(0x28c8b): { /* add esp, 4 */ tick(s,UINT32_C(0x28c8b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c8e): { /* call 0x341b0 */ tick(s,UINT32_C(0x28c8e),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x28c93),32);s->ip=target;return; }
case UINT32_C(0x28c93): { /* push esi */ tick(s,UINT32_C(0x28c93),1); push(s,s->r[6],32); }
case UINT32_C(0x28c94): { /* push 0x2f */ tick(s,UINT32_C(0x28c94),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x28c96): { /* call 0x33e0c */ tick(s,UINT32_C(0x28c96),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x28c9b),32);s->ip=target;return; }
case UINT32_C(0x28c9b): { /* add esp, 8 */ tick(s,UINT32_C(0x28c9b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c9e): { /* push edi */ tick(s,UINT32_C(0x28c9e),1); push(s,s->r[7],32); }
case UINT32_C(0x28c9f): { /* call 0x16a54 */ tick(s,UINT32_C(0x28c9f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28ca4),32);s->ip=target;return; }
case UINT32_C(0x28ca4): { /* add esp, 4 */ tick(s,UINT32_C(0x28ca4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ca7): { /* mov ebx, eax */ tick(s,UINT32_C(0x28ca7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x28ca9): { /* push esi */ tick(s,UINT32_C(0x28ca9),1); push(s,s->r[6],32); }
case UINT32_C(0x28caa): { /* call 0x16a54 */ tick(s,UINT32_C(0x28caa),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28caf),32);s->ip=target;return; }
case UINT32_C(0x28caf): { /* add esp, 4 */ tick(s,UINT32_C(0x28caf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28cb2): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x28cb2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x28cb6): { /* jne 0x28ccb */ tick(s,UINT32_C(0x28cb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ccb);return;} }
case UINT32_C(0x28cb8): { /* movsx esi, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x28cb8),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x28cbf): { /* push ebx */ tick(s,UINT32_C(0x28cbf),1); push(s,s->r[3],32); }
case UINT32_C(0x28cc0): { /* call 0x3f220 */ tick(s,UINT32_C(0x28cc0),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x28cc5),32);s->ip=target;return; }
case UINT32_C(0x28cc5): { /* add esp, 4 */ tick(s,UINT32_C(0x28cc5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28cc8): { /* push eax */ tick(s,UINT32_C(0x28cc8),1); push(s,s->r[0],32); }
case UINT32_C(0x28cc9): { /* jmp 0x28cd3 */ tick(s,UINT32_C(0x28cc9),2); s->ip=UINT32_C(0x28cd3);return; }
case UINT32_C(0x28ccb): { /* movsx esi, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x28ccb),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x28cd2): { /* push ebx */ tick(s,UINT32_C(0x28cd2),1); push(s,s->r[3],32); }
case UINT32_C(0x28cd3): { /* call 0x16880 */ tick(s,UINT32_C(0x28cd3),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x28cd8),32);s->ip=target;return; }
case UINT32_C(0x28cd8): { /* add esp, 4 */ tick(s,UINT32_C(0x28cd8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28cdb): { /* cmp eax, esi */ tick(s,UINT32_C(0x28cdb),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x28cdd): { /* sete al */ tick(s,UINT32_C(0x28cdd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ce0): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x28ce0),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28ce4): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x28ce4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28ce7): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x28ce7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x28ceb): { /* jb 0x28d07 */ tick(s,UINT32_C(0x28ceb),2); if((s->flags&CF)){s->ip=UINT32_C(0x28d07);return;} }
case UINT32_C(0x28ced): { /* cmp ax, 0xc */ tick(s,UINT32_C(0x28ced),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x28cf1): { /* jbe 0x28d0d */ tick(s,UINT32_C(0x28cf1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28d0d);return;} }
case UINT32_C(0x28cf3): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x28cf3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x28cf7): { /* jb 0x28d0d */ tick(s,UINT32_C(0x28cf7),2); if((s->flags&CF)){s->ip=UINT32_C(0x28d0d);return;} }
case UINT32_C(0x28cf9): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x28cf9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x28cfd): { /* jbe 0x28d1d */ tick(s,UINT32_C(0x28cfd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28d1d);return;} }
case UINT32_C(0x28cff): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x28cff),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x28d03): { /* jbe 0x28d32 */ tick(s,UINT32_C(0x28d03),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28d32);return;} }
case UINT32_C(0x28d05): { /* jmp 0x28d0d */ tick(s,UINT32_C(0x28d05),2); s->ip=UINT32_C(0x28d0d);return; }
case UINT32_C(0x28d07): { /* cmp ax, 5 */ tick(s,UINT32_C(0x28d07),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x28d0b): { /* je 0x28d3d */ tick(s,UINT32_C(0x28d0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28d3d);return;} }
case UINT32_C(0x28d0d): { /* push ebx */ tick(s,UINT32_C(0x28d0d),1); push(s,s->r[3],32); }
case UINT32_C(0x28d0e): { /* call 0x16a54 */ tick(s,UINT32_C(0x28d0e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28d13),32);s->ip=target;return; }
case UINT32_C(0x28d13): { /* add esp, 4 */ tick(s,UINT32_C(0x28d13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d16): { /* mov ebx, eax */ tick(s,UINT32_C(0x28d16),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x28d18): { /* jmp 0x28bca */ tick(s,UINT32_C(0x28d18),5); s->ip=UINT32_C(0x28bca);return; }
case UINT32_C(0x28d1d): { /* push ebx */ tick(s,UINT32_C(0x28d1d),1); push(s,s->r[3],32); }
case UINT32_C(0x28d1e): { /* call 0x40268 */ tick(s,UINT32_C(0x28d1e),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x28d23),32);s->ip=target;return; }
case UINT32_C(0x28d23): { /* add esp, 4 */ tick(s,UINT32_C(0x28d23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d26): { /* cmp al, 1 */ tick(s,UINT32_C(0x28d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d28): { /* ja 0x28d56 */ tick(s,UINT32_C(0x28d28),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28d56);return;} }
case UINT32_C(0x28d2a): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x28d2a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x28d2d): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x28d2d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x28d30): { /* jmp 0x28d41 */ tick(s,UINT32_C(0x28d30),2); s->ip=UINT32_C(0x28d41);return; }
case UINT32_C(0x28d32): { /* push 0 */ tick(s,UINT32_C(0x28d32),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28d34): { /* push ebx */ tick(s,UINT32_C(0x28d34),1); push(s,s->r[3],32); }
case UINT32_C(0x28d35): { /* call 0x2d85c */ tick(s,UINT32_C(0x28d35),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x28d3a),32);s->ip=target;return; }
case UINT32_C(0x28d3a): { /* add esp, 8 */ tick(s,UINT32_C(0x28d3a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d3d): { /* push 0 */ tick(s,UINT32_C(0x28d3d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28d3f): { /* push 0 */ tick(s,UINT32_C(0x28d3f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x28d41): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x28d41),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x28d45): { /* movsx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x28d45),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x28d4a): { /* push eax */ tick(s,UINT32_C(0x28d4a),1); push(s,s->r[0],32); }
case UINT32_C(0x28d4b): { /* call 0x46688 */ tick(s,UINT32_C(0x28d4b),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x28d50),32);s->ip=target;return; }
case UINT32_C(0x28d50): { /* add esp, 0x10 */ tick(s,UINT32_C(0x28d50),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d53): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x28d53),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28d56): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x28d56),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x28d59): { /* add esp, 0x14 */ tick(s,UINT32_C(0x28d59),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d5c): { /* pop ebp */ tick(s,UINT32_C(0x28d5c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28d5d): { /* pop edi */ tick(s,UINT32_C(0x28d5d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28d5e): { /* pop esi */ tick(s,UINT32_C(0x28d5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28d5f): { /* pop ebx */ tick(s,UINT32_C(0x28d5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28d60): { /* ret  */ tick(s,UINT32_C(0x28d60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28d64): { /* push ebx */ tick(s,UINT32_C(0x28d64),1); push(s,s->r[3],32); }
case UINT32_C(0x28d65): { /* push esi */ tick(s,UINT32_C(0x28d65),1); push(s,s->r[6],32); }
case UINT32_C(0x28d66): { /* push edi */ tick(s,UINT32_C(0x28d66),1); push(s,s->r[7],32); }
case UINT32_C(0x28d67): { /* push ebp */ tick(s,UINT32_C(0x28d67),1); push(s,s->r[5],32); }
case UINT32_C(0x28d68): { /* sub esp, 0xc */ tick(s,UINT32_C(0x28d68),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d6b): { /* movzx edx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x28d6b),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x28d70): { /* shl edx, 4 */ tick(s,UINT32_C(0x28d70),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x28d73): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x28d73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x28d78): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x28d78),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28d7c): { /* inc eax */ tick(s,UINT32_C(0x28d7c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28d7d): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x28d7d),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x28d80): { /* movzx ebp, ax */ tick(s,UINT32_C(0x28d80),3); s->r[5]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28d83): { /* push ebp */ tick(s,UINT32_C(0x28d83),1); push(s,s->r[5],32); }
case UINT32_C(0x28d84): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x28d84),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x28d89),32);s->ip=target;return; }
case UINT32_C(0x28d89): { /* mov esi, eax */ tick(s,UINT32_C(0x28d89),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28d8b): { /* add esp, 4 */ tick(s,UINT32_C(0x28d8b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d8e): { /* mov ebx, eax */ tick(s,UINT32_C(0x28d8e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x28d90): { /* push eax */ tick(s,UINT32_C(0x28d90),1); push(s,s->r[0],32); }
case UINT32_C(0x28d91): { /* call 0x16a54 */ tick(s,UINT32_C(0x28d91),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28d96),32);s->ip=target;return; }
case UINT32_C(0x28d96): { /* mov edi, eax */ tick(s,UINT32_C(0x28d96),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x28d98): { /* add esp, 4 */ tick(s,UINT32_C(0x28d98),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28d9b): { /* push ebp */ tick(s,UINT32_C(0x28d9b),1); push(s,s->r[5],32); }
case UINT32_C(0x28d9c): { /* push esi */ tick(s,UINT32_C(0x28d9c),1); push(s,s->r[6],32); }
case UINT32_C(0x28d9d): { /* call 0x2e8d4 */ tick(s,UINT32_C(0x28d9d),5); uint32_t target=UINT32_C(0x2e8d4);push(s,UINT32_C(0x28da2),32);s->ip=target;return; }
case UINT32_C(0x28da2): { /* add esp, 8 */ tick(s,UINT32_C(0x28da2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28da5): { /* test al, al */ tick(s,UINT32_C(0x28da5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28da7): { /* je 0x28db3 */ tick(s,UINT32_C(0x28da7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28db3);return;} }
case UINT32_C(0x28da9): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x28da9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x28dae): { /* jmp 0x28edd */ tick(s,UINT32_C(0x28dae),5); s->ip=UINT32_C(0x28edd);return; }
case UINT32_C(0x28db3): { /* cmp word ptr [esi], 0x15 */ tick(s,UINT32_C(0x28db3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x28db7): { /* je 0x28dc5 */ tick(s,UINT32_C(0x28db7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28dc5);return;} }
case UINT32_C(0x28db9): { /* cmp word ptr [esi], 0x16 */ tick(s,UINT32_C(0x28db9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x28dbd): { /* je 0x28dc5 */ tick(s,UINT32_C(0x28dbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28dc5);return;} }
case UINT32_C(0x28dbf): { /* cmp word ptr [edi], 6 */ tick(s,UINT32_C(0x28dbf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x28dc3): { /* jne 0x28dcf */ tick(s,UINT32_C(0x28dc3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28dcf);return;} }
case UINT32_C(0x28dc5): { /* mov eax, ebx */ tick(s,UINT32_C(0x28dc5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x28dc7): { /* add esp, 0xc */ tick(s,UINT32_C(0x28dc7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28dca): { /* pop ebp */ tick(s,UINT32_C(0x28dca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28dcb): { /* pop edi */ tick(s,UINT32_C(0x28dcb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28dcc): { /* pop esi */ tick(s,UINT32_C(0x28dcc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28dcd): { /* pop ebx */ tick(s,UINT32_C(0x28dcd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28dce): { /* ret  */ tick(s,UINT32_C(0x28dce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28dcf): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x28dcf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28dd3): { /* je 0x28de5 */ tick(s,UINT32_C(0x28dd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28de5);return;} }
case UINT32_C(0x28dd5): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x28dd5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x28dd8): { /* cmp word ptr [eax], 0xe */ tick(s,UINT32_C(0x28dd8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x28ddc): { /* jne 0x28de5 */ tick(s,UINT32_C(0x28ddc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28de5);return;} }
case UINT32_C(0x28dde): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x28dde),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x28de5): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x28de5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x28de9): { /* sete al */ tick(s,UINT32_C(0x28de9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28dec): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x28dec),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28df0): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x28df0),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28df4): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x28df4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x28df7): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x28df7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28dfd): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x28dfd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x28e01): { /* je 0x28e2d */ tick(s,UINT32_C(0x28e01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28e2d);return;} }
case UINT32_C(0x28e03): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x28e03),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x28e06): { /* call 0x34bd0 */ tick(s,UINT32_C(0x28e06),5); uint32_t target=UINT32_C(0x34bd0);push(s,UINT32_C(0x28e0b),32);s->ip=target;return; }
case UINT32_C(0x28e0b): { /* add esp, 4 */ tick(s,UINT32_C(0x28e0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e0e): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x28e0e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x28e11): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x28e11),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x28e14): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x28e14),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x28e17): { /* movsx eax, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x28e17),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),8)); }
case UINT32_C(0x28e1c): { /* push eax */ tick(s,UINT32_C(0x28e1c),1); push(s,s->r[0],32); }
case UINT32_C(0x28e1d): { /* call 0x465bc */ tick(s,UINT32_C(0x28e1d),5); uint32_t target=UINT32_C(0x465bc);push(s,UINT32_C(0x28e22),32);s->ip=target;return; }
case UINT32_C(0x28e22): { /* add esp, 0x10 */ tick(s,UINT32_C(0x28e22),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e25): { /* add esp, 0xc */ tick(s,UINT32_C(0x28e25),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e28): { /* pop ebp */ tick(s,UINT32_C(0x28e28),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28e29): { /* pop edi */ tick(s,UINT32_C(0x28e29),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28e2a): { /* pop esi */ tick(s,UINT32_C(0x28e2a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28e2b): { /* pop ebx */ tick(s,UINT32_C(0x28e2b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28e2c): { /* ret  */ tick(s,UINT32_C(0x28e2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28e2d): { /* cmp byte ptr [0x66d19], 0 */ tick(s,UINT32_C(0x28e2d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e34): { /* je 0x28ec1 */ tick(s,UINT32_C(0x28e34),6); if((s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28e3a): { /* cmp byte ptr [0x66e0d], 0 */ tick(s,UINT32_C(0x28e3a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e41): { /* jne 0x28ec1 */ tick(s,UINT32_C(0x28e41),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28e47): { /* movzx edx, ax */ tick(s,UINT32_C(0x28e47),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28e4a): { /* shl edx, 4 */ tick(s,UINT32_C(0x28e4a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x28e4d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x28e4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x28e52): { /* add eax, edx */ tick(s,UINT32_C(0x28e52),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28e54): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x28e54),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x28e58): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x28e58),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x28e5e): { /* cmp word ptr [esi + edx*2], 0x4d */ tick(s,UINT32_C(0x28e5e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 2u))),16),b=UINT32_C(0x4d),v=alu(s,2,a,b,16); }
case UINT32_C(0x28e63): { /* jne 0x28ec1 */ tick(s,UINT32_C(0x28e63),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28e65): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x28e65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x28e68): { /* inc eax */ tick(s,UINT32_C(0x28e68),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28e69): { /* push eax */ tick(s,UINT32_C(0x28e69),1); push(s,s->r[0],32); }
case UINT32_C(0x28e6a): { /* call 0x2d4fc */ tick(s,UINT32_C(0x28e6a),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x28e6f),32);s->ip=target;return; }
case UINT32_C(0x28e6f): { /* add esp, 4 */ tick(s,UINT32_C(0x28e6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e72): { /* push eax */ tick(s,UINT32_C(0x28e72),1); push(s,s->r[0],32); }
case UINT32_C(0x28e73): { /* call 0x16a54 */ tick(s,UINT32_C(0x28e73),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28e78),32);s->ip=target;return; }
case UINT32_C(0x28e78): { /* mov esi, eax */ tick(s,UINT32_C(0x28e78),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28e7a): { /* add esp, 4 */ tick(s,UINT32_C(0x28e7a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e7d): { /* cmp word ptr [eax], 8 */ tick(s,UINT32_C(0x28e7d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x28e81): { /* jne 0x28ec1 */ tick(s,UINT32_C(0x28e81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28e83): { /* cmp byte ptr [eax + 0x16], 0 */ tick(s,UINT32_C(0x28e83),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e87): { /* je 0x28ec1 */ tick(s,UINT32_C(0x28e87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28e89): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x28e89),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x28e8c): { /* call 0x16ac8 */ tick(s,UINT32_C(0x28e8c),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x28e91),32);s->ip=target;return; }
case UINT32_C(0x28e91): { /* mov edi, eax */ tick(s,UINT32_C(0x28e91),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x28e93): { /* add esp, 4 */ tick(s,UINT32_C(0x28e93),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28e96): { /* xor edx, edx */ tick(s,UINT32_C(0x28e96),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28e98): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x28e98),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x28e9b): { /* div edi */ tick(s,UINT32_C(0x28e9b),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x28e9d): { /* test edx, edx */ tick(s,UINT32_C(0x28e9d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x28e9f): { /* jne 0x28ebc */ tick(s,UINT32_C(0x28e9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ebc);return;} }
case UINT32_C(0x28ea1): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x28ea1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x28ea4): { /* call 0x16ac8 */ tick(s,UINT32_C(0x28ea4),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x28ea9),32);s->ip=target;return; }
case UINT32_C(0x28ea9): { /* mov esi, eax */ tick(s,UINT32_C(0x28ea9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28eab): { /* add esp, 4 */ tick(s,UINT32_C(0x28eab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28eae): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x28eae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x28eb1): { /* mov edx, eax */ tick(s,UINT32_C(0x28eb1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x28eb3): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x28eb3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x28eb6): { /* idiv esi */ tick(s,UINT32_C(0x28eb6),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x28eb8): { /* test edx, edx */ tick(s,UINT32_C(0x28eb8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x28eba): { /* je 0x28ec1 */ tick(s,UINT32_C(0x28eba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28ec1);return;} }
case UINT32_C(0x28ebc): { /* call 0x30ec8 */ tick(s,UINT32_C(0x28ebc),5); uint32_t target=UINT32_C(0x30ec8);push(s,UINT32_C(0x28ec1),32);s->ip=target;return; }
case UINT32_C(0x28ec1): { /* push ebx */ tick(s,UINT32_C(0x28ec1),1); push(s,s->r[3],32); }
case UINT32_C(0x28ec2): { /* call 0x33c34 */ tick(s,UINT32_C(0x28ec2),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x28ec7),32);s->ip=target;return; }
case UINT32_C(0x28ec7): { /* add esp, 4 */ tick(s,UINT32_C(0x28ec7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28eca): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x28eca),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x28ecd): { /* push 1 */ tick(s,UINT32_C(0x28ecd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x28ecf): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x28ecf),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x28ed4): { /* push eax */ tick(s,UINT32_C(0x28ed4),1); push(s,s->r[0],32); }
case UINT32_C(0x28ed5): { /* call 0x46768 */ tick(s,UINT32_C(0x28ed5),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x28eda),32);s->ip=target;return; }
case UINT32_C(0x28eda): { /* add esp, 0xc */ tick(s,UINT32_C(0x28eda),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28edd): { /* add esp, 0xc */ tick(s,UINT32_C(0x28edd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ee0): { /* pop ebp */ tick(s,UINT32_C(0x28ee0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28ee1): { /* pop edi */ tick(s,UINT32_C(0x28ee1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28ee2): { /* pop esi */ tick(s,UINT32_C(0x28ee2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28ee3): { /* pop ebx */ tick(s,UINT32_C(0x28ee3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28ee4): { /* ret  */ tick(s,UINT32_C(0x28ee4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28ee8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x28ee8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x28eec): { /* ret  */ tick(s,UINT32_C(0x28eec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28ef0): { /* push ebx */ tick(s,UINT32_C(0x28ef0),1); push(s,s->r[3],32); }
case UINT32_C(0x28ef1): { /* push esi */ tick(s,UINT32_C(0x28ef1),1); push(s,s->r[6],32); }
case UINT32_C(0x28ef2): { /* push edi */ tick(s,UINT32_C(0x28ef2),1); push(s,s->r[7],32); }
case UINT32_C(0x28ef3): { /* push ebp */ tick(s,UINT32_C(0x28ef3),1); push(s,s->r[5],32); }
case UINT32_C(0x28ef4): { /* mov ebp, esp */ tick(s,UINT32_C(0x28ef4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x28ef6): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x28ef6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28ef9): { /* movzx ebx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x28ef9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x28efd): { /* shl ebx, 4 */ tick(s,UINT32_C(0x28efd),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x28f00): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x28f00),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x28f05): { /* mov si, word ptr [ebx + eax] */ tick(s,UINT32_C(0x28f05),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28f09): { /* inc esi */ tick(s,UINT32_C(0x28f09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28f0a): { /* mov dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x28f0a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x28f0d): { /* mov si, word ptr [ebx + eax] */ tick(s,UINT32_C(0x28f0d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28f11): { /* add si, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x28f11),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28f16): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x28f16),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x28f19): { /* movzx ebx, si */ tick(s,UINT32_C(0x28f19),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28f1c): { /* shl ebx, 4 */ tick(s,UINT32_C(0x28f1c),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x28f1f): { /* mov di, word ptr [ebx + eax] */ tick(s,UINT32_C(0x28f1f),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28f23): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x28f23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28f2a): { /* je 0x28f38 */ tick(s,UINT32_C(0x28f2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28f38);return;} }
case UINT32_C(0x28f2c): { /* movzx eax, di */ tick(s,UINT32_C(0x28f2c),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28f2f): { /* push eax */ tick(s,UINT32_C(0x28f2f),1); push(s,s->r[0],32); }
case UINT32_C(0x28f30): { /* call 0x486cc */ tick(s,UINT32_C(0x28f30),5); uint32_t target=UINT32_C(0x486cc);push(s,UINT32_C(0x28f35),32);s->ip=target;return; }
case UINT32_C(0x28f35): { /* add esp, 4 */ tick(s,UINT32_C(0x28f35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28f38): { /* movzx eax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x28f38),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)); }
case UINT32_C(0x28f3c): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x28f3c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28f3f): { /* push eax */ tick(s,UINT32_C(0x28f3f),1); push(s,s->r[0],32); }
case UINT32_C(0x28f40): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x28f40),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x28f45),32);s->ip=target;return; }
case UINT32_C(0x28f45): { /* add esp, 4 */ tick(s,UINT32_C(0x28f45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28f48): { /* mov esi, eax */ tick(s,UINT32_C(0x28f48),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28f4a): { /* push eax */ tick(s,UINT32_C(0x28f4a),1); push(s,s->r[0],32); }
case UINT32_C(0x28f4b): { /* call 0x16a54 */ tick(s,UINT32_C(0x28f4b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x28f50),32);s->ip=target;return; }
case UINT32_C(0x28f50): { /* mov ebx, eax */ tick(s,UINT32_C(0x28f50),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x28f52): { /* add esp, 4 */ tick(s,UINT32_C(0x28f52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28f55): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x28f55),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x28f58): { /* push eax */ tick(s,UINT32_C(0x28f58),1); push(s,s->r[0],32); }
case UINT32_C(0x28f59): { /* call 0x2e798 */ tick(s,UINT32_C(0x28f59),5); uint32_t target=UINT32_C(0x2e798);push(s,UINT32_C(0x28f5e),32);s->ip=target;return; }
case UINT32_C(0x28f5e): { /* add esp, 8 */ tick(s,UINT32_C(0x28f5e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28f61): { /* test al, al */ tick(s,UINT32_C(0x28f61),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28f63): { /* je 0x28f6f */ tick(s,UINT32_C(0x28f63),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28f6f);return;} }
case UINT32_C(0x28f65): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x28f65),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x28f6a): { /* leave  */ tick(s,UINT32_C(0x28f6a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x28f6b): { /* pop edi */ tick(s,UINT32_C(0x28f6b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28f6c): { /* pop esi */ tick(s,UINT32_C(0x28f6c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28f6d): { /* pop ebx */ tick(s,UINT32_C(0x28f6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28f6e): { /* ret  */ tick(s,UINT32_C(0x28f6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28f6f): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x28f6f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x28f72): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x28f72),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28f78): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x28f78),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x28f7b): { /* jmp 0x28f80 */ tick(s,UINT32_C(0x28f7b),2); s->ip=UINT32_C(0x28f80);return; }
case UINT32_C(0x28f7d): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x28f7d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x28f80): { /* test ebx, ebx */ tick(s,UINT32_C(0x28f80),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x28f82): { /* je 0x28f8a */ tick(s,UINT32_C(0x28f82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28f8a);return;} }
case UINT32_C(0x28f84): { /* cmp di, word ptr [ebx + 4] */ tick(s,UINT32_C(0x28f84),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x28f88): { /* jne 0x28f7d */ tick(s,UINT32_C(0x28f88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28f7d);return;} }
case UINT32_C(0x28f8a): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x28f8a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x28f8e): { /* push eax */ tick(s,UINT32_C(0x28f8e),1); push(s,s->r[0],32); }
case UINT32_C(0x28f8f): { /* push ebx */ tick(s,UINT32_C(0x28f8f),1); push(s,s->r[3],32); }
case UINT32_C(0x28f90): { /* call 0x2e7cc */ tick(s,UINT32_C(0x28f90),5); uint32_t target=UINT32_C(0x2e7cc);push(s,UINT32_C(0x28f95),32);s->ip=target;return; }
case UINT32_C(0x28f95): { /* add esp, 8 */ tick(s,UINT32_C(0x28f95),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28f98): { /* test al, al */ tick(s,UINT32_C(0x28f98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28f9a): { /* je 0x28fa6 */ tick(s,UINT32_C(0x28f9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28fa6);return;} }
case UINT32_C(0x28f9c): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x28f9c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x28fa1): { /* leave  */ tick(s,UINT32_C(0x28fa1),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x28fa2): { /* pop edi */ tick(s,UINT32_C(0x28fa2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28fa3): { /* pop esi */ tick(s,UINT32_C(0x28fa3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28fa4): { /* pop ebx */ tick(s,UINT32_C(0x28fa4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28fa5): { /* ret  */ tick(s,UINT32_C(0x28fa5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28fa6): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x28fa6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x28fa9): { /* call 0x169ac */ tick(s,UINT32_C(0x28fa9),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x28fae),32);s->ip=target;return; }
case UINT32_C(0x28fae): { /* add esp, 4 */ tick(s,UINT32_C(0x28fae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28fb1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x28fb1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28fb4): { /* push esi */ tick(s,UINT32_C(0x28fb4),1); push(s,s->r[6],32); }
case UINT32_C(0x28fb5): { /* call 0x48e10 */ tick(s,UINT32_C(0x28fb5),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x28fba),32);s->ip=target;return; }
case UINT32_C(0x28fba): { /* add esp, 4 */ tick(s,UINT32_C(0x28fba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28fbd): { /* test al, al */ tick(s,UINT32_C(0x28fbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28fbf): { /* jne 0x28fce */ tick(s,UINT32_C(0x28fbf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28fce);return;} }
case UINT32_C(0x28fc1): { /* push ebx */ tick(s,UINT32_C(0x28fc1),1); push(s,s->r[3],32); }
case UINT32_C(0x28fc2): { /* call 0x48e10 */ tick(s,UINT32_C(0x28fc2),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x28fc7),32);s->ip=target;return; }
case UINT32_C(0x28fc7): { /* add esp, 4 */ tick(s,UINT32_C(0x28fc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28fca): { /* test al, al */ tick(s,UINT32_C(0x28fca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28fcc): { /* je 0x28fed */ tick(s,UINT32_C(0x28fcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28fed);return;} }
case UINT32_C(0x28fce): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x28fce),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x28fd1): { /* call 0x48e10 */ tick(s,UINT32_C(0x28fd1),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x28fd6),32);s->ip=target;return; }
case UINT32_C(0x28fd6): { /* add esp, 4 */ tick(s,UINT32_C(0x28fd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28fd9): { /* test al, al */ tick(s,UINT32_C(0x28fd9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x28fdb): { /* jne 0x28fed */ tick(s,UINT32_C(0x28fdb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28fed);return;} }
case UINT32_C(0x28fdd): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x28fdd),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x28fe0): { /* push 0x34 */ tick(s,UINT32_C(0x28fe0),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x28fe2): { /* call 0x38e7c */ tick(s,UINT32_C(0x28fe2),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x28fe7),32);s->ip=target;return; }
case UINT32_C(0x28fe7): { /* add esp, 8 */ tick(s,UINT32_C(0x28fe7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28fea): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x28fea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28fed): { /* cmp word ptr [esi], 0x17 */ tick(s,UINT32_C(0x28fed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x28ff1): { /* je 0x28ff9 */ tick(s,UINT32_C(0x28ff1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28ff9);return;} }
case UINT32_C(0x28ff3): { /* cmp word ptr [esi], 0x18 */ tick(s,UINT32_C(0x28ff3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x28ff7): { /* jne 0x2903f */ tick(s,UINT32_C(0x28ff7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2903f);return;} }
case UINT32_C(0x28ff9): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x28ff9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x29000);return;
default: fail(s,"untranslated instruction address"); }}
