static void page_27(CPU *s) { switch(s->ip) {
case UINT32_C(0x27000): { /* add esp, 8 */ tick(s,UINT32_C(0x27000),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27003): { /* mov esi, eax */ tick(s,UINT32_C(0x27003),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x27005): { /* push 0x2f */ tick(s,UINT32_C(0x27005),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x27007): { /* push eax */ tick(s,UINT32_C(0x27007),1); push(s,s->r[0],32); }
case UINT32_C(0x27008): { /* call 0x4b01a */ tick(s,UINT32_C(0x27008),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x2700d),32);s->ip=target;return; }
case UINT32_C(0x2700d): { /* add esp, 8 */ tick(s,UINT32_C(0x2700d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27010): { /* test eax, eax */ tick(s,UINT32_C(0x27010),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27012): { /* jne 0x2701f */ tick(s,UINT32_C(0x27012),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2701f);return;} }
case UINT32_C(0x27014): { /* push 0x5c */ tick(s,UINT32_C(0x27014),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x27016): { /* push ebx */ tick(s,UINT32_C(0x27016),1); push(s,s->r[3],32); }
case UINT32_C(0x27017): { /* call 0x4b01a */ tick(s,UINT32_C(0x27017),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x2701c),32);s->ip=target;return; }
case UINT32_C(0x2701c): { /* add esp, 8 */ tick(s,UINT32_C(0x2701c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2701f): { /* test eax, eax */ tick(s,UINT32_C(0x2701f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27021): { /* jne 0x2702e */ tick(s,UINT32_C(0x27021),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2702e);return;} }
case UINT32_C(0x27023): { /* push 0x3a */ tick(s,UINT32_C(0x27023),2); push(s,UINT32_C(0x3a),32); }
case UINT32_C(0x27025): { /* push esi */ tick(s,UINT32_C(0x27025),1); push(s,s->r[6],32); }
case UINT32_C(0x27026): { /* call 0x4b01a */ tick(s,UINT32_C(0x27026),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x2702b),32);s->ip=target;return; }
case UINT32_C(0x2702b): { /* add esp, 8 */ tick(s,UINT32_C(0x2702b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2702e): { /* test eax, eax */ tick(s,UINT32_C(0x2702e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27030): { /* je 0x27069 */ tick(s,UINT32_C(0x27030),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27069);return;} }
case UINT32_C(0x27032): { /* inc eax */ tick(s,UINT32_C(0x27032),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27033): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x27033),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x27036): { /* mov eax, esi */ tick(s,UINT32_C(0x27036),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x27038): { /* mov edx, esi */ tick(s,UINT32_C(0x27038),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2703a): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x2703a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2703d): { /* jne 0x2704a */ tick(s,UINT32_C(0x2703d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2704a);return;} }
case UINT32_C(0x2703f): { /* cmp byte ptr [eax + 1], 0x2f */ tick(s,UINT32_C(0x2703f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x27043): { /* jne 0x2704a */ tick(s,UINT32_C(0x27043),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2704a);return;} }
case UINT32_C(0x27045): { /* add eax, 2 */ tick(s,UINT32_C(0x27045),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27048): { /* jmp 0x2703a */ tick(s,UINT32_C(0x27048),2); s->ip=UINT32_C(0x2703a);return; }
case UINT32_C(0x2704a): { /* cmp edx, eax */ tick(s,UINT32_C(0x2704a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2704c): { /* je 0x27074 */ tick(s,UINT32_C(0x2704c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27074);return;} }
case UINT32_C(0x2704e): { /* mov edx, esi */ tick(s,UINT32_C(0x2704e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x27050): { /* lea eax, [esi + 2] */ tick(s,UINT32_C(0x27050),3); s->r[0]=((UINT32_C(0x2) + s->r[6])); }
case UINT32_C(0x27053): { /* jmp 0x2705c */ tick(s,UINT32_C(0x27053),2); s->ip=UINT32_C(0x2705c);return; }
case UINT32_C(0x27055): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x27055),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27057): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x27057),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27059): { /* inc eax */ tick(s,UINT32_C(0x27059),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2705a): { /* mov edx, ebx */ tick(s,UINT32_C(0x2705a),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2705c): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x2705c),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2705f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x2705f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27062): { /* jne 0x27055 */ tick(s,UINT32_C(0x27062),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27055);return;} }
case UINT32_C(0x27064): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x27064),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x27067): { /* jmp 0x27074 */ tick(s,UINT32_C(0x27067),2); s->ip=UINT32_C(0x27074);return; }
case UINT32_C(0x27069): { /* push esi */ tick(s,UINT32_C(0x27069),1); push(s,s->r[6],32); }
case UINT32_C(0x2706a): { /* call 0x2008c */ tick(s,UINT32_C(0x2706a),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x2706f),32);s->ip=target;return; }
case UINT32_C(0x2706f): { /* add esp, 4 */ tick(s,UINT32_C(0x2706f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27072): { /* xor esi, esi */ tick(s,UINT32_C(0x27072),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27074): { /* test esi, esi */ tick(s,UINT32_C(0x27074),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x27076): { /* jne 0x2708e */ tick(s,UINT32_C(0x27076),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2708e);return;} }
case UINT32_C(0x27078): { /* push 2 */ tick(s,UINT32_C(0x27078),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x2707a): { /* call 0x20050 */ tick(s,UINT32_C(0x2707a),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x2707f),32);s->ip=target;return; }
case UINT32_C(0x2707f): { /* add esp, 4 */ tick(s,UINT32_C(0x2707f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27082): { /* mov dx, word ptr [0x61d58] */ tick(s,UINT32_C(0x27082),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x61d58))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27089): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x27089),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2708c): { /* mov esi, eax */ tick(s,UINT32_C(0x2708c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2708e): { /* mov eax, esi */ tick(s,UINT32_C(0x2708e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x27090): { /* pop esi */ tick(s,UINT32_C(0x27090),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27091): { /* pop ebx */ tick(s,UINT32_C(0x27091),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27092): { /* ret  */ tick(s,UINT32_C(0x27092),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27094): { /* push ebx */ tick(s,UINT32_C(0x27094),1); push(s,s->r[3],32); }
case UINT32_C(0x27095): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x27095),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x27099): { /* cmp byte ptr [ebx], 0x5c */ tick(s,UINT32_C(0x27099),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2709c): { /* je 0x270a4 */ tick(s,UINT32_C(0x2709c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x270a4);return;} }
case UINT32_C(0x2709e): { /* cmp byte ptr [ebx + 1], 0x3a */ tick(s,UINT32_C(0x2709e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x270a2): { /* jne 0x270a8 */ tick(s,UINT32_C(0x270a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x270a8);return;} }
case UINT32_C(0x270a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x270a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x270a6): { /* pop ebx */ tick(s,UINT32_C(0x270a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x270a7): { /* ret  */ tick(s,UINT32_C(0x270a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x270a8): { /* push 0x101 */ tick(s,UINT32_C(0x270a8),5); push(s,UINT32_C(0x101),32); }
case UINT32_C(0x270ad): { /* push 0x101 */ tick(s,UINT32_C(0x270ad),5); push(s,UINT32_C(0x101),32); }
case UINT32_C(0x270b2): { /* call 0x20050 */ tick(s,UINT32_C(0x270b2),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x270b7),32);s->ip=target;return; }
case UINT32_C(0x270b7): { /* add esp, 4 */ tick(s,UINT32_C(0x270b7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x270ba): { /* push eax */ tick(s,UINT32_C(0x270ba),1); push(s,s->r[0],32); }
case UINT32_C(0x270bb): { /* call 0x4b039 */ tick(s,UINT32_C(0x270bb),5); uint32_t target=UINT32_C(0x4b039);push(s,UINT32_C(0x270c0),32);s->ip=target;return; }
case UINT32_C(0x270c0): { /* add esp, 8 */ tick(s,UINT32_C(0x270c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x270c3): { /* mov dword ptr [0x6bc54], eax */ tick(s,UINT32_C(0x270c3),5); wr(s,(sb(s,3)+(UINT32_C(0x6bc54))),s->r[0],32); }
case UINT32_C(0x270c8): { /* push 0 */ tick(s,UINT32_C(0x270c8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x270ca): { /* push eax */ tick(s,UINT32_C(0x270ca),1); push(s,s->r[0],32); }
case UINT32_C(0x270cb): { /* call 0x4afc1 */ tick(s,UINT32_C(0x270cb),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x270d0),32);s->ip=target;return; }
case UINT32_C(0x270d0): { /* add esp, 8 */ tick(s,UINT32_C(0x270d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x270d3): { /* mov dword ptr [0x6bc58], eax */ tick(s,UINT32_C(0x270d3),5); wr(s,(sb(s,3)+(UINT32_C(0x6bc58))),s->r[0],32); }
case UINT32_C(0x270d8): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x270d8),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x270db): { /* mov dword ptr [0x6bc58], edx */ tick(s,UINT32_C(0x270db),6); wr(s,(sb(s,3)+(UINT32_C(0x6bc58))),s->r[2],32); }
case UINT32_C(0x270e1): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x270e1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x270e4): { /* push ebx */ tick(s,UINT32_C(0x270e4),1); push(s,s->r[3],32); }
case UINT32_C(0x270e5): { /* push dword ptr [0x6bc58] */ tick(s,UINT32_C(0x270e5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6bc58))),32),32); }
case UINT32_C(0x270eb): { /* call 0x49dff */ tick(s,UINT32_C(0x270eb),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x270f0),32);s->ip=target;return; }
case UINT32_C(0x270f0): { /* add esp, 8 */ tick(s,UINT32_C(0x270f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x270f3): { /* mov eax, dword ptr [0x6bc54] */ tick(s,UINT32_C(0x270f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc54))),32)); }
case UINT32_C(0x270f8): { /* pop ebx */ tick(s,UINT32_C(0x270f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x270f9): { /* ret  */ tick(s,UINT32_C(0x270f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x270fc): { /* push ebx */ tick(s,UINT32_C(0x270fc),1); push(s,s->r[3],32); }
case UINT32_C(0x270fd): { /* push esi */ tick(s,UINT32_C(0x270fd),1); push(s,s->r[6],32); }
case UINT32_C(0x270fe): { /* push edi */ tick(s,UINT32_C(0x270fe),1); push(s,s->r[7],32); }
case UINT32_C(0x270ff): { /* push ebp */ tick(s,UINT32_C(0x270ff),1); push(s,s->r[5],32); }
case UINT32_C(0x27100): { /* mov ebp, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x27100),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x27104): { /* imul eax, dword ptr [esp + 0x14], 0xc */ tick(s,UINT32_C(0x27104),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x27109): { /* mov dword ptr [eax + 0x6f55c], 0 */ tick(s,UINT32_C(0x27109),10); wr(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x27113): { /* xor edi, edi */ tick(s,UINT32_C(0x27113),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27115): { /* imul ebx, dword ptr [esp + 0x14], 0xc */ tick(s,UINT32_C(0x27115),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x2711a): { /* cmp edi, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x2711a),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2711d): { /* jb 0x27124 */ tick(s,UINT32_C(0x2711d),2); if((s->flags&CF)){s->ip=UINT32_C(0x27124);return;} }
case UINT32_C(0x2711f): { /* pop ebp */ tick(s,UINT32_C(0x2711f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27120): { /* pop edi */ tick(s,UINT32_C(0x27120),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27121): { /* pop esi */ tick(s,UINT32_C(0x27121),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27122): { /* pop ebx */ tick(s,UINT32_C(0x27122),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27123): { /* ret  */ tick(s,UINT32_C(0x27123),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27124): { /* mov esi, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x27124),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x27127): { /* mov esi, dword ptr [esi + edi*4] */ tick(s,UINT32_C(0x27127),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x2712a): { /* push 0x61d58 */ tick(s,UINT32_C(0x2712a),5); push(s,UINT32_C(0x61d58),32); }
case UINT32_C(0x2712f): { /* push esi */ tick(s,UINT32_C(0x2712f),1); push(s,s->r[6],32); }
case UINT32_C(0x27130): { /* call 0x4a050 */ tick(s,UINT32_C(0x27130),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x27135),32);s->ip=target;return; }
case UINT32_C(0x27135): { /* add esp, 8 */ tick(s,UINT32_C(0x27135),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27138): { /* test eax, eax */ tick(s,UINT32_C(0x27138),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2713a): { /* jne 0x2714e */ tick(s,UINT32_C(0x2713a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2714e);return;} }
case UINT32_C(0x2713c): { /* cmp byte ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x2713c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27141): { /* je 0x2714e */ tick(s,UINT32_C(0x27141),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2714e);return;} }
case UINT32_C(0x27143): { /* push esi */ tick(s,UINT32_C(0x27143),1); push(s,s->r[6],32); }
case UINT32_C(0x27144): { /* call 0x27094 */ tick(s,UINT32_C(0x27144),5); uint32_t target=UINT32_C(0x27094);push(s,UINT32_C(0x27149),32);s->ip=target;return; }
case UINT32_C(0x27149): { /* add esp, 4 */ tick(s,UINT32_C(0x27149),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2714c): { /* mov esi, eax */ tick(s,UINT32_C(0x2714c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2714e): { /* push dword ptr [ebx + 0x6f564] */ tick(s,UINT32_C(0x2714e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[3])),32),32); }
case UINT32_C(0x27154): { /* push esi */ tick(s,UINT32_C(0x27154),1); push(s,s->r[6],32); }
case UINT32_C(0x27155): { /* call 0x26f5c */ tick(s,UINT32_C(0x27155),5); uint32_t target=UINT32_C(0x26f5c);push(s,UINT32_C(0x2715a),32);s->ip=target;return; }
case UINT32_C(0x2715a): { /* add esp, 8 */ tick(s,UINT32_C(0x2715a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2715d): { /* mov dword ptr [ebx + 0x6f560], eax */ tick(s,UINT32_C(0x2715d),6); wr(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),s->r[0],32); }
case UINT32_C(0x27163): { /* push 0x61d5c */ tick(s,UINT32_C(0x27163),5); push(s,UINT32_C(0x61d5c),32); }
case UINT32_C(0x27168): { /* push eax */ tick(s,UINT32_C(0x27168),1); push(s,s->r[0],32); }
case UINT32_C(0x27169): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x27169),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x2716e),32);s->ip=target;return; }
case UINT32_C(0x2716e): { /* add esp, 8 */ tick(s,UINT32_C(0x2716e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27171): { /* mov dword ptr [ebx + 0x6f55c], eax */ tick(s,UINT32_C(0x27171),6); wr(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x27177): { /* test eax, eax */ tick(s,UINT32_C(0x27177),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27179): { /* jne 0x27199 */ tick(s,UINT32_C(0x27179),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27199);return;} }
case UINT32_C(0x2717b): { /* push dword ptr [ebx + 0x6f560] */ tick(s,UINT32_C(0x2717b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),32),32); }
case UINT32_C(0x27181): { /* call 0x2008c */ tick(s,UINT32_C(0x27181),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x27186),32);s->ip=target;return; }
case UINT32_C(0x27186): { /* add esp, 4 */ tick(s,UINT32_C(0x27186),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27189): { /* mov dword ptr [ebx + 0x6f560], 0 */ tick(s,UINT32_C(0x27189),10); wr(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x27193): { /* inc edi */ tick(s,UINT32_C(0x27193),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x27194): { /* cmp edi, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x27194),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27197): { /* jb 0x27124 */ tick(s,UINT32_C(0x27197),2); if((s->flags&CF)){s->ip=UINT32_C(0x27124);return;} }
case UINT32_C(0x27199): { /* pop ebp */ tick(s,UINT32_C(0x27199),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2719a): { /* pop edi */ tick(s,UINT32_C(0x2719a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2719b): { /* pop esi */ tick(s,UINT32_C(0x2719b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2719c): { /* pop ebx */ tick(s,UINT32_C(0x2719c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2719d): { /* ret  */ tick(s,UINT32_C(0x2719d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x271a0): { /* mov dword ptr [0x6f558], 0 */ tick(s,UINT32_C(0x271a0),10); wr(s,(sb(s,3)+(UINT32_C(0x6f558))),UINT32_C(0x0),32); }
case UINT32_C(0x271aa): { /* mov dword ptr [0x6f564], 0 */ tick(s,UINT32_C(0x271aa),10); wr(s,(sb(s,3)+(UINT32_C(0x6f564))),UINT32_C(0x0),32); }
case UINT32_C(0x271b4): { /* mov dword ptr [0x6f560], 0 */ tick(s,UINT32_C(0x271b4),10); wr(s,(sb(s,3)+(UINT32_C(0x6f560))),UINT32_C(0x0),32); }
case UINT32_C(0x271be): { /* mov dword ptr [0x6f55c], 0 */ tick(s,UINT32_C(0x271be),10); wr(s,(sb(s,3)+(UINT32_C(0x6f55c))),UINT32_C(0x0),32); }
case UINT32_C(0x271c8): { /* push 0 */ tick(s,UINT32_C(0x271c8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x271ca): { /* mov dword ptr [0x6f558], 1 */ tick(s,UINT32_C(0x271ca),10); wr(s,(sb(s,3)+(UINT32_C(0x6f558))),UINT32_C(0x1),32); }
case UINT32_C(0x271d4): { /* call 0x26dc0 */ tick(s,UINT32_C(0x271d4),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x271d9),32);s->ip=target;return; }
case UINT32_C(0x271d9): { /* add esp, 4 */ tick(s,UINT32_C(0x271d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271dc): { /* push eax */ tick(s,UINT32_C(0x271dc),1); push(s,s->r[0],32); }
case UINT32_C(0x271dd): { /* call 0x26eac */ tick(s,UINT32_C(0x271dd),5); uint32_t target=UINT32_C(0x26eac);push(s,UINT32_C(0x271e2),32);s->ip=target;return; }
case UINT32_C(0x271e2): { /* add esp, 4 */ tick(s,UINT32_C(0x271e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271e5): { /* push 1 */ tick(s,UINT32_C(0x271e5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x271e7): { /* call 0x26dc0 */ tick(s,UINT32_C(0x271e7),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x271ec),32);s->ip=target;return; }
case UINT32_C(0x271ec): { /* add esp, 4 */ tick(s,UINT32_C(0x271ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271ef): { /* push eax */ tick(s,UINT32_C(0x271ef),1); push(s,s->r[0],32); }
case UINT32_C(0x271f0): { /* call 0x26eac */ tick(s,UINT32_C(0x271f0),5); uint32_t target=UINT32_C(0x26eac);push(s,UINT32_C(0x271f5),32);s->ip=target;return; }
case UINT32_C(0x271f5): { /* add esp, 4 */ tick(s,UINT32_C(0x271f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271f8): { /* push 2 */ tick(s,UINT32_C(0x271f8),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x271fa): { /* call 0x26dc0 */ tick(s,UINT32_C(0x271fa),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x271ff),32);s->ip=target;return; }
case UINT32_C(0x271ff): { /* add esp, 4 */ tick(s,UINT32_C(0x271ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27202): { /* push eax */ tick(s,UINT32_C(0x27202),1); push(s,s->r[0],32); }
case UINT32_C(0x27203): { /* call 0x26eac */ tick(s,UINT32_C(0x27203),5); uint32_t target=UINT32_C(0x26eac);push(s,UINT32_C(0x27208),32);s->ip=target;return; }
case UINT32_C(0x27208): { /* add esp, 4 */ tick(s,UINT32_C(0x27208),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2720b): { /* push 0 */ tick(s,UINT32_C(0x2720b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2720d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2720d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x27211): { /* call 0x26fd4 */ tick(s,UINT32_C(0x27211),5); uint32_t target=UINT32_C(0x26fd4);push(s,UINT32_C(0x27216),32);s->ip=target;return; }
case UINT32_C(0x27216): { /* add esp, 4 */ tick(s,UINT32_C(0x27216),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27219): { /* push eax */ tick(s,UINT32_C(0x27219),1); push(s,s->r[0],32); }
case UINT32_C(0x2721a): { /* call 0x26f04 */ tick(s,UINT32_C(0x2721a),5); uint32_t target=UINT32_C(0x26f04);push(s,UINT32_C(0x2721f),32);s->ip=target;return; }
case UINT32_C(0x2721f): { /* add esp, 8 */ tick(s,UINT32_C(0x2721f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27222): { /* push 0 */ tick(s,UINT32_C(0x27222),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27224): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x27224),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x27228): { /* call 0x26fd4 */ tick(s,UINT32_C(0x27228),5); uint32_t target=UINT32_C(0x26fd4);push(s,UINT32_C(0x2722d),32);s->ip=target;return; }
case UINT32_C(0x2722d): { /* add esp, 4 */ tick(s,UINT32_C(0x2722d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27230): { /* push eax */ tick(s,UINT32_C(0x27230),1); push(s,s->r[0],32); }
case UINT32_C(0x27231): { /* call 0x26f04 */ tick(s,UINT32_C(0x27231),5); uint32_t target=UINT32_C(0x26f04);push(s,UINT32_C(0x27236),32);s->ip=target;return; }
case UINT32_C(0x27236): { /* add esp, 8 */ tick(s,UINT32_C(0x27236),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27239): { /* ret  */ tick(s,UINT32_C(0x27239),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2723c): { /* mov ecx, 0xe0000272 */ tick(s,UINT32_C(0x2723c),5); s->r[1]=(UINT32_C(0xe0000272)); }
case UINT32_C(0x27241): { /* jb 0x27245 */ tick(s,UINT32_C(0x27241),2); if((s->flags&CF)){s->ip=UINT32_C(0x27245);return;} }
case UINT32_C(0x27243): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x27243),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x27245): { /* jae 0x27249 */ tick(s,UINT32_C(0x27245),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x27249);return;} }
case UINT32_C(0x27247): { /* add byte ptr [ebx + esi*2], dh */ tick(s,UINT32_C(0x27247),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 2u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 2u))),v,8); }
s->ip=UINT32_C(0x2724a);return;
case UINT32_C(0x27249): { /* jae 0x2724d */ tick(s,UINT32_C(0x27249),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x2724d);return;} }
s->ip=UINT32_C(0x2724b);return;
case UINT32_C(0x2724a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2724a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2724c);return;
case UINT32_C(0x2724b): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x2724b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2724e);return;
case UINT32_C(0x2724c): { /* push ebx */ tick(s,UINT32_C(0x2724c),1); push(s,s->r[3],32); }
case UINT32_C(0x2724d): { /* push esi */ tick(s,UINT32_C(0x2724d),1); push(s,s->r[6],32); }
case UINT32_C(0x2724e): { /* push edi */ tick(s,UINT32_C(0x2724e),1); push(s,s->r[7],32); }
case UINT32_C(0x2724f): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2724f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x27253): { /* mov eax, dword ptr [0x6f558] */ tick(s,UINT32_C(0x27253),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f558))),32)); }
case UINT32_C(0x27258): { /* mov esi, eax */ tick(s,UINT32_C(0x27258),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2725a): { /* inc eax */ tick(s,UINT32_C(0x2725a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2725b): { /* mov dword ptr [0x6f558], eax */ tick(s,UINT32_C(0x2725b),5); wr(s,(sb(s,3)+(UINT32_C(0x6f558))),s->r[0],32); }
case UINT32_C(0x27260): { /* cmp eax, 0x3f */ tick(s,UINT32_C(0x27260),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x27263): { /* jbe 0x27274 */ tick(s,UINT32_C(0x27263),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x27274);return;} }
case UINT32_C(0x27265): { /* call 0x3c930 */ tick(s,UINT32_C(0x27265),5); uint32_t target=UINT32_C(0x3c930);push(s,UINT32_C(0x2726a),32);s->ip=target;return; }
case UINT32_C(0x2726a): { /* push 1 */ tick(s,UINT32_C(0x2726a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2726c): { /* call 0x4a6df */ tick(s,UINT32_C(0x2726c),5); uint32_t target=UINT32_C(0x4a6df);push(s,UINT32_C(0x27271),32);s->ip=target;return; }
case UINT32_C(0x27271): { /* add esp, 4 */ tick(s,UINT32_C(0x27271),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27274): { /* imul ebx, esi, 0xc */ tick(s,UINT32_C(0x27274),3); uint32_t a=s->r[6],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x27277): { /* test edi, edi */ tick(s,UINT32_C(0x27277),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x27279): { /* je 0x27377 */ tick(s,UINT32_C(0x27279),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27377);return;} }
case UINT32_C(0x2727f): { /* push edi */ tick(s,UINT32_C(0x2727f),1); push(s,s->r[7],32); }
case UINT32_C(0x27280): { /* push edi */ tick(s,UINT32_C(0x27280),1); push(s,s->r[7],32); }
case UINT32_C(0x27281): { /* call 0x49de3 */ tick(s,UINT32_C(0x27281),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x27286),32);s->ip=target;return; }
case UINT32_C(0x27286): { /* add esp, 4 */ tick(s,UINT32_C(0x27286),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27289): { /* inc eax */ tick(s,UINT32_C(0x27289),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2728a): { /* push eax */ tick(s,UINT32_C(0x2728a),1); push(s,s->r[0],32); }
case UINT32_C(0x2728b): { /* call 0x20050 */ tick(s,UINT32_C(0x2728b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x27290),32);s->ip=target;return; }
case UINT32_C(0x27290): { /* add esp, 4 */ tick(s,UINT32_C(0x27290),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27293): { /* push eax */ tick(s,UINT32_C(0x27293),1); push(s,s->r[0],32); }
case UINT32_C(0x27294): { /* call 0x49dff */ tick(s,UINT32_C(0x27294),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x27299),32);s->ip=target;return; }
case UINT32_C(0x27299): { /* add esp, 8 */ tick(s,UINT32_C(0x27299),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2729c): { /* mov dword ptr [ebx + 0x6f564], eax */ tick(s,UINT32_C(0x2729c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[3])),s->r[0],32); }
case UINT32_C(0x272a2): { /* cmp dword ptr [esp + 0x14], 3 */ tick(s,UINT32_C(0x272a2),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x272a7): { /* ja 0x273cb */ tick(s,UINT32_C(0x272a7),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x273cb);return;} }
case UINT32_C(0x272ad): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x272ad),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x272b1): { /* jmp dword ptr cs:[eax*4 + 0x2723c] */ tick(s,UINT32_C(0x272b1),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2723c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x272b9): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x272b9),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x272be): { /* push eax */ tick(s,UINT32_C(0x272be),1); push(s,s->r[0],32); }
case UINT32_C(0x272bf): { /* push 0 */ tick(s,UINT32_C(0x272bf),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x272c1): { /* call 0x26dc0 */ tick(s,UINT32_C(0x272c1),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x272c6),32);s->ip=target;return; }
case UINT32_C(0x272c6): { /* add esp, 4 */ tick(s,UINT32_C(0x272c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x272c9): { /* push eax */ tick(s,UINT32_C(0x272c9),1); push(s,s->r[0],32); }
case UINT32_C(0x272ca): { /* push esi */ tick(s,UINT32_C(0x272ca),1); push(s,s->r[6],32); }
case UINT32_C(0x272cb): { /* call 0x270fc */ tick(s,UINT32_C(0x272cb),5); uint32_t target=UINT32_C(0x270fc);push(s,UINT32_C(0x272d0),32);s->ip=target;return; }
case UINT32_C(0x272d0): { /* add esp, 0xc */ tick(s,UINT32_C(0x272d0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x272d3): { /* cmp dword ptr [ebx + 0x6f55c], 0 */ tick(s,UINT32_C(0x272d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x272da): { /* jne 0x273cb */ tick(s,UINT32_C(0x272da),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x273cb);return;} }
case UINT32_C(0x272e0): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x272e0),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x272e5): { /* push eax */ tick(s,UINT32_C(0x272e5),1); push(s,s->r[0],32); }
case UINT32_C(0x272e6): { /* push 1 */ tick(s,UINT32_C(0x272e6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x272e8): { /* call 0x26dc0 */ tick(s,UINT32_C(0x272e8),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x272ed),32);s->ip=target;return; }
case UINT32_C(0x272ed): { /* add esp, 4 */ tick(s,UINT32_C(0x272ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x272f0): { /* push eax */ tick(s,UINT32_C(0x272f0),1); push(s,s->r[0],32); }
case UINT32_C(0x272f1): { /* push esi */ tick(s,UINT32_C(0x272f1),1); push(s,s->r[6],32); }
case UINT32_C(0x272f2): { /* call 0x270fc */ tick(s,UINT32_C(0x272f2),5); uint32_t target=UINT32_C(0x270fc);push(s,UINT32_C(0x272f7),32);s->ip=target;return; }
case UINT32_C(0x272f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x272f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x272fa): { /* imul eax, esi, 0xc */ tick(s,UINT32_C(0x272fa),3); uint32_t a=s->r[6],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x272fd): { /* cmp dword ptr [eax + 0x6f55c], 0 */ tick(s,UINT32_C(0x272fd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x27304): { /* jne 0x273cb */ tick(s,UINT32_C(0x27304),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x273cb);return;} }
case UINT32_C(0x2730a): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x2730a),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x2730f): { /* push eax */ tick(s,UINT32_C(0x2730f),1); push(s,s->r[0],32); }
case UINT32_C(0x27310): { /* push 2 */ tick(s,UINT32_C(0x27310),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x27312): { /* call 0x26dc0 */ tick(s,UINT32_C(0x27312),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x27317),32);s->ip=target;return; }
case UINT32_C(0x27317): { /* add esp, 4 */ tick(s,UINT32_C(0x27317),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2731a): { /* push eax */ tick(s,UINT32_C(0x2731a),1); push(s,s->r[0],32); }
case UINT32_C(0x2731b): { /* push esi */ tick(s,UINT32_C(0x2731b),1); push(s,s->r[6],32); }
case UINT32_C(0x2731c): { /* call 0x270fc */ tick(s,UINT32_C(0x2731c),5); uint32_t target=UINT32_C(0x270fc);push(s,UINT32_C(0x27321),32);s->ip=target;return; }
case UINT32_C(0x27321): { /* add esp, 0xc */ tick(s,UINT32_C(0x27321),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27324): { /* imul eax, esi, 0xc */ tick(s,UINT32_C(0x27324),3); uint32_t a=s->r[6],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x27327): { /* cmp dword ptr [eax + 0x6f55c], 0 */ tick(s,UINT32_C(0x27327),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2732e): { /* jne 0x273cb */ tick(s,UINT32_C(0x2732e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x273cb);return;} }
case UINT32_C(0x27334): { /* push edi */ tick(s,UINT32_C(0x27334),1); push(s,s->r[7],32); }
case UINT32_C(0x27335): { /* push edi */ tick(s,UINT32_C(0x27335),1); push(s,s->r[7],32); }
case UINT32_C(0x27336): { /* call 0x49de3 */ tick(s,UINT32_C(0x27336),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x2733b),32);s->ip=target;return; }
case UINT32_C(0x2733b): { /* add esp, 4 */ tick(s,UINT32_C(0x2733b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2733e): { /* inc eax */ tick(s,UINT32_C(0x2733e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2733f): { /* push eax */ tick(s,UINT32_C(0x2733f),1); push(s,s->r[0],32); }
case UINT32_C(0x27340): { /* call 0x20050 */ tick(s,UINT32_C(0x27340),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x27345),32);s->ip=target;return; }
case UINT32_C(0x27345): { /* add esp, 4 */ tick(s,UINT32_C(0x27345),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27348): { /* push eax */ tick(s,UINT32_C(0x27348),1); push(s,s->r[0],32); }
case UINT32_C(0x27349): { /* call 0x49dff */ tick(s,UINT32_C(0x27349),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x2734e),32);s->ip=target;return; }
case UINT32_C(0x2734e): { /* add esp, 8 */ tick(s,UINT32_C(0x2734e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27351): { /* imul ebx, esi, 0xc */ tick(s,UINT32_C(0x27351),3); uint32_t a=s->r[6],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x27354): { /* mov dword ptr [ebx + 0x6f560], eax */ tick(s,UINT32_C(0x27354),6); wr(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),s->r[0],32); }
case UINT32_C(0x2735a): { /* cmp dword ptr [esp + 0x14], 1 */ tick(s,UINT32_C(0x2735a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2735f): { /* je 0x273cb */ tick(s,UINT32_C(0x2735f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x273cb);return;} }
case UINT32_C(0x27361): { /* push 0x61d5c */ tick(s,UINT32_C(0x27361),5); push(s,UINT32_C(0x61d5c),32); }
case UINT32_C(0x27366): { /* push edi */ tick(s,UINT32_C(0x27366),1); push(s,s->r[7],32); }
case UINT32_C(0x27367): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x27367),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x2736c),32);s->ip=target;return; }
case UINT32_C(0x2736c): { /* add esp, 8 */ tick(s,UINT32_C(0x2736c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2736f): { /* mov dword ptr [ebx + 0x6f55c], eax */ tick(s,UINT32_C(0x2736f),6); wr(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x27375): { /* jmp 0x273cb */ tick(s,UINT32_C(0x27375),2); s->ip=UINT32_C(0x273cb);return; }
case UINT32_C(0x27377): { /* push 0x61d60 */ tick(s,UINT32_C(0x27377),5); push(s,UINT32_C(0x61d60),32); }
case UINT32_C(0x2737c): { /* call 0x49de3 */ tick(s,UINT32_C(0x2737c),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x27381),32);s->ip=target;return; }
case UINT32_C(0x27381): { /* add esp, 4 */ tick(s,UINT32_C(0x27381),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27384): { /* inc eax */ tick(s,UINT32_C(0x27384),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27385): { /* push eax */ tick(s,UINT32_C(0x27385),1); push(s,s->r[0],32); }
case UINT32_C(0x27386): { /* call 0x20050 */ tick(s,UINT32_C(0x27386),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x2738b),32);s->ip=target;return; }
case UINT32_C(0x2738b): { /* add esp, 4 */ tick(s,UINT32_C(0x2738b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2738e): { /* mov dl, byte ptr [0x61d60] */ tick(s,UINT32_C(0x2738e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x61d60))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27394): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x27394),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27396): { /* mov dword ptr [ebx + 0x6f564], eax */ tick(s,UINT32_C(0x27396),6); wr(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[3])),s->r[0],32); }
case UINT32_C(0x2739c): { /* push 0x61d60 */ tick(s,UINT32_C(0x2739c),5); push(s,UINT32_C(0x61d60),32); }
case UINT32_C(0x273a1): { /* call 0x49de3 */ tick(s,UINT32_C(0x273a1),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x273a6),32);s->ip=target;return; }
case UINT32_C(0x273a6): { /* add esp, 4 */ tick(s,UINT32_C(0x273a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273a9): { /* inc eax */ tick(s,UINT32_C(0x273a9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x273aa): { /* push eax */ tick(s,UINT32_C(0x273aa),1); push(s,s->r[0],32); }
case UINT32_C(0x273ab): { /* call 0x20050 */ tick(s,UINT32_C(0x273ab),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x273b0),32);s->ip=target;return; }
case UINT32_C(0x273b0): { /* add esp, 4 */ tick(s,UINT32_C(0x273b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273b3): { /* mov dl, byte ptr [0x61d60] */ tick(s,UINT32_C(0x273b3),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x61d60))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x273b9): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x273b9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x273bb): { /* mov dword ptr [ebx + 0x6f560], eax */ tick(s,UINT32_C(0x273bb),6); wr(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),s->r[0],32); }
case UINT32_C(0x273c1): { /* mov dword ptr [ebx + 0x6f55c], 0x6c418 */ tick(s,UINT32_C(0x273c1),10); wr(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),UINT32_C(0x6c418),32); }
case UINT32_C(0x273cb): { /* mov eax, esi */ tick(s,UINT32_C(0x273cb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x273cd): { /* pop edi */ tick(s,UINT32_C(0x273cd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x273ce): { /* pop esi */ tick(s,UINT32_C(0x273ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x273cf): { /* pop ebx */ tick(s,UINT32_C(0x273cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x273d0): { /* ret  */ tick(s,UINT32_C(0x273d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x273d4): { /* push ebx */ tick(s,UINT32_C(0x273d4),1); push(s,s->r[3],32); }
case UINT32_C(0x273d5): { /* imul ebx, dword ptr [esp + 8], 0xc */ tick(s,UINT32_C(0x273d5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x273da): { /* cmp dword ptr [ebx + 0x6f55c], 0 */ tick(s,UINT32_C(0x273da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x273e1): { /* je 0x273f1 */ tick(s,UINT32_C(0x273e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x273f1);return;} }
case UINT32_C(0x273e3): { /* push dword ptr [ebx + 0x6f55c] */ tick(s,UINT32_C(0x273e3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),32),32); }
case UINT32_C(0x273e9): { /* call 0x4a98f */ tick(s,UINT32_C(0x273e9),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x273ee),32);s->ip=target;return; }
case UINT32_C(0x273ee): { /* add esp, 4 */ tick(s,UINT32_C(0x273ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273f1): { /* imul ebx, dword ptr [esp + 8], 0xc */ tick(s,UINT32_C(0x273f1),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x273f6): { /* push dword ptr [ebx + 0x6f564] */ tick(s,UINT32_C(0x273f6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[3])),32),32); }
case UINT32_C(0x273fc): { /* call 0x2008c */ tick(s,UINT32_C(0x273fc),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x27401),32);s->ip=target;return; }
case UINT32_C(0x27401): { /* add esp, 4 */ tick(s,UINT32_C(0x27401),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27404): { /* push dword ptr [ebx + 0x6f560] */ tick(s,UINT32_C(0x27404),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),32),32); }
case UINT32_C(0x2740a): { /* call 0x2008c */ tick(s,UINT32_C(0x2740a),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x2740f),32);s->ip=target;return; }
case UINT32_C(0x2740f): { /* add esp, 4 */ tick(s,UINT32_C(0x2740f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27412): { /* mov ebx, dword ptr [0x6f558] */ tick(s,UINT32_C(0x27412),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f558))),32)); }
case UINT32_C(0x27418): { /* dec ebx */ tick(s,UINT32_C(0x27418),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27419): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x27419),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2741d): { /* je 0x27425 */ tick(s,UINT32_C(0x2741d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27425);return;} }
case UINT32_C(0x2741f): { /* dec dword ptr [0x6f558] */ tick(s,UINT32_C(0x2741f),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6f558))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f558))),v,32); }
case UINT32_C(0x27425): { /* pop ebx */ tick(s,UINT32_C(0x27425),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27426): { /* ret  */ tick(s,UINT32_C(0x27426),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27428): { /* push ebx */ tick(s,UINT32_C(0x27428),1); push(s,s->r[3],32); }
case UINT32_C(0x27429): { /* push esi */ tick(s,UINT32_C(0x27429),1); push(s,s->r[6],32); }
case UINT32_C(0x2742a): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2742a),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2742e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2742e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27430): { /* cmp ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x27430),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27433): { /* jb 0x27438 */ tick(s,UINT32_C(0x27433),2); if((s->flags&CF)){s->ip=UINT32_C(0x27438);return;} }
case UINT32_C(0x27435): { /* pop esi */ tick(s,UINT32_C(0x27435),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27436): { /* pop ebx */ tick(s,UINT32_C(0x27436),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27437): { /* ret  */ tick(s,UINT32_C(0x27437),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27438): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x27438),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2743b): { /* push dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2743b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x2743e): { /* push 0x61d64 */ tick(s,UINT32_C(0x2743e),5); push(s,UINT32_C(0x61d64),32); }
case UINT32_C(0x27443): { /* call 0x4a708 */ tick(s,UINT32_C(0x27443),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x27448),32);s->ip=target;return; }
case UINT32_C(0x27448): { /* add esp, 8 */ tick(s,UINT32_C(0x27448),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2744b): { /* inc ebx */ tick(s,UINT32_C(0x2744b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2744c): { /* cmp ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x2744c),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2744f): { /* jb 0x27438 */ tick(s,UINT32_C(0x2744f),2); if((s->flags&CF)){s->ip=UINT32_C(0x27438);return;} }
case UINT32_C(0x27451): { /* pop esi */ tick(s,UINT32_C(0x27451),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27452): { /* pop ebx */ tick(s,UINT32_C(0x27452),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27453): { /* ret  */ tick(s,UINT32_C(0x27453),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27454): { /* push 0x61d70 */ tick(s,UINT32_C(0x27454),5); push(s,UINT32_C(0x61d70),32); }
case UINT32_C(0x27459): { /* call 0x4a708 */ tick(s,UINT32_C(0x27459),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x2745e),32);s->ip=target;return; }
case UINT32_C(0x2745e): { /* add esp, 4 */ tick(s,UINT32_C(0x2745e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27461): { /* push 0x61d74 */ tick(s,UINT32_C(0x27461),5); push(s,UINT32_C(0x61d74),32); }
case UINT32_C(0x27466): { /* call 0x4a708 */ tick(s,UINT32_C(0x27466),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x2746b),32);s->ip=target;return; }
case UINT32_C(0x2746b): { /* add esp, 4 */ tick(s,UINT32_C(0x2746b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2746e): { /* push 0 */ tick(s,UINT32_C(0x2746e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27470): { /* call 0x26dc0 */ tick(s,UINT32_C(0x27470),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x27475),32);s->ip=target;return; }
case UINT32_C(0x27475): { /* add esp, 4 */ tick(s,UINT32_C(0x27475),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27478): { /* push eax */ tick(s,UINT32_C(0x27478),1); push(s,s->r[0],32); }
case UINT32_C(0x27479): { /* call 0x27428 */ tick(s,UINT32_C(0x27479),5); uint32_t target=UINT32_C(0x27428);push(s,UINT32_C(0x2747e),32);s->ip=target;return; }
case UINT32_C(0x2747e): { /* add esp, 4 */ tick(s,UINT32_C(0x2747e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27481): { /* push 0x61d80 */ tick(s,UINT32_C(0x27481),5); push(s,UINT32_C(0x61d80),32); }
case UINT32_C(0x27486): { /* call 0x4a708 */ tick(s,UINT32_C(0x27486),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x2748b),32);s->ip=target;return; }
case UINT32_C(0x2748b): { /* add esp, 4 */ tick(s,UINT32_C(0x2748b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2748e): { /* push 1 */ tick(s,UINT32_C(0x2748e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x27490): { /* call 0x26dc0 */ tick(s,UINT32_C(0x27490),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x27495),32);s->ip=target;return; }
case UINT32_C(0x27495): { /* add esp, 4 */ tick(s,UINT32_C(0x27495),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27498): { /* push eax */ tick(s,UINT32_C(0x27498),1); push(s,s->r[0],32); }
case UINT32_C(0x27499): { /* call 0x27428 */ tick(s,UINT32_C(0x27499),5); uint32_t target=UINT32_C(0x27428);push(s,UINT32_C(0x2749e),32);s->ip=target;return; }
case UINT32_C(0x2749e): { /* add esp, 4 */ tick(s,UINT32_C(0x2749e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x274a1): { /* push 0x61d8c */ tick(s,UINT32_C(0x274a1),5); push(s,UINT32_C(0x61d8c),32); }
case UINT32_C(0x274a6): { /* call 0x4a708 */ tick(s,UINT32_C(0x274a6),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x274ab),32);s->ip=target;return; }
case UINT32_C(0x274ab): { /* add esp, 4 */ tick(s,UINT32_C(0x274ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x274ae): { /* push 2 */ tick(s,UINT32_C(0x274ae),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x274b0): { /* call 0x26dc0 */ tick(s,UINT32_C(0x274b0),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x274b5),32);s->ip=target;return; }
case UINT32_C(0x274b5): { /* add esp, 4 */ tick(s,UINT32_C(0x274b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x274b8): { /* push eax */ tick(s,UINT32_C(0x274b8),1); push(s,s->r[0],32); }
case UINT32_C(0x274b9): { /* call 0x27428 */ tick(s,UINT32_C(0x274b9),5); uint32_t target=UINT32_C(0x27428);push(s,UINT32_C(0x274be),32);s->ip=target;return; }
case UINT32_C(0x274be): { /* add esp, 4 */ tick(s,UINT32_C(0x274be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x274c1): { /* ret  */ tick(s,UINT32_C(0x274c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x274d0): { /* push ebx */ tick(s,UINT32_C(0x274d0),1); push(s,s->r[3],32); }
case UINT32_C(0x274d1): { /* push esi */ tick(s,UINT32_C(0x274d1),1); push(s,s->r[6],32); }
case UINT32_C(0x274d2): { /* push edi */ tick(s,UINT32_C(0x274d2),1); push(s,s->r[7],32); }
case UINT32_C(0x274d3): { /* push ebp */ tick(s,UINT32_C(0x274d3),1); push(s,s->r[5],32); }
case UINT32_C(0x274d4): { /* mov ebp, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x274d4),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x274d8): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x274d8),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x274dc): { /* mov edi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x274dc),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x274e0): { /* sub edi, ebp */ tick(s,UINT32_C(0x274e0),2); uint32_t a=s->r[7],b=s->r[5],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x274e2): { /* cmp esi, ebp */ tick(s,UINT32_C(0x274e2),2); uint32_t a=s->r[6],b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x274e4): { /* je 0x27516 */ tick(s,UINT32_C(0x274e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27516);return;} }
case UINT32_C(0x274e6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x274e6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x274e8): { /* jmp 0x27512 */ tick(s,UINT32_C(0x274e8),2); s->ip=UINT32_C(0x27512);return; }
case UINT32_C(0x274ea): { /* cmp ebp, esi */ tick(s,UINT32_C(0x274ea),2); uint32_t a=s->r[5],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x274ec): { /* jg 0x274f4 */ tick(s,UINT32_C(0x274ec),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x274f4);return;} }
case UINT32_C(0x274ee): { /* cmp esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x274ee),4); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x274f2): { /* jle 0x27502 */ tick(s,UINT32_C(0x274f2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27502);return;} }
case UINT32_C(0x274f4): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x274f4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x274f8): { /* sub eax, ebx */ tick(s,UINT32_C(0x274f8),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x274fa): { /* push eax */ tick(s,UINT32_C(0x274fa),1); push(s,s->r[0],32); }
case UINT32_C(0x274fb): { /* lea eax, [esi + edi] */ tick(s,UINT32_C(0x274fb),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[7] * 1u))); }
case UINT32_C(0x274fe): { /* sub eax, ebx */ tick(s,UINT32_C(0x274fe),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27500): { /* jmp 0x27509 */ tick(s,UINT32_C(0x27500),2); s->ip=UINT32_C(0x27509);return; }
case UINT32_C(0x27502): { /* lea eax, [ebx + ebp] */ tick(s,UINT32_C(0x27502),3); s->r[0]=((UINT32_C(0x0) + s->r[3] + (s->r[5] * 1u))); }
case UINT32_C(0x27505): { /* push eax */ tick(s,UINT32_C(0x27505),1); push(s,s->r[0],32); }
case UINT32_C(0x27506): { /* lea eax, [esi + ebx] */ tick(s,UINT32_C(0x27506),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x27509): { /* push eax */ tick(s,UINT32_C(0x27509),1); push(s,s->r[0],32); }
case UINT32_C(0x2750a): { /* call dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x2750a),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32);push(s,UINT32_C(0x2750e),32);s->ip=target;return; }
case UINT32_C(0x2750e): { /* add esp, 8 */ tick(s,UINT32_C(0x2750e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27511): { /* inc ebx */ tick(s,UINT32_C(0x27511),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27512): { /* cmp ebx, edi */ tick(s,UINT32_C(0x27512),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x27514): { /* jle 0x274ea */ tick(s,UINT32_C(0x27514),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x274ea);return;} }
case UINT32_C(0x27516): { /* pop ebp */ tick(s,UINT32_C(0x27516),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27517): { /* pop edi */ tick(s,UINT32_C(0x27517),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27518): { /* pop esi */ tick(s,UINT32_C(0x27518),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27519): { /* pop ebx */ tick(s,UINT32_C(0x27519),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2751a): { /* ret  */ tick(s,UINT32_C(0x2751a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2751c): { /* push esi */ tick(s,UINT32_C(0x2751c),1); push(s,s->r[6],32); }
case UINT32_C(0x2751d): { /* push edi */ tick(s,UINT32_C(0x2751d),1); push(s,s->r[7],32); }
case UINT32_C(0x2751e): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2751e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x27522): { /* shl esi, 4 */ tick(s,UINT32_C(0x27522),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x27525): { /* mov edi, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27525),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x2752b): { /* add esi, edi */ tick(s,UINT32_C(0x2752b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2752d): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2752d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x27531): { /* shl eax, 4 */ tick(s,UINT32_C(0x27531),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27534): { /* add edi, eax */ tick(s,UINT32_C(0x27534),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27536): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27536),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x2753b): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2753b),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x2753d): { /* pop edi */ tick(s,UINT32_C(0x2753d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2753e): { /* pop esi */ tick(s,UINT32_C(0x2753e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2753f): { /* ret  */ tick(s,UINT32_C(0x2753f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27540): { /* push ebx */ tick(s,UINT32_C(0x27540),1); push(s,s->r[3],32); }
case UINT32_C(0x27541): { /* mov ecx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x27541),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x27545): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27545),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x2754b): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2754b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2754f): { /* add eax, eax */ tick(s,UINT32_C(0x2754f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27551): { /* mov bx, word ptr [edx + ecx*2] */ tick(s,UINT32_C(0x27551),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27555): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x27555),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27559): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x27559),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x2755f): { /* add eax, edx */ tick(s,UINT32_C(0x2755f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27561): { /* mov dx, word ptr [edx + ecx*2] */ tick(s,UINT32_C(0x27561),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27565): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x27565),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27568): { /* pop ebx */ tick(s,UINT32_C(0x27568),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27569): { /* ret  */ tick(s,UINT32_C(0x27569),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2756c): { /* push ebx */ tick(s,UINT32_C(0x2756c),1); push(s,s->r[3],32); }
case UINT32_C(0x2756d): { /* push esi */ tick(s,UINT32_C(0x2756d),1); push(s,s->r[6],32); }
case UINT32_C(0x2756e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2756e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x27572): { /* xor ebx, ebx */ tick(s,UINT32_C(0x27572),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27574): { /* mov eax, 1 */ tick(s,UINT32_C(0x27574),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x27579): { /* mov ecx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27579),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x2757f): { /* cmp eax, esi */ tick(s,UINT32_C(0x2757f),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x27581): { /* jle 0x27588 */ tick(s,UINT32_C(0x27581),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27588);return;} }
case UINT32_C(0x27583): { /* mov eax, ebx */ tick(s,UINT32_C(0x27583),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27585): { /* pop esi */ tick(s,UINT32_C(0x27585),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27586): { /* pop ebx */ tick(s,UINT32_C(0x27586),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27587): { /* ret  */ tick(s,UINT32_C(0x27587),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27588): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x27588),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x2758e): { /* inc edx */ tick(s,UINT32_C(0x2758e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2758f): { /* sub edx, eax */ tick(s,UINT32_C(0x2758f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27591): { /* movzx edx, word ptr [ecx + edx*2] */ tick(s,UINT32_C(0x27591),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 2u))),16)); }
case UINT32_C(0x27595): { /* add ebx, edx */ tick(s,UINT32_C(0x27595),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27597): { /* inc eax */ tick(s,UINT32_C(0x27597),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27598): { /* cmp eax, esi */ tick(s,UINT32_C(0x27598),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x2759a): { /* jle 0x27588 */ tick(s,UINT32_C(0x2759a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27588);return;} }
case UINT32_C(0x2759c): { /* mov eax, ebx */ tick(s,UINT32_C(0x2759c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2759e): { /* pop esi */ tick(s,UINT32_C(0x2759e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2759f): { /* pop ebx */ tick(s,UINT32_C(0x2759f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x275a0): { /* ret  */ tick(s,UINT32_C(0x275a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x275a4): { /* push ebx */ tick(s,UINT32_C(0x275a4),1); push(s,s->r[3],32); }
case UINT32_C(0x275a5): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x275a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x275aa): { /* movzx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x275aa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x275ae): { /* mov dword ptr [0x6f8a0], eax */ tick(s,UINT32_C(0x275ae),5); wr(s,(sb(s,3)+(UINT32_C(0x6f8a0))),s->r[0],32); }
case UINT32_C(0x275b3): { /* mov eax, 1 */ tick(s,UINT32_C(0x275b3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x275b8): { /* cmp eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x275b8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x275be): { /* jle 0x275c2 */ tick(s,UINT32_C(0x275be),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x275c2);return;} }
case UINT32_C(0x275c0): { /* pop ebx */ tick(s,UINT32_C(0x275c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x275c1): { /* ret  */ tick(s,UINT32_C(0x275c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x275c2): { /* jge 0x275d1 */ tick(s,UINT32_C(0x275c2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x275d1);return;} }
case UINT32_C(0x275c4): { /* mov ebx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x275c4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x275ca): { /* movzx edx, word ptr [ebx + eax*2 + 2] */ tick(s,UINT32_C(0x275ca),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x275cf): { /* jmp 0x275d8 */ tick(s,UINT32_C(0x275cf),2); s->ip=UINT32_C(0x275d8);return; }
case UINT32_C(0x275d1): { /* mov edx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x275d1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x275d7): { /* inc edx */ tick(s,UINT32_C(0x275d7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x275d8): { /* mov ecx, edx */ tick(s,UINT32_C(0x275d8),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x275da): { /* mov ebx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x275da),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x275e0): { /* sub cx, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x275e0),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x275e4): { /* mov word ptr [ebx + eax*2], cx */ tick(s,UINT32_C(0x275e4),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x275e8): { /* inc eax */ tick(s,UINT32_C(0x275e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x275e9): { /* cmp eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x275e9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x275ef): { /* jle 0x275c2 */ tick(s,UINT32_C(0x275ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x275c2);return;} }
case UINT32_C(0x275f1): { /* pop ebx */ tick(s,UINT32_C(0x275f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x275f2): { /* ret  */ tick(s,UINT32_C(0x275f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x275f4): { /* push ebx */ tick(s,UINT32_C(0x275f4),1); push(s,s->r[3],32); }
case UINT32_C(0x275f5): { /* mov edx, 1 */ tick(s,UINT32_C(0x275f5),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x275fa): { /* cmp edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x275fa),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27600): { /* jle 0x27604 */ tick(s,UINT32_C(0x27600),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27604);return;} }
case UINT32_C(0x27602): { /* pop ebx */ tick(s,UINT32_C(0x27602),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27603): { /* ret  */ tick(s,UINT32_C(0x27603),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27604): { /* lea eax, [edx*2] */ tick(s,UINT32_C(0x27604),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x2760b): { /* mov ebx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x2760b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27611): { /* add eax, ebx */ tick(s,UINT32_C(0x27611),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27613): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x27613),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x27616): { /* mov cx, word ptr [0x6f8a0] */ tick(s,UINT32_C(0x27616),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f8a0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2761d): { /* mov word ptr [eax], cx */ tick(s,UINT32_C(0x2761d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27620): { /* add dword ptr [0x6f8a0], ebx */ tick(s,UINT32_C(0x27620),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f8a0))),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6f8a0))),v,32); }
case UINT32_C(0x27626): { /* inc edx */ tick(s,UINT32_C(0x27626),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x27627): { /* cmp edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x27627),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2762d): { /* jle 0x27604 */ tick(s,UINT32_C(0x2762d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27604);return;} }
case UINT32_C(0x2762f): { /* pop ebx */ tick(s,UINT32_C(0x2762f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27630): { /* ret  */ tick(s,UINT32_C(0x27630),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27634): { /* push ebx */ tick(s,UINT32_C(0x27634),1); push(s,s->r[3],32); }
case UINT32_C(0x27635): { /* push esi */ tick(s,UINT32_C(0x27635),1); push(s,s->r[6],32); }
case UINT32_C(0x27636): { /* push edi */ tick(s,UINT32_C(0x27636),1); push(s,s->r[7],32); }
case UINT32_C(0x27637): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x27637),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2763b): { /* cmp edi, 1 */ tick(s,UINT32_C(0x2763b),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2763e): { /* jne 0x2764a */ tick(s,UINT32_C(0x2763e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2764a);return;} }
case UINT32_C(0x27640): { /* call 0x115c8 */ tick(s,UINT32_C(0x27640),5); uint32_t target=UINT32_C(0x115c8);push(s,UINT32_C(0x27645),32);s->ip=target;return; }
case UINT32_C(0x27645): { /* jmp 0x276f5 */ tick(s,UINT32_C(0x27645),5); s->ip=UINT32_C(0x276f5);return; }
case UINT32_C(0x2764a): { /* cmp edi, 2 */ tick(s,UINT32_C(0x2764a),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2764d): { /* jl 0x276f5 */ tick(s,UINT32_C(0x2764d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x276f5);return;} }
case UINT32_C(0x27653): { /* cmp edi, dword ptr [0x66998] */ tick(s,UINT32_C(0x27653),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27659): { /* jg 0x276f5 */ tick(s,UINT32_C(0x27659),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x276f5);return;} }
case UINT32_C(0x2765f): { /* call 0x275a4 */ tick(s,UINT32_C(0x2765f),5); uint32_t target=UINT32_C(0x275a4);push(s,UINT32_C(0x27664),32);s->ip=target;return; }
case UINT32_C(0x27664): { /* lea eax, [edi - 1] */ tick(s,UINT32_C(0x27664),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x27667): { /* push eax */ tick(s,UINT32_C(0x27667),1); push(s,s->r[0],32); }
case UINT32_C(0x27668): { /* call 0x2756c */ tick(s,UINT32_C(0x27668),5); uint32_t target=UINT32_C(0x2756c);push(s,UINT32_C(0x2766d),32);s->ip=target;return; }
case UINT32_C(0x2766d): { /* add esp, 4 */ tick(s,UINT32_C(0x2766d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27670): { /* mov esi, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27670),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27676): { /* sub esi, eax */ tick(s,UINT32_C(0x27676),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27678): { /* inc esi */ tick(s,UINT32_C(0x27678),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x27679): { /* push edi */ tick(s,UINT32_C(0x27679),1); push(s,s->r[7],32); }
case UINT32_C(0x2767a): { /* call 0x2756c */ tick(s,UINT32_C(0x2767a),5); uint32_t target=UINT32_C(0x2756c);push(s,UINT32_C(0x2767f),32);s->ip=target;return; }
case UINT32_C(0x2767f): { /* add esp, 4 */ tick(s,UINT32_C(0x2767f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27682): { /* mov ebx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27682),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27688): { /* sub ebx, eax */ tick(s,UINT32_C(0x27688),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2768a): { /* inc ebx */ tick(s,UINT32_C(0x2768a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2768b): { /* test esi, esi */ tick(s,UINT32_C(0x2768b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2768d): { /* jl 0x27693 */ tick(s,UINT32_C(0x2768d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27693);return;} }
case UINT32_C(0x2768f): { /* test ebx, ebx */ tick(s,UINT32_C(0x2768f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x27691): { /* jge 0x276a7 */ tick(s,UINT32_C(0x27691),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x276a7);return;} }
case UINT32_C(0x27693): { /* push 0 */ tick(s,UINT32_C(0x27693),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27695): { /* push 0x61d9c */ tick(s,UINT32_C(0x27695),5); push(s,UINT32_C(0x61d9c),32); }
case UINT32_C(0x2769a): { /* push 0x61db0 */ tick(s,UINT32_C(0x2769a),5); push(s,UINT32_C(0x61db0),32); }
case UINT32_C(0x2769f): { /* call 0x31780 */ tick(s,UINT32_C(0x2769f),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x276a4),32);s->ip=target;return; }
case UINT32_C(0x276a4): { /* add esp, 0xc */ tick(s,UINT32_C(0x276a4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x276a7): { /* cmp esi, ebx */ tick(s,UINT32_C(0x276a7),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x276a9): { /* jle 0x276c0 */ tick(s,UINT32_C(0x276a9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x276c0);return;} }
case UINT32_C(0x276ab): { /* push 0x2751c */ tick(s,UINT32_C(0x276ab),5); push(s,UINT32_C(0x2751c),32); }
case UINT32_C(0x276b0): { /* push ebx */ tick(s,UINT32_C(0x276b0),1); push(s,s->r[3],32); }
case UINT32_C(0x276b1): { /* push dword ptr [0x6699c] */ tick(s,UINT32_C(0x276b1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),32); }
case UINT32_C(0x276b7): { /* push esi */ tick(s,UINT32_C(0x276b7),1); push(s,s->r[6],32); }
case UINT32_C(0x276b8): { /* call 0x274d0 */ tick(s,UINT32_C(0x276b8),5); uint32_t target=UINT32_C(0x274d0);push(s,UINT32_C(0x276bd),32);s->ip=target;return; }
case UINT32_C(0x276bd): { /* add esp, 0x10 */ tick(s,UINT32_C(0x276bd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x276c0): { /* push 0x27540 */ tick(s,UINT32_C(0x276c0),5); push(s,UINT32_C(0x27540),32); }
case UINT32_C(0x276c5): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x276c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x276ca): { /* sub eax, edi */ tick(s,UINT32_C(0x276ca),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x276cc): { /* mov edi, eax */ tick(s,UINT32_C(0x276cc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x276ce): { /* inc eax */ tick(s,UINT32_C(0x276ce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x276cf): { /* push eax */ tick(s,UINT32_C(0x276cf),1); push(s,s->r[0],32); }
case UINT32_C(0x276d0): { /* push dword ptr [0x66998] */ tick(s,UINT32_C(0x276d0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),32); }
case UINT32_C(0x276d6): { /* add edi, 2 */ tick(s,UINT32_C(0x276d6),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x276d9): { /* push edi */ tick(s,UINT32_C(0x276d9),1); push(s,s->r[7],32); }
case UINT32_C(0x276da): { /* call 0x274d0 */ tick(s,UINT32_C(0x276da),5); uint32_t target=UINT32_C(0x274d0);push(s,UINT32_C(0x276df),32);s->ip=target;return; }
case UINT32_C(0x276df): { /* add esp, 0x10 */ tick(s,UINT32_C(0x276df),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x276e2): { /* dec dword ptr [0x66998] */ tick(s,UINT32_C(0x276e2),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x276e8): { /* sub esi, ebx */ tick(s,UINT32_C(0x276e8),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x276ea): { /* sub dword ptr [0x6699c], esi */ tick(s,UINT32_C(0x276ea),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),b=s->r[6],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x276f0): { /* call 0x275f4 */ tick(s,UINT32_C(0x276f0),5); uint32_t target=UINT32_C(0x275f4);push(s,UINT32_C(0x276f5),32);s->ip=target;return; }
case UINT32_C(0x276f5): { /* push 1 */ tick(s,UINT32_C(0x276f5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x276f7): { /* push 0x61dbc */ tick(s,UINT32_C(0x276f7),5); push(s,UINT32_C(0x61dbc),32); }
case UINT32_C(0x276fc): { /* push 0x61de4 */ tick(s,UINT32_C(0x276fc),5); push(s,UINT32_C(0x61de4),32); }
case UINT32_C(0x27701): { /* call 0x31780 */ tick(s,UINT32_C(0x27701),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x27706),32);s->ip=target;return; }
case UINT32_C(0x27706): { /* add esp, 0xc */ tick(s,UINT32_C(0x27706),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27709): { /* pop edi */ tick(s,UINT32_C(0x27709),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2770a): { /* pop esi */ tick(s,UINT32_C(0x2770a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2770b): { /* pop ebx */ tick(s,UINT32_C(0x2770b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2770c): { /* ret  */ tick(s,UINT32_C(0x2770c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27710): { /* push ebx */ tick(s,UINT32_C(0x27710),1); push(s,s->r[3],32); }
case UINT32_C(0x27711): { /* mov eax, dword ptr [0x6f89c] */ tick(s,UINT32_C(0x27711),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f89c))),32)); }
case UINT32_C(0x27716): { /* add eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27716),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2771c): { /* cmp eax, dword ptr [0x669b0] */ tick(s,UINT32_C(0x2771c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669b0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27722): { /* jle 0x2773a */ tick(s,UINT32_C(0x27722),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2773a);return;} }
case UINT32_C(0x27724): { /* push 1 */ tick(s,UINT32_C(0x27724),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x27726): { /* push 0x61de8 */ tick(s,UINT32_C(0x27726),5); push(s,UINT32_C(0x61de8),32); }
case UINT32_C(0x2772b): { /* push 0x61e10 */ tick(s,UINT32_C(0x2772b),5); push(s,UINT32_C(0x61e10),32); }
case UINT32_C(0x27730): { /* call 0x31780 */ tick(s,UINT32_C(0x27730),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x27735),32);s->ip=target;return; }
case UINT32_C(0x27735): { /* add esp, 0xc */ tick(s,UINT32_C(0x27735),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27738): { /* pop ebx */ tick(s,UINT32_C(0x27738),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27739): { /* ret  */ tick(s,UINT32_C(0x27739),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2773a): { /* push dword ptr [0x6f8a4] */ tick(s,UINT32_C(0x2773a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f8a4))),32),32); }
case UINT32_C(0x27740): { /* call 0x2756c */ tick(s,UINT32_C(0x27740),5); uint32_t target=UINT32_C(0x2756c);push(s,UINT32_C(0x27745),32);s->ip=target;return; }
case UINT32_C(0x27745): { /* add esp, 4 */ tick(s,UINT32_C(0x27745),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27748): { /* mov ebx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27748),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x2774e): { /* sub ebx, eax */ tick(s,UINT32_C(0x2774e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27750): { /* inc ebx */ tick(s,UINT32_C(0x27750),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27751): { /* push 0x2751c */ tick(s,UINT32_C(0x27751),5); push(s,UINT32_C(0x2751c),32); }
case UINT32_C(0x27756): { /* mov eax, dword ptr [0x6f89c] */ tick(s,UINT32_C(0x27756),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f89c))),32)); }
case UINT32_C(0x2775b): { /* add eax, ebx */ tick(s,UINT32_C(0x2775b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2775d): { /* push eax */ tick(s,UINT32_C(0x2775d),1); push(s,s->r[0],32); }
case UINT32_C(0x2775e): { /* push dword ptr [0x6699c] */ tick(s,UINT32_C(0x2775e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),32); }
case UINT32_C(0x27764): { /* push ebx */ tick(s,UINT32_C(0x27764),1); push(s,s->r[3],32); }
case UINT32_C(0x27765): { /* call 0x274d0 */ tick(s,UINT32_C(0x27765),5); uint32_t target=UINT32_C(0x274d0);push(s,UINT32_C(0x2776a),32);s->ip=target;return; }
case UINT32_C(0x2776a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2776a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2776d): { /* push 0x2751c */ tick(s,UINT32_C(0x2776d),5); push(s,UINT32_C(0x2751c),32); }
case UINT32_C(0x27772): { /* push ebx */ tick(s,UINT32_C(0x27772),1); push(s,s->r[3],32); }
case UINT32_C(0x27773): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27773),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27778): { /* add eax, dword ptr [0x6f89c] */ tick(s,UINT32_C(0x27778),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f89c))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2777e): { /* push eax */ tick(s,UINT32_C(0x2777e),1); push(s,s->r[0],32); }
case UINT32_C(0x2777f): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x2777f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27784): { /* inc eax */ tick(s,UINT32_C(0x27784),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27785): { /* push eax */ tick(s,UINT32_C(0x27785),1); push(s,s->r[0],32); }
case UINT32_C(0x27786): { /* call 0x274d0 */ tick(s,UINT32_C(0x27786),5); uint32_t target=UINT32_C(0x274d0);push(s,UINT32_C(0x2778b),32);s->ip=target;return; }
case UINT32_C(0x2778b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2778b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2778e): { /* pop ebx */ tick(s,UINT32_C(0x2778e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2778f): { /* ret  */ tick(s,UINT32_C(0x2778f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27790): { /* push ebx */ tick(s,UINT32_C(0x27790),1); push(s,s->r[3],32); }
case UINT32_C(0x27791): { /* sub esp, 4 */ tick(s,UINT32_C(0x27791),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27794): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x27794),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x27798): { /* mov dword ptr [0x6f8a4], eax */ tick(s,UINT32_C(0x27798),5); wr(s,(sb(s,3)+(UINT32_C(0x6f8a4))),s->r[0],32); }
case UINT32_C(0x2779d): { /* test eax, eax */ tick(s,UINT32_C(0x2779d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2779f): { /* je 0x2781c */ tick(s,UINT32_C(0x2779f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2781c);return;} }
case UINT32_C(0x277a1): { /* call 0x275a4 */ tick(s,UINT32_C(0x277a1),5); uint32_t target=UINT32_C(0x275a4);push(s,UINT32_C(0x277a6),32);s->ip=target;return; }
case UINT32_C(0x277a6): { /* push 1 */ tick(s,UINT32_C(0x277a6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x277a8): { /* call 0x2756c */ tick(s,UINT32_C(0x277a8),5); uint32_t target=UINT32_C(0x2756c);push(s,UINT32_C(0x277ad),32);s->ip=target;return; }
case UINT32_C(0x277ad): { /* add esp, 4 */ tick(s,UINT32_C(0x277ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x277b0): { /* mov dword ptr [0x6f89c], eax */ tick(s,UINT32_C(0x277b0),5); wr(s,(sb(s,3)+(UINT32_C(0x6f89c))),s->r[0],32); }
case UINT32_C(0x277b5): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x277b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x277ba): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x277ba),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x277c0): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x277c0),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x277c4): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x277c4),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x277c7): { /* call 0x27710 */ tick(s,UINT32_C(0x277c7),5); uint32_t target=UINT32_C(0x27710);push(s,UINT32_C(0x277cc),32);s->ip=target;return; }
case UINT32_C(0x277cc): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x277cc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x277d1): { /* sub eax, dword ptr [0x6f8a4] */ tick(s,UINT32_C(0x277d1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f8a4))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x277d7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x277d7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x277da): { /* push 0x27540 */ tick(s,UINT32_C(0x277da),5); push(s,UINT32_C(0x27540),32); }
case UINT32_C(0x277df): { /* add eax, 2 */ tick(s,UINT32_C(0x277df),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x277e2): { /* push eax */ tick(s,UINT32_C(0x277e2),1); push(s,s->r[0],32); }
case UINT32_C(0x277e3): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x277e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x277e8): { /* dec eax */ tick(s,UINT32_C(0x277e8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x277e9): { /* push eax */ tick(s,UINT32_C(0x277e9),1); push(s,s->r[0],32); }
case UINT32_C(0x277ea): { /* push ebx */ tick(s,UINT32_C(0x277ea),1); push(s,s->r[3],32); }
case UINT32_C(0x277eb): { /* call 0x274d0 */ tick(s,UINT32_C(0x277eb),5); uint32_t target=UINT32_C(0x274d0);push(s,UINT32_C(0x277f0),32);s->ip=target;return; }
case UINT32_C(0x277f0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x277f0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x277f3): { /* lea edx, [ebx*2] */ tick(s,UINT32_C(0x277f3),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x277fa): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x277fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x277ff): { /* mov bx, word ptr [0x6f89c] */ tick(s,UINT32_C(0x277ff),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f89c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27806): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x27806),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2780a): { /* mov eax, dword ptr [0x669a8] */ tick(s,UINT32_C(0x2780a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x2780f): { /* add edx, eax */ tick(s,UINT32_C(0x2780f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27811): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x27811),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x27814): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x27814),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27817): { /* call 0x275f4 */ tick(s,UINT32_C(0x27817),5); uint32_t target=UINT32_C(0x275f4);push(s,UINT32_C(0x2781c),32);s->ip=target;return; }
case UINT32_C(0x2781c): { /* add esp, 4 */ tick(s,UINT32_C(0x2781c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2781f): { /* pop ebx */ tick(s,UINT32_C(0x2781f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27820): { /* ret  */ tick(s,UINT32_C(0x27820),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27824): { /* mov dword ptr [0x6bc64], 1 */ tick(s,UINT32_C(0x27824),10); wr(s,(sb(s,3)+(UINT32_C(0x6bc64))),UINT32_C(0x1),32); }
case UINT32_C(0x2782e): { /* ret  */ tick(s,UINT32_C(0x2782e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27830): { /* xchg ebx, eax */ tick(s,UINT32_C(0x27830),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x27831): { /* jl 0x27835 */ tick(s,UINT32_C(0x27831),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27835);return;} }
case UINT32_C(0x27833): { /* add byte ptr [ecx + edi*2 + 2], cl */ tick(s,UINT32_C(0x27833),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[7] * 2u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[7] * 2u))),v,8); }
s->ip=UINT32_C(0x27837);return;
case UINT32_C(0x27835): { /* jns 0x27839 */ tick(s,UINT32_C(0x27835),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x27839);return;} }
case UINT32_C(0x27837): { /* add byte ptr [0x56000279], cl */ tick(s,UINT32_C(0x27837),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56000279))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56000279))),v,8); }
s->ip=UINT32_C(0x2783d);return;
case UINT32_C(0x27839): { /* jns 0x2783d */ tick(s,UINT32_C(0x27839),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x2783d);return;} }
case UINT32_C(0x2783b): { /* add byte ptr [esi + 0x7d], dl */ tick(s,UINT32_C(0x2783b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7d) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7d) + s->r[6])),v,8); }
s->ip=UINT32_C(0x2783e);return;
case UINT32_C(0x2783d): { /* jge 0x27841 */ tick(s,UINT32_C(0x2783d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x27841);return;} }
s->ip=UINT32_C(0x2783f);return;
case UINT32_C(0x2783e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2783e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27840);return;
case UINT32_C(0x2783f): { /* add al, al */ tick(s,UINT32_C(0x2783f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27841);return;
case UINT32_C(0x27840): { /* sar byte ptr [ecx + 2], 0 */ tick(s,UINT32_C(0x27840),4); uint32_t v=shift(s,2,rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8),UINT32_C(0x0),8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),v,8); }
s->ip=UINT32_C(0x27844);return;
case UINT32_C(0x27841): { /* jns 0x27845 */ tick(s,UINT32_C(0x27841),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x27845);return;} }
case UINT32_C(0x27843): { /* add byte ptr [edi], dh */ tick(s,UINT32_C(0x27843),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
s->ip=UINT32_C(0x27845);return;
case UINT32_C(0x27844): { /* aaa  */ tick(s,UINT32_C(0x27844),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x27845): { /* jp 0x27849 */ tick(s,UINT32_C(0x27845),2); if((s->flags&PF)){s->ip=UINT32_C(0x27849);return;} }
case UINT32_C(0x27847): { /* add byte ptr [edi], bl */ tick(s,UINT32_C(0x27847),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x27849): { /* jnp 0x2784d */ tick(s,UINT32_C(0x27849),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x2784d);return;} }
case UINT32_C(0x2784b): { /* add byte ptr [esi + 0x7b], al */ tick(s,UINT32_C(0x2784b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7b) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7b) + s->r[6])),v,8); }
s->ip=UINT32_C(0x2784e);return;
case UINT32_C(0x2784d): { /* jnp 0x27851 */ tick(s,UINT32_C(0x2784d),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27851);return;} }
s->ip=UINT32_C(0x2784f);return;
case UINT32_C(0x2784e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2784e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27850);return;
case UINT32_C(0x2784f): { /* add byte ptr [edx + edi*2 + 0x7b6d0002], dh */ tick(s,UINT32_C(0x2784f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7b6d0002) + s->r[2] + (s->r[7] * 2u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7b6d0002) + s->r[2] + (s->r[7] * 2u))),v,8); }
s->ip=UINT32_C(0x27856);return;
case UINT32_C(0x27850): { /* mov ah, 0x7a */ tick(s,UINT32_C(0x27850),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x7a)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x27852);return;
case UINT32_C(0x27851): { /* jp 0x27855 */ tick(s,UINT32_C(0x27851),2); if((s->flags&PF)){s->ip=UINT32_C(0x27855);return;} }
s->ip=UINT32_C(0x27853);return;
case UINT32_C(0x27852): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x27852),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27854);return;
case UINT32_C(0x27853): { /* add byte ptr [ebp + 0x7b], ch */ tick(s,UINT32_C(0x27853),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),v,8); }
s->ip=UINT32_C(0x27856);return;
case UINT32_C(0x27854): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x27854),1); fail(s,"unsupported insd"); }
case UINT32_C(0x27855): { /* jnp 0x27859 */ tick(s,UINT32_C(0x27855),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27859);return;} }
s->ip=UINT32_C(0x27857);return;
case UINT32_C(0x27856): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x27856),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27858);return;
case UINT32_C(0x27857): { /* add byte ptr [ebp + 0x7b], ch */ tick(s,UINT32_C(0x27857),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),v,8); }
s->ip=UINT32_C(0x2785a);return;
case UINT32_C(0x27858): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x27858),1); fail(s,"unsupported insd"); }
case UINT32_C(0x27859): { /* jnp 0x2785d */ tick(s,UINT32_C(0x27859),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x2785d);return;} }
s->ip=UINT32_C(0x2785b);return;
case UINT32_C(0x2785a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2785a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2785c);return;
case UINT32_C(0x2785b): { /* add byte ptr [ebp + 0x7b], ch */ tick(s,UINT32_C(0x2785b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),v,8); }
s->ip=UINT32_C(0x2785e);return;
case UINT32_C(0x2785c): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x2785c),1); fail(s,"unsupported insd"); }
case UINT32_C(0x2785d): { /* jnp 0x27861 */ tick(s,UINT32_C(0x2785d),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27861);return;} }
s->ip=UINT32_C(0x2785f);return;
case UINT32_C(0x2785e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2785e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27860);return;
case UINT32_C(0x2785f): { /* add byte ptr [ebp + 0x7b], ch */ tick(s,UINT32_C(0x2785f),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),v,8); }
s->ip=UINT32_C(0x27862);return;
case UINT32_C(0x27860): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x27860),1); fail(s,"unsupported insd"); }
case UINT32_C(0x27861): { /* jnp 0x27865 */ tick(s,UINT32_C(0x27861),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27865);return;} }
s->ip=UINT32_C(0x27863);return;
case UINT32_C(0x27862): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x27862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27864);return;
case UINT32_C(0x27863): { /* add byte ptr [ebx - 0x7cfffd85], al */ tick(s,UINT32_C(0x27863),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x27869);return;
case UINT32_C(0x27864): { /* cmp dword ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x27864),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x27868);return;
case UINT32_C(0x27865): { /* jnp 0x27869 */ tick(s,UINT32_C(0x27865),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27869);return;} }
case UINT32_C(0x27867): { /* add byte ptr [ebx - 0x7cfffd85], al */ tick(s,UINT32_C(0x27867),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2786d);return;
case UINT32_C(0x27868): { /* cmp dword ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x27868),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x2786c);return;
case UINT32_C(0x27869): { /* jnp 0x2786d */ tick(s,UINT32_C(0x27869),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x2786d);return;} }
case UINT32_C(0x2786b): { /* add byte ptr [ebx - 0x7cfffd85], al */ tick(s,UINT32_C(0x2786b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8300027b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x27871);return;
case UINT32_C(0x2786c): { /* cmp dword ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x2786c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x27870);return;
case UINT32_C(0x2786d): { /* jnp 0x27871 */ tick(s,UINT32_C(0x2786d),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27871);return;} }
case UINT32_C(0x2786f): { /* add byte ptr [ebx + 0x5300027b], al */ tick(s,UINT32_C(0x2786f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5300027b) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5300027b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x27875);return;
case UINT32_C(0x27870): { /* cmp dword ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x27870),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x27874);return;
case UINT32_C(0x27871): { /* jnp 0x27875 */ tick(s,UINT32_C(0x27871),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x27875);return;} }
case UINT32_C(0x27873): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x27873),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x27876);return;
case UINT32_C(0x27874): { /* push ebx */ tick(s,UINT32_C(0x27874),1); push(s,s->r[3],32); }
case UINT32_C(0x27875): { /* push esi */ tick(s,UINT32_C(0x27875),1); push(s,s->r[6],32); }
case UINT32_C(0x27876): { /* push edi */ tick(s,UINT32_C(0x27876),1); push(s,s->r[7],32); }
case UINT32_C(0x27877): { /* push ebp */ tick(s,UINT32_C(0x27877),1); push(s,s->r[5],32); }
case UINT32_C(0x27878): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x27878),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2787b): { /* mov edx, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x2787b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x2787f): { /* mov eax, dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x2787f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32)); }
case UINT32_C(0x27883): { /* mov word ptr [0x6f8a8], ax */ tick(s,UINT32_C(0x27883),6); wr(s,(sb(s,3)+(UINT32_C(0x6f8a8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27889): { /* mov eax, dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x27889),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32)); }
case UINT32_C(0x2788d): { /* mov dword ptr [0x6f898], eax */ tick(s,UINT32_C(0x2788d),5); wr(s,(sb(s,3)+(UINT32_C(0x6f898))),s->r[0],32); }
case UINT32_C(0x27892): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x27892),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27898): { /* je 0x27d56 */ tick(s,UINT32_C(0x27898),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x2789e): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x2789e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x278a3): { /* mov ebx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x278a3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x278a9): { /* movzx eax, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x278a9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x278ad): { /* mov ebx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x278ad),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x278b3): { /* sub ebx, eax */ tick(s,UINT32_C(0x278b3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x278b5): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x278b5),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x278b8): { /* mov dword ptr [0x6f894], eax */ tick(s,UINT32_C(0x278b8),5); wr(s,(sb(s,3)+(UINT32_C(0x6f894))),s->r[0],32); }
case UINT32_C(0x278bd): { /* test dl, 1 */ tick(s,UINT32_C(0x278bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x278c0): { /* je 0x278cb */ tick(s,UINT32_C(0x278c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x278cb);return;} }
case UINT32_C(0x278c2): { /* cmp eax, 1 */ tick(s,UINT32_C(0x278c2),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x278c5): { /* je 0x27d56 */ tick(s,UINT32_C(0x278c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x278cb): { /* cmp edx, 8 */ tick(s,UINT32_C(0x278cb),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x278ce): { /* jl 0x278dd */ tick(s,UINT32_C(0x278ce),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x278dd);return;} }
case UINT32_C(0x278d0): { /* cmp dword ptr [0x6f894], 0x32 */ tick(s,UINT32_C(0x278d0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x278d7): { /* jl 0x27d56 */ tick(s,UINT32_C(0x278d7),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x278dd): { /* and edx, 7 */ tick(s,UINT32_C(0x278dd),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x278e0): { /* cmp edx, 4 */ tick(s,UINT32_C(0x278e0),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x278e3): { /* jl 0x27b99 */ tick(s,UINT32_C(0x278e3),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27b99);return;} }
case UINT32_C(0x278e9): { /* mov ax, word ptr [0x6f8a8] */ tick(s,UINT32_C(0x278e9),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f8a8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x278ef): { /* dec eax */ tick(s,UINT32_C(0x278ef),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x278f0): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x278f0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x278f4): { /* ja 0x27d40 */ tick(s,UINT32_C(0x278f4),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27d40);return;} }
case UINT32_C(0x278fa): { /* movzx eax, ax */ tick(s,UINT32_C(0x278fa),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x278fd): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x278fd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27903): { /* add edx, edx */ tick(s,UINT32_C(0x27903),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27905): { /* jmp dword ptr cs:[eax*4 + 0x27830] */ tick(s,UINT32_C(0x27905),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x27830) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2790d): { /* inc dword ptr [0x6bc60] */ tick(s,UINT32_C(0x2790d),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6bc60))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6bc60))),v,32); }
case UINT32_C(0x27913): { /* cmp dword ptr [0x6bc60], 0xf */ tick(s,UINT32_C(0x27913),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bc60))),32),b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x2791a): { /* jle 0x27930 */ tick(s,UINT32_C(0x2791a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27930);return;} }
case UINT32_C(0x2791c): { /* push 0 */ tick(s,UINT32_C(0x2791c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2791e): { /* push 0x61e2c */ tick(s,UINT32_C(0x2791e),5); push(s,UINT32_C(0x61e2c),32); }
case UINT32_C(0x27923): { /* push 0x61e50 */ tick(s,UINT32_C(0x27923),5); push(s,UINT32_C(0x61e50),32); }
case UINT32_C(0x27928): { /* call 0x31780 */ tick(s,UINT32_C(0x27928),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x2792d),32);s->ip=target;return; }
case UINT32_C(0x2792d): { /* add esp, 0xc */ tick(s,UINT32_C(0x2792d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27930): { /* call 0x15f80 */ tick(s,UINT32_C(0x27930),5); uint32_t target=UINT32_C(0x15f80);push(s,UINT32_C(0x27935),32);s->ip=target;return; }
case UINT32_C(0x27935): { /* mov edx, eax */ tick(s,UINT32_C(0x27935),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27937): { /* mov eax, dword ptr [0x6bc60] */ tick(s,UINT32_C(0x27937),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc60))),32)); }
case UINT32_C(0x2793c): { /* mov word ptr [eax*2 + 0x6f874], dx */ tick(s,UINT32_C(0x2793c),8); wr(s,(sb(s,3)+(UINT32_C(0x6f874) + (s->r[0] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27944): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27944),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27947): { /* pop ebp */ tick(s,UINT32_C(0x27947),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27948): { /* pop edi */ tick(s,UINT32_C(0x27948),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27949): { /* pop esi */ tick(s,UINT32_C(0x27949),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2794a): { /* pop ebx */ tick(s,UINT32_C(0x2794a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2794b): { /* ret  */ tick(s,UINT32_C(0x2794b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2794c): { /* call 0x115c8 */ tick(s,UINT32_C(0x2794c),5); uint32_t target=UINT32_C(0x115c8);push(s,UINT32_C(0x27951),32);s->ip=target;return; }
case UINT32_C(0x27951): { /* push 0 */ tick(s,UINT32_C(0x27951),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27953): { /* call 0x11550 */ tick(s,UINT32_C(0x27953),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x27958),32);s->ip=target;return; }
case UINT32_C(0x27958): { /* add esp, 4 */ tick(s,UINT32_C(0x27958),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2795b): { /* mov eax, dword ptr [0x6bc60] */ tick(s,UINT32_C(0x2795b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc60))),32)); }
case UINT32_C(0x27960): { /* movzx eax, word ptr [eax*2 + 0x6f874] */ tick(s,UINT32_C(0x27960),8); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f874) + (s->r[0] * 2u))),16)); }
case UINT32_C(0x27968): { /* push eax */ tick(s,UINT32_C(0x27968),1); push(s,s->r[0],32); }
case UINT32_C(0x27969): { /* call 0x15f88 */ tick(s,UINT32_C(0x27969),5); uint32_t target=UINT32_C(0x15f88);push(s,UINT32_C(0x2796e),32);s->ip=target;return; }
case UINT32_C(0x2796e): { /* add esp, 4 */ tick(s,UINT32_C(0x2796e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27971): { /* dec dword ptr [0x6bc60] */ tick(s,UINT32_C(0x27971),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6bc60))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6bc60))),v,32); }
case UINT32_C(0x27977): { /* mov ax, word ptr [0x6db1a] */ tick(s,UINT32_C(0x27977),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db1a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2797d): { /* cmp ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x2797d),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x27984): { /* jbe 0x279a4 */ tick(s,UINT32_C(0x27984),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x279a4);return;} }
case UINT32_C(0x27986): { /* push dword ptr [0x6db20] */ tick(s,UINT32_C(0x27986),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db20))),32),32); }
case UINT32_C(0x2798c): { /* push dword ptr [0x6db1c] */ tick(s,UINT32_C(0x2798c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db1c))),32),32); }
case UINT32_C(0x27992): { /* push dword ptr [0x6db18] */ tick(s,UINT32_C(0x27992),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db18))),32),32); }
case UINT32_C(0x27998): { /* call 0x17ddc */ tick(s,UINT32_C(0x27998),5); uint32_t target=UINT32_C(0x17ddc);push(s,UINT32_C(0x2799d),32);s->ip=target;return; }
case UINT32_C(0x2799d): { /* add esp, 0xc */ tick(s,UINT32_C(0x2799d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x279a0): { /* mov bl, 1 */ tick(s,UINT32_C(0x279a0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x279a2): { /* jmp 0x279a6 */ tick(s,UINT32_C(0x279a2),2); s->ip=UINT32_C(0x279a6);return; }
case UINT32_C(0x279a4): { /* xor bl, bl */ tick(s,UINT32_C(0x279a4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x279a6): { /* call 0x17e50 */ tick(s,UINT32_C(0x279a6),5); uint32_t target=UINT32_C(0x17e50);push(s,UINT32_C(0x279ab),32);s->ip=target;return; }
case UINT32_C(0x279ab): { /* test bl, bl */ tick(s,UINT32_C(0x279ab),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x279ad): { /* je 0x27d56 */ tick(s,UINT32_C(0x279ad),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x279b3): { /* call 0x1da60 */ tick(s,UINT32_C(0x279b3),5); uint32_t target=UINT32_C(0x1da60);push(s,UINT32_C(0x279b8),32);s->ip=target;return; }
case UINT32_C(0x279b8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x279b8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x279bb): { /* pop ebp */ tick(s,UINT32_C(0x279bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x279bc): { /* pop edi */ tick(s,UINT32_C(0x279bc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x279bd): { /* pop esi */ tick(s,UINT32_C(0x279bd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x279be): { /* pop ebx */ tick(s,UINT32_C(0x279be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x279bf): { /* ret  */ tick(s,UINT32_C(0x279bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x279c0): { /* cmp dword ptr [0x6f894], 1 */ tick(s,UINT32_C(0x279c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x279c7): { /* jle 0x27d56 */ tick(s,UINT32_C(0x279c7),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x279cd): { /* mov ebx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x279cd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x279d3): { /* movzx ebx, word ptr [edx + ebx] */ tick(s,UINT32_C(0x279d3),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),16)); }
case UINT32_C(0x279d7): { /* mov esi, ebx */ tick(s,UINT32_C(0x279d7),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x279d9): { /* shl esi, 4 */ tick(s,UINT32_C(0x279d9),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x279dc): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x279dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x279e1): { /* add esi, eax */ tick(s,UINT32_C(0x279e1),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x279e3): { /* mov ecx, 4 */ tick(s,UINT32_C(0x279e3),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x279e8): { /* mov edi, esp */ tick(s,UINT32_C(0x279e8),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x279ea): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x279ea),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x279ec): { /* cmp dword ptr [0x6f894], 1 */ tick(s,UINT32_C(0x279ec),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x279f3): { /* jle 0x27a16 */ tick(s,UINT32_C(0x279f3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27a16);return;} }
case UINT32_C(0x279f5): { /* mov esi, ebx */ tick(s,UINT32_C(0x279f5),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x279f7): { /* shl esi, 4 */ tick(s,UINT32_C(0x279f7),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x279fa): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x279fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x279ff): { /* add esi, eax */ tick(s,UINT32_C(0x279ff),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27a01): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27a01),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27a06): { /* mov edi, esi */ tick(s,UINT32_C(0x27a06),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x27a08): { /* lea esi, [esi + 0x10] */ tick(s,UINT32_C(0x27a08),3); s->r[6]=((UINT32_C(0x10) + s->r[6])); }
case UINT32_C(0x27a0b): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27a0b),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27a0d): { /* inc ebx */ tick(s,UINT32_C(0x27a0d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27a0e): { /* dec dword ptr [0x6f894] */ tick(s,UINT32_C(0x27a0e),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f894))),v,32); }
case UINT32_C(0x27a14): { /* jmp 0x279ec */ tick(s,UINT32_C(0x27a14),2); s->ip=UINT32_C(0x279ec);return; }
case UINT32_C(0x27a16): { /* mov edi, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27a16),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27a1c): { /* shl edi, 4 */ tick(s,UINT32_C(0x27a1c),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x27a1f): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27a1f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27a24): { /* add edi, eax */ tick(s,UINT32_C(0x27a24),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27a26): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27a26),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27a2b): { /* mov esi, esp */ tick(s,UINT32_C(0x27a2b),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x27a2d): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27a2d),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27a2f): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27a2f),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27a32): { /* pop ebp */ tick(s,UINT32_C(0x27a32),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27a33): { /* pop edi */ tick(s,UINT32_C(0x27a33),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27a34): { /* pop esi */ tick(s,UINT32_C(0x27a34),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27a35): { /* pop ebx */ tick(s,UINT32_C(0x27a35),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27a36): { /* ret  */ tick(s,UINT32_C(0x27a36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27a37): { /* cmp dword ptr [0x6f894], 1 */ tick(s,UINT32_C(0x27a37),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27a3e): { /* jle 0x27d56 */ tick(s,UINT32_C(0x27a3e),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x27a44): { /* mov ebx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27a44),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27a4a): { /* mov esi, ebx */ tick(s,UINT32_C(0x27a4a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x27a4c): { /* shl esi, 4 */ tick(s,UINT32_C(0x27a4c),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x27a4f): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27a4f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27a54): { /* add esi, eax */ tick(s,UINT32_C(0x27a54),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27a56): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27a56),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27a5b): { /* mov edi, esp */ tick(s,UINT32_C(0x27a5b),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x27a5d): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27a5d),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27a5f): { /* cmp dword ptr [0x6f894], 1 */ tick(s,UINT32_C(0x27a5f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27a66): { /* jle 0x27a8a */ tick(s,UINT32_C(0x27a66),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27a8a);return;} }
case UINT32_C(0x27a68): { /* mov eax, ebx */ tick(s,UINT32_C(0x27a68),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27a6a): { /* shl eax, 4 */ tick(s,UINT32_C(0x27a6a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27a6d): { /* mov esi, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27a6d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27a73): { /* add esi, eax */ tick(s,UINT32_C(0x27a73),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27a75): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27a75),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27a7a): { /* mov edi, esi */ tick(s,UINT32_C(0x27a7a),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x27a7c): { /* lea esi, [esi - 0x10] */ tick(s,UINT32_C(0x27a7c),3); s->r[6]=((UINT32_C(0xfffffff0) + s->r[6])); }
case UINT32_C(0x27a7f): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27a7f),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27a81): { /* dec ebx */ tick(s,UINT32_C(0x27a81),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27a82): { /* dec dword ptr [0x6f894] */ tick(s,UINT32_C(0x27a82),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f894))),v,32); }
case UINT32_C(0x27a88): { /* jmp 0x27a5f */ tick(s,UINT32_C(0x27a88),2); s->ip=UINT32_C(0x27a5f);return; }
case UINT32_C(0x27a8a): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x27a8a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27a8f): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27a8f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27a95): { /* movzx edi, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x27a95),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x27a99): { /* shl edi, 4 */ tick(s,UINT32_C(0x27a99),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x27a9c): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27a9c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27aa1): { /* add edi, eax */ tick(s,UINT32_C(0x27aa1),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27aa3): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27aa3),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27aa8): { /* mov esi, esp */ tick(s,UINT32_C(0x27aa8),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x27aaa): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27aaa),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27aac): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27aac),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27aaf): { /* pop ebp */ tick(s,UINT32_C(0x27aaf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27ab0): { /* pop edi */ tick(s,UINT32_C(0x27ab0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27ab1): { /* pop esi */ tick(s,UINT32_C(0x27ab1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27ab2): { /* pop ebx */ tick(s,UINT32_C(0x27ab2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27ab3): { /* ret  */ tick(s,UINT32_C(0x27ab3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27ab4): { /* cmp dword ptr [0x6f894], 1 */ tick(s,UINT32_C(0x27ab4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f894))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27abb): { /* jle 0x27d56 */ tick(s,UINT32_C(0x27abb),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x27ac1): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27ac1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27ac6): { /* shl eax, 4 */ tick(s,UINT32_C(0x27ac6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27ac9): { /* mov ebx, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27ac9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27acf): { /* add eax, ebx */ tick(s,UINT32_C(0x27acf),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27ad1): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27ad1),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27ad6): { /* mov edi, esp */ tick(s,UINT32_C(0x27ad6),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x27ad8): { /* mov esi, eax */ tick(s,UINT32_C(0x27ad8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x27ada): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27ada),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27adc): { /* mov esi, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27adc),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27ae2): { /* movzx esi, word ptr [edx + esi] */ tick(s,UINT32_C(0x27ae2),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))),16)); }
case UINT32_C(0x27ae6): { /* shl esi, 4 */ tick(s,UINT32_C(0x27ae6),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x27ae9): { /* add esi, ebx */ tick(s,UINT32_C(0x27ae9),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27aeb): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27aeb),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27af0): { /* mov edi, eax */ tick(s,UINT32_C(0x27af0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x27af2): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27af2),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27af4): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x27af4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27af9): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27af9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27aff): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x27aff),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x27b03): { /* shl eax, 4 */ tick(s,UINT32_C(0x27b03),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27b06): { /* mov edi, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27b06),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27b0c): { /* add edi, eax */ tick(s,UINT32_C(0x27b0c),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27b0e): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27b0e),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27b13): { /* mov esi, esp */ tick(s,UINT32_C(0x27b13),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x27b15): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27b15),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27b17): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27b17),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27b1a): { /* pop ebp */ tick(s,UINT32_C(0x27b1a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27b1b): { /* pop edi */ tick(s,UINT32_C(0x27b1b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27b1c): { /* pop esi */ tick(s,UINT32_C(0x27b1c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27b1d): { /* pop ebx */ tick(s,UINT32_C(0x27b1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27b1e): { /* ret  */ tick(s,UINT32_C(0x27b1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27b1f): { /* cmp word ptr [0x6bc5c], 0 */ tick(s,UINT32_C(0x27b1f),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bc5c))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27b27): { /* jne 0x27b32 */ tick(s,UINT32_C(0x27b27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27b32);return;} }
case UINT32_C(0x27b29): { /* mov word ptr [0x6bc5c], 0 */ tick(s,UINT32_C(0x27b29),9); wr(s,(sb(s,3)+(UINT32_C(0x6bc5c))),UINT32_C(0x0),16); }
case UINT32_C(0x27b32): { /* mov ax, word ptr [0x6bc5c] */ tick(s,UINT32_C(0x27b32),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bc5c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27b38): { /* mov word ptr [0x6f8a8], ax */ tick(s,UINT32_C(0x27b38),6); wr(s,(sb(s,3)+(UINT32_C(0x6f8a8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27b3e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27b3e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27b41): { /* pop ebp */ tick(s,UINT32_C(0x27b41),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27b42): { /* pop edi */ tick(s,UINT32_C(0x27b42),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27b43): { /* pop esi */ tick(s,UINT32_C(0x27b43),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27b44): { /* pop ebx */ tick(s,UINT32_C(0x27b44),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27b45): { /* ret  */ tick(s,UINT32_C(0x27b45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27b46): { /* cmp word ptr [0x6bc5e], 0 */ tick(s,UINT32_C(0x27b46),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bc5e))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27b4e): { /* jne 0x27b59 */ tick(s,UINT32_C(0x27b4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27b59);return;} }
case UINT32_C(0x27b50): { /* mov word ptr [0x6bc5e], 0 */ tick(s,UINT32_C(0x27b50),9); wr(s,(sb(s,3)+(UINT32_C(0x6bc5e))),UINT32_C(0x0),16); }
case UINT32_C(0x27b59): { /* mov ax, word ptr [0x6bc5e] */ tick(s,UINT32_C(0x27b59),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bc5e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27b5f): { /* mov word ptr [0x6f8a8], ax */ tick(s,UINT32_C(0x27b5f),6); wr(s,(sb(s,3)+(UINT32_C(0x6f8a8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27b65): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27b65),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27b68): { /* pop ebp */ tick(s,UINT32_C(0x27b68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27b69): { /* pop edi */ tick(s,UINT32_C(0x27b69),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27b6a): { /* pop esi */ tick(s,UINT32_C(0x27b6a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27b6b): { /* pop ebx */ tick(s,UINT32_C(0x27b6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27b6c): { /* ret  */ tick(s,UINT32_C(0x27b6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27b6d): { /* movzx eax, word ptr [0x6f8a8] */ tick(s,UINT32_C(0x27b6d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f8a8))),16)); }
case UINT32_C(0x27b74): { /* inc dword ptr [eax*4 + 0x6d8f4] */ tick(s,UINT32_C(0x27b74),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6d8f4) + (s->r[0] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6d8f4) + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x27b7b): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27b7b),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27b7e): { /* pop ebp */ tick(s,UINT32_C(0x27b7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27b7f): { /* pop edi */ tick(s,UINT32_C(0x27b7f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27b80): { /* pop esi */ tick(s,UINT32_C(0x27b80),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27b81): { /* pop ebx */ tick(s,UINT32_C(0x27b81),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27b82): { /* ret  */ tick(s,UINT32_C(0x27b82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27b83): { /* movzx eax, word ptr [0x6f8a8] */ tick(s,UINT32_C(0x27b83),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f8a8))),16)); }
case UINT32_C(0x27b8a): { /* dec dword ptr [eax*4 + 0x6d8e4] */ tick(s,UINT32_C(0x27b8a),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6d8e4) + (s->r[0] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6d8e4) + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x27b91): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27b91),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27b94): { /* pop ebp */ tick(s,UINT32_C(0x27b94),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27b95): { /* pop edi */ tick(s,UINT32_C(0x27b95),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27b96): { /* pop esi */ tick(s,UINT32_C(0x27b96),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27b97): { /* pop ebx */ tick(s,UINT32_C(0x27b97),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27b98): { /* ret  */ tick(s,UINT32_C(0x27b98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27b99): { /* mov eax, edx */ tick(s,UINT32_C(0x27b99),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27b9b): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x27b9b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x27b9e): { /* sub eax, edx */ tick(s,UINT32_C(0x27b9e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27ba0): { /* sar eax, 1 */ tick(s,UINT32_C(0x27ba0),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x27ba2): { /* test al, 1 */ tick(s,UINT32_C(0x27ba2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x27ba4): { /* je 0x27d40 */ tick(s,UINT32_C(0x27ba4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27d40);return;} }
case UINT32_C(0x27baa): { /* push dword ptr [0x6f898] */ tick(s,UINT32_C(0x27baa),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f898))),32),32); }
case UINT32_C(0x27bb0): { /* movzx eax, word ptr [0x6f8a8] */ tick(s,UINT32_C(0x27bb0),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f8a8))),16)); }
case UINT32_C(0x27bb7): { /* push eax */ tick(s,UINT32_C(0x27bb7),1); push(s,s->r[0],32); }
case UINT32_C(0x27bb8): { /* call 0x11438 */ tick(s,UINT32_C(0x27bb8),5); uint32_t target=UINT32_C(0x11438);push(s,UINT32_C(0x27bbd),32);s->ip=target;return; }
case UINT32_C(0x27bbd): { /* add esp, 8 */ tick(s,UINT32_C(0x27bbd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27bc0): { /* movzx ebp, word ptr [0x6cc30] */ tick(s,UINT32_C(0x27bc0),7); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)); }
case UINT32_C(0x27bc7): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x27bc7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27bcc): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x27bcc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x27bd2): { /* movzx ebx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x27bd2),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x27bd6): { /* call 0x11618 */ tick(s,UINT32_C(0x27bd6),5); uint32_t target=UINT32_C(0x11618);push(s,UINT32_C(0x27bdb),32);s->ip=target;return; }
case UINT32_C(0x27bdb): { /* mov edx, eax */ tick(s,UINT32_C(0x27bdb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27bdd): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x27bdd),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x27be1): { /* cmp dword ptr [0x6bc64], 0 */ tick(s,UINT32_C(0x27be1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bc64))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x27be8): { /* je 0x27bf1 */ tick(s,UINT32_C(0x27be8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27bf1);return;} }
case UINT32_C(0x27bea): { /* mov eax, 1 */ tick(s,UINT32_C(0x27bea),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x27bef): { /* jmp 0x27c00 */ tick(s,UINT32_C(0x27bef),2); s->ip=UINT32_C(0x27c00);return; }
case UINT32_C(0x27bf1): { /* movzx eax, ax */ tick(s,UINT32_C(0x27bf1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x27bf4): { /* push eax */ tick(s,UINT32_C(0x27bf4),1); push(s,s->r[0],32); }
case UINT32_C(0x27bf5): { /* call 0x20b24 */ tick(s,UINT32_C(0x27bf5),5); uint32_t target=UINT32_C(0x20b24);push(s,UINT32_C(0x27bfa),32);s->ip=target;return; }
case UINT32_C(0x27bfa): { /* add esp, 4 */ tick(s,UINT32_C(0x27bfa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27bfd): { /* movzx eax, al */ tick(s,UINT32_C(0x27bfd),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x27c00): { /* mov byte ptr [esp + 0x14], al */ tick(s,UINT32_C(0x27c00),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27c04): { /* movzx eax, word ptr [0x6cc30] */ tick(s,UINT32_C(0x27c04),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)); }
case UINT32_C(0x27c0b): { /* mov edx, eax */ tick(s,UINT32_C(0x27c0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27c0d): { /* shl edx, 4 */ tick(s,UINT32_C(0x27c0d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x27c10): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x27c10),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x27c16): { /* add esi, edx */ tick(s,UINT32_C(0x27c16),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27c18): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27c18),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27c1d): { /* mov edi, esp */ tick(s,UINT32_C(0x27c1d),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x27c1f): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27c1f),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27c21): { /* lea edx, [ebp + 1] */ tick(s,UINT32_C(0x27c21),3); s->r[2]=((UINT32_C(0x1) + s->r[5])); }
case UINT32_C(0x27c24): { /* cmp eax, edx */ tick(s,UINT32_C(0x27c24),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x27c26): { /* jne 0x27c2f */ tick(s,UINT32_C(0x27c26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27c2f);return;} }
case UINT32_C(0x27c28): { /* dec word ptr [0x6cc30] */ tick(s,UINT32_C(0x27c28),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),v,16); }
case UINT32_C(0x27c2f): { /* cmp byte ptr [esp + 0x14], 1 */ tick(s,UINT32_C(0x27c2f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x27c34): { /* jbe 0x27c3d */ tick(s,UINT32_C(0x27c34),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x27c3d);return;} }
case UINT32_C(0x27c36): { /* cmp byte ptr [esp + 0x14], 2 */ tick(s,UINT32_C(0x27c36),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x27c3b): { /* je 0x27caa */ tick(s,UINT32_C(0x27c3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27caa);return;} }
case UINT32_C(0x27c3d): { /* call 0x112ac */ tick(s,UINT32_C(0x27c3d),5); uint32_t target=UINT32_C(0x112ac);push(s,UINT32_C(0x27c42),32);s->ip=target;return; }
case UINT32_C(0x27c42): { /* call 0x1134c */ tick(s,UINT32_C(0x27c42),5); uint32_t target=UINT32_C(0x1134c);push(s,UINT32_C(0x27c47),32);s->ip=target;return; }
case UINT32_C(0x27c47): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x27c47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27c4c): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x27c4c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x27c52): { /* mov word ptr [edx + eax*2], bx */ tick(s,UINT32_C(0x27c52),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27c56): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x27c56),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27c5c): { /* add edx, edx */ tick(s,UINT32_C(0x27c5c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27c5e): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27c5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27c63): { /* add eax, edx */ tick(s,UINT32_C(0x27c63),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27c65): { /* mov dx, word ptr [0x6699c] */ tick(s,UINT32_C(0x27c65),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6699c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27c6c): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x27c6c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27c6f): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27c6f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27c74): { /* shl eax, 4 */ tick(s,UINT32_C(0x27c74),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27c77): { /* mov edi, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27c77),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27c7d): { /* add edi, eax */ tick(s,UINT32_C(0x27c7d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27c7f): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27c7f),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27c84): { /* mov esi, esp */ tick(s,UINT32_C(0x27c84),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x27c86): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27c86),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27c88): { /* cmp byte ptr [esp + 0x14], 1 */ tick(s,UINT32_C(0x27c88),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x27c8d): { /* jne 0x27d56 */ tick(s,UINT32_C(0x27c8d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x27c93): { /* call 0x115c8 */ tick(s,UINT32_C(0x27c93),5); uint32_t target=UINT32_C(0x115c8);push(s,UINT32_C(0x27c98),32);s->ip=target;return; }
case UINT32_C(0x27c98): { /* push 0 */ tick(s,UINT32_C(0x27c98),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27c9a): { /* call 0x11550 */ tick(s,UINT32_C(0x27c9a),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x27c9f),32);s->ip=target;return; }
case UINT32_C(0x27c9f): { /* add esp, 4 */ tick(s,UINT32_C(0x27c9f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27ca2): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27ca2),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27ca5): { /* pop ebp */ tick(s,UINT32_C(0x27ca5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27ca6): { /* pop edi */ tick(s,UINT32_C(0x27ca6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27ca7): { /* pop esi */ tick(s,UINT32_C(0x27ca7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27ca8): { /* pop ebx */ tick(s,UINT32_C(0x27ca8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27ca9): { /* ret  */ tick(s,UINT32_C(0x27ca9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27caa): { /* call 0x1134c */ tick(s,UINT32_C(0x27caa),5); uint32_t target=UINT32_C(0x1134c);push(s,UINT32_C(0x27caf),32);s->ip=target;return; }
case UINT32_C(0x27caf): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x27caf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27cb4): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x27cb4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x27cba): { /* mov word ptr [edx + eax*2], bx */ tick(s,UINT32_C(0x27cba),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27cbe): { /* mov bx, word ptr [0x6699c] */ tick(s,UINT32_C(0x27cbe),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6699c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27cc5): { /* inc ebx */ tick(s,UINT32_C(0x27cc5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27cc6): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x27cc6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x27ccc): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x27ccc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x27cd1): { /* mov word ptr [eax + edx*2], bx */ tick(s,UINT32_C(0x27cd1),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27cd5): { /* mov ebx, 1 */ tick(s,UINT32_C(0x27cd5),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x27cda): { /* jmp 0x27d0a */ tick(s,UINT32_C(0x27cda),2); s->ip=UINT32_C(0x27d0a);return; }
case UINT32_C(0x27cdc): { /* call 0x112ac */ tick(s,UINT32_C(0x27cdc),5); uint32_t target=UINT32_C(0x112ac);push(s,UINT32_C(0x27ce1),32);s->ip=target;return; }
case UINT32_C(0x27ce1): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x27ce1),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x27ce7): { /* movzx eax, word ptr [edi + esi] */ tick(s,UINT32_C(0x27ce7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),16)); }
case UINT32_C(0x27ceb): { /* add eax, ebx */ tick(s,UINT32_C(0x27ceb),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27ced): { /* shl eax, 4 */ tick(s,UINT32_C(0x27ced),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27cf0): { /* add esi, eax */ tick(s,UINT32_C(0x27cf0),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27cf2): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x27cf2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x27cf7): { /* shl eax, 4 */ tick(s,UINT32_C(0x27cf7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27cfa): { /* mov edi, dword ptr [0x669a0] */ tick(s,UINT32_C(0x27cfa),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x27d00): { /* add edi, eax */ tick(s,UINT32_C(0x27d00),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27d02): { /* mov ecx, 4 */ tick(s,UINT32_C(0x27d02),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x27d07): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27d07),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27d09): { /* inc ebx */ tick(s,UINT32_C(0x27d09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27d0a): { /* movzx edi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x27d0a),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x27d0f): { /* shl edi, 4 */ tick(s,UINT32_C(0x27d0f),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x27d12): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x27d12),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x27d18): { /* add esi, edi */ tick(s,UINT32_C(0x27d18),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27d1a): { /* movzx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x27d1a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x27d1e): { /* cmp ebx, eax */ tick(s,UINT32_C(0x27d1e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x27d20): { /* jle 0x27cdc */ tick(s,UINT32_C(0x27d20),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27cdc);return;} }
case UINT32_C(0x27d22): { /* movzx eax, word ptr [0x6cc30] */ tick(s,UINT32_C(0x27d22),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)); }
case UINT32_C(0x27d29): { /* cmp eax, ebp */ tick(s,UINT32_C(0x27d29),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x27d2b): { /* jne 0x27d56 */ tick(s,UINT32_C(0x27d2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27d56);return;} }
case UINT32_C(0x27d2d): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x27d2d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27d31): { /* sub word ptr [0x6cc30], ax */ tick(s,UINT32_C(0x27d31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),v,16); }
case UINT32_C(0x27d38): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27d38),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27d3b): { /* pop ebp */ tick(s,UINT32_C(0x27d3b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27d3c): { /* pop edi */ tick(s,UINT32_C(0x27d3c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27d3d): { /* pop esi */ tick(s,UINT32_C(0x27d3d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27d3e): { /* pop ebx */ tick(s,UINT32_C(0x27d3e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27d3f): { /* ret  */ tick(s,UINT32_C(0x27d3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27d40): { /* push dword ptr [0x6f898] */ tick(s,UINT32_C(0x27d40),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f898))),32),32); }
case UINT32_C(0x27d46): { /* movzx eax, word ptr [0x6f8a8] */ tick(s,UINT32_C(0x27d46),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f8a8))),16)); }
case UINT32_C(0x27d4d): { /* push eax */ tick(s,UINT32_C(0x27d4d),1); push(s,s->r[0],32); }
case UINT32_C(0x27d4e): { /* call 0x11438 */ tick(s,UINT32_C(0x27d4e),5); uint32_t target=UINT32_C(0x11438);push(s,UINT32_C(0x27d53),32);s->ip=target;return; }
case UINT32_C(0x27d53): { /* add esp, 8 */ tick(s,UINT32_C(0x27d53),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27d56): { /* add esp, 0x18 */ tick(s,UINT32_C(0x27d56),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27d59): { /* pop ebp */ tick(s,UINT32_C(0x27d59),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27d5a): { /* pop edi */ tick(s,UINT32_C(0x27d5a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27d5b): { /* pop esi */ tick(s,UINT32_C(0x27d5b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27d5c): { /* pop ebx */ tick(s,UINT32_C(0x27d5c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27d5d): { /* ret  */ tick(s,UINT32_C(0x27d5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27d60): { /* push ebx */ tick(s,UINT32_C(0x27d60),1); push(s,s->r[3],32); }
case UINT32_C(0x27d61): { /* push esi */ tick(s,UINT32_C(0x27d61),1); push(s,s->r[6],32); }
case UINT32_C(0x27d62): { /* push edi */ tick(s,UINT32_C(0x27d62),1); push(s,s->r[7],32); }
case UINT32_C(0x27d63): { /* sub esp, 4 */ tick(s,UINT32_C(0x27d63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27d66): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x27d66),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x27d6a): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x27d6a),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x27d6f): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x27d6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x27d72): { /* mov edx, eax */ tick(s,UINT32_C(0x27d72),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27d74): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x27d74),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x27d77): { /* idiv ecx */ tick(s,UINT32_C(0x27d77),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x27d79): { /* add edx, ecx */ tick(s,UINT32_C(0x27d79),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27d7b): { /* mov eax, edx */ tick(s,UINT32_C(0x27d7b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27d7d): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x27d7d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x27d80): { /* idiv ecx */ tick(s,UINT32_C(0x27d80),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x27d82): { /* mov dword ptr [esp], edx */ tick(s,UINT32_C(0x27d82),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x27d85): { /* test edx, edx */ tick(s,UINT32_C(0x27d85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x27d87): { /* je 0x27dd9 */ tick(s,UINT32_C(0x27d87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27dd9);return;} }
case UINT32_C(0x27d89): { /* xor edx, edx */ tick(s,UINT32_C(0x27d89),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27d8b): { /* cmp word ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x27d8b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27d90): { /* je 0x27db1 */ tick(s,UINT32_C(0x27d90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27db1);return;} }
case UINT32_C(0x27d92): { /* mov eax, 1 */ tick(s,UINT32_C(0x27d92),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x27d97): { /* mov si, word ptr [ebx + eax*2 + 8] */ tick(s,UINT32_C(0x27d97),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27d9c): { /* mov word ptr [ebx + eax*2 + 6], si */ tick(s,UINT32_C(0x27d9c),5); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 2u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27da1): { /* inc eax */ tick(s,UINT32_C(0x27da1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27da2): { /* cmp eax, 9 */ tick(s,UINT32_C(0x27da2),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x27da5): { /* jl 0x27d97 */ tick(s,UINT32_C(0x27da5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27d97);return;} }
case UINT32_C(0x27da7): { /* mov word ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x27da7),6); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x27dad): { /* add dword ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x27dad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x27db1): { /* xor eax, eax */ tick(s,UINT32_C(0x27db1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27db3): { /* mov cl, byte ptr [esp] */ tick(s,UINT32_C(0x27db3),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27db6): { /* movzx edi, word ptr [ebx + eax*2 + 8] */ tick(s,UINT32_C(0x27db6),5); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x27dbb): { /* shl edi, cl */ tick(s,UINT32_C(0x27dbb),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x27dbd): { /* add edx, edi */ tick(s,UINT32_C(0x27dbd),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27dbf): { /* mov word ptr [ebx + eax*2 + 8], dx */ tick(s,UINT32_C(0x27dbf),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27dc4): { /* shr edx, 0x10 */ tick(s,UINT32_C(0x27dc4),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x27dc7): { /* and edx, 0xffff */ tick(s,UINT32_C(0x27dc7),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27dcd): { /* inc eax */ tick(s,UINT32_C(0x27dcd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27dce): { /* cmp eax, 9 */ tick(s,UINT32_C(0x27dce),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x27dd1): { /* jl 0x27db6 */ tick(s,UINT32_C(0x27dd1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27db6);return;} }
case UINT32_C(0x27dd3): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x27dd3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x27dd6): { /* sub dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x27dd6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x27dd9): { /* mov eax, 8 */ tick(s,UINT32_C(0x27dd9),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x27dde): { /* jmp 0x27de9 */ tick(s,UINT32_C(0x27dde),2); s->ip=UINT32_C(0x27de9);return; }
case UINT32_C(0x27de0): { /* cmp word ptr [ebx + eax*2 + 8], 0 */ tick(s,UINT32_C(0x27de0),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 2u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27de6): { /* jne 0x27ded */ tick(s,UINT32_C(0x27de6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27ded);return;} }
case UINT32_C(0x27de8): { /* dec eax */ tick(s,UINT32_C(0x27de8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27de9): { /* test eax, eax */ tick(s,UINT32_C(0x27de9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27deb): { /* jge 0x27de0 */ tick(s,UINT32_C(0x27deb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x27de0);return;} }
case UINT32_C(0x27ded): { /* cmp eax, -1 */ tick(s,UINT32_C(0x27ded),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x27df0): { /* je 0x27dfb */ tick(s,UINT32_C(0x27df0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27dfb);return;} }
case UINT32_C(0x27df2): { /* cmp dword ptr [ebx + 4], 0xfff00001 */ tick(s,UINT32_C(0x27df2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0xfff00001),v=alu(s,2,a,b,32); }
case UINT32_C(0x27df9): { /* jge 0x27e0d */ tick(s,UINT32_C(0x27df9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x27e0d);return;} }
case UINT32_C(0x27dfb): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x27dfb),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x27e01): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x27e01),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x27e08): { /* jmp 0x27e72 */ tick(s,UINT32_C(0x27e08),5); s->ip=UINT32_C(0x27e72);return; }
case UINT32_C(0x27e0d): { /* cmp eax, 7 */ tick(s,UINT32_C(0x27e0d),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x27e10): { /* je 0x27e72 */ tick(s,UINT32_C(0x27e10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27e72);return;} }
case UINT32_C(0x27e12): { /* cmp eax, 8 */ tick(s,UINT32_C(0x27e12),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x27e15): { /* jne 0x27e3a */ tick(s,UINT32_C(0x27e15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27e3a);return;} }
case UINT32_C(0x27e17): { /* xor edx, edx */ tick(s,UINT32_C(0x27e17),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27e19): { /* mov cx, word ptr [ebx + edx*2 + 0xa] */ tick(s,UINT32_C(0x27e19),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27e1e): { /* mov word ptr [ebx + edx*2 + 8], cx */ tick(s,UINT32_C(0x27e1e),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[2] * 2u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27e23): { /* inc edx */ tick(s,UINT32_C(0x27e23),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x27e24): { /* cmp edx, 8 */ tick(s,UINT32_C(0x27e24),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x27e27): { /* jl 0x27e19 */ tick(s,UINT32_C(0x27e27),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27e19);return;} }
case UINT32_C(0x27e29): { /* mov word ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x27e29),6); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x27e2f): { /* add dword ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x27e2f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x27e33): { /* add esp, 4 */ tick(s,UINT32_C(0x27e33),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27e36): { /* pop edi */ tick(s,UINT32_C(0x27e36),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27e37): { /* pop esi */ tick(s,UINT32_C(0x27e37),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27e38): { /* pop ebx */ tick(s,UINT32_C(0x27e38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27e39): { /* ret  */ tick(s,UINT32_C(0x27e39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27e3a): { /* mov edx, 9 */ tick(s,UINT32_C(0x27e3a),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x27e3f): { /* sub edx, eax */ tick(s,UINT32_C(0x27e3f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27e41): { /* lea eax, [edx - 2] */ tick(s,UINT32_C(0x27e41),3); s->r[0]=((UINT32_C(0xfffffffe) + s->r[2])); }
case UINT32_C(0x27e44): { /* mov edx, 7 */ tick(s,UINT32_C(0x27e44),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x27e49): { /* jmp 0x27e5a */ tick(s,UINT32_C(0x27e49),2); s->ip=UINT32_C(0x27e5a);return; }
case UINT32_C(0x27e4b): { /* mov esi, edx */ tick(s,UINT32_C(0x27e4b),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x27e4d): { /* sub esi, eax */ tick(s,UINT32_C(0x27e4d),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27e4f): { /* mov si, word ptr [ebx + esi*2 + 8] */ tick(s,UINT32_C(0x27e4f),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27e54): { /* mov word ptr [ebx + edx*2 + 8], si */ tick(s,UINT32_C(0x27e54),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[2] * 2u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27e59): { /* dec edx */ tick(s,UINT32_C(0x27e59),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x27e5a): { /* cmp edx, eax */ tick(s,UINT32_C(0x27e5a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x27e5c): { /* jge 0x27e4b */ tick(s,UINT32_C(0x27e5c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x27e4b);return;} }
case UINT32_C(0x27e5e): { /* jmp 0x27e68 */ tick(s,UINT32_C(0x27e5e),2); s->ip=UINT32_C(0x27e68);return; }
case UINT32_C(0x27e60): { /* mov word ptr [ebx + edx*2 + 8], 0 */ tick(s,UINT32_C(0x27e60),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[2] * 2u))),UINT32_C(0x0),16); }
case UINT32_C(0x27e67): { /* dec edx */ tick(s,UINT32_C(0x27e67),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x27e68): { /* test edx, edx */ tick(s,UINT32_C(0x27e68),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x27e6a): { /* jge 0x27e60 */ tick(s,UINT32_C(0x27e6a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x27e60);return;} }
case UINT32_C(0x27e6c): { /* shl eax, 4 */ tick(s,UINT32_C(0x27e6c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27e6f): { /* sub dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x27e6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x27e72): { /* add esp, 4 */ tick(s,UINT32_C(0x27e72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27e75): { /* pop edi */ tick(s,UINT32_C(0x27e75),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27e76): { /* pop esi */ tick(s,UINT32_C(0x27e76),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27e77): { /* pop ebx */ tick(s,UINT32_C(0x27e77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27e78): { /* ret  */ tick(s,UINT32_C(0x27e78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27e7c): { /* push ebx */ tick(s,UINT32_C(0x27e7c),1); push(s,s->r[3],32); }
case UINT32_C(0x27e7d): { /* push edi */ tick(s,UINT32_C(0x27e7d),1); push(s,s->r[7],32); }
case UINT32_C(0x27e7e): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x27e7e),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27e81): { /* mov ebx, esi */ tick(s,UINT32_C(0x27e81),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x27e83): { /* push dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x27e83),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32),32); }
case UINT32_C(0x27e87): { /* push 0 */ tick(s,UINT32_C(0x27e87),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x27e89): { /* push dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x27e89),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32),32); }
case UINT32_C(0x27e8d): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x27e8d),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x27e91): { /* call 0x27ed0 */ tick(s,UINT32_C(0x27e91),5); uint32_t target=UINT32_C(0x27ed0);push(s,UINT32_C(0x27e96),32);s->ip=target;return; }
case UINT32_C(0x27e96): { /* add esp, 0xc */ tick(s,UINT32_C(0x27e96),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27e99): { /* mov ecx, 6 */ tick(s,UINT32_C(0x27e99),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x27e9e): { /* lea edi, [esp + 0x1c] */ tick(s,UINT32_C(0x27e9e),4); s->r[7]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x27ea2): { /* mov esi, esp */ tick(s,UINT32_C(0x27ea2),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x27ea4): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27ea4),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27ea6): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x27ea6),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x27ea8): { /* push dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x27ea8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32),32); }
case UINT32_C(0x27eac): { /* lea esi, [esp + 0x20] */ tick(s,UINT32_C(0x27eac),4); s->r[6]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x27eb0): { /* push esi */ tick(s,UINT32_C(0x27eb0),1); push(s,s->r[6],32); }
case UINT32_C(0x27eb1): { /* lea esi, [esp + 0x40] */ tick(s,UINT32_C(0x27eb1),4); s->r[6]=((UINT32_C(0x40) + s->r[4])); }
case UINT32_C(0x27eb5): { /* call 0x288ac */ tick(s,UINT32_C(0x27eb5),5); uint32_t target=UINT32_C(0x288ac);push(s,UINT32_C(0x27eba),32);s->ip=target;return; }
case UINT32_C(0x27eba): { /* add esp, 8 */ tick(s,UINT32_C(0x27eba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27ebd): { /* mov edi, ebx */ tick(s,UINT32_C(0x27ebd),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x27ebf): { /* lea esi, [esp + 0x38] */ tick(s,UINT32_C(0x27ebf),4); s->r[6]=((UINT32_C(0x38) + s->r[4])); }
case UINT32_C(0x27ec3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27ec3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x27ec4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27ec4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x27ec5): { /* mov eax, ebx */ tick(s,UINT32_C(0x27ec5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27ec7): { /* add esp, 0x40 */ tick(s,UINT32_C(0x27ec7),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27eca): { /* pop edi */ tick(s,UINT32_C(0x27eca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27ecb): { /* pop ebx */ tick(s,UINT32_C(0x27ecb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27ecc): { /* ret  */ tick(s,UINT32_C(0x27ecc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27ed0): { /* push ebx */ tick(s,UINT32_C(0x27ed0),1); push(s,s->r[3],32); }
case UINT32_C(0x27ed1): { /* push edi */ tick(s,UINT32_C(0x27ed1),1); push(s,s->r[7],32); }
case UINT32_C(0x27ed2): { /* push ebp */ tick(s,UINT32_C(0x27ed2),1); push(s,s->r[5],32); }
case UINT32_C(0x27ed3): { /* mov ebp, esp */ tick(s,UINT32_C(0x27ed3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27ed5): { /* sub esp, 0x90 */ tick(s,UINT32_C(0x27ed5),6); uint32_t a=s->r[4],b=UINT32_C(0x90),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27edb): { /* sub ebp, 0x76 */ tick(s,UINT32_C(0x27edb),3); uint32_t a=s->r[5],b=UINT32_C(0x76),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x27ede): { /* mov dword ptr [ebp + 0x5e], esi */ tick(s,UINT32_C(0x27ede),3); wr(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),s->r[6],32); }
case UINT32_C(0x27ee1): { /* mov dword ptr [ebp + 0x66], 0 */ tick(s,UINT32_C(0x27ee1),7); wr(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x27ee8): { /* mov dword ptr [ebp + 0x6e], 0 */ tick(s,UINT32_C(0x27ee8),7); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x27eef): { /* mov eax, dword ptr [ebp + 0x86] */ tick(s,UINT32_C(0x27eef),6); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),32)); }
case UINT32_C(0x27ef5): { /* mov dword ptr [ebp + 0x56], eax */ tick(s,UINT32_C(0x27ef5),3); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),s->r[0],32); }
case UINT32_C(0x27ef8): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x27ef8),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x27efd),32);s->ip=target;return; }
case UINT32_C(0x27efd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x27efd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x27eff): { /* mov dword ptr [ebp + 0x5a], eax */ tick(s,UINT32_C(0x27eff),3); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x27f02): { /* xor ebx, ebx */ tick(s,UINT32_C(0x27f02),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27f04): { /* mov dword ptr [ebp + 0x6a], ebx */ tick(s,UINT32_C(0x27f04),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),s->r[3],32); }
case UINT32_C(0x27f07): { /* mov ecx, 6 */ tick(s,UINT32_C(0x27f07),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x27f0c): { /* lea edi, [ebp - 0x1a] */ tick(s,UINT32_C(0x27f0c),3); s->r[7]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x27f0f): { /* mov esi, 0x6bc78 */ tick(s,UINT32_C(0x27f0f),5); s->r[6]=(UINT32_C(0x6bc78)); }
case UINT32_C(0x27f14): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x27f14),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x27f16): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x27f16),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x27f18): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f18),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x27f1b): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x27f1b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f1e): { /* jg 0x27f25 */ tick(s,UINT32_C(0x27f1e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x27f25);return;} }
case UINT32_C(0x27f20): { /* inc dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f20),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,32); }
case UINT32_C(0x27f23): { /* jmp 0x27f18 */ tick(s,UINT32_C(0x27f23),2); s->ip=UINT32_C(0x27f18);return; }
case UINT32_C(0x27f25): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f25),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x27f28): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x27f28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f2b): { /* jne 0x27f36 */ tick(s,UINT32_C(0x27f2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f36);return;} }
case UINT32_C(0x27f2d): { /* xor byte ptr [ebp + 0x66], 1 */ tick(s,UINT32_C(0x27f2d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),v,8); }
case UINT32_C(0x27f31): { /* inc dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f31),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,32); }
case UINT32_C(0x27f34): { /* jmp 0x27f25 */ tick(s,UINT32_C(0x27f34),2); s->ip=UINT32_C(0x27f25);return; }
case UINT32_C(0x27f36): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f36),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x27f39): { /* cmp byte ptr [eax], 0x2b */ tick(s,UINT32_C(0x27f39),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f3c): { /* jne 0x27f43 */ tick(s,UINT32_C(0x27f3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f43);return;} }
case UINT32_C(0x27f3e): { /* inc dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f3e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,32); }
case UINT32_C(0x27f41): { /* jmp 0x27f36 */ tick(s,UINT32_C(0x27f41),2); s->ip=UINT32_C(0x27f36);return; }
case UINT32_C(0x27f43): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f43),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x27f46): { /* inc dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27f46),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,32); }
case UINT32_C(0x27f49): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x27f49),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27f4b): { /* mov byte ptr [ebp + 0x72], al */ tick(s,UINT32_C(0x27f4b),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27f4e): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x27f4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f50): { /* jl 0x27f9b */ tick(s,UINT32_C(0x27f50),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27f9b);return;} }
case UINT32_C(0x27f52): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x27f52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f54): { /* jg 0x27f9b */ tick(s,UINT32_C(0x27f54),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x27f9b);return;} }
case UINT32_C(0x27f56): { /* test ebx, ebx */ tick(s,UINT32_C(0x27f56),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x27f58): { /* jne 0x27f5e */ tick(s,UINT32_C(0x27f58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f5e);return;} }
case UINT32_C(0x27f5a): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x27f5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f5c): { /* je 0x27f5f */ tick(s,UINT32_C(0x27f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27f5f);return;} }
case UINT32_C(0x27f5e): { /* inc ebx */ tick(s,UINT32_C(0x27f5e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27f5f): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x27f5f),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x27f65): { /* push 0xa */ tick(s,UINT32_C(0x27f65),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x27f67): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x27f67),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x27f6a): { /* push eax */ tick(s,UINT32_C(0x27f6a),1); push(s,s->r[0],32); }
case UINT32_C(0x27f6b): { /* inc dword ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x27f6b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),v,32); }
case UINT32_C(0x27f6e): { /* call 0x28190 */ tick(s,UINT32_C(0x27f6e),5); uint32_t target=UINT32_C(0x28190);push(s,UINT32_C(0x27f73),32);s->ip=target;return; }
case UINT32_C(0x27f73): { /* add esp, 0xc */ tick(s,UINT32_C(0x27f73),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27f76): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x27f76),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x27f7c): { /* cmp ebx, 0x17 */ tick(s,UINT32_C(0x27f7c),3); uint32_t a=s->r[3],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x27f7f): { /* jle 0x27f85 */ tick(s,UINT32_C(0x27f7f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27f85);return;} }
case UINT32_C(0x27f81): { /* xor eax, eax */ tick(s,UINT32_C(0x27f81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27f83): { /* jmp 0x27f8c */ tick(s,UINT32_C(0x27f83),2); s->ip=UINT32_C(0x27f8c);return; }
case UINT32_C(0x27f85): { /* movsx eax, byte ptr [ebp + 0x72] */ tick(s,UINT32_C(0x27f85),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8),8)); }
case UINT32_C(0x27f89): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x27f89),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27f8c): { /* push eax */ tick(s,UINT32_C(0x27f8c),1); push(s,s->r[0],32); }
case UINT32_C(0x27f8d): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x27f8d),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x27f90): { /* push eax */ tick(s,UINT32_C(0x27f90),1); push(s,s->r[0],32); }
case UINT32_C(0x27f91): { /* call 0x281cc */ tick(s,UINT32_C(0x27f91),5); uint32_t target=UINT32_C(0x281cc);push(s,UINT32_C(0x27f96),32);s->ip=target;return; }
case UINT32_C(0x27f96): { /* add esp, 0xc */ tick(s,UINT32_C(0x27f96),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27f99): { /* jmp 0x27f43 */ tick(s,UINT32_C(0x27f99),2); s->ip=UINT32_C(0x27f43);return; }
case UINT32_C(0x27f9b): { /* cmp byte ptr [ebp + 0x72], 0x2e */ tick(s,UINT32_C(0x27f9b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f9f): { /* jne 0x27ffc */ tick(s,UINT32_C(0x27f9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27ffc);return;} }
case UINT32_C(0x27fa1): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27fa1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x27fa4): { /* inc dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x27fa4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,32); }
case UINT32_C(0x27fa7): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x27fa7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27fa9): { /* mov byte ptr [ebp + 0x72], al */ tick(s,UINT32_C(0x27fa9),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27fac): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x27fac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x27fae): { /* jl 0x27ffc */ tick(s,UINT32_C(0x27fae),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27ffc);return;} }
case UINT32_C(0x27fb0): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x27fb0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x27fb2): { /* jg 0x27ffc */ tick(s,UINT32_C(0x27fb2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x27ffc);return;} }
case UINT32_C(0x27fb4): { /* test ebx, ebx */ tick(s,UINT32_C(0x27fb4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x27fb6): { /* jne 0x27fbc */ tick(s,UINT32_C(0x27fb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27fbc);return;} }
case UINT32_C(0x27fb8): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x27fb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x27fba): { /* je 0x27fbd */ tick(s,UINT32_C(0x27fba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27fbd);return;} }
case UINT32_C(0x27fbc): { /* inc ebx */ tick(s,UINT32_C(0x27fbc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27fbd): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x27fbd),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x27fc3): { /* push 0xa */ tick(s,UINT32_C(0x27fc3),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x27fc5): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x27fc5),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x27fc8): { /* push eax */ tick(s,UINT32_C(0x27fc8),1); push(s,s->r[0],32); }
case UINT32_C(0x27fc9): { /* inc dword ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x27fc9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),v,32); }
case UINT32_C(0x27fcc): { /* call 0x28190 */ tick(s,UINT32_C(0x27fcc),5); uint32_t target=UINT32_C(0x28190);push(s,UINT32_C(0x27fd1),32);s->ip=target;return; }
case UINT32_C(0x27fd1): { /* add esp, 0xc */ tick(s,UINT32_C(0x27fd1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27fd4): { /* push dword ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x27fd4),6); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),32),32); }
case UINT32_C(0x27fda): { /* cmp ebx, 0x17 */ tick(s,UINT32_C(0x27fda),3); uint32_t a=s->r[3],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x27fdd): { /* jle 0x27fe3 */ tick(s,UINT32_C(0x27fdd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x27fe3);return;} }
case UINT32_C(0x27fdf): { /* xor eax, eax */ tick(s,UINT32_C(0x27fdf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27fe1): { /* jmp 0x27fea */ tick(s,UINT32_C(0x27fe1),2); s->ip=UINT32_C(0x27fea);return; }
case UINT32_C(0x27fe3): { /* movsx eax, byte ptr [ebp + 0x72] */ tick(s,UINT32_C(0x27fe3),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8),8)); }
case UINT32_C(0x27fe7): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x27fe7),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27fea): { /* push eax */ tick(s,UINT32_C(0x27fea),1); push(s,s->r[0],32); }
case UINT32_C(0x27feb): { /* lea eax, [ebp - 0x1a] */ tick(s,UINT32_C(0x27feb),3); s->r[0]=((UINT32_C(0xffffffe6) + s->r[5])); }
case UINT32_C(0x27fee): { /* push eax */ tick(s,UINT32_C(0x27fee),1); push(s,s->r[0],32); }
case UINT32_C(0x27fef): { /* call 0x281cc */ tick(s,UINT32_C(0x27fef),5); uint32_t target=UINT32_C(0x281cc);push(s,UINT32_C(0x27ff4),32);s->ip=target;return; }
case UINT32_C(0x27ff4): { /* add esp, 0xc */ tick(s,UINT32_C(0x27ff4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27ff7): { /* dec dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x27ff7),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),v,32); }
case UINT32_C(0x27ffa): { /* jmp 0x27fa1 */ tick(s,UINT32_C(0x27ffa),2); s->ip=UINT32_C(0x27fa1);return; }
case UINT32_C(0x27ffc): { /* test ebx, ebx */ tick(s,UINT32_C(0x27ffc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x27ffe): { /* je 0x28033 */ tick(s,UINT32_C(0x27ffe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28033);return;} }
s->ip=UINT32_C(0x28000);return;
default: fail(s,"untranslated instruction address"); }}
