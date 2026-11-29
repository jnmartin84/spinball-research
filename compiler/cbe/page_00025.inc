static void page_25(CPU *s) { switch(s->ip) {
case UINT32_C(0x25000): { /* pop edi */ tick(s,UINT32_C(0x25000),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25001): { /* pop esi */ tick(s,UINT32_C(0x25001),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25002): { /* pop edx */ tick(s,UINT32_C(0x25002),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25003): { /* pop ecx */ tick(s,UINT32_C(0x25003),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25004): { /* pop ebx */ tick(s,UINT32_C(0x25004),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25005): { /* ret  */ tick(s,UINT32_C(0x25005),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25010): { /* push ebx */ tick(s,UINT32_C(0x25010),1); push(s,s->r[3],32); }
case UINT32_C(0x25011): { /* push ecx */ tick(s,UINT32_C(0x25011),1); push(s,s->r[1],32); }
case UINT32_C(0x25012): { /* push edx */ tick(s,UINT32_C(0x25012),1); push(s,s->r[2],32); }
case UINT32_C(0x25013): { /* push esi */ tick(s,UINT32_C(0x25013),1); push(s,s->r[6],32); }
case UINT32_C(0x25014): { /* push edi */ tick(s,UINT32_C(0x25014),1); push(s,s->r[7],32); }
case UINT32_C(0x25015): { /* push ebp */ tick(s,UINT32_C(0x25015),1); push(s,s->r[5],32); }
case UINT32_C(0x25016): { /* mov ebp, esp */ tick(s,UINT32_C(0x25016),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25018): { /* sub esp, 8 */ tick(s,UINT32_C(0x25018),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2501b): { /* mov esi, 0x6ba18 */ tick(s,UINT32_C(0x2501b),5); s->r[6]=(UINT32_C(0x6ba18)); }
case UINT32_C(0x25020): { /* xor edx, edx */ tick(s,UINT32_C(0x25020),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25022): { /* mov edi, 0x6b9d0 */ tick(s,UINT32_C(0x25022),5); s->r[7]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x25027): { /* mov dword ptr [0x697fc], edx */ tick(s,UINT32_C(0x25027),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[2],32); }
case UINT32_C(0x2502d): { /* mov dword ptr [0x697f8], edx */ tick(s,UINT32_C(0x2502d),6); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[2],32); }
case UINT32_C(0x25033): { /* mov dword ptr [0x69850], edx */ tick(s,UINT32_C(0x25033),6); wr(s,(sb(s,3)+(UINT32_C(0x69850))),s->r[2],32); }
case UINT32_C(0x25039): { /* mov dword ptr [0x6ba08], esi */ tick(s,UINT32_C(0x25039),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[6],32); }
case UINT32_C(0x2503f): { /* call 0x3c774 */ tick(s,UINT32_C(0x2503f),5); uint32_t target=UINT32_C(0x3c774);push(s,UINT32_C(0x25044),32);s->ip=target;return; }
case UINT32_C(0x25044): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x25044),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x25046): { /* test edi, edi */ tick(s,UINT32_C(0x25046),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x25048): { /* je 0x25529 */ tick(s,UINT32_C(0x25048),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25529);return;} }
case UINT32_C(0x2504e): { /* call 0x3c8c4 */ tick(s,UINT32_C(0x2504e),5); uint32_t target=UINT32_C(0x3c8c4);push(s,UINT32_C(0x25053),32);s->ip=target;return; }
case UINT32_C(0x25053): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x25053),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x25056): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x25056),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25058): { /* cmp bl, 0xaa */ tick(s,UINT32_C(0x25058),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2505b): { /* jb 0x250bb */ tick(s,UINT32_C(0x2505b),2); if((s->flags&CF)){s->ip=UINT32_C(0x250bb);return;} }
case UINT32_C(0x2505d): { /* jbe 0x2533e */ tick(s,UINT32_C(0x2505d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2533e);return;} }
case UINT32_C(0x25063): { /* cmp bl, 0xb8 */ tick(s,UINT32_C(0x25063),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x25066): { /* jb 0x25094 */ tick(s,UINT32_C(0x25066),2); if((s->flags&CF)){s->ip=UINT32_C(0x25094);return;} }
case UINT32_C(0x25068): { /* jbe 0x251c2 */ tick(s,UINT32_C(0x25068),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x251c2);return;} }
case UINT32_C(0x2506e): { /* cmp bl, 0xba */ tick(s,UINT32_C(0x2506e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xba),v=alu(s,2,a,b,8); }
case UINT32_C(0x25071): { /* jb 0x25273 */ tick(s,UINT32_C(0x25071),6); if((s->flags&CF)){s->ip=UINT32_C(0x25273);return;} }
case UINT32_C(0x25077): { /* jbe 0x25327 */ tick(s,UINT32_C(0x25077),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25327);return;} }
case UINT32_C(0x2507d): { /* cmp bl, 0xbb */ tick(s,UINT32_C(0x2507d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x25080): { /* jbe 0x25243 */ tick(s,UINT32_C(0x25080),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25243);return;} }
case UINT32_C(0x25086): { /* cmp bl, 0xbc */ tick(s,UINT32_C(0x25086),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x25089): { /* je 0x2528b */ tick(s,UINT32_C(0x25089),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2528b);return;} }
case UINT32_C(0x2508f): { /* jmp 0x25509 */ tick(s,UINT32_C(0x2508f),5); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x25094): { /* cmp bl, 0xad */ tick(s,UINT32_C(0x25094),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x25097): { /* jb 0x250ad */ tick(s,UINT32_C(0x25097),2); if((s->flags&CF)){s->ip=UINT32_C(0x250ad);return;} }
case UINT32_C(0x25099): { /* jbe 0x252ae */ tick(s,UINT32_C(0x25099),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x252ae);return;} }
case UINT32_C(0x2509f): { /* cmp bl, 0xae */ tick(s,UINT32_C(0x2509f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x250a2): { /* je 0x252f1 */ tick(s,UINT32_C(0x250a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x252f1);return;} }
case UINT32_C(0x250a8): { /* jmp 0x25509 */ tick(s,UINT32_C(0x250a8),5); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x250ad): { /* cmp bl, 0xab */ tick(s,UINT32_C(0x250ad),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x250b0): { /* je 0x2536b */ tick(s,UINT32_C(0x250b0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2536b);return;} }
case UINT32_C(0x250b6): { /* jmp 0x25509 */ tick(s,UINT32_C(0x250b6),5); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x250bb): { /* cmp bl, 0xa5 */ tick(s,UINT32_C(0x250bb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x250be): { /* jb 0x250df */ tick(s,UINT32_C(0x250be),2); if((s->flags&CF)){s->ip=UINT32_C(0x250df);return;} }
case UINT32_C(0x250c0): { /* jbe 0x2512e */ tick(s,UINT32_C(0x250c0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2512e);return;} }
case UINT32_C(0x250c2): { /* cmp bl, 0xa7 */ tick(s,UINT32_C(0x250c2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa7),v=alu(s,2,a,b,8); }
case UINT32_C(0x250c5): { /* jb 0x25154 */ tick(s,UINT32_C(0x250c5),6); if((s->flags&CF)){s->ip=UINT32_C(0x25154);return;} }
case UINT32_C(0x250cb): { /* jbe 0x2517a */ tick(s,UINT32_C(0x250cb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2517a);return;} }
case UINT32_C(0x250d1): { /* cmp bl, 0xa8 */ tick(s,UINT32_C(0x250d1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x250d4): { /* jbe 0x25398 */ tick(s,UINT32_C(0x250d4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25398);return;} }
case UINT32_C(0x250da): { /* jmp 0x253d9 */ tick(s,UINT32_C(0x250da),5); s->ip=UINT32_C(0x253d9);return; }
case UINT32_C(0x250df): { /* cmp bl, 0xa0 */ tick(s,UINT32_C(0x250df),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x250e2): { /* jb 0x250f4 */ tick(s,UINT32_C(0x250e2),2); if((s->flags&CF)){s->ip=UINT32_C(0x250f4);return;} }
case UINT32_C(0x250e4): { /* jbe 0x25405 */ tick(s,UINT32_C(0x250e4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25405);return;} }
case UINT32_C(0x250ea): { /* cmp bl, 0xa4 */ tick(s,UINT32_C(0x250ea),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x250ed): { /* je 0x25102 */ tick(s,UINT32_C(0x250ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25102);return;} }
case UINT32_C(0x250ef): { /* jmp 0x25509 */ tick(s,UINT32_C(0x250ef),5); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x250f4): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x250f4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x250f7): { /* je 0x25485 */ tick(s,UINT32_C(0x250f7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25485);return;} }
case UINT32_C(0x250fd): { /* jmp 0x25509 */ tick(s,UINT32_C(0x250fd),5); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x25102): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x25102),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x25105): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x25105),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x25108): { /* cmp eax, -1 */ tick(s,UINT32_C(0x25108),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2510b): { /* jne 0x2511e */ tick(s,UINT32_C(0x2510b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2511e);return;} }
case UINT32_C(0x2510d): { /* mov eax, 0xea */ tick(s,UINT32_C(0x2510d),5); s->r[0]=(UINT32_C(0xea)); }
case UINT32_C(0x25112): { /* xor edx, edx */ tick(s,UINT32_C(0x25112),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25114): { /* call 0x25be4 */ tick(s,UINT32_C(0x25114),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25119),32);s->ip=target;return; }
case UINT32_C(0x25119): { /* jmp 0x2551e */ tick(s,UINT32_C(0x25119),5); s->ip=UINT32_C(0x2551e);return; }
case UINT32_C(0x2511e): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x2511e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x25121): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x25121),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x25124): { /* call 0x25b90 */ tick(s,UINT32_C(0x25124),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x25129),32);s->ip=target;return; }
case UINT32_C(0x25129): { /* jmp 0x2551e */ tick(s,UINT32_C(0x25129),5); s->ip=UINT32_C(0x2551e);return; }
case UINT32_C(0x2512e): { /* mov edx, dword ptr [esi + 2] */ tick(s,UINT32_C(0x2512e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x25131): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x25131),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x25136): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x25136),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x25139): { /* call 0x25b48 */ tick(s,UINT32_C(0x25139),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x2513e),32);s->ip=target;return; }
case UINT32_C(0x2513e): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x2513e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x25141): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x25141),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x25144): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x25144),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x25149),32);s->ip=target;return; }
case UINT32_C(0x25149): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x25149),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x2514f): { /* jmp 0x25044 */ tick(s,UINT32_C(0x2514f),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25154): { /* mov eax, dword ptr [0x698d0] */ tick(s,UINT32_C(0x25154),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x25159): { /* mov edx, dword ptr [esi + 2] */ tick(s,UINT32_C(0x25159),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x2515c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2515c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2515e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2515e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x25160): { /* push eax */ tick(s,UINT32_C(0x25160),1); push(s,s->r[0],32); }
case UINT32_C(0x25161): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x25161),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x25164): { /* mov bl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x25164),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25167): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x25167),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2516a): { /* call 0x2425c */ tick(s,UINT32_C(0x2516a),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x2516f),32);s->ip=target;return; }
case UINT32_C(0x2516f): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x2516f),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25175): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25175),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x2517a): { /* mov ecx, edi */ tick(s,UINT32_C(0x2517a),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x2517c): { /* jmp 0x251ab */ tick(s,UINT32_C(0x2517c),2); s->ip=UINT32_C(0x251ab);return; }
case UINT32_C(0x2517e): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x2517e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x25180): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25180),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25183): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x25183),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25185): { /* cmp dl, 0xa4 */ tick(s,UINT32_C(0x25185),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x25188): { /* je 0x251b0 */ tick(s,UINT32_C(0x25188),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251b0);return;} }
case UINT32_C(0x2518a): { /* cmp dl, 0xb8 */ tick(s,UINT32_C(0x2518a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2518d): { /* je 0x251a3 */ tick(s,UINT32_C(0x2518d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251a3);return;} }
case UINT32_C(0x2518f): { /* cmp dl, 0xad */ tick(s,UINT32_C(0x2518f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x25192): { /* je 0x251a3 */ tick(s,UINT32_C(0x25192),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251a3);return;} }
case UINT32_C(0x25194): { /* cmp dl, 0xae */ tick(s,UINT32_C(0x25194),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x25197): { /* je 0x251a3 */ tick(s,UINT32_C(0x25197),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251a3);return;} }
case UINT32_C(0x25199): { /* cmp dl, 0xbb */ tick(s,UINT32_C(0x25199),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2519c): { /* je 0x251a3 */ tick(s,UINT32_C(0x2519c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251a3);return;} }
case UINT32_C(0x2519e): { /* cmp dl, 0xbc */ tick(s,UINT32_C(0x2519e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x251a1): { /* jne 0x251a7 */ tick(s,UINT32_C(0x251a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x251a7);return;} }
case UINT32_C(0x251a3): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x251a3),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x251a5): { /* jmp 0x251ab */ tick(s,UINT32_C(0x251a5),2); s->ip=UINT32_C(0x251ab);return; }
case UINT32_C(0x251a7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x251a7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x251a9): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x251a9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x251ab): { /* cmp dword ptr [ecx], 0 */ tick(s,UINT32_C(0x251ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x251ae): { /* jne 0x2517e */ tick(s,UINT32_C(0x251ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2517e);return;} }
case UINT32_C(0x251b0): { /* mov eax, esi */ tick(s,UINT32_C(0x251b0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x251b2): { /* call 0x24680 */ tick(s,UINT32_C(0x251b2),5); uint32_t target=UINT32_C(0x24680);push(s,UINT32_C(0x251b7),32);s->ip=target;return; }
case UINT32_C(0x251b7): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x251b7),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x251bd): { /* jmp 0x25044 */ tick(s,UINT32_C(0x251bd),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x251c2): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x251c2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x251c4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x251c4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x251c6): { /* xor eax, eax */ tick(s,UINT32_C(0x251c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x251c8): { /* mov bx, word ptr [esi + 4] */ tick(s,UINT32_C(0x251c8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x251cc): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x251cc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x251cf): { /* call 0x18a54 */ tick(s,UINT32_C(0x251cf),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x251d4),32);s->ip=target;return; }
case UINT32_C(0x251d4): { /* xor eax, eax */ tick(s,UINT32_C(0x251d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x251d6): { /* mov ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x251d6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x251da): { /* mov dword ptr [0x697f8], eax */ tick(s,UINT32_C(0x251da),5); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[0],32); }
case UINT32_C(0x251df): { /* xor eax, eax */ tick(s,UINT32_C(0x251df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x251e1): { /* mov ax, word ptr [esi + 6] */ tick(s,UINT32_C(0x251e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x251e5): { /* mov bl, byte ptr [0x6a54d] */ tick(s,UINT32_C(0x251e5),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x251eb): { /* mov dword ptr [0x697fc], eax */ tick(s,UINT32_C(0x251eb),5); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[0],32); }
case UINT32_C(0x251f0): { /* test bl, bl */ tick(s,UINT32_C(0x251f0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x251f2): { /* jne 0x25217 */ tick(s,UINT32_C(0x251f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25217);return;} }
case UINT32_C(0x251f4): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x251f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x251fb): { /* jne 0x25217 */ tick(s,UINT32_C(0x251fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25217);return;} }
case UINT32_C(0x251fd): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x251fd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25204): { /* je 0x2551e */ tick(s,UINT32_C(0x25204),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x2520a): { /* cmp byte ptr [0x697de], 0 */ tick(s,UINT32_C(0x2520a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25211): { /* jne 0x2551e */ tick(s,UINT32_C(0x25211),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x25217): { /* mov eax, 0xdd */ tick(s,UINT32_C(0x25217),5); s->r[0]=(UINT32_C(0xdd)); }
case UINT32_C(0x2521c): { /* xor edx, edx */ tick(s,UINT32_C(0x2521c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2521e): { /* call 0x25be4 */ tick(s,UINT32_C(0x2521e),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25223),32);s->ip=target;return; }
case UINT32_C(0x25223): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25223),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25228): { /* mov dx, word ptr [esi + 4] */ tick(s,UINT32_C(0x25228),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2522c): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x2522c),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25230): { /* mov dx, word ptr [esi + 6] */ tick(s,UINT32_C(0x25230),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25234): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x25234),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25238): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x25238),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x2523e): { /* jmp 0x25044 */ tick(s,UINT32_C(0x2523e),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25243): { /* mov eax, 0xe0 */ tick(s,UINT32_C(0x25243),5); s->r[0]=(UINT32_C(0xe0)); }
case UINT32_C(0x25248): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x25248),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x2524b): { /* call 0x25be4 */ tick(s,UINT32_C(0x2524b),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25250),32);s->ip=target;return; }
case UINT32_C(0x25250): { /* mov ebx, dword ptr [0x69888] */ tick(s,UINT32_C(0x25250),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69888))),32)); }
case UINT32_C(0x25256): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25256),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2525b): { /* inc ebx */ tick(s,UINT32_C(0x2525b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2525c): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2525c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2525f): { /* mov dword ptr [0x69888], ebx */ tick(s,UINT32_C(0x2525f),6); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[3],32); }
case UINT32_C(0x25265): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x25265),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25268): { /* mov dx, word ptr [0x69888] */ tick(s,UINT32_C(0x25268),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69888))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2526f): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x2526f),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25273): { /* mov eax, 0xe2 */ tick(s,UINT32_C(0x25273),5); s->r[0]=(UINT32_C(0xe2)); }
case UINT32_C(0x25278): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x25278),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x2527b): { /* call 0x25be4 */ tick(s,UINT32_C(0x2527b),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25280),32);s->ip=target;return; }
case UINT32_C(0x25280): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x25280),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25286): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25286),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x2528b): { /* mov eax, 0xe3 */ tick(s,UINT32_C(0x2528b),5); s->r[0]=(UINT32_C(0xe3)); }
case UINT32_C(0x25290): { /* xor edx, edx */ tick(s,UINT32_C(0x25290),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25292): { /* call 0x25be4 */ tick(s,UINT32_C(0x25292),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25297),32);s->ip=target;return; }
case UINT32_C(0x25297): { /* mov eax, 0xe1 */ tick(s,UINT32_C(0x25297),5); s->r[0]=(UINT32_C(0xe1)); }
case UINT32_C(0x2529c): { /* xor edx, edx */ tick(s,UINT32_C(0x2529c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2529e): { /* call 0x25be4 */ tick(s,UINT32_C(0x2529e),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x252a3),32);s->ip=target;return; }
case UINT32_C(0x252a3): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x252a3),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x252a9): { /* jmp 0x25044 */ tick(s,UINT32_C(0x252a9),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x252ae): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x252ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x252b5): { /* jne 0x252cd */ tick(s,UINT32_C(0x252b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x252cd);return;} }
case UINT32_C(0x252b7): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x252b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x252be): { /* jne 0x252cd */ tick(s,UINT32_C(0x252be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x252cd);return;} }
case UINT32_C(0x252c0): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x252c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x252c7): { /* je 0x2551e */ tick(s,UINT32_C(0x252c7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x252cd): { /* mov ecx, dword ptr [0x69888] */ tick(s,UINT32_C(0x252cd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69888))),32)); }
case UINT32_C(0x252d3): { /* inc ecx */ tick(s,UINT32_C(0x252d3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x252d4): { /* mov eax, 0xdf */ tick(s,UINT32_C(0x252d4),5); s->r[0]=(UINT32_C(0xdf)); }
case UINT32_C(0x252d9): { /* mov edx, ecx */ tick(s,UINT32_C(0x252d9),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x252db): { /* mov dword ptr [0x69888], ecx */ tick(s,UINT32_C(0x252db),6); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[1],32); }
case UINT32_C(0x252e1): { /* call 0x25be4 */ tick(s,UINT32_C(0x252e1),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x252e6),32);s->ip=target;return; }
case UINT32_C(0x252e6): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x252e6),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x252ec): { /* jmp 0x25044 */ tick(s,UINT32_C(0x252ec),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x252f1): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x252f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x252f8): { /* jne 0x25310 */ tick(s,UINT32_C(0x252f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25310);return;} }
case UINT32_C(0x252fa): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x252fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25301): { /* jne 0x25310 */ tick(s,UINT32_C(0x25301),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25310);return;} }
case UINT32_C(0x25303): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x25303),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2530a): { /* je 0x2551e */ tick(s,UINT32_C(0x2530a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x25310): { /* mov eax, 0xe1 */ tick(s,UINT32_C(0x25310),5); s->r[0]=(UINT32_C(0xe1)); }
case UINT32_C(0x25315): { /* xor edx, edx */ tick(s,UINT32_C(0x25315),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25317): { /* call 0x25be4 */ tick(s,UINT32_C(0x25317),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x2531c),32);s->ip=target;return; }
case UINT32_C(0x2531c): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x2531c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25322): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25322),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25327): { /* mov eax, 0xe3 */ tick(s,UINT32_C(0x25327),5); s->r[0]=(UINT32_C(0xe3)); }
case UINT32_C(0x2532c): { /* xor edx, edx */ tick(s,UINT32_C(0x2532c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2532e): { /* call 0x25be4 */ tick(s,UINT32_C(0x2532e),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25333),32);s->ip=target;return; }
case UINT32_C(0x25333): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x25333),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25339): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25339),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x2533e): { /* xor eax, eax */ tick(s,UINT32_C(0x2533e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25340): { /* mov dword ptr [0x69888], eax */ tick(s,UINT32_C(0x25340),5); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[0],32); }
case UINT32_C(0x25345): { /* mov eax, esi */ tick(s,UINT32_C(0x25345),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x25347): { /* call 0x20648 */ tick(s,UINT32_C(0x25347),5); uint32_t target=UINT32_C(0x20648);push(s,UINT32_C(0x2534c),32);s->ip=target;return; }
case UINT32_C(0x2534c): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x2534c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x25351): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x25351),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x25354): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x25354),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x25357): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x25357),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2535a): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x2535a),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x25360): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x25360),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25366): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25366),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x2536b): { /* cmp dword ptr [0x6984c], 1 */ tick(s,UINT32_C(0x2536b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6984c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x25372): { /* jle 0x2537c */ tick(s,UINT32_C(0x25372),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2537c);return;} }
case UINT32_C(0x25374): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x25374),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x25377): { /* call 0x25b90 */ tick(s,UINT32_C(0x25377),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x2537c),32);s->ip=target;return; }
case UINT32_C(0x2537c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2537c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2537f): { /* call 0x20d78 */ tick(s,UINT32_C(0x2537f),5); uint32_t target=UINT32_C(0x20d78);push(s,UINT32_C(0x25384),32);s->ip=target;return; }
case UINT32_C(0x25384): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25384),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25389): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x25389),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2538f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2538f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25391): { /* pop ebp */ tick(s,UINT32_C(0x25391),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25392): { /* pop edi */ tick(s,UINT32_C(0x25392),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25393): { /* pop esi */ tick(s,UINT32_C(0x25393),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25394): { /* pop edx */ tick(s,UINT32_C(0x25394),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25395): { /* pop ecx */ tick(s,UINT32_C(0x25395),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25396): { /* pop ebx */ tick(s,UINT32_C(0x25396),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25397): { /* ret  */ tick(s,UINT32_C(0x25397),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25398): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x25398),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2539b): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x2539b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2539e): { /* jne 0x253ac */ tick(s,UINT32_C(0x2539e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x253ac);return;} }
case UINT32_C(0x253a0): { /* test byte ptr [eax + 4], 0x10 */ tick(s,UINT32_C(0x253a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x253a4): { /* jne 0x253ac */ tick(s,UINT32_C(0x253a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x253ac);return;} }
case UINT32_C(0x253a6): { /* dec dword ptr [0x69850] */ tick(s,UINT32_C(0x253a6),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x69850))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69850))),v,32); }
case UINT32_C(0x253ac): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x253ac),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x253b2): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x253b2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x253b8): { /* mov eax, esi */ tick(s,UINT32_C(0x253b8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x253ba): { /* xor ebx, ebx */ tick(s,UINT32_C(0x253ba),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x253bc): { /* call 0x1b130 */ tick(s,UINT32_C(0x253bc),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x253c1),32);s->ip=target;return; }
case UINT32_C(0x253c1): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x253c1),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x253c3): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x253c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x253c6): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x253c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x253c9): { /* jne 0x253cd */ tick(s,UINT32_C(0x253c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x253cd);return;} }
case UINT32_C(0x253cb): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x253cb),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x253cd): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x253cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x253d0): { /* cmp byte ptr [eax], 0xa9 */ tick(s,UINT32_C(0x253d0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x253d3): { /* je 0x2551e */ tick(s,UINT32_C(0x253d3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x253d9): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x253d9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x253db): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x253db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x253de): { /* cmp byte ptr [eax], 0xab */ tick(s,UINT32_C(0x253de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x253e1): { /* je 0x2551e */ tick(s,UINT32_C(0x253e1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x253e7): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x253e7),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x253ec): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x253ec),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x253ef): { /* call 0x25b48 */ tick(s,UINT32_C(0x253ef),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x253f4),32);s->ip=target;return; }
case UINT32_C(0x253f4): { /* inc dword ptr [0x6984c] */ tick(s,UINT32_C(0x253f4),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6984c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6984c))),v,32); }
case UINT32_C(0x253fa): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x253fa),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25400): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25400),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25405): { /* test byte ptr [esi + 4], 0x10 */ tick(s,UINT32_C(0x25405),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x25409): { /* jne 0x25425 */ tick(s,UINT32_C(0x25409),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25425);return;} }
case UINT32_C(0x2540b): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x2540b),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x2540d): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2540d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x25410): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x25410),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x25413): { /* jne 0x25417 */ tick(s,UINT32_C(0x25413),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25417);return;} }
case UINT32_C(0x25415): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x25415),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x25417): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x25417),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x2541a): { /* cmp byte ptr [eax], 0xa9 */ tick(s,UINT32_C(0x2541a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2541d): { /* jne 0x25425 */ tick(s,UINT32_C(0x2541d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25425);return;} }
case UINT32_C(0x2541f): { /* dec dword ptr [0x69850] */ tick(s,UINT32_C(0x2541f),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x69850))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69850))),v,32); }
case UINT32_C(0x25425): { /* cmp byte ptr [esi + 1], 0xc */ tick(s,UINT32_C(0x25425),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x25429): { /* jne 0x25509 */ tick(s,UINT32_C(0x25429),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x2542f): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x2542f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x25435): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x25435),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x2543b): { /* mov eax, esi */ tick(s,UINT32_C(0x2543b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2543d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2543d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2543f): { /* call 0x1b130 */ tick(s,UINT32_C(0x2543f),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x25444),32);s->ip=target;return; }
case UINT32_C(0x25444): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x25444),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25447): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x25447),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2544a): { /* jne 0x2545e */ tick(s,UINT32_C(0x2544a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2545e);return;} }
case UINT32_C(0x2544c): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2544c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x2544f): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x2544f),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x25452): { /* jle 0x2551e */ tick(s,UINT32_C(0x25452),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2551e);return;} }
case UINT32_C(0x25458): { /* inc ebx */ tick(s,UINT32_C(0x25458),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x25459): { /* and bl, 0xfe */ tick(s,UINT32_C(0x25459),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2545c): { /* jmp 0x2546b */ tick(s,UINT32_C(0x2545c),2); s->ip=UINT32_C(0x2546b);return; }
case UINT32_C(0x2545e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2545e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x25460): { /* mov bl, ah */ tick(s,UINT32_C(0x25460),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25462): { /* mov ebx, dword ptr [ebx + 0x69899] */ tick(s,UINT32_C(0x25462),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[3])),32)); }
case UINT32_C(0x25468): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x25468),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x2546b): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x2546b),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x25470): { /* mov edx, 8 */ tick(s,UINT32_C(0x25470),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x25475): { /* call 0x25abc */ tick(s,UINT32_C(0x25475),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2547a),32);s->ip=target;return; }
case UINT32_C(0x2547a): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x2547a),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25480): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25480),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25485): { /* cmp byte ptr [0x6a59c], 0 */ tick(s,UINT32_C(0x25485),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2548c): { /* jne 0x25509 */ tick(s,UINT32_C(0x2548c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x25492): { /* cmp byte ptr [0x6c16d], 0 */ tick(s,UINT32_C(0x25492),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c16d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25499): { /* jne 0x25509 */ tick(s,UINT32_C(0x25499),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x2549f): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x2549f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x254a1): { /* jmp 0x254ad */ tick(s,UINT32_C(0x254a1),2); s->ip=UINT32_C(0x254ad);return; }
case UINT32_C(0x254a3): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x254a3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x254a6): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x254a6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x254a9): { /* jne 0x254b1 */ tick(s,UINT32_C(0x254a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x254b1);return;} }
case UINT32_C(0x254ab): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x254ab),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x254ad): { /* test ebx, ebx */ tick(s,UINT32_C(0x254ad),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x254af): { /* jne 0x254a3 */ tick(s,UINT32_C(0x254af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x254a3);return;} }
case UINT32_C(0x254b1): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x254b1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x254b4): { /* cmp byte ptr [ecx], 0xa6 */ tick(s,UINT32_C(0x254b4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x254b7): { /* jne 0x25509 */ tick(s,UINT32_C(0x254b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x254b9): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x254b9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x254bc): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x254bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x254be): { /* cmp ah, 2 */ tick(s,UINT32_C(0x254be),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x254c1): { /* je 0x254c8 */ tick(s,UINT32_C(0x254c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254c8);return;} }
case UINT32_C(0x254c3): { /* cmp ah, 0xd */ tick(s,UINT32_C(0x254c3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x254c6): { /* jne 0x25509 */ tick(s,UINT32_C(0x254c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x254c8): { /* mov edx, ecx */ tick(s,UINT32_C(0x254c8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x254ca): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x254ca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x254cd): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x254cd),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x254d2),32);s->ip=target;return; }
case UINT32_C(0x254d2): { /* test eax, eax */ tick(s,UINT32_C(0x254d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x254d4): { /* jne 0x25509 */ tick(s,UINT32_C(0x254d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x254d6): { /* mov eax, ecx */ tick(s,UINT32_C(0x254d6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x254d8): { /* call 0x3b490 */ tick(s,UINT32_C(0x254d8),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x254dd),32);s->ip=target;return; }
case UINT32_C(0x254dd): { /* test eax, eax */ tick(s,UINT32_C(0x254dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x254df): { /* jne 0x25509 */ tick(s,UINT32_C(0x254df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25509);return;} }
case UINT32_C(0x254e1): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x254e1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x254e4): { /* call 0x3b1e0 */ tick(s,UINT32_C(0x254e4),5); uint32_t target=UINT32_C(0x3b1e0);push(s,UINT32_C(0x254e9),32);s->ip=target;return; }
case UINT32_C(0x254e9): { /* test eax, eax */ tick(s,UINT32_C(0x254e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x254eb): { /* je 0x254f8 */ tick(s,UINT32_C(0x254eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254f8);return;} }
case UINT32_C(0x254ed): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x254ed),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x254f0): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x254f0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x254f3): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x254f3),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x254f6): { /* jmp 0x25509 */ tick(s,UINT32_C(0x254f6),2); s->ip=UINT32_C(0x25509);return; }
case UINT32_C(0x254f8): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x254f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x254fb): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x254fb),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x254fe): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x254fe),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25504): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25504),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25509): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x25509),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x2550f): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x2550f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x25515): { /* mov eax, esi */ tick(s,UINT32_C(0x25515),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x25517): { /* xor ebx, ebx */ tick(s,UINT32_C(0x25517),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x25519): { /* call 0x1b130 */ tick(s,UINT32_C(0x25519),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x2551e),32);s->ip=target;return; }
case UINT32_C(0x2551e): { /* mov dword ptr [0x6ba1c], edi */ tick(s,UINT32_C(0x2551e),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba1c))),s->r[7],32); }
case UINT32_C(0x25524): { /* jmp 0x25044 */ tick(s,UINT32_C(0x25524),5); s->ip=UINT32_C(0x25044);return; }
case UINT32_C(0x25529): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25529),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2552e): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x2552e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x25530): { /* mov esp, ebp */ tick(s,UINT32_C(0x25530),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25532): { /* pop ebp */ tick(s,UINT32_C(0x25532),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25533): { /* pop edi */ tick(s,UINT32_C(0x25533),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25534): { /* pop esi */ tick(s,UINT32_C(0x25534),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25535): { /* pop edx */ tick(s,UINT32_C(0x25535),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25536): { /* pop ecx */ tick(s,UINT32_C(0x25536),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25537): { /* pop ebx */ tick(s,UINT32_C(0x25537),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25538): { /* ret  */ tick(s,UINT32_C(0x25538),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2553c): { /* push ebx */ tick(s,UINT32_C(0x2553c),1); push(s,s->r[3],32); }
case UINT32_C(0x2553d): { /* push ecx */ tick(s,UINT32_C(0x2553d),1); push(s,s->r[1],32); }
case UINT32_C(0x2553e): { /* push edx */ tick(s,UINT32_C(0x2553e),1); push(s,s->r[2],32); }
case UINT32_C(0x2553f): { /* push ebp */ tick(s,UINT32_C(0x2553f),1); push(s,s->r[5],32); }
case UINT32_C(0x25540): { /* mov ebp, esp */ tick(s,UINT32_C(0x25540),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25542): { /* mov edx, eax */ tick(s,UINT32_C(0x25542),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x25544): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x25544),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x25547): { /* jne 0x255cf */ tick(s,UINT32_C(0x25547),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255cf);return;} }
case UINT32_C(0x2554d): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2554d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x25550): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x25550),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x25553): { /* jne 0x2557b */ tick(s,UINT32_C(0x25553),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2557b);return;} }
case UINT32_C(0x25555): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x25555),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2555c): { /* jne 0x25571 */ tick(s,UINT32_C(0x2555c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25571);return;} }
case UINT32_C(0x2555e): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2555e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25561): { /* cmp ebx, 0xffff8000 */ tick(s,UINT32_C(0x25561),6); uint32_t a=s->r[3],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25567): { /* jl 0x2557b */ tick(s,UINT32_C(0x25567),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2557b);return;} }
case UINT32_C(0x25569): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x25569),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2556f): { /* jg 0x2557b */ tick(s,UINT32_C(0x2556f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2557b);return;} }
case UINT32_C(0x25571): { /* mov eax, 1 */ tick(s,UINT32_C(0x25571),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x25576): { /* pop ebp */ tick(s,UINT32_C(0x25576),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25577): { /* pop edx */ tick(s,UINT32_C(0x25577),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25578): { /* pop ecx */ tick(s,UINT32_C(0x25578),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25579): { /* pop ebx */ tick(s,UINT32_C(0x25579),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2557a): { /* ret  */ tick(s,UINT32_C(0x2557a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2557b): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x2557b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2557d): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x2557d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x25580): { /* jne 0x255b4 */ tick(s,UINT32_C(0x25580),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255b4);return;} }
case UINT32_C(0x25582): { /* mov bl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x25582),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25585): { /* mov byte ptr [edx + 4], bl */ tick(s,UINT32_C(0x25585),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25588): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x25588),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2558b): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x2558b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2558e): { /* jne 0x2559b */ tick(s,UINT32_C(0x2558e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2559b);return;} }
case UINT32_C(0x25590): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x25590),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25593): { /* cmp al, 0xb */ tick(s,UINT32_C(0x25593),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x25595): { /* je 0x2559b */ tick(s,UINT32_C(0x25595),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2559b);return;} }
case UINT32_C(0x25597): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x25597),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x25599): { /* jne 0x255a0 */ tick(s,UINT32_C(0x25599),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255a0);return;} }
case UINT32_C(0x2559b): { /* cmp byte ptr [edx], 7 */ tick(s,UINT32_C(0x2559b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2559e): { /* jne 0x255aa */ tick(s,UINT32_C(0x2559e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255aa);return;} }
case UINT32_C(0x255a0): { /* mov eax, 2 */ tick(s,UINT32_C(0x255a0),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x255a5): { /* pop ebp */ tick(s,UINT32_C(0x255a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x255a6): { /* pop edx */ tick(s,UINT32_C(0x255a6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x255a7): { /* pop ecx */ tick(s,UINT32_C(0x255a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x255a8): { /* pop ebx */ tick(s,UINT32_C(0x255a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x255a9): { /* ret  */ tick(s,UINT32_C(0x255a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255aa): { /* mov eax, 3 */ tick(s,UINT32_C(0x255aa),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x255af): { /* pop ebp */ tick(s,UINT32_C(0x255af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x255b0): { /* pop edx */ tick(s,UINT32_C(0x255b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x255b1): { /* pop ecx */ tick(s,UINT32_C(0x255b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x255b2): { /* pop ebx */ tick(s,UINT32_C(0x255b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x255b3): { /* ret  */ tick(s,UINT32_C(0x255b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255b4): { /* cmp cl, 2 */ tick(s,UINT32_C(0x255b4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x255b7): { /* jne 0x255cf */ tick(s,UINT32_C(0x255b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255cf);return;} }
case UINT32_C(0x255b9): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x255b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x255bd): { /* jne 0x255cf */ tick(s,UINT32_C(0x255bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255cf);return;} }
case UINT32_C(0x255bf): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x255bf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x255c3): { /* jne 0x255cf */ tick(s,UINT32_C(0x255c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x255cf);return;} }
case UINT32_C(0x255c5): { /* mov eax, 4 */ tick(s,UINT32_C(0x255c5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x255ca): { /* pop ebp */ tick(s,UINT32_C(0x255ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x255cb): { /* pop edx */ tick(s,UINT32_C(0x255cb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x255cc): { /* pop ecx */ tick(s,UINT32_C(0x255cc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x255cd): { /* pop ebx */ tick(s,UINT32_C(0x255cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x255ce): { /* ret  */ tick(s,UINT32_C(0x255ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255cf): { /* xor eax, eax */ tick(s,UINT32_C(0x255cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x255d1): { /* pop ebp */ tick(s,UINT32_C(0x255d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x255d2): { /* pop edx */ tick(s,UINT32_C(0x255d2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x255d3): { /* pop ecx */ tick(s,UINT32_C(0x255d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x255d4): { /* pop ebx */ tick(s,UINT32_C(0x255d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x255d5): { /* ret  */ tick(s,UINT32_C(0x255d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255d8): { /* push esi */ tick(s,UINT32_C(0x255d8),1); push(s,s->r[6],32); }
case UINT32_C(0x255d9): { /* push ebp */ tick(s,UINT32_C(0x255d9),1); push(s,s->r[5],32); }
case UINT32_C(0x255da): { /* mov ebp, esp */ tick(s,UINT32_C(0x255da),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x255dc): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x255dc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x255df): { /* mov esi, eax */ tick(s,UINT32_C(0x255df),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x255e1): { /* cmp byte ptr [eax], 0xd */ tick(s,UINT32_C(0x255e1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x255e4): { /* jbe 0x255f0 */ tick(s,UINT32_C(0x255e4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x255f0);return;} }
case UINT32_C(0x255e6): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x255e6),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x255eb): { /* mov esp, ebp */ tick(s,UINT32_C(0x255eb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x255ed): { /* pop ebp */ tick(s,UINT32_C(0x255ed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x255ee): { /* pop esi */ tick(s,UINT32_C(0x255ee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x255ef): { /* ret  */ tick(s,UINT32_C(0x255ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255f0): { /* cmp byte ptr [esi], 0xc */ tick(s,UINT32_C(0x255f0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x255f3): { /* jne 0x25610 */ tick(s,UINT32_C(0x255f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25610);return;} }
case UINT32_C(0x255f5): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x255f5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x255f8): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x255f8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x255fb): { /* seta al */ tick(s,UINT32_C(0x255fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x255fe): { /* and eax, 0xff */ tick(s,UINT32_C(0x255fe),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25603): { /* je 0x25610 */ tick(s,UINT32_C(0x25603),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25610);return;} }
case UINT32_C(0x25605): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x25605),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x2560b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2560b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2560e): { /* jmp 0x2566e */ tick(s,UINT32_C(0x2560e),2); s->ip=UINT32_C(0x2566e);return; }
case UINT32_C(0x25610): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x25610),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25613): { /* cmp ah, 9 */ tick(s,UINT32_C(0x25613),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x25616): { /* je 0x2561d */ tick(s,UINT32_C(0x25616),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2561d);return;} }
case UINT32_C(0x25618): { /* cmp ah, 8 */ tick(s,UINT32_C(0x25618),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2561b): { /* jne 0x25626 */ tick(s,UINT32_C(0x2561b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25626);return;} }
case UINT32_C(0x2561d): { /* mov dword ptr [ebp - 4], 0x7e */ tick(s,UINT32_C(0x2561d),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x7e),32); }
case UINT32_C(0x25624): { /* jmp 0x2562d */ tick(s,UINT32_C(0x25624),2); s->ip=UINT32_C(0x2562d);return; }
case UINT32_C(0x25626): { /* mov dword ptr [ebp - 4], 0x1c */ tick(s,UINT32_C(0x25626),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1c),32); }
case UINT32_C(0x2562d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2562d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25630): { /* mov ah, byte ptr [0x697de] */ tick(s,UINT32_C(0x25630),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25636): { /* mov byte ptr [ebp - 0x14], al */ tick(s,UINT32_C(0x25636),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25639): { /* cmp ah, 1 */ tick(s,UINT32_C(0x25639),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2563c): { /* jle 0x25656 */ tick(s,UINT32_C(0x2563c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x25656);return;} }
case UINT32_C(0x2563e): { /* xor eax, eax */ tick(s,UINT32_C(0x2563e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25640): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x25640),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25643): { /* push eax */ tick(s,UINT32_C(0x25643),1); push(s,s->r[0],32); }
case UINT32_C(0x25644): { /* xor eax, eax */ tick(s,UINT32_C(0x25644),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25646): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x25646),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25648): { /* push eax */ tick(s,UINT32_C(0x25648),1); push(s,s->r[0],32); }
case UINT32_C(0x25649): { /* push 0x64244 */ tick(s,UINT32_C(0x25649),5); push(s,UINT32_C(0x64244),32); }
case UINT32_C(0x2564e): { /* call 0x53b9b */ tick(s,UINT32_C(0x2564e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x25653),32);s->ip=target;return; }
case UINT32_C(0x25653): { /* add esp, 0xc */ tick(s,UINT32_C(0x25653),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25656): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x25656),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25659): { /* mov byte ptr [ebp - 0x13], al */ tick(s,UINT32_C(0x25659),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2565c): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x2565c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2565f): { /* mov byte ptr [ebp - 0x11], al */ tick(s,UINT32_C(0x2565f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffef) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25662): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x25662),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25665): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x25665),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25668): { /* lea eax, [ebp - 0x14] */ tick(s,UINT32_C(0x25668),3); s->r[0]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x2566b): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x2566b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2566e): { /* call 0x1b130 */ tick(s,UINT32_C(0x2566e),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x25673),32);s->ip=target;return; }
case UINT32_C(0x25673): { /* mov esp, ebp */ tick(s,UINT32_C(0x25673),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25675): { /* pop ebp */ tick(s,UINT32_C(0x25675),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25676): { /* pop esi */ tick(s,UINT32_C(0x25676),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25677): { /* ret  */ tick(s,UINT32_C(0x25677),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25678): { /* push ebx */ tick(s,UINT32_C(0x25678),1); push(s,s->r[3],32); }
case UINT32_C(0x25679): { /* push ecx */ tick(s,UINT32_C(0x25679),1); push(s,s->r[1],32); }
case UINT32_C(0x2567a): { /* push ebp */ tick(s,UINT32_C(0x2567a),1); push(s,s->r[5],32); }
case UINT32_C(0x2567b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2567b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2567d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2567d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2567f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2567f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x25681): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x25681),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25683): { /* cmp cl, 0x34 */ tick(s,UINT32_C(0x25683),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x25686): { /* je 0x2568d */ tick(s,UINT32_C(0x25686),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2568d);return;} }
case UINT32_C(0x25688): { /* cmp cl, 0x36 */ tick(s,UINT32_C(0x25688),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x2568b): { /* jne 0x2569c */ tick(s,UINT32_C(0x2568b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2569c);return;} }
case UINT32_C(0x2568d): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x2568d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x2568f): { /* mov eax, dword ptr [eax - 3] */ tick(s,UINT32_C(0x2568f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x25692): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x25692),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x25695): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x25695),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25698): { /* pop ebp */ tick(s,UINT32_C(0x25698),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25699): { /* pop ecx */ tick(s,UINT32_C(0x25699),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2569a): { /* pop ebx */ tick(s,UINT32_C(0x2569a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2569b): { /* ret  */ tick(s,UINT32_C(0x2569b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2569c): { /* cmp cl, 0x78 */ tick(s,UINT32_C(0x2569c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x2569f): { /* jne 0x256bc */ tick(s,UINT32_C(0x2569f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x256bc);return;} }
case UINT32_C(0x256a1): { /* inc eax */ tick(s,UINT32_C(0x256a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x256a2): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x256a2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x256a4): { /* cmp byte ptr [edx + 1], 8 */ tick(s,UINT32_C(0x256a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x256a8): { /* jne 0x256b3 */ tick(s,UINT32_C(0x256a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x256b3);return;} }
case UINT32_C(0x256aa): { /* mov eax, 3 */ tick(s,UINT32_C(0x256aa),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x256af): { /* pop ebp */ tick(s,UINT32_C(0x256af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256b0): { /* pop ecx */ tick(s,UINT32_C(0x256b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x256b1): { /* pop ebx */ tick(s,UINT32_C(0x256b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256b2): { /* ret  */ tick(s,UINT32_C(0x256b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256b3): { /* mov eax, 7 */ tick(s,UINT32_C(0x256b3),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x256b8): { /* pop ebp */ tick(s,UINT32_C(0x256b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256b9): { /* pop ecx */ tick(s,UINT32_C(0x256b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x256ba): { /* pop ebx */ tick(s,UINT32_C(0x256ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256bb): { /* ret  */ tick(s,UINT32_C(0x256bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256bc): { /* mov eax, 4 */ tick(s,UINT32_C(0x256bc),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x256c1): { /* pop ebp */ tick(s,UINT32_C(0x256c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256c2): { /* pop ecx */ tick(s,UINT32_C(0x256c2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x256c3): { /* pop ebx */ tick(s,UINT32_C(0x256c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256c4): { /* ret  */ tick(s,UINT32_C(0x256c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256c8): { /* push ebx */ tick(s,UINT32_C(0x256c8),1); push(s,s->r[3],32); }
case UINT32_C(0x256c9): { /* push ecx */ tick(s,UINT32_C(0x256c9),1); push(s,s->r[1],32); }
case UINT32_C(0x256ca): { /* push esi */ tick(s,UINT32_C(0x256ca),1); push(s,s->r[6],32); }
case UINT32_C(0x256cb): { /* push ebp */ tick(s,UINT32_C(0x256cb),1); push(s,s->r[5],32); }
case UINT32_C(0x256cc): { /* mov ebp, esp */ tick(s,UINT32_C(0x256cc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x256ce): { /* mov esi, eax */ tick(s,UINT32_C(0x256ce),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x256d0): { /* mov ecx, edx */ tick(s,UINT32_C(0x256d0),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x256d2): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x256d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x256d9): { /* jle 0x256e9 */ tick(s,UINT32_C(0x256d9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x256e9);return;} }
case UINT32_C(0x256db): { /* push edx */ tick(s,UINT32_C(0x256db),1); push(s,s->r[2],32); }
case UINT32_C(0x256dc): { /* push 0x6425c */ tick(s,UINT32_C(0x256dc),5); push(s,UINT32_C(0x6425c),32); }
case UINT32_C(0x256e1): { /* call 0x53b9b */ tick(s,UINT32_C(0x256e1),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x256e6),32);s->ip=target;return; }
case UINT32_C(0x256e6): { /* add esp, 8 */ tick(s,UINT32_C(0x256e6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256e9): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x256e9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x256f0): { /* je 0x25744 */ tick(s,UINT32_C(0x256f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25744);return;} }
case UINT32_C(0x256f2): { /* mov eax, 0x8d */ tick(s,UINT32_C(0x256f2),5); s->r[0]=(UINT32_C(0x8d)); }
case UINT32_C(0x256f7): { /* mov edx, 0xe008 */ tick(s,UINT32_C(0x256f7),5); s->r[2]=(UINT32_C(0xe008)); }
case UINT32_C(0x256fc): { /* mov ebx, 9 */ tick(s,UINT32_C(0x256fc),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x25701): { /* call 0x25b04 */ tick(s,UINT32_C(0x25701),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x25706),32);s->ip=target;return; }
case UINT32_C(0x25706): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25706),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2570c): { /* add edx, 0xb */ tick(s,UINT32_C(0x2570c),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2570f): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x2570f),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x25712): { /* jne 0x2571b */ tick(s,UINT32_C(0x25712),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2571b);return;} }
case UINT32_C(0x25714): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x25714),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x25719): { /* jmp 0x25720 */ tick(s,UINT32_C(0x25719),2); s->ip=UINT32_C(0x25720);return; }
case UINT32_C(0x2571b): { /* mov ecx, 0x80 */ tick(s,UINT32_C(0x2571b),5); s->r[1]=(UINT32_C(0x80)); }
case UINT32_C(0x25720): { /* xor eax, eax */ tick(s,UINT32_C(0x25720),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25722): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x25722),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25724): { /* or eax, ecx */ tick(s,UINT32_C(0x25724),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25726): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x25726),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25728): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25728),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2572d): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x2572d),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x25734): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x25734),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2573b): { /* mov word ptr [eax + 0x10], si */ tick(s,UINT32_C(0x2573b),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2573f): { /* pop ebp */ tick(s,UINT32_C(0x2573f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25740): { /* pop esi */ tick(s,UINT32_C(0x25740),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25741): { /* pop ecx */ tick(s,UINT32_C(0x25741),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25742): { /* pop ebx */ tick(s,UINT32_C(0x25742),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25743): { /* ret  */ tick(s,UINT32_C(0x25743),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25744): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x25744),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x25749): { /* call 0x25c3c */ tick(s,UINT32_C(0x25749),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x2574e),32);s->ip=target;return; }
case UINT32_C(0x2574e): { /* pop ebp */ tick(s,UINT32_C(0x2574e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2574f): { /* pop esi */ tick(s,UINT32_C(0x2574f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25750): { /* pop ecx */ tick(s,UINT32_C(0x25750),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25751): { /* pop ebx */ tick(s,UINT32_C(0x25751),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25752): { /* ret  */ tick(s,UINT32_C(0x25752),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25754): { /* push ecx */ tick(s,UINT32_C(0x25754),1); push(s,s->r[1],32); }
case UINT32_C(0x25755): { /* push esi */ tick(s,UINT32_C(0x25755),1); push(s,s->r[6],32); }
case UINT32_C(0x25756): { /* push ebp */ tick(s,UINT32_C(0x25756),1); push(s,s->r[5],32); }
case UINT32_C(0x25757): { /* mov ebp, esp */ tick(s,UINT32_C(0x25757),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25759): { /* sub esp, 4 */ tick(s,UINT32_C(0x25759),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2575c): { /* mov esi, eax */ tick(s,UINT32_C(0x2575c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2575e): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x2575e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25761): { /* mov ecx, ebx */ tick(s,UINT32_C(0x25761),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x25763): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x25763),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2576a): { /* jle 0x2577f */ tick(s,UINT32_C(0x2576a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2577f);return;} }
case UINT32_C(0x2576c): { /* xor eax, eax */ tick(s,UINT32_C(0x2576c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2576e): { /* push ebx */ tick(s,UINT32_C(0x2576e),1); push(s,s->r[3],32); }
case UINT32_C(0x2576f): { /* mov al, dl */ tick(s,UINT32_C(0x2576f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25771): { /* push eax */ tick(s,UINT32_C(0x25771),1); push(s,s->r[0],32); }
case UINT32_C(0x25772): { /* push 0x64270 */ tick(s,UINT32_C(0x25772),5); push(s,UINT32_C(0x64270),32); }
case UINT32_C(0x25777): { /* call 0x53b9b */ tick(s,UINT32_C(0x25777),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x2577c),32);s->ip=target;return; }
case UINT32_C(0x2577c): { /* add esp, 0xc */ tick(s,UINT32_C(0x2577c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2577f): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x2577f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25786): { /* je 0x25804 */ tick(s,UINT32_C(0x25786),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25804);return;} }
case UINT32_C(0x2578c): { /* cmp ecx, 0x2b */ tick(s,UINT32_C(0x2578c),3); uint32_t a=s->r[1],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2578f): { /* jne 0x257a2 */ tick(s,UINT32_C(0x2578f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x257a2);return;} }
case UINT32_C(0x25791): { /* mov eax, 0x8d */ tick(s,UINT32_C(0x25791),5); s->r[0]=(UINT32_C(0x8d)); }
case UINT32_C(0x25796): { /* mov edx, 0xe008 */ tick(s,UINT32_C(0x25796),5); s->r[2]=(UINT32_C(0xe008)); }
case UINT32_C(0x2579b): { /* mov ebx, 9 */ tick(s,UINT32_C(0x2579b),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x257a0): { /* jmp 0x257ae */ tick(s,UINT32_C(0x257a0),2); s->ip=UINT32_C(0x257ae);return; }
case UINT32_C(0x257a2): { /* mov eax, 0x8d */ tick(s,UINT32_C(0x257a2),5); s->r[0]=(UINT32_C(0x8d)); }
case UINT32_C(0x257a7): { /* mov ebx, 6 */ tick(s,UINT32_C(0x257a7),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x257ac): { /* mov edx, esi */ tick(s,UINT32_C(0x257ac),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x257ae): { /* call 0x25b04 */ tick(s,UINT32_C(0x257ae),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x257b3),32);s->ip=target;return; }
case UINT32_C(0x257b3): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x257b3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x257b9): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x257b9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x257bc): { /* add ebx, 0xb */ tick(s,UINT32_C(0x257bc),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x257bf): { /* cmp dh, 8 */ tick(s,UINT32_C(0x257bf),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x257c2): { /* jne 0x257cb */ tick(s,UINT32_C(0x257c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x257cb);return;} }
case UINT32_C(0x257c4): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x257c4),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x257c9): { /* jmp 0x257d0 */ tick(s,UINT32_C(0x257c9),2); s->ip=UINT32_C(0x257d0);return; }
case UINT32_C(0x257cb): { /* mov edx, 0x80 */ tick(s,UINT32_C(0x257cb),5); s->r[2]=(UINT32_C(0x80)); }
case UINT32_C(0x257d0): { /* xor eax, eax */ tick(s,UINT32_C(0x257d0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x257d2): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x257d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x257d4): { /* or eax, edx */ tick(s,UINT32_C(0x257d4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x257d6): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x257d6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x257d8): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x257d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x257dd): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x257dd),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x257e4): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x257e4),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x257eb): { /* cmp ecx, 0x2b */ tick(s,UINT32_C(0x257eb),3); uint32_t a=s->r[1],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x257ee): { /* je 0x257f5 */ tick(s,UINT32_C(0x257ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x257f5);return;} }
case UINT32_C(0x257f0): { /* mov esi, 0xf008 */ tick(s,UINT32_C(0x257f0),5); s->r[6]=(UINT32_C(0xf008)); }
case UINT32_C(0x257f5): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x257f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x257fa): { /* mov word ptr [eax + 0x10], si */ tick(s,UINT32_C(0x257fa),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x257fe): { /* mov esp, ebp */ tick(s,UINT32_C(0x257fe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25800): { /* pop ebp */ tick(s,UINT32_C(0x25800),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25801): { /* pop esi */ tick(s,UINT32_C(0x25801),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25802): { /* pop ecx */ tick(s,UINT32_C(0x25802),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25803): { /* ret  */ tick(s,UINT32_C(0x25803),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25804): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x25804),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x25809): { /* call 0x25c3c */ tick(s,UINT32_C(0x25809),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x2580e),32);s->ip=target;return; }
case UINT32_C(0x2580e): { /* mov esp, ebp */ tick(s,UINT32_C(0x2580e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25810): { /* pop ebp */ tick(s,UINT32_C(0x25810),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25811): { /* pop esi */ tick(s,UINT32_C(0x25811),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25812): { /* pop ecx */ tick(s,UINT32_C(0x25812),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25813): { /* ret  */ tick(s,UINT32_C(0x25813),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25874): { /* push ebx */ tick(s,UINT32_C(0x25874),1); push(s,s->r[3],32); }
case UINT32_C(0x25875): { /* push ecx */ tick(s,UINT32_C(0x25875),1); push(s,s->r[1],32); }
case UINT32_C(0x25876): { /* push ebp */ tick(s,UINT32_C(0x25876),1); push(s,s->r[5],32); }
case UINT32_C(0x25877): { /* mov ebp, esp */ tick(s,UINT32_C(0x25877),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25879): { /* mov ecx, eax */ tick(s,UINT32_C(0x25879),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2587b): { /* mov ebx, edx */ tick(s,UINT32_C(0x2587b),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2587d): { /* test ebx, ebx */ tick(s,UINT32_C(0x2587d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2587f): { /* je 0x25888 */ tick(s,UINT32_C(0x2587f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25888);return;} }
case UINT32_C(0x25881): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x25881),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25883): { /* cmp ah, 0x14 */ tick(s,UINT32_C(0x25883),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x25886): { /* jne 0x2588e */ tick(s,UINT32_C(0x25886),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2588e);return;} }
case UINT32_C(0x25888): { /* xor eax, eax */ tick(s,UINT32_C(0x25888),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2588a): { /* pop ebp */ tick(s,UINT32_C(0x2588a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2588b): { /* pop ecx */ tick(s,UINT32_C(0x2588b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2588c): { /* pop ebx */ tick(s,UINT32_C(0x2588c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2588d): { /* ret  */ tick(s,UINT32_C(0x2588d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2588e): { /* cmp ah, 7 */ tick(s,UINT32_C(0x2588e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x25891): { /* ja 0x258bd */ tick(s,UINT32_C(0x25891),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x258bd);return;} }
case UINT32_C(0x25893): { /* cmp ah, 2 */ tick(s,UINT32_C(0x25893),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25896): { /* jne 0x25888 */ tick(s,UINT32_C(0x25896),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25888);return;} }
case UINT32_C(0x25898): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x25898),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2589b): { /* test al, al */ tick(s,UINT32_C(0x2589b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2589d): { /* je 0x258aa */ tick(s,UINT32_C(0x2589d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x258aa);return;} }
case UINT32_C(0x2589f): { /* cmp al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x2589f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x258a2): { /* jne 0x25888 */ tick(s,UINT32_C(0x258a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25888);return;} }
case UINT32_C(0x258a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x258a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x258a6): { /* pop ebp */ tick(s,UINT32_C(0x258a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x258a7): { /* pop ecx */ tick(s,UINT32_C(0x258a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x258a8): { /* pop ebx */ tick(s,UINT32_C(0x258a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x258a9): { /* ret  */ tick(s,UINT32_C(0x258a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x258aa): { /* mov eax, ebx */ tick(s,UINT32_C(0x258aa),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x258ac): { /* mov edx, ecx */ tick(s,UINT32_C(0x258ac),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x258ae): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x258ae),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x258b3),32);s->ip=target;return; }
case UINT32_C(0x258b3): { /* test eax, eax */ tick(s,UINT32_C(0x258b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x258b5): { /* jne 0x25888 */ tick(s,UINT32_C(0x258b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25888);return;} }
case UINT32_C(0x258b7): { /* mov eax, ebx */ tick(s,UINT32_C(0x258b7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x258b9): { /* pop ebp */ tick(s,UINT32_C(0x258b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x258ba): { /* pop ecx */ tick(s,UINT32_C(0x258ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x258bb): { /* pop ebx */ tick(s,UINT32_C(0x258bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x258bc): { /* ret  */ tick(s,UINT32_C(0x258bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x258bd): { /* mov eax, ecx */ tick(s,UINT32_C(0x258bd),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x258bf): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x258bf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x258c2): { /* call 0x25874 */ tick(s,UINT32_C(0x258c2),5); uint32_t target=UINT32_C(0x25874);push(s,UINT32_C(0x258c7),32);s->ip=target;return; }
case UINT32_C(0x258c7): { /* test eax, eax */ tick(s,UINT32_C(0x258c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x258c9): { /* jne 0x258e1 */ tick(s,UINT32_C(0x258c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x258e1);return;} }
case UINT32_C(0x258cb): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x258cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x258cd): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x258cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x258d4): { /* jne 0x258dc */ tick(s,UINT32_C(0x258d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x258dc);return;} }
case UINT32_C(0x258d6): { /* xor eax, eax */ tick(s,UINT32_C(0x258d6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x258d8): { /* pop ebp */ tick(s,UINT32_C(0x258d8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x258d9): { /* pop ecx */ tick(s,UINT32_C(0x258d9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x258da): { /* pop ebx */ tick(s,UINT32_C(0x258da),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x258db): { /* ret  */ tick(s,UINT32_C(0x258db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x258dc): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x258dc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x258df): { /* jmp 0x2587d */ tick(s,UINT32_C(0x258df),2); s->ip=UINT32_C(0x2587d);return; }
case UINT32_C(0x258e1): { /* pop ebp */ tick(s,UINT32_C(0x258e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x258e2): { /* pop ecx */ tick(s,UINT32_C(0x258e2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x258e3): { /* pop ebx */ tick(s,UINT32_C(0x258e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x258e4): { /* ret  */ tick(s,UINT32_C(0x258e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x258e8): { /* push ebx */ tick(s,UINT32_C(0x258e8),1); push(s,s->r[3],32); }
case UINT32_C(0x258e9): { /* push ecx */ tick(s,UINT32_C(0x258e9),1); push(s,s->r[1],32); }
case UINT32_C(0x258ea): { /* push ebp */ tick(s,UINT32_C(0x258ea),1); push(s,s->r[5],32); }
case UINT32_C(0x258eb): { /* mov ebp, esp */ tick(s,UINT32_C(0x258eb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x258ed): { /* mov ecx, eax */ tick(s,UINT32_C(0x258ed),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x258ef): { /* mov ebx, edx */ tick(s,UINT32_C(0x258ef),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x258f1): { /* call 0x25874 */ tick(s,UINT32_C(0x258f1),5); uint32_t target=UINT32_C(0x25874);push(s,UINT32_C(0x258f6),32);s->ip=target;return; }
case UINT32_C(0x258f6): { /* test eax, eax */ tick(s,UINT32_C(0x258f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x258f8): { /* jne 0x25904 */ tick(s,UINT32_C(0x258f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25904);return;} }
case UINT32_C(0x258fa): { /* mov ebx, 1 */ tick(s,UINT32_C(0x258fa),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x258ff): { /* jmp 0x259d0 */ tick(s,UINT32_C(0x258ff),5); s->ip=UINT32_C(0x259d0);return; }
case UINT32_C(0x25904): { /* cmp byte ptr [ebx], 0xa0 */ tick(s,UINT32_C(0x25904),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25907): { /* jne 0x25918 */ tick(s,UINT32_C(0x25907),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25918);return;} }
case UINT32_C(0x25909): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25909),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2590c): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2590c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2590f): { /* jne 0x259ce */ tick(s,UINT32_C(0x2590f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x25915): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25915),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x25918): { /* cmp byte ptr [ebx], 0x98 */ tick(s,UINT32_C(0x25918),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x2591b): { /* jne 0x2593d */ tick(s,UINT32_C(0x2591b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2593d);return;} }
case UINT32_C(0x2591d): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x2591d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x25920): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x25920),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x25923): { /* ja 0x2592a */ tick(s,UINT32_C(0x25923),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2592a);return;} }
case UINT32_C(0x25925): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25925),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x25928): { /* jmp 0x25918 */ tick(s,UINT32_C(0x25928),2); s->ip=UINT32_C(0x25918);return; }
case UINT32_C(0x2592a): { /* mov eax, ecx */ tick(s,UINT32_C(0x2592a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2592c): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2592c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2592f): { /* call 0x25874 */ tick(s,UINT32_C(0x2592f),5); uint32_t target=UINT32_C(0x25874);push(s,UINT32_C(0x25934),32);s->ip=target;return; }
case UINT32_C(0x25934): { /* test eax, eax */ tick(s,UINT32_C(0x25934),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25936): { /* je 0x25915 */ tick(s,UINT32_C(0x25936),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25915);return;} }
case UINT32_C(0x25938): { /* jmp 0x259ce */ tick(s,UINT32_C(0x25938),5); s->ip=UINT32_C(0x259ce);return; }
case UINT32_C(0x2593d): { /* mov dh, byte ptr [ebx] */ tick(s,UINT32_C(0x2593d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2593f): { /* cmp dh, 0xd */ tick(s,UINT32_C(0x2593f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x25942): { /* jne 0x25949 */ tick(s,UINT32_C(0x25942),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25949);return;} }
case UINT32_C(0x25944): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25944),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x25947): { /* jmp 0x2593d */ tick(s,UINT32_C(0x25947),2); s->ip=UINT32_C(0x2593d);return; }
case UINT32_C(0x25949): { /* cmp dh, 2 */ tick(s,UINT32_C(0x25949),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2594c): { /* jne 0x25959 */ tick(s,UINT32_C(0x2594c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25959);return;} }
case UINT32_C(0x2594e): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2594e),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x25953): { /* mov eax, ebx */ tick(s,UINT32_C(0x25953),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x25955): { /* pop ebp */ tick(s,UINT32_C(0x25955),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25956): { /* pop ecx */ tick(s,UINT32_C(0x25956),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25957): { /* pop ebx */ tick(s,UINT32_C(0x25957),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25958): { /* ret  */ tick(s,UINT32_C(0x25958),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25959): { /* xor eax, eax */ tick(s,UINT32_C(0x25959),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2595b): { /* mov al, dh */ tick(s,UINT32_C(0x2595b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2595d): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x2595d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x25964): { /* je 0x259ce */ tick(s,UINT32_C(0x25964),6); if((s->flags&ZF)){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x2596a): { /* mov al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x2596a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2596d): { /* mov dh, byte ptr [ebx] */ tick(s,UINT32_C(0x2596d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2596f): { /* cmp dh, 0x1e */ tick(s,UINT32_C(0x2596f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x25972): { /* jb 0x2599c */ tick(s,UINT32_C(0x25972),2); if((s->flags&CF)){s->ip=UINT32_C(0x2599c);return;} }
case UINT32_C(0x25974): { /* cmp dh, 0x33 */ tick(s,UINT32_C(0x25974),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x25977): { /* ja 0x2599c */ tick(s,UINT32_C(0x25977),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2599c);return;} }
case UINT32_C(0x25979): { /* cmp dh, 0x22 */ tick(s,UINT32_C(0x25979),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x2597c): { /* jb 0x25983 */ tick(s,UINT32_C(0x2597c),2); if((s->flags&CF)){s->ip=UINT32_C(0x25983);return;} }
case UINT32_C(0x2597e): { /* cmp dh, 0x27 */ tick(s,UINT32_C(0x2597e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x25981): { /* jbe 0x2599c */ tick(s,UINT32_C(0x25981),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2599c);return;} }
case UINT32_C(0x25983): { /* mov ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25983),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x25986): { /* mov dl, byte ptr [ecx] */ tick(s,UINT32_C(0x25986),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25988): { /* cmp dl, 3 */ tick(s,UINT32_C(0x25988),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2598b): { /* je 0x25997 */ tick(s,UINT32_C(0x2598b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25997);return;} }
case UINT32_C(0x2598d): { /* cmp dl, 2 */ tick(s,UINT32_C(0x2598d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25990): { /* jne 0x2599c */ tick(s,UINT32_C(0x25990),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2599c);return;} }
case UINT32_C(0x25992): { /* cmp al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x25992),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x25995): { /* je 0x2599c */ tick(s,UINT32_C(0x25995),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2599c);return;} }
case UINT32_C(0x25997): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25997),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2599a): { /* jmp 0x2596d */ tick(s,UINT32_C(0x2599a),2); s->ip=UINT32_C(0x2596d);return; }
case UINT32_C(0x2599c): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x2599c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2599e): { /* cmp dl, 2 */ tick(s,UINT32_C(0x2599e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x259a1): { /* je 0x259c3 */ tick(s,UINT32_C(0x259a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x259c3);return;} }
case UINT32_C(0x259a3): { /* cmp dl, 0x1d */ tick(s,UINT32_C(0x259a3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x259a6): { /* jne 0x259ce */ tick(s,UINT32_C(0x259a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x259a8): { /* mov ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x259a8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x259ab): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x259ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x259ae): { /* jne 0x259ce */ tick(s,UINT32_C(0x259ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x259b0): { /* cmp byte ptr [ecx + 3], 0x14 */ tick(s,UINT32_C(0x259b0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x259b4): { /* jne 0x259bb */ tick(s,UINT32_C(0x259b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259bb);return;} }
case UINT32_C(0x259b6): { /* cmp al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x259b6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x259b9): { /* je 0x259ce */ tick(s,UINT32_C(0x259b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x259bb): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x259bb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x259be): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x259be),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x259c1): { /* ja 0x259ce */ tick(s,UINT32_C(0x259c1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x259ce);return;} }
case UINT32_C(0x259c3): { /* mov ebx, 1 */ tick(s,UINT32_C(0x259c3),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x259c8): { /* mov eax, ebx */ tick(s,UINT32_C(0x259c8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x259ca): { /* pop ebp */ tick(s,UINT32_C(0x259ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x259cb): { /* pop ecx */ tick(s,UINT32_C(0x259cb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x259cc): { /* pop ebx */ tick(s,UINT32_C(0x259cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x259cd): { /* ret  */ tick(s,UINT32_C(0x259cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x259ce): { /* xor ebx, ebx */ tick(s,UINT32_C(0x259ce),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x259d0): { /* mov eax, ebx */ tick(s,UINT32_C(0x259d0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x259d2): { /* pop ebp */ tick(s,UINT32_C(0x259d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x259d3): { /* pop ecx */ tick(s,UINT32_C(0x259d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x259d4): { /* pop ebx */ tick(s,UINT32_C(0x259d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x259d5): { /* ret  */ tick(s,UINT32_C(0x259d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x259d8): { /* push ecx */ tick(s,UINT32_C(0x259d8),1); push(s,s->r[1],32); }
case UINT32_C(0x259d9): { /* push ebp */ tick(s,UINT32_C(0x259d9),1); push(s,s->r[5],32); }
case UINT32_C(0x259da): { /* mov ebp, esp */ tick(s,UINT32_C(0x259da),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x259dc): { /* mov ecx, eax */ tick(s,UINT32_C(0x259dc),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x259de): { /* mov eax, ebx */ tick(s,UINT32_C(0x259de),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x259e0): { /* jmp 0x259f9 */ tick(s,UINT32_C(0x259e0),2); s->ip=UINT32_C(0x259f9);return; }
case UINT32_C(0x259e2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x259e2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x259e4): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x259e4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x259e6): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x259e6),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x259e8): { /* jne 0x259f6 */ tick(s,UINT32_C(0x259e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259f6);return;} }
case UINT32_C(0x259ea): { /* inc eax */ tick(s,UINT32_C(0x259ea),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x259eb): { /* mov al, byte ptr [edx + eax] */ tick(s,UINT32_C(0x259eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x259ee): { /* and eax, 0xff */ tick(s,UINT32_C(0x259ee),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x259f3): { /* pop ebp */ tick(s,UINT32_C(0x259f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x259f4): { /* pop ecx */ tick(s,UINT32_C(0x259f4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x259f5): { /* ret  */ tick(s,UINT32_C(0x259f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x259f6): { /* add eax, 4 */ tick(s,UINT32_C(0x259f6),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x259f9): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x259f9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x259fc): { /* jne 0x259e2 */ tick(s,UINT32_C(0x259fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x259e2);return;} }
case UINT32_C(0x259fe): { /* mov eax, 0x6428c */ tick(s,UINT32_C(0x259fe),5); s->r[0]=(UINT32_C(0x6428c)); }
case UINT32_C(0x25a03): { /* mov edx, 0x25e */ tick(s,UINT32_C(0x25a03),5); s->r[2]=(UINT32_C(0x25e)); }
case UINT32_C(0x25a08): { /* call 0x1ab70 */ tick(s,UINT32_C(0x25a08),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x25a0d),32);s->ip=target;return; }
case UINT32_C(0x25a0d): { /* test eax, eax */ tick(s,UINT32_C(0x25a0d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25a0f): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x25a0f),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x25a14): { /* pop ebp */ tick(s,UINT32_C(0x25a14),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25a15): { /* pop ecx */ tick(s,UINT32_C(0x25a15),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25a16): { /* ret  */ tick(s,UINT32_C(0x25a16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25a18): { /* push ebx */ tick(s,UINT32_C(0x25a18),1); push(s,s->r[3],32); }
case UINT32_C(0x25a19): { /* push edx */ tick(s,UINT32_C(0x25a19),1); push(s,s->r[2],32); }
case UINT32_C(0x25a1a): { /* push ebp */ tick(s,UINT32_C(0x25a1a),1); push(s,s->r[5],32); }
case UINT32_C(0x25a1b): { /* mov ebp, esp */ tick(s,UINT32_C(0x25a1b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25a1d): { /* mov ebx, eax */ tick(s,UINT32_C(0x25a1d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25a1f): { /* call 0x34460 */ tick(s,UINT32_C(0x25a1f),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25a24),32);s->ip=target;return; }
case UINT32_C(0x25a24): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25a24),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25a2a): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25a2a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25a2c): { /* mov byte ptr [eax + 0xa], 1 */ tick(s,UINT32_C(0x25a2c),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x25a30): { /* mov byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x25a30),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25a34): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25a34),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25a38): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25a38),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25a3b): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25a3b),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25a40): { /* mov byte ptr [eax + 9], bl */ tick(s,UINT32_C(0x25a40),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25a43): { /* pop ebp */ tick(s,UINT32_C(0x25a43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25a44): { /* pop edx */ tick(s,UINT32_C(0x25a44),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25a45): { /* pop ebx */ tick(s,UINT32_C(0x25a45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25a46): { /* ret  */ tick(s,UINT32_C(0x25a46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25a48): { /* push ebx */ tick(s,UINT32_C(0x25a48),1); push(s,s->r[3],32); }
case UINT32_C(0x25a49): { /* push ecx */ tick(s,UINT32_C(0x25a49),1); push(s,s->r[1],32); }
case UINT32_C(0x25a4a): { /* push ebp */ tick(s,UINT32_C(0x25a4a),1); push(s,s->r[5],32); }
case UINT32_C(0x25a4b): { /* mov ebp, esp */ tick(s,UINT32_C(0x25a4b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25a4d): { /* mov ecx, eax */ tick(s,UINT32_C(0x25a4d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x25a4f): { /* mov ebx, edx */ tick(s,UINT32_C(0x25a4f),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x25a51): { /* call 0x34460 */ tick(s,UINT32_C(0x25a51),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25a56),32);s->ip=target;return; }
case UINT32_C(0x25a56): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25a56),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25a5c): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25a5c),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25a60): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25a60),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25a62): { /* mov byte ptr [eax + 0xa], 1 */ tick(s,UINT32_C(0x25a62),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x25a66): { /* mov byte ptr [eax + 0xb], 1 */ tick(s,UINT32_C(0x25a66),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x25a6a): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25a6a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25a6d): { /* mov byte ptr [eax + 9], cl */ tick(s,UINT32_C(0x25a6d),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25a70): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25a70),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25a75): { /* mov word ptr [eax + 0xe], bx */ tick(s,UINT32_C(0x25a75),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25a79): { /* pop ebp */ tick(s,UINT32_C(0x25a79),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25a7a): { /* pop ecx */ tick(s,UINT32_C(0x25a7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25a7b): { /* pop ebx */ tick(s,UINT32_C(0x25a7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25a7c): { /* ret  */ tick(s,UINT32_C(0x25a7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25a80): { /* push ecx */ tick(s,UINT32_C(0x25a80),1); push(s,s->r[1],32); }
case UINT32_C(0x25a81): { /* push esi */ tick(s,UINT32_C(0x25a81),1); push(s,s->r[6],32); }
case UINT32_C(0x25a82): { /* push ebp */ tick(s,UINT32_C(0x25a82),1); push(s,s->r[5],32); }
case UINT32_C(0x25a83): { /* mov ebp, esp */ tick(s,UINT32_C(0x25a83),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25a85): { /* mov ecx, eax */ tick(s,UINT32_C(0x25a85),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x25a87): { /* mov esi, edx */ tick(s,UINT32_C(0x25a87),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x25a89): { /* call 0x34460 */ tick(s,UINT32_C(0x25a89),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25a8e),32);s->ip=target;return; }
case UINT32_C(0x25a8e): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25a8e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25a94): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25a94),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25a96): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x25a96),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x25a9a): { /* mov byte ptr [eax + 0xb], 5 */ tick(s,UINT32_C(0x25a9a),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x5),8); }
case UINT32_C(0x25a9e): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25a9e),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25aa2): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25aa2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25aa5): { /* mov byte ptr [eax + 9], cl */ tick(s,UINT32_C(0x25aa5),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25aa8): { /* mov word ptr [eax + 0xe], si */ tick(s,UINT32_C(0x25aa8),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25aac): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25aac),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25ab1): { /* mov word ptr [eax + 0x10], bx */ tick(s,UINT32_C(0x25ab1),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25ab5): { /* pop ebp */ tick(s,UINT32_C(0x25ab5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25ab6): { /* pop esi */ tick(s,UINT32_C(0x25ab6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25ab7): { /* pop ecx */ tick(s,UINT32_C(0x25ab7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25ab8): { /* ret  */ tick(s,UINT32_C(0x25ab8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25abc): { /* push ecx */ tick(s,UINT32_C(0x25abc),1); push(s,s->r[1],32); }
case UINT32_C(0x25abd): { /* push ebp */ tick(s,UINT32_C(0x25abd),1); push(s,s->r[5],32); }
case UINT32_C(0x25abe): { /* mov ebp, esp */ tick(s,UINT32_C(0x25abe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25ac0): { /* sub esp, 4 */ tick(s,UINT32_C(0x25ac0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ac3): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x25ac3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x25ac6): { /* mov ecx, edx */ tick(s,UINT32_C(0x25ac6),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x25ac8): { /* call 0x34460 */ tick(s,UINT32_C(0x25ac8),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25acd),32);s->ip=target;return; }
case UINT32_C(0x25acd): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25acd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25ad3): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25ad3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25ad5): { /* mov byte ptr [eax + 0xa], 3 */ tick(s,UINT32_C(0x25ad5),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x25ad9): { /* mov byte ptr [eax + 0xb], 7 */ tick(s,UINT32_C(0x25ad9),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x7),8); }
case UINT32_C(0x25add): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25add),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25ae1): { /* mov word ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x25ae1),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x25ae7): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25ae7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25aea): { /* mov word ptr [eax + 0xe], cx */ tick(s,UINT32_C(0x25aea),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25aee): { /* mov dword ptr [eax + 0x14], ebx */ tick(s,UINT32_C(0x25aee),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[3],32); }
case UINT32_C(0x25af1): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x25af1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25af4): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25af4),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25af9): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x25af9),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25afc): { /* mov esp, ebp */ tick(s,UINT32_C(0x25afc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25afe): { /* pop ebp */ tick(s,UINT32_C(0x25afe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25aff): { /* pop ecx */ tick(s,UINT32_C(0x25aff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25b00): { /* ret  */ tick(s,UINT32_C(0x25b00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25b04): { /* push ecx */ tick(s,UINT32_C(0x25b04),1); push(s,s->r[1],32); }
case UINT32_C(0x25b05): { /* push ebp */ tick(s,UINT32_C(0x25b05),1); push(s,s->r[5],32); }
case UINT32_C(0x25b06): { /* mov ebp, esp */ tick(s,UINT32_C(0x25b06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25b08): { /* sub esp, 4 */ tick(s,UINT32_C(0x25b08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b0b): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x25b0b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x25b0e): { /* mov ecx, edx */ tick(s,UINT32_C(0x25b0e),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x25b10): { /* call 0x34460 */ tick(s,UINT32_C(0x25b10),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25b15),32);s->ip=target;return; }
case UINT32_C(0x25b15): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25b15),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25b1b): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25b1b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25b1d): { /* mov byte ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x25b1d),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25b21): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25b21),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25b25): { /* mov word ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x25b25),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x25b2b): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25b2b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25b2e): { /* mov byte ptr [eax + 0xb], bl */ tick(s,UINT32_C(0x25b2e),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25b31): { /* mov word ptr [eax + 0xe], cx */ tick(s,UINT32_C(0x25b31),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25b35): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x25b35),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25b38): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25b38),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25b3d): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x25b3d),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25b40): { /* mov esp, ebp */ tick(s,UINT32_C(0x25b40),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25b42): { /* pop ebp */ tick(s,UINT32_C(0x25b42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25b43): { /* pop ecx */ tick(s,UINT32_C(0x25b43),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25b44): { /* ret  */ tick(s,UINT32_C(0x25b44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25b48): { /* push ebx */ tick(s,UINT32_C(0x25b48),1); push(s,s->r[3],32); }
case UINT32_C(0x25b49): { /* push ecx */ tick(s,UINT32_C(0x25b49),1); push(s,s->r[1],32); }
case UINT32_C(0x25b4a): { /* push esi */ tick(s,UINT32_C(0x25b4a),1); push(s,s->r[6],32); }
case UINT32_C(0x25b4b): { /* push ebp */ tick(s,UINT32_C(0x25b4b),1); push(s,s->r[5],32); }
case UINT32_C(0x25b4c): { /* mov ebp, esp */ tick(s,UINT32_C(0x25b4c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25b4e): { /* mov ebx, eax */ tick(s,UINT32_C(0x25b4e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25b50): { /* mov esi, edx */ tick(s,UINT32_C(0x25b50),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x25b52): { /* call 0x34460 */ tick(s,UINT32_C(0x25b52),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25b57),32);s->ip=target;return; }
case UINT32_C(0x25b57): { /* mov ecx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25b57),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25b5d): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x25b5d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x25b5f): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x25b5f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x25b62): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25b62),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25b67): { /* mov byte ptr [eax + 9], bl */ tick(s,UINT32_C(0x25b67),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25b6a): { /* cmp ebx, 0x13 */ tick(s,UINT32_C(0x25b6a),3); uint32_t a=s->r[3],b=UINT32_C(0x13),v=alu(s,2,a,b,32); }
case UINT32_C(0x25b6d): { /* jne 0x25b76 */ tick(s,UINT32_C(0x25b6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25b76);return;} }
case UINT32_C(0x25b6f): { /* mov edx, 4 */ tick(s,UINT32_C(0x25b6f),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x25b74): { /* jmp 0x25b7b */ tick(s,UINT32_C(0x25b74),2); s->ip=UINT32_C(0x25b7b);return; }
case UINT32_C(0x25b76): { /* mov edx, 2 */ tick(s,UINT32_C(0x25b76),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x25b7b): { /* mov byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x25b7b),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25b7f): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25b7f),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25b83): { /* mov byte ptr [eax + 0xa], dl */ tick(s,UINT32_C(0x25b83),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25b86): { /* mov dword ptr [eax + 0x10], esi */ tick(s,UINT32_C(0x25b86),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[6],32); }
case UINT32_C(0x25b89): { /* pop ebp */ tick(s,UINT32_C(0x25b89),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25b8a): { /* pop esi */ tick(s,UINT32_C(0x25b8a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25b8b): { /* pop ecx */ tick(s,UINT32_C(0x25b8b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25b8c): { /* pop ebx */ tick(s,UINT32_C(0x25b8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25b8d): { /* ret  */ tick(s,UINT32_C(0x25b8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25b90): { /* push ebx */ tick(s,UINT32_C(0x25b90),1); push(s,s->r[3],32); }
case UINT32_C(0x25b91): { /* push edx */ tick(s,UINT32_C(0x25b91),1); push(s,s->r[2],32); }
case UINT32_C(0x25b92): { /* push ebp */ tick(s,UINT32_C(0x25b92),1); push(s,s->r[5],32); }
case UINT32_C(0x25b93): { /* mov ebp, esp */ tick(s,UINT32_C(0x25b93),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25b95): { /* mov edx, eax */ tick(s,UINT32_C(0x25b95),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x25b97): { /* call 0x3c85c */ tick(s,UINT32_C(0x25b97),5); uint32_t target=UINT32_C(0x3c85c);push(s,UINT32_C(0x25b9c),32);s->ip=target;return; }
case UINT32_C(0x25b9c): { /* test eax, eax */ tick(s,UINT32_C(0x25b9c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25b9e): { /* je 0x25bb0 */ tick(s,UINT32_C(0x25b9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25bb0);return;} }
case UINT32_C(0x25ba0): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25ba0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25ba5): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x25ba5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x25ba9): { /* je 0x25bb0 */ tick(s,UINT32_C(0x25ba9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25bb0);return;} }
case UINT32_C(0x25bab): { /* call 0x3c740 */ tick(s,UINT32_C(0x25bab),5); uint32_t target=UINT32_C(0x3c740);push(s,UINT32_C(0x25bb0),32);s->ip=target;return; }
case UINT32_C(0x25bb0): { /* call 0x34460 */ tick(s,UINT32_C(0x25bb0),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25bb5),32);s->ip=target;return; }
case UINT32_C(0x25bb5): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25bb5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25bbb): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x25bbb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x25bbd): { /* mov byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x25bbd),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0xc8),8); }
case UINT32_C(0x25bc1): { /* mov byte ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x25bc1),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25bc5): { /* mov byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x25bc5),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25bc9): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25bc9),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25bcd): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x25bcd),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x25bd4): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x25bd4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x25bd7): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25bd7),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25bdc): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x25bdc),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25bdf): { /* pop ebp */ tick(s,UINT32_C(0x25bdf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25be0): { /* pop edx */ tick(s,UINT32_C(0x25be0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25be1): { /* pop ebx */ tick(s,UINT32_C(0x25be1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25be2): { /* ret  */ tick(s,UINT32_C(0x25be2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25be4): { /* push ebx */ tick(s,UINT32_C(0x25be4),1); push(s,s->r[3],32); }
case UINT32_C(0x25be5): { /* push ecx */ tick(s,UINT32_C(0x25be5),1); push(s,s->r[1],32); }
case UINT32_C(0x25be6): { /* push ebp */ tick(s,UINT32_C(0x25be6),1); push(s,s->r[5],32); }
case UINT32_C(0x25be7): { /* mov ebp, esp */ tick(s,UINT32_C(0x25be7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25be9): { /* mov ebx, eax */ tick(s,UINT32_C(0x25be9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25beb): { /* mov ecx, edx */ tick(s,UINT32_C(0x25beb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x25bed): { /* call 0x34460 */ tick(s,UINT32_C(0x25bed),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25bf2),32);s->ip=target;return; }
case UINT32_C(0x25bf2): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25bf2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25bf8): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25bf8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25bfa): { /* mov byte ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x25bfa),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25bfe): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25bfe),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25c01): { /* mov byte ptr [eax + 9], bl */ tick(s,UINT32_C(0x25c01),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25c04): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25c04),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25c09): { /* mov dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x25c09),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x25c0c): { /* pop ebp */ tick(s,UINT32_C(0x25c0c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25c0d): { /* pop ecx */ tick(s,UINT32_C(0x25c0d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25c0e): { /* pop ebx */ tick(s,UINT32_C(0x25c0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25c0f): { /* ret  */ tick(s,UINT32_C(0x25c0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25c10): { /* push ebx */ tick(s,UINT32_C(0x25c10),1); push(s,s->r[3],32); }
case UINT32_C(0x25c11): { /* push edx */ tick(s,UINT32_C(0x25c11),1); push(s,s->r[2],32); }
case UINT32_C(0x25c12): { /* push ebp */ tick(s,UINT32_C(0x25c12),1); push(s,s->r[5],32); }
case UINT32_C(0x25c13): { /* mov ebp, esp */ tick(s,UINT32_C(0x25c13),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25c15): { /* mov ebx, eax */ tick(s,UINT32_C(0x25c15),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25c17): { /* call 0x34460 */ tick(s,UINT32_C(0x25c17),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25c1c),32);s->ip=target;return; }
case UINT32_C(0x25c1c): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25c1c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25c22): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x25c22),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25c24): { /* mov byte ptr [eax + 9], 0xd3 */ tick(s,UINT32_C(0x25c24),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0xd3),8); }
case UINT32_C(0x25c28): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x25c28),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x25c2c): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x25c2c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25c2f): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25c2f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25c34): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x25c34),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x25c37): { /* pop ebp */ tick(s,UINT32_C(0x25c37),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25c38): { /* pop edx */ tick(s,UINT32_C(0x25c38),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25c39): { /* pop ebx */ tick(s,UINT32_C(0x25c39),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25c3a): { /* ret  */ tick(s,UINT32_C(0x25c3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25c3c): { /* push ebx */ tick(s,UINT32_C(0x25c3c),1); push(s,s->r[3],32); }
case UINT32_C(0x25c3d): { /* push ecx */ tick(s,UINT32_C(0x25c3d),1); push(s,s->r[1],32); }
case UINT32_C(0x25c3e): { /* push edx */ tick(s,UINT32_C(0x25c3e),1); push(s,s->r[2],32); }
case UINT32_C(0x25c3f): { /* push esi */ tick(s,UINT32_C(0x25c3f),1); push(s,s->r[6],32); }
case UINT32_C(0x25c40): { /* push ebp */ tick(s,UINT32_C(0x25c40),1); push(s,s->r[5],32); }
case UINT32_C(0x25c41): { /* mov ebp, esp */ tick(s,UINT32_C(0x25c41),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25c43): { /* mov ebx, eax */ tick(s,UINT32_C(0x25c43),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25c45): { /* call 0x34460 */ tick(s,UINT32_C(0x25c45),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x25c4a),32);s->ip=target;return; }
case UINT32_C(0x25c4a): { /* mov ecx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25c4a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25c50): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x25c50),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x25c52): { /* mov byte ptr [eax + 9], 0x33 */ tick(s,UINT32_C(0x25c52),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x33),8); }
case UINT32_C(0x25c56): { /* mov byte ptr [eax + 0xa], 3 */ tick(s,UINT32_C(0x25c56),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x25c5a): { /* mov byte ptr [eax + 0xb], 4 */ tick(s,UINT32_C(0x25c5a),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x25c5e): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25c5e),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25c62): { /* mov dl, byte ptr [0x6a55c] */ tick(s,UINT32_C(0x25c62),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a55c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25c68): { /* mov word ptr [eax + 0xe], 0x9000 */ tick(s,UINT32_C(0x25c68),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x9000),16); }
case UINT32_C(0x25c6e): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25c6e),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25c73): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x25c73),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x25c76): { /* test dl, dl */ tick(s,UINT32_C(0x25c76),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25c78): { /* je 0x25c81 */ tick(s,UINT32_C(0x25c78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25c81);return;} }
case UINT32_C(0x25c7a): { /* mov edx, 4 */ tick(s,UINT32_C(0x25c7a),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x25c7f): { /* jmp 0x25c86 */ tick(s,UINT32_C(0x25c7f),2); s->ip=UINT32_C(0x25c86);return; }
case UINT32_C(0x25c81): { /* mov edx, 2 */ tick(s,UINT32_C(0x25c81),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x25c86): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x25c86),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25c8a): { /* mov edx, dword ptr [0x6ba0c] */ tick(s,UINT32_C(0x25c8a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba0c))),32)); }
case UINT32_C(0x25c90): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x25c90),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x25c97): { /* add edx, ebx */ tick(s,UINT32_C(0x25c97),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25c99): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x25c99),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x25c9c): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x25c9c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25c9f): { /* jne 0x25cc2 */ tick(s,UINT32_C(0x25c9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25cc2);return;} }
case UINT32_C(0x25ca1): { /* inc dword ptr [0x69dc4] */ tick(s,UINT32_C(0x25ca1),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69dc4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69dc4))),v,32); }
case UINT32_C(0x25ca7): { /* mov cl, byte ptr [0x69dc4] */ tick(s,UINT32_C(0x25ca7),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69dc4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25cad): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x25cad),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25caf): { /* mov edx, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x25caf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32)); }
case UINT32_C(0x25cb5): { /* inc edx */ tick(s,UINT32_C(0x25cb5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x25cb6): { /* mov byte ptr [edx - 1], bl */ tick(s,UINT32_C(0x25cb6),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25cb9): { /* mov dword ptr [0x6ba00], edx */ tick(s,UINT32_C(0x25cb9),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba00))),s->r[2],32); }
case UINT32_C(0x25cbf): { /* mov byte ptr [edx], 0xff */ tick(s,UINT32_C(0x25cbf),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0xff),8); }
case UINT32_C(0x25cc2): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x25cc2),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x25cc6): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x25cc6),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x25cc9): { /* jg 0x25ce2 */ tick(s,UINT32_C(0x25cc9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x25ce2);return;} }
case UINT32_C(0x25ccb): { /* mov esi, dword ptr [0x69870] */ tick(s,UINT32_C(0x25ccb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x25cd1): { /* mov eax, dword ptr [ebx*4 + 0x673d4] */ tick(s,UINT32_C(0x25cd1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x673d4) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x25cd8): { /* or esi, eax */ tick(s,UINT32_C(0x25cd8),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x25cda): { /* mov dword ptr [0x69870], esi */ tick(s,UINT32_C(0x25cda),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[6],32); }
case UINT32_C(0x25ce0): { /* jmp 0x25cec */ tick(s,UINT32_C(0x25ce0),2); s->ip=UINT32_C(0x25cec);return; }
case UINT32_C(0x25ce2): { /* or dword ptr [0x69870], 0x30303 */ tick(s,UINT32_C(0x25ce2),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69870))),32),b=UINT32_C(0x30303),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69870))),v,32); }
case UINT32_C(0x25cec): { /* pop ebp */ tick(s,UINT32_C(0x25cec),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25ced): { /* pop esi */ tick(s,UINT32_C(0x25ced),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25cee): { /* pop edx */ tick(s,UINT32_C(0x25cee),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25cef): { /* pop ecx */ tick(s,UINT32_C(0x25cef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25cf0): { /* pop ebx */ tick(s,UINT32_C(0x25cf0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25cf1): { /* ret  */ tick(s,UINT32_C(0x25cf1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25cfc): { /* push ebx */ tick(s,UINT32_C(0x25cfc),1); push(s,s->r[3],32); }
case UINT32_C(0x25cfd): { /* push edx */ tick(s,UINT32_C(0x25cfd),1); push(s,s->r[2],32); }
case UINT32_C(0x25cfe): { /* push ebp */ tick(s,UINT32_C(0x25cfe),1); push(s,s->r[5],32); }
case UINT32_C(0x25cff): { /* mov ebp, esp */ tick(s,UINT32_C(0x25cff),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25d01): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25d01),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25d04): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x25d04),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x25d06): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x25d06),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x25d08): { /* test edx, edx */ tick(s,UINT32_C(0x25d08),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x25d0a): { /* je 0x25d14 */ tick(s,UINT32_C(0x25d0a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25d14);return;} }
case UINT32_C(0x25d0c): { /* mov ebx, edx */ tick(s,UINT32_C(0x25d0c),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x25d0e): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25d0e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25d11): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x25d11),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x25d14): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25d14),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25d17): { /* pop ebp */ tick(s,UINT32_C(0x25d17),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25d18): { /* pop edx */ tick(s,UINT32_C(0x25d18),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25d19): { /* pop ebx */ tick(s,UINT32_C(0x25d19),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25d1a): { /* ret  */ tick(s,UINT32_C(0x25d1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25d1c): { /* push edx */ tick(s,UINT32_C(0x25d1c),1); push(s,s->r[2],32); }
case UINT32_C(0x25d1d): { /* push ebp */ tick(s,UINT32_C(0x25d1d),1); push(s,s->r[5],32); }
case UINT32_C(0x25d1e): { /* mov ebp, esp */ tick(s,UINT32_C(0x25d1e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25d20): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25d20),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25d26): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25d26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25d29): { /* mov dword ptr [0x6bb80], edx */ tick(s,UINT32_C(0x25d29),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb80))),s->r[2],32); }
case UINT32_C(0x25d2f): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x25d2f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x25d34): { /* pop ebp */ tick(s,UINT32_C(0x25d34),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25d35): { /* pop edx */ tick(s,UINT32_C(0x25d35),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25d36): { /* ret  */ tick(s,UINT32_C(0x25d36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25d38): { /* push ebx */ tick(s,UINT32_C(0x25d38),1); push(s,s->r[3],32); }
case UINT32_C(0x25d39): { /* push ebp */ tick(s,UINT32_C(0x25d39),1); push(s,s->r[5],32); }
case UINT32_C(0x25d3a): { /* mov ebp, esp */ tick(s,UINT32_C(0x25d3a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25d3c): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25d3c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25d42): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x25d42),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x25d44): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x25d44),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x25d47): { /* mov ebx, dword ptr [0x6bb80] */ tick(s,UINT32_C(0x25d47),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb80))),32)); }
case UINT32_C(0x25d4d): { /* mov dword ptr [0x6ba08], ebx */ tick(s,UINT32_C(0x25d4d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[3],32); }
case UINT32_C(0x25d53): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x25d53),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x25d59): { /* pop ebp */ tick(s,UINT32_C(0x25d59),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25d5a): { /* pop ebx */ tick(s,UINT32_C(0x25d5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25d5b): { /* ret  */ tick(s,UINT32_C(0x25d5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25d5c): { /* push ebx */ tick(s,UINT32_C(0x25d5c),1); push(s,s->r[3],32); }
case UINT32_C(0x25d5d): { /* push ecx */ tick(s,UINT32_C(0x25d5d),1); push(s,s->r[1],32); }
case UINT32_C(0x25d5e): { /* push edx */ tick(s,UINT32_C(0x25d5e),1); push(s,s->r[2],32); }
case UINT32_C(0x25d5f): { /* push esi */ tick(s,UINT32_C(0x25d5f),1); push(s,s->r[6],32); }
case UINT32_C(0x25d60): { /* push ebp */ tick(s,UINT32_C(0x25d60),1); push(s,s->r[5],32); }
case UINT32_C(0x25d61): { /* mov ebp, esp */ tick(s,UINT32_C(0x25d61),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25d63): { /* mov ecx, eax */ tick(s,UINT32_C(0x25d63),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x25d65): { /* test eax, eax */ tick(s,UINT32_C(0x25d65),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25d67): { /* je 0x25dc5 */ tick(s,UINT32_C(0x25d67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25dc5);return;} }
case UINT32_C(0x25d69): { /* mov eax, 0xc9 */ tick(s,UINT32_C(0x25d69),5); s->r[0]=(UINT32_C(0xc9)); }
case UINT32_C(0x25d6e): { /* xor edx, edx */ tick(s,UINT32_C(0x25d6e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25d70): { /* call 0x25be4 */ tick(s,UINT32_C(0x25d70),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x25d75),32);s->ip=target;return; }
case UINT32_C(0x25d75): { /* mov esi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x25d75),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x25d7b): { /* add esi, 0xc */ tick(s,UINT32_C(0x25d7b),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x25d7e): { /* mov byte ptr [esi - 2], 0 */ tick(s,UINT32_C(0x25d7e),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x25d82): { /* jmp 0x25db7 */ tick(s,UINT32_C(0x25d82),2); s->ip=UINT32_C(0x25db7);return; }
case UINT32_C(0x25d84): { /* cmp byte ptr [ecx + 4], 1 */ tick(s,UINT32_C(0x25d84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x25d88): { /* jne 0x25d91 */ tick(s,UINT32_C(0x25d88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25d91);return;} }
case UINT32_C(0x25d8a): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x25d8a),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x25d8f): { /* jmp 0x25d9c */ tick(s,UINT32_C(0x25d8f),2); s->ip=UINT32_C(0x25d9c);return; }
case UINT32_C(0x25d91): { /* lea eax, [ecx + 4] */ tick(s,UINT32_C(0x25d91),3); s->r[0]=((UINT32_C(0x4) + s->r[1])); }
case UINT32_C(0x25d94): { /* call 0x53c38 */ tick(s,UINT32_C(0x25d94),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x25d99),32);s->ip=target;return; }
case UINT32_C(0x25d99): { /* lea edx, [eax + 5] */ tick(s,UINT32_C(0x25d99),3); s->r[2]=((UINT32_C(0x5) + s->r[0])); }
case UINT32_C(0x25d9c): { /* mov eax, edx */ tick(s,UINT32_C(0x25d9c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x25d9e): { /* call 0x17f98 */ tick(s,UINT32_C(0x25d9e),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x25da3),32);s->ip=target;return; }
case UINT32_C(0x25da3): { /* lea ebx, [edx - 4] */ tick(s,UINT32_C(0x25da3),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[2])); }
case UINT32_C(0x25da6): { /* lea edx, [ecx + 4] */ tick(s,UINT32_C(0x25da6),3); s->r[2]=((UINT32_C(0x4) + s->r[1])); }
case UINT32_C(0x25da9): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x25da9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x25dab): { /* mov esi, eax */ tick(s,UINT32_C(0x25dab),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x25dad): { /* add eax, 4 */ tick(s,UINT32_C(0x25dad),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25db0): { /* call 0x53bfb */ tick(s,UINT32_C(0x25db0),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x25db5),32);s->ip=target;return; }
case UINT32_C(0x25db5): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x25db5),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x25db7): { /* test ecx, ecx */ tick(s,UINT32_C(0x25db7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x25db9): { /* jne 0x25d84 */ tick(s,UINT32_C(0x25db9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25d84);return;} }
case UINT32_C(0x25dbb): { /* mov dl, 1 */ tick(s,UINT32_C(0x25dbb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25dbd): { /* mov dword ptr [esi], ecx */ tick(s,UINT32_C(0x25dbd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[1],32); }
case UINT32_C(0x25dbf): { /* mov byte ptr [0x69882], dl */ tick(s,UINT32_C(0x25dbf),6); wr(s,(sb(s,3)+(UINT32_C(0x69882))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25dc5): { /* pop ebp */ tick(s,UINT32_C(0x25dc5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25dc6): { /* pop esi */ tick(s,UINT32_C(0x25dc6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25dc7): { /* pop edx */ tick(s,UINT32_C(0x25dc7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25dc8): { /* pop ecx */ tick(s,UINT32_C(0x25dc8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25dc9): { /* pop ebx */ tick(s,UINT32_C(0x25dc9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25dca): { /* ret  */ tick(s,UINT32_C(0x25dca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25dd0): { /* push esi */ tick(s,UINT32_C(0x25dd0),1); push(s,s->r[6],32); }
case UINT32_C(0x25dd1): { /* push edi */ tick(s,UINT32_C(0x25dd1),1); push(s,s->r[7],32); }
case UINT32_C(0x25dd2): { /* push ebp */ tick(s,UINT32_C(0x25dd2),1); push(s,s->r[5],32); }
case UINT32_C(0x25dd3): { /* mov ebp, esp */ tick(s,UINT32_C(0x25dd3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25dd5): { /* sub esp, 4 */ tick(s,UINT32_C(0x25dd5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25dd8): { /* mov edi, eax */ tick(s,UINT32_C(0x25dd8),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x25dda): { /* mov esi, edx */ tick(s,UINT32_C(0x25dda),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x25ddc): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x25ddc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x25ddf): { /* mov eax, 0x28 */ tick(s,UINT32_C(0x25ddf),5); s->r[0]=(UINT32_C(0x28)); }
case UINT32_C(0x25de4): { /* call 0x2b0ec */ tick(s,UINT32_C(0x25de4),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x25de9),32);s->ip=target;return; }
case UINT32_C(0x25de9): { /* mov ebx, eax */ tick(s,UINT32_C(0x25de9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25deb): { /* mov edx, eax */ tick(s,UINT32_C(0x25deb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x25ded): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x25ded),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x25df4): { /* cmp dword ptr [0x6bbcc], 0 */ tick(s,UINT32_C(0x25df4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bbcc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25dfb): { /* jne 0x25e03 */ tick(s,UINT32_C(0x25dfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25e03);return;} }
case UINT32_C(0x25dfd): { /* mov dword ptr [0x6bbcc], ebx */ tick(s,UINT32_C(0x25dfd),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbcc))),s->r[3],32); }
case UINT32_C(0x25e03): { /* mov ebx, dword ptr [0x6bbc8] */ tick(s,UINT32_C(0x25e03),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc8))),32)); }
case UINT32_C(0x25e09): { /* test ebx, ebx */ tick(s,UINT32_C(0x25e09),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x25e0b): { /* je 0x25e10 */ tick(s,UINT32_C(0x25e0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25e10);return;} }
case UINT32_C(0x25e0d): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x25e0d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x25e10): { /* mov dword ptr [edx + 0x24], 0 */ tick(s,UINT32_C(0x25e10),7); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x25e17): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x25e17),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x25e19): { /* mov dword ptr [edx + 8], esi */ tick(s,UINT32_C(0x25e19),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[6],32); }
case UINT32_C(0x25e1c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x25e1c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x25e1f): { /* mov dword ptr [edx + 0x1c], ecx */ tick(s,UINT32_C(0x25e1f),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),s->r[1],32); }
case UINT32_C(0x25e22): { /* mov eax, 9 */ tick(s,UINT32_C(0x25e22),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x25e27): { /* mov dword ptr [edx + 0xc], ebx */ tick(s,UINT32_C(0x25e27),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[3],32); }
case UINT32_C(0x25e2a): { /* mov bl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x25e2a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25e2d): { /* mov dword ptr [0x6bbc8], edx */ tick(s,UINT32_C(0x25e2d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbc8))),s->r[2],32); }
case UINT32_C(0x25e33): { /* mov byte ptr [edx + 0x20], bl */ tick(s,UINT32_C(0x25e33),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x25e36): { /* call 0x320dc */ tick(s,UINT32_C(0x25e36),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x25e3b),32);s->ip=target;return; }
case UINT32_C(0x25e3b): { /* mov ecx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x25e3b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x25e41): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x25e41),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x25e47): { /* mov dword ptr [edx + 0x10], eax */ tick(s,UINT32_C(0x25e47),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[0],32); }
case UINT32_C(0x25e4a): { /* mov ebx, dword ptr [ebx + ecx*4] */ tick(s,UINT32_C(0x25e4a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x25e4d): { /* mov dword ptr [edx + 0x14], ebx */ tick(s,UINT32_C(0x25e4d),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[3],32); }
case UINT32_C(0x25e50): { /* mov ebx, dword ptr [0x6c058] */ tick(s,UINT32_C(0x25e50),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x25e56): { /* mov eax, edx */ tick(s,UINT32_C(0x25e56),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x25e58): { /* mov dword ptr [edx + 0x18], ebx */ tick(s,UINT32_C(0x25e58),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[3],32); }
case UINT32_C(0x25e5b): { /* mov esp, ebp */ tick(s,UINT32_C(0x25e5b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x25e5d): { /* pop ebp */ tick(s,UINT32_C(0x25e5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25e5e): { /* pop edi */ tick(s,UINT32_C(0x25e5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25e5f): { /* pop esi */ tick(s,UINT32_C(0x25e5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25e60): { /* ret 4 */ tick(s,UINT32_C(0x25e60),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x25e64): { /* push ebx */ tick(s,UINT32_C(0x25e64),1); push(s,s->r[3],32); }
case UINT32_C(0x25e65): { /* push ecx */ tick(s,UINT32_C(0x25e65),1); push(s,s->r[1],32); }
case UINT32_C(0x25e66): { /* push edx */ tick(s,UINT32_C(0x25e66),1); push(s,s->r[2],32); }
case UINT32_C(0x25e67): { /* push ebp */ tick(s,UINT32_C(0x25e67),1); push(s,s->r[5],32); }
case UINT32_C(0x25e68): { /* mov ebp, esp */ tick(s,UINT32_C(0x25e68),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25e6a): { /* mov edx, eax */ tick(s,UINT32_C(0x25e6a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x25e6c): { /* test eax, eax */ tick(s,UINT32_C(0x25e6c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25e6e): { /* jne 0x25e82 */ tick(s,UINT32_C(0x25e6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25e82);return;} }
case UINT32_C(0x25e70): { /* mov eax, dword ptr [0x6bbcc] */ tick(s,UINT32_C(0x25e70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbcc))),32)); }
case UINT32_C(0x25e75): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25e75),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25e78): { /* mov dword ptr [0x6bbcc], edx */ tick(s,UINT32_C(0x25e78),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbcc))),s->r[2],32); }
case UINT32_C(0x25e7e): { /* test edx, edx */ tick(s,UINT32_C(0x25e7e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x25e80): { /* jmp 0x25e93 */ tick(s,UINT32_C(0x25e80),2); s->ip=UINT32_C(0x25e93);return; }
case UINT32_C(0x25e82): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25e82),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25e85): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x25e85),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x25e88): { /* mov ecx, dword ptr [0x6bbc8] */ tick(s,UINT32_C(0x25e88),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc8))),32)); }
case UINT32_C(0x25e8e): { /* mov dword ptr [edx + 4], ebx */ tick(s,UINT32_C(0x25e8e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[3],32); }
case UINT32_C(0x25e91): { /* cmp eax, ecx */ tick(s,UINT32_C(0x25e91),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x25e93): { /* jne 0x25e9b */ tick(s,UINT32_C(0x25e93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25e9b);return;} }
case UINT32_C(0x25e95): { /* mov dword ptr [0x6bbc8], edx */ tick(s,UINT32_C(0x25e95),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbc8))),s->r[2],32); }
case UINT32_C(0x25e9b): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x25e9b),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x25ea0),32);s->ip=target;return; }
case UINT32_C(0x25ea0): { /* pop ebp */ tick(s,UINT32_C(0x25ea0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25ea1): { /* pop edx */ tick(s,UINT32_C(0x25ea1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25ea2): { /* pop ecx */ tick(s,UINT32_C(0x25ea2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25ea3): { /* pop ebx */ tick(s,UINT32_C(0x25ea3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25ea4): { /* ret  */ tick(s,UINT32_C(0x25ea4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25ea8): { /* push ebx */ tick(s,UINT32_C(0x25ea8),1); push(s,s->r[3],32); }
case UINT32_C(0x25ea9): { /* push edx */ tick(s,UINT32_C(0x25ea9),1); push(s,s->r[2],32); }
case UINT32_C(0x25eaa): { /* push ebp */ tick(s,UINT32_C(0x25eaa),1); push(s,s->r[5],32); }
case UINT32_C(0x25eab): { /* mov ebp, esp */ tick(s,UINT32_C(0x25eab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25ead): { /* cmp eax, 0x4000 */ tick(s,UINT32_C(0x25ead),5); uint32_t a=s->r[0],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25eb2): { /* jb 0x25ec8 */ tick(s,UINT32_C(0x25eb2),2); if((s->flags&CF)){s->ip=UINT32_C(0x25ec8);return;} }
case UINT32_C(0x25eb4): { /* jbe 0x25ee8 */ tick(s,UINT32_C(0x25eb4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25ee8);return;} }
case UINT32_C(0x25eb6): { /* cmp eax, 0xa000 */ tick(s,UINT32_C(0x25eb6),5); uint32_t a=s->r[0],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25ebb): { /* jb 0x25efd */ tick(s,UINT32_C(0x25ebb),2); if((s->flags&CF)){s->ip=UINT32_C(0x25efd);return;} }
case UINT32_C(0x25ebd): { /* jbe 0x25ef6 */ tick(s,UINT32_C(0x25ebd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25ef6);return;} }
case UINT32_C(0x25ebf): { /* cmp eax, 0xb000 */ tick(s,UINT32_C(0x25ebf),5); uint32_t a=s->r[0],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25ec4): { /* je 0x25ee1 */ tick(s,UINT32_C(0x25ec4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25ee1);return;} }
case UINT32_C(0x25ec6): { /* jmp 0x25efd */ tick(s,UINT32_C(0x25ec6),2); s->ip=UINT32_C(0x25efd);return; }
case UINT32_C(0x25ec8): { /* cmp eax, 0x2000 */ tick(s,UINT32_C(0x25ec8),5); uint32_t a=s->r[0],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25ecd): { /* jb 0x25efd */ tick(s,UINT32_C(0x25ecd),2); if((s->flags&CF)){s->ip=UINT32_C(0x25efd);return;} }
case UINT32_C(0x25ecf): { /* jbe 0x25eda */ tick(s,UINT32_C(0x25ecf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25eda);return;} }
case UINT32_C(0x25ed1): { /* cmp eax, 0x3000 */ tick(s,UINT32_C(0x25ed1),5); uint32_t a=s->r[0],b=UINT32_C(0x3000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25ed6): { /* je 0x25eef */ tick(s,UINT32_C(0x25ed6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25eef);return;} }
case UINT32_C(0x25ed8): { /* jmp 0x25efd */ tick(s,UINT32_C(0x25ed8),2); s->ip=UINT32_C(0x25efd);return; }
case UINT32_C(0x25eda): { /* mov ebx, 0x2000 */ tick(s,UINT32_C(0x25eda),5); s->r[3]=(UINT32_C(0x2000)); }
case UINT32_C(0x25edf): { /* jmp 0x25f0e */ tick(s,UINT32_C(0x25edf),2); s->ip=UINT32_C(0x25f0e);return; }
case UINT32_C(0x25ee1): { /* mov ebx, 0xb000 */ tick(s,UINT32_C(0x25ee1),5); s->r[3]=(UINT32_C(0xb000)); }
case UINT32_C(0x25ee6): { /* jmp 0x25f0e */ tick(s,UINT32_C(0x25ee6),2); s->ip=UINT32_C(0x25f0e);return; }
case UINT32_C(0x25ee8): { /* mov ebx, 0x4000 */ tick(s,UINT32_C(0x25ee8),5); s->r[3]=(UINT32_C(0x4000)); }
case UINT32_C(0x25eed): { /* jmp 0x25f0e */ tick(s,UINT32_C(0x25eed),2); s->ip=UINT32_C(0x25f0e);return; }
case UINT32_C(0x25eef): { /* mov ebx, 0x3000 */ tick(s,UINT32_C(0x25eef),5); s->r[3]=(UINT32_C(0x3000)); }
case UINT32_C(0x25ef4): { /* jmp 0x25f0e */ tick(s,UINT32_C(0x25ef4),2); s->ip=UINT32_C(0x25f0e);return; }
case UINT32_C(0x25ef6): { /* mov ebx, 0xa000 */ tick(s,UINT32_C(0x25ef6),5); s->r[3]=(UINT32_C(0xa000)); }
case UINT32_C(0x25efb): { /* jmp 0x25f0e */ tick(s,UINT32_C(0x25efb),2); s->ip=UINT32_C(0x25f0e);return; }
case UINT32_C(0x25efd): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x25efd),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x25f02): { /* mov edx, 0xd5 */ tick(s,UINT32_C(0x25f02),5); s->r[2]=(UINT32_C(0xd5)); }
case UINT32_C(0x25f07): { /* call 0x1ab70 */ tick(s,UINT32_C(0x25f07),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x25f0c),32);s->ip=target;return; }
case UINT32_C(0x25f0c): { /* test eax, eax */ tick(s,UINT32_C(0x25f0c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25f0e): { /* mov eax, ebx */ tick(s,UINT32_C(0x25f0e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x25f10): { /* pop ebp */ tick(s,UINT32_C(0x25f10),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25f11): { /* pop edx */ tick(s,UINT32_C(0x25f11),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x25f12): { /* pop ebx */ tick(s,UINT32_C(0x25f12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25f13): { /* ret  */ tick(s,UINT32_C(0x25f13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25f14): { /* push ebx */ tick(s,UINT32_C(0x25f14),1); push(s,s->r[3],32); }
case UINT32_C(0x25f15): { /* push ecx */ tick(s,UINT32_C(0x25f15),1); push(s,s->r[1],32); }
case UINT32_C(0x25f16): { /* push ebp */ tick(s,UINT32_C(0x25f16),1); push(s,s->r[5],32); }
case UINT32_C(0x25f17): { /* mov ebp, esp */ tick(s,UINT32_C(0x25f17),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25f19): { /* cmp edx, 0x2000 */ tick(s,UINT32_C(0x25f19),6); uint32_t a=s->r[2],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25f1f): { /* jb 0x25f6d */ tick(s,UINT32_C(0x25f1f),2); if((s->flags&CF)){s->ip=UINT32_C(0x25f6d);return;} }
case UINT32_C(0x25f21): { /* mov ecx, dword ptr [0x6bb94] */ tick(s,UINT32_C(0x25f21),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb94))),32)); }
case UINT32_C(0x25f27): { /* shl ecx, 2 */ tick(s,UINT32_C(0x25f27),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x25f2a): { /* cmp edx, 0x2000 */ tick(s,UINT32_C(0x25f2a),6); uint32_t a=s->r[2],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25f30): { /* jbe 0x25f3c */ tick(s,UINT32_C(0x25f30),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25f3c);return;} }
case UINT32_C(0x25f32): { /* cmp edx, 0x4000 */ tick(s,UINT32_C(0x25f32),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25f38): { /* je 0x25f59 */ tick(s,UINT32_C(0x25f38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f59);return;} }
case UINT32_C(0x25f3a): { /* jmp 0x25f6d */ tick(s,UINT32_C(0x25f3a),2); s->ip=UINT32_C(0x25f6d);return; }
case UINT32_C(0x25f3c): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x25f3c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x25f40): { /* je 0x25f51 */ tick(s,UINT32_C(0x25f40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f51);return;} }
case UINT32_C(0x25f42): { /* mov ebx, dword ptr [0x6bb8c] */ tick(s,UINT32_C(0x25f42),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb8c))),32)); }
case UINT32_C(0x25f48): { /* mov ebx, dword ptr [ebx*4 + 0x6bb84] */ tick(s,UINT32_C(0x25f48),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x25f4f): { /* jmp 0x25f7e */ tick(s,UINT32_C(0x25f4f),2); s->ip=UINT32_C(0x25f7e);return; }
case UINT32_C(0x25f51): { /* mov ebx, dword ptr [ecx + 0x6bb84] */ tick(s,UINT32_C(0x25f51),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + s->r[1])),32)); }
case UINT32_C(0x25f57): { /* jmp 0x25f7e */ tick(s,UINT32_C(0x25f57),2); s->ip=UINT32_C(0x25f7e);return; }
case UINT32_C(0x25f59): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x25f59),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x25f5d): { /* je 0x25f51 */ tick(s,UINT32_C(0x25f5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f51);return;} }
case UINT32_C(0x25f5f): { /* call 0x142fc */ tick(s,UINT32_C(0x25f5f),5); uint32_t target=UINT32_C(0x142fc);push(s,UINT32_C(0x25f64),32);s->ip=target;return; }
case UINT32_C(0x25f64): { /* mov ebx, dword ptr [eax*4 + 0x6bb84] */ tick(s,UINT32_C(0x25f64),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x25f6b): { /* jmp 0x25f7e */ tick(s,UINT32_C(0x25f6b),2); s->ip=UINT32_C(0x25f7e);return; }
case UINT32_C(0x25f6d): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x25f6d),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x25f72): { /* mov edx, 0x100 */ tick(s,UINT32_C(0x25f72),5); s->r[2]=(UINT32_C(0x100)); }
case UINT32_C(0x25f77): { /* call 0x1ab70 */ tick(s,UINT32_C(0x25f77),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x25f7c),32);s->ip=target;return; }
case UINT32_C(0x25f7c): { /* test eax, eax */ tick(s,UINT32_C(0x25f7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25f7e): { /* mov eax, ebx */ tick(s,UINT32_C(0x25f7e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x25f80): { /* pop ebp */ tick(s,UINT32_C(0x25f80),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25f81): { /* pop ecx */ tick(s,UINT32_C(0x25f81),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x25f82): { /* pop ebx */ tick(s,UINT32_C(0x25f82),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25f83): { /* ret  */ tick(s,UINT32_C(0x25f83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25f84): { /* push ebx */ tick(s,UINT32_C(0x25f84),1); push(s,s->r[3],32); }
case UINT32_C(0x25f85): { /* push ecx */ tick(s,UINT32_C(0x25f85),1); push(s,s->r[1],32); }
case UINT32_C(0x25f86): { /* push edx */ tick(s,UINT32_C(0x25f86),1); push(s,s->r[2],32); }
case UINT32_C(0x25f87): { /* push esi */ tick(s,UINT32_C(0x25f87),1); push(s,s->r[6],32); }
case UINT32_C(0x25f88): { /* push edi */ tick(s,UINT32_C(0x25f88),1); push(s,s->r[7],32); }
case UINT32_C(0x25f89): { /* push ebp */ tick(s,UINT32_C(0x25f89),1); push(s,s->r[5],32); }
case UINT32_C(0x25f8a): { /* mov ebp, esp */ tick(s,UINT32_C(0x25f8a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x25f8c): { /* sub esp, 0xc */ tick(s,UINT32_C(0x25f8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f8f): { /* mov ebx, eax */ tick(s,UINT32_C(0x25f8f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25f91): { /* xor ah, ah */ tick(s,UINT32_C(0x25f91),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x25f93): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x25f93),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x25f96): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25f96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x25f99): { /* cmp eax, 0x8000 */ tick(s,UINT32_C(0x25f99),5); uint32_t a=s->r[0],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25f9e): { /* jb 0x25fe0 */ tick(s,UINT32_C(0x25f9e),2); if((s->flags&CF)){s->ip=UINT32_C(0x25fe0);return;} }
case UINT32_C(0x25fa0): { /* jbe 0x26067 */ tick(s,UINT32_C(0x25fa0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26067);return;} }
case UINT32_C(0x25fa6): { /* cmp eax, 0xa000 */ tick(s,UINT32_C(0x25fa6),5); uint32_t a=s->r[0],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fab): { /* jb 0x25fd0 */ tick(s,UINT32_C(0x25fab),2); if((s->flags&CF)){s->ip=UINT32_C(0x25fd0);return;} }
case UINT32_C(0x25fad): { /* jbe 0x2608b */ tick(s,UINT32_C(0x25fad),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2608b);return;} }
case UINT32_C(0x25fb3): { /* cmp eax, 0xb000 */ tick(s,UINT32_C(0x25fb3),5); uint32_t a=s->r[0],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fb8): { /* jb 0x2608b */ tick(s,UINT32_C(0x25fb8),6); if((s->flags&CF)){s->ip=UINT32_C(0x2608b);return;} }
case UINT32_C(0x25fbe): { /* jbe 0x2603e */ tick(s,UINT32_C(0x25fbe),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2603e);return;} }
case UINT32_C(0x25fc4): { /* cmp eax, 0xc000 */ tick(s,UINT32_C(0x25fc4),5); uint32_t a=s->r[0],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fc9): { /* je 0x26012 */ tick(s,UINT32_C(0x25fc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26012);return;} }
case UINT32_C(0x25fcb): { /* jmp 0x2608b */ tick(s,UINT32_C(0x25fcb),5); s->ip=UINT32_C(0x2608b);return; }
case UINT32_C(0x25fd0): { /* cmp eax, 0x9000 */ tick(s,UINT32_C(0x25fd0),5); uint32_t a=s->r[0],b=UINT32_C(0x9000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fd5): { /* je 0x2608b */ tick(s,UINT32_C(0x25fd5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2608b);return;} }
case UINT32_C(0x25fdb): { /* jmp 0x2608b */ tick(s,UINT32_C(0x25fdb),5); s->ip=UINT32_C(0x2608b);return; }
case UINT32_C(0x25fe0): { /* cmp eax, 0x2000 */ tick(s,UINT32_C(0x25fe0),5); uint32_t a=s->r[0],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fe5): { /* jb 0x26006 */ tick(s,UINT32_C(0x25fe5),2); if((s->flags&CF)){s->ip=UINT32_C(0x26006);return;} }
case UINT32_C(0x25fe7): { /* jbe 0x2606d */ tick(s,UINT32_C(0x25fe7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2606d);return;} }
case UINT32_C(0x25fed): { /* cmp eax, 0x4000 */ tick(s,UINT32_C(0x25fed),5); uint32_t a=s->r[0],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25ff2): { /* jb 0x2608b */ tick(s,UINT32_C(0x25ff2),6); if((s->flags&CF)){s->ip=UINT32_C(0x2608b);return;} }
case UINT32_C(0x25ff8): { /* jbe 0x2601f */ tick(s,UINT32_C(0x25ff8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2601f);return;} }
case UINT32_C(0x25ffa): { /* cmp eax, 0x6000 */ tick(s,UINT32_C(0x25ffa),5); uint32_t a=s->r[0],b=UINT32_C(0x6000),v=alu(s,2,a,b,32); }
case UINT32_C(0x25fff): { /* je 0x2601f */ tick(s,UINT32_C(0x25fff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2601f);return;} }
s->ip=UINT32_C(0x26001);return;
default: fail(s,"untranslated instruction address"); }}
