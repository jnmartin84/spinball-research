static void page_23(CPU *s) { switch(s->ip) {
case UINT32_C(0x23001): { /* mov bl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x23001),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23004): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x23004),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x23007): { /* je 0x2300e */ tick(s,UINT32_C(0x23007),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2300e);return;} }
case UINT32_C(0x23009): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x23009),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x2300c): { /* jne 0x23011 */ tick(s,UINT32_C(0x2300c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23011);return;} }
case UINT32_C(0x2300e): { /* mov byte ptr [edx], 0x10 */ tick(s,UINT32_C(0x2300e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x10),8); }
case UINT32_C(0x23011): { /* pop ebp */ tick(s,UINT32_C(0x23011),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23012): { /* pop edx */ tick(s,UINT32_C(0x23012),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x23013): { /* pop ebx */ tick(s,UINT32_C(0x23013),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23014): { /* ret  */ tick(s,UINT32_C(0x23014),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23018): { /* push esi */ tick(s,UINT32_C(0x23018),1); push(s,s->r[6],32); }
case UINT32_C(0x23019): { /* push edi */ tick(s,UINT32_C(0x23019),1); push(s,s->r[7],32); }
case UINT32_C(0x2301a): { /* push ebp */ tick(s,UINT32_C(0x2301a),1); push(s,s->r[5],32); }
case UINT32_C(0x2301b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2301b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2301d): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x2301d),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23020): { /* mov edi, eax */ tick(s,UINT32_C(0x23020),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x23022): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x23022),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23025): { /* mov esi, ebx */ tick(s,UINT32_C(0x23025),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x23027): { /* mov dword ptr [ebp - 0x40], ecx */ tick(s,UINT32_C(0x23027),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2302a): { /* xor ah, ah */ tick(s,UINT32_C(0x2302a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2302c): { /* mov byte ptr [ebp - 0xc], ah */ tick(s,UINT32_C(0x2302c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2302f): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x2302f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x23032): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x23032),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x23035): { /* xor edx, edx */ tick(s,UINT32_C(0x23035),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23037): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x23037),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x2303a): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x2303a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2303d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2303d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x23040): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x23040),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x23043): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x23043),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23046): { /* cmp eax, 0x64 */ tick(s,UINT32_C(0x23046),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x23049): { /* jl 0x23167 */ tick(s,UINT32_C(0x23049),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23167);return;} }
case UINT32_C(0x2304f): { /* test ebx, ebx */ tick(s,UINT32_C(0x2304f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23051): { /* je 0x23058 */ tick(s,UINT32_C(0x23051),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23058);return;} }
case UINT32_C(0x23053): { /* cmp ebx, 0x11 */ tick(s,UINT32_C(0x23053),3); uint32_t a=s->r[3],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x23056): { /* jge 0x230a6 */ tick(s,UINT32_C(0x23056),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x230a6);return;} }
case UINT32_C(0x23058): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23058),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2305b): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x2305b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23061): { /* jne 0x2307e */ tick(s,UINT32_C(0x23061),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2307e);return;} }
case UINT32_C(0x23063): { /* push 1 */ tick(s,UINT32_C(0x23063),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x23065): { /* mov eax, 0xf */ tick(s,UINT32_C(0x23065),5); s->r[0]=(UINT32_C(0xf)); }
case UINT32_C(0x2306a): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x2306a),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x2306d): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x2306d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23073): { /* xor edx, edx */ tick(s,UINT32_C(0x23073),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23075): { /* call 0x3c990 */ tick(s,UINT32_C(0x23075),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x2307a),32);s->ip=target;return; }
case UINT32_C(0x2307a): { /* mov esi, eax */ tick(s,UINT32_C(0x2307a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2307c): { /* jmp 0x230a6 */ tick(s,UINT32_C(0x2307c),2); s->ip=UINT32_C(0x230a6);return; }
case UINT32_C(0x2307e): { /* test edi, edi */ tick(s,UINT32_C(0x2307e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23080): { /* je 0x2309f */ tick(s,UINT32_C(0x23080),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2309f);return;} }
case UINT32_C(0x23082): { /* mov eax, edi */ tick(s,UINT32_C(0x23082),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23084): { /* call 0x3b490 */ tick(s,UINT32_C(0x23084),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x23089),32);s->ip=target;return; }
case UINT32_C(0x23089): { /* test eax, eax */ tick(s,UINT32_C(0x23089),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2308b): { /* je 0x2309f */ tick(s,UINT32_C(0x2308b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2309f);return;} }
case UINT32_C(0x2308d): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2308d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23090): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x23090),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x23096): { /* mov eax, edi */ tick(s,UINT32_C(0x23096),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23098): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23098),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2309a): { /* call 0x1b130 */ tick(s,UINT32_C(0x2309a),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x2309f),32);s->ip=target;return; }
case UINT32_C(0x2309f): { /* xor eax, eax */ tick(s,UINT32_C(0x2309f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x230a1): { /* jmp 0x23833 */ tick(s,UINT32_C(0x230a1),5); s->ip=UINT32_C(0x23833);return; }
case UINT32_C(0x230a6): { /* mov bl, byte ptr [edi] */ tick(s,UINT32_C(0x230a6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230a8): { /* xor edx, edx */ tick(s,UINT32_C(0x230a8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x230aa): { /* cmp bl, 2 */ tick(s,UINT32_C(0x230aa),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x230ad): { /* jne 0x230bf */ tick(s,UINT32_C(0x230ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x230bf);return;} }
case UINT32_C(0x230af): { /* cmp byte ptr [edi + 3], 0xe */ tick(s,UINT32_C(0x230af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x230b3): { /* jne 0x230bf */ tick(s,UINT32_C(0x230b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x230bf);return;} }
case UINT32_C(0x230b5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x230b5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x230b7): { /* mov bl, byte ptr [edi + 4] */ tick(s,UINT32_C(0x230b7),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230ba): { /* cmp ebx, 0x11 */ tick(s,UINT32_C(0x230ba),3); uint32_t a=s->r[3],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x230bd): { /* jge 0x230ef */ tick(s,UINT32_C(0x230bd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x230ef);return;} }
case UINT32_C(0x230bf): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x230bf),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x230c2): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x230c2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x230c8): { /* mov eax, edi */ tick(s,UINT32_C(0x230c8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x230ca): { /* mov ebx, esi */ tick(s,UINT32_C(0x230ca),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x230cc): { /* call 0x1b130 */ tick(s,UINT32_C(0x230cc),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x230d1),32);s->ip=target;return; }
case UINT32_C(0x230d1): { /* mov edx, eax */ tick(s,UINT32_C(0x230d1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x230d3): { /* mov ebx, eax */ tick(s,UINT32_C(0x230d3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x230d5): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x230d5),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x230d8): { /* jge 0x230ef */ tick(s,UINT32_C(0x230d8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x230ef);return;} }
case UINT32_C(0x230da): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x230da),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x230dd): { /* mov ecx, dword ptr [eax*4 + 0x67320] */ tick(s,UINT32_C(0x230dd),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x67320) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x230e4): { /* push ecx */ tick(s,UINT32_C(0x230e4),1); push(s,s->r[1],32); }
case UINT32_C(0x230e5): { /* push 0x14 */ tick(s,UINT32_C(0x230e5),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x230e7): { /* call 0x1ab84 */ tick(s,UINT32_C(0x230e7),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x230ec),32);s->ip=target;return; }
case UINT32_C(0x230ec): { /* add esp, 8 */ tick(s,UINT32_C(0x230ec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x230ef): { /* cmp esi, 0x11 */ tick(s,UINT32_C(0x230ef),3); uint32_t a=s->r[6],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x230f2): { /* jge 0x23109 */ tick(s,UINT32_C(0x230f2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23109);return;} }
case UINT32_C(0x230f4): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x230f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x230f7): { /* mov ecx, dword ptr [eax*4 + 0x67320] */ tick(s,UINT32_C(0x230f7),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x67320) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x230fe): { /* push ecx */ tick(s,UINT32_C(0x230fe),1); push(s,s->r[1],32); }
case UINT32_C(0x230ff): { /* push 0x15 */ tick(s,UINT32_C(0x230ff),2); push(s,UINT32_C(0x15),32); }
case UINT32_C(0x23101): { /* call 0x1ab84 */ tick(s,UINT32_C(0x23101),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x23106),32);s->ip=target;return; }
case UINT32_C(0x23106): { /* add esp, 8 */ tick(s,UINT32_C(0x23106),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23109): { /* test edx, edx */ tick(s,UINT32_C(0x23109),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2310b): { /* je 0x23132 */ tick(s,UINT32_C(0x2310b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23132);return;} }
case UINT32_C(0x2310d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2310d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23112): { /* cmp byte ptr [eax + 9], 0x8c */ tick(s,UINT32_C(0x23112),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x8c),v=alu(s,2,a,b,8); }
case UINT32_C(0x23116): { /* jne 0x23132 */ tick(s,UINT32_C(0x23116),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23132);return;} }
case UINT32_C(0x23118): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x23118),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311b): { /* and dl, 0xf */ tick(s,UINT32_C(0x2311b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311e): { /* cmp dl, 6 */ tick(s,UINT32_C(0x2311e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x23121): { /* jne 0x23132 */ tick(s,UINT32_C(0x23121),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23132);return;} }
case UINT32_C(0x23123): { /* mov dl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23123),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23126): { /* mov word ptr [eax + 0xe], si */ tick(s,UINT32_C(0x23126),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2312a): { /* add dl, 0x37 */ tick(s,UINT32_C(0x2312a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2312d): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x2312d),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23130): { /* jmp 0x2313f */ tick(s,UINT32_C(0x23130),2); s->ip=UINT32_C(0x2313f);return; }
case UINT32_C(0x23132): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23132),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23135): { /* mov edx, esi */ tick(s,UINT32_C(0x23135),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23137): { /* add eax, 0x37 */ tick(s,UINT32_C(0x23137),3); uint32_t a=s->r[0],b=UINT32_C(0x37),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2313a): { /* call 0x25a80 */ tick(s,UINT32_C(0x2313a),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x2313f),32);s->ip=target;return; }
case UINT32_C(0x2313f): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2313f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23142): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x23142),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23148): { /* jne 0x23831 */ tick(s,UINT32_C(0x23148),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23831);return;} }
case UINT32_C(0x2314e): { /* mov ebx, 0x2b */ tick(s,UINT32_C(0x2314e),5); s->r[3]=(UINT32_C(0x2b)); }
case UINT32_C(0x23153): { /* xor edx, edx */ tick(s,UINT32_C(0x23153),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23155): { /* mov eax, esi */ tick(s,UINT32_C(0x23155),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23157): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x23157),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2315a): { /* call 0x25754 */ tick(s,UINT32_C(0x2315a),5); uint32_t target=UINT32_C(0x25754);push(s,UINT32_C(0x2315f),32);s->ip=target;return; }
case UINT32_C(0x2315f): { /* mov eax, esi */ tick(s,UINT32_C(0x2315f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23161): { /* mov esp, ebp */ tick(s,UINT32_C(0x23161),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23163): { /* pop ebp */ tick(s,UINT32_C(0x23163),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23164): { /* pop edi */ tick(s,UINT32_C(0x23164),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23165): { /* pop esi */ tick(s,UINT32_C(0x23165),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23166): { /* ret  */ tick(s,UINT32_C(0x23166),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23167): { /* cmp byte ptr [0x699a8], 0 */ tick(s,UINT32_C(0x23167),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2316e): { /* je 0x23177 */ tick(s,UINT32_C(0x2316e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23177);return;} }
case UINT32_C(0x23170): { /* mov eax, edi */ tick(s,UINT32_C(0x23170),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23172): { /* call 0x22fd8 */ tick(s,UINT32_C(0x23172),5); uint32_t target=UINT32_C(0x22fd8);push(s,UINT32_C(0x23177),32);s->ip=target;return; }
case UINT32_C(0x23177): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23177),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2317a): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x2317a),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x2317d): { /* jne 0x23336 */ tick(s,UINT32_C(0x2317d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23336);return;} }
case UINT32_C(0x23183): { /* test esi, esi */ tick(s,UINT32_C(0x23183),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x23185): { /* jne 0x231b7 */ tick(s,UINT32_C(0x23185),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x231b7);return;} }
case UINT32_C(0x23187): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23187),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2318a): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x2318a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23190): { /* jne 0x231b7 */ tick(s,UINT32_C(0x23190),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x231b7);return;} }
case UINT32_C(0x23192): { /* mov eax, edi */ tick(s,UINT32_C(0x23192),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23194): { /* call 0x3b490 */ tick(s,UINT32_C(0x23194),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x23199),32);s->ip=target;return; }
case UINT32_C(0x23199): { /* test eax, eax */ tick(s,UINT32_C(0x23199),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2319b): { /* je 0x231af */ tick(s,UINT32_C(0x2319b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x231af);return;} }
case UINT32_C(0x2319d): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2319d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x231a0): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x231a0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x231a6): { /* mov eax, edi */ tick(s,UINT32_C(0x231a6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x231a8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x231a8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x231aa): { /* call 0x1b130 */ tick(s,UINT32_C(0x231aa),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x231af),32);s->ip=target;return; }
case UINT32_C(0x231af): { /* xor eax, eax */ tick(s,UINT32_C(0x231af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x231b1): { /* mov esp, ebp */ tick(s,UINT32_C(0x231b1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x231b3): { /* pop ebp */ tick(s,UINT32_C(0x231b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x231b4): { /* pop edi */ tick(s,UINT32_C(0x231b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x231b5): { /* pop esi */ tick(s,UINT32_C(0x231b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x231b6): { /* ret  */ tick(s,UINT32_C(0x231b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x231b7): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x231b7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x231ba): { /* jne 0x23225 */ tick(s,UINT32_C(0x231ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23225);return;} }
case UINT32_C(0x231bc): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x231bc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x231bf): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x231bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x231c2): { /* jne 0x23225 */ tick(s,UINT32_C(0x231c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23225);return;} }
case UINT32_C(0x231c4): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x231c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x231c7): { /* cmp word ptr [eax], 1 */ tick(s,UINT32_C(0x231c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x231cb): { /* jne 0x23225 */ tick(s,UINT32_C(0x231cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23225);return;} }
case UINT32_C(0x231cd): { /* call 0x17df8 */ tick(s,UINT32_C(0x231cd),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x231d2),32);s->ip=target;return; }
case UINT32_C(0x231d2): { /* dec eax */ tick(s,UINT32_C(0x231d2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x231d3): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x231d3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x231d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x231d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x231d8): { /* sub ebx, edx */ tick(s,UINT32_C(0x231d8),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x231da): { /* test ebx, ebx */ tick(s,UINT32_C(0x231da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x231dc): { /* jl 0x23225 */ tick(s,UINT32_C(0x231dc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23225);return;} }
case UINT32_C(0x231de): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x231de),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x231e1): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x231e1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x231e7): { /* jne 0x23208 */ tick(s,UINT32_C(0x231e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23208);return;} }
case UINT32_C(0x231e9): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x231e9),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x231ee): { /* xor edx, edx */ tick(s,UINT32_C(0x231ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x231f0): { /* call 0x25abc */ tick(s,UINT32_C(0x231f0),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x231f5),32);s->ip=target;return; }
case UINT32_C(0x231f5): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x231f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x231fa): { /* xor esi, esi */ tick(s,UINT32_C(0x231fa),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x231fc): { /* mov byte ptr [eax + 0xb], 0x83 */ tick(s,UINT32_C(0x231fc),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x83),8); }
case UINT32_C(0x23200): { /* mov eax, esi */ tick(s,UINT32_C(0x23200),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23202): { /* mov esp, ebp */ tick(s,UINT32_C(0x23202),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23204): { /* pop ebp */ tick(s,UINT32_C(0x23204),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23205): { /* pop edi */ tick(s,UINT32_C(0x23205),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23206): { /* pop esi */ tick(s,UINT32_C(0x23206),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23207): { /* ret  */ tick(s,UINT32_C(0x23207),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23208): { /* test esi, esi */ tick(s,UINT32_C(0x23208),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2320a): { /* jne 0x23211 */ tick(s,UINT32_C(0x2320a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23211);return;} }
case UINT32_C(0x2320c): { /* mov esi, 9 */ tick(s,UINT32_C(0x2320c),5); s->r[6]=(UINT32_C(0x9)); }
case UINT32_C(0x23211): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23211),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x23216): { /* mov edx, esi */ tick(s,UINT32_C(0x23216),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23218): { /* call 0x25abc */ tick(s,UINT32_C(0x23218),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2321d),32);s->ip=target;return; }
case UINT32_C(0x2321d): { /* mov eax, esi */ tick(s,UINT32_C(0x2321d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2321f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2321f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23221): { /* pop ebp */ tick(s,UINT32_C(0x23221),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23222): { /* pop edi */ tick(s,UINT32_C(0x23222),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23223): { /* pop esi */ tick(s,UINT32_C(0x23223),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23224): { /* ret  */ tick(s,UINT32_C(0x23224),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23225): { /* push 0x1c */ tick(s,UINT32_C(0x23225),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x23227): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x23227),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x2322c): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x2322c),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x2322f): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x2322f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23235): { /* xor edx, edx */ tick(s,UINT32_C(0x23235),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23237): { /* call 0x3c990 */ tick(s,UINT32_C(0x23237),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x2323c),32);s->ip=target;return; }
case UINT32_C(0x2323c): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2323c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x2323f): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x2323f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23245): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x23245),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23248): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x23248),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2324b): { /* mov ebx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2324b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2324e): { /* mov eax, edi */ tick(s,UINT32_C(0x2324e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23250): { /* mov edi, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x23250),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x23253): { /* call 0x1b130 */ tick(s,UINT32_C(0x23253),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x23258),32);s->ip=target;return; }
case UINT32_C(0x23258): { /* cmp eax, edi */ tick(s,UINT32_C(0x23258),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x2325a): { /* je 0x23263 */ tick(s,UINT32_C(0x2325a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23263);return;} }
case UINT32_C(0x2325c): { /* mov edx, edi */ tick(s,UINT32_C(0x2325c),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2325e): { /* call 0x20260 */ tick(s,UINT32_C(0x2325e),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x23263),32);s->ip=target;return; }
case UINT32_C(0x23263): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x23263),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x23266): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x23266),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2326d): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2326d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23270): { /* not eax */ tick(s,UINT32_C(0x23270),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x23272): { /* and edx, eax */ tick(s,UINT32_C(0x23272),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23274): { /* mov dword ptr [ebp - 0x40], edx */ tick(s,UINT32_C(0x23274),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23277): { /* test esi, esi */ tick(s,UINT32_C(0x23277),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x23279): { /* je 0x23280 */ tick(s,UINT32_C(0x23279),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23280);return;} }
case UINT32_C(0x2327b): { /* cmp esi, 9 */ tick(s,UINT32_C(0x2327b),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2327e): { /* jge 0x23296 */ tick(s,UINT32_C(0x2327e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23296);return;} }
case UINT32_C(0x23280): { /* push 1 */ tick(s,UINT32_C(0x23280),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x23282): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x23282),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x23285): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x23285),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x2328b): { /* xor eax, eax */ tick(s,UINT32_C(0x2328b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2328d): { /* xor edx, edx */ tick(s,UINT32_C(0x2328d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2328f): { /* call 0x3c990 */ tick(s,UINT32_C(0x2328f),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x23294),32);s->ip=target;return; }
case UINT32_C(0x23294): { /* mov esi, eax */ tick(s,UINT32_C(0x23294),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x23296): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23296),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x2329b): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2329b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2329e): { /* mov edx, esi */ tick(s,UINT32_C(0x2329e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x232a0): { /* call 0x25a80 */ tick(s,UINT32_C(0x232a0),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x232a5),32);s->ip=target;return; }
case UINT32_C(0x232a5): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x232a5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x232a8): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x232a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x232ad): { /* mov ebx, 2 */ tick(s,UINT32_C(0x232ad),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x232b2): { /* call 0x25b90 */ tick(s,UINT32_C(0x232b2),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x232b7),32);s->ip=target;return; }
case UINT32_C(0x232b7): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x232b7),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x232bc): { /* or dh, 0xf0 */ tick(s,UINT32_C(0x232bc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232bf): { /* call 0x25b04 */ tick(s,UINT32_C(0x232bf),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x232c4),32);s->ip=target;return; }
case UINT32_C(0x232c4): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x232c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x232c9): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x232c9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232cc): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x232cc),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x232d3): { /* or dl, 0x10 */ tick(s,UINT32_C(0x232d3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232d6): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x232d6),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232d9): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x232d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x232df): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x232df),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x232e6): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x232e6),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x232e9): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x232e9),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x232ee): { /* mov eax, 5 */ tick(s,UINT32_C(0x232ee),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x232f3): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x232f3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x232f6): { /* call 0x25b48 */ tick(s,UINT32_C(0x232f6),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x232fb),32);s->ip=target;return; }
case UINT32_C(0x232fb): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x232fb),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x23300): { /* mov edx, esi */ tick(s,UINT32_C(0x23300),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23302): { /* call 0x25a80 */ tick(s,UINT32_C(0x23302),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23307),32);s->ip=target;return; }
case UINT32_C(0x23307): { /* mov eax, 0x3d */ tick(s,UINT32_C(0x23307),5); s->r[0]=(UINT32_C(0x3d)); }
case UINT32_C(0x2330c): { /* mov edx, esi */ tick(s,UINT32_C(0x2330c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2330e): { /* call 0x25a48 */ tick(s,UINT32_C(0x2330e),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x23313),32);s->ip=target;return; }
case UINT32_C(0x23313): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23313),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23316): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x23316),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2331c): { /* jne 0x23831 */ tick(s,UINT32_C(0x2331c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23831);return;} }
case UINT32_C(0x23322): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x23322),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x23327): { /* mov edx, esi */ tick(s,UINT32_C(0x23327),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23329): { /* call 0x25a48 */ tick(s,UINT32_C(0x23329),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x2332e),32);s->ip=target;return; }
case UINT32_C(0x2332e): { /* mov eax, esi */ tick(s,UINT32_C(0x2332e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23330): { /* mov esp, ebp */ tick(s,UINT32_C(0x23330),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23332): { /* pop ebp */ tick(s,UINT32_C(0x23332),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23333): { /* pop edi */ tick(s,UINT32_C(0x23333),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23334): { /* pop esi */ tick(s,UINT32_C(0x23334),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23335): { /* ret  */ tick(s,UINT32_C(0x23335),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23336): { /* mov eax, 4 */ tick(s,UINT32_C(0x23336),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2333b): { /* xor dh, dh */ tick(s,UINT32_C(0x2333b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2333d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x2333d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2333f): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x2333f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x23342): { /* mov dword ptr [ebp - 0x38], ecx */ tick(s,UINT32_C(0x23342),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x23345): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x23345),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23348): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x23348),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2334b): { /* jne 0x23430 */ tick(s,UINT32_C(0x2334b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23430);return;} }
case UINT32_C(0x23351): { /* mov ebx, 8 */ tick(s,UINT32_C(0x23351),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x23356): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x23356),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x23359): { /* mov dword ptr [ebp - 0x34], ebx */ tick(s,UINT32_C(0x23359),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2335c): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x2335c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2335f): { /* jne 0x2337f */ tick(s,UINT32_C(0x2335f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2337f);return;} }
case UINT32_C(0x23361): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x23361),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x23364): { /* mov bh, 1 */ tick(s,UINT32_C(0x23364),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23366): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x23366),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23369): { /* mov byte ptr [ebp - 0xc], bh */ tick(s,UINT32_C(0x23369),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2336c): { /* cmp eax, 0x10000 */ tick(s,UINT32_C(0x2336c),5); uint32_t a=s->r[0],b=UINT32_C(0x10000),v=alu(s,2,a,b,32); }
case UINT32_C(0x23371): { /* setle al */ tick(s,UINT32_C(0x23371),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23374): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x23374),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23377): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x23377),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x2337a): { /* jmp 0x23430 */ tick(s,UINT32_C(0x2337a),5); s->ip=UINT32_C(0x23430);return; }
case UINT32_C(0x2337f): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x2337f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x23383): { /* setb al */ tick(s,UINT32_C(0x23383),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23386): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x23386),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x2338c): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x2338c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2338f): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2338f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23392): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x23392),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23395): { /* cmp eax, edx */ tick(s,UINT32_C(0x23395),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x23397): { /* jne 0x233a0 */ tick(s,UINT32_C(0x23397),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x233a0);return;} }
case UINT32_C(0x23399): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x23399),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x2339e): { /* jmp 0x233a2 */ tick(s,UINT32_C(0x2339e),2); s->ip=UINT32_C(0x233a2);return; }
case UINT32_C(0x233a0): { /* mov ebx, esi */ tick(s,UINT32_C(0x233a0),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x233a2): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x233a2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x233a8): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x233a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x233ab): { /* call 0x1b130 */ tick(s,UINT32_C(0x233ab),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x233b0),32);s->ip=target;return; }
case UINT32_C(0x233b0): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x233b0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x233b3): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x233b3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x233b6): { /* cmp eax, 9 */ tick(s,UINT32_C(0x233b6),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x233b9): { /* jge 0x233e9 */ tick(s,UINT32_C(0x233b9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x233e9);return;} }
case UINT32_C(0x233bb): { /* push 0x1c */ tick(s,UINT32_C(0x233bb),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x233bd): { /* mov eax, 5 */ tick(s,UINT32_C(0x233bd),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x233c2): { /* mov edx, 0xa */ tick(s,UINT32_C(0x233c2),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x233c7): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x233c7),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x233ca): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x233ca),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x233d0): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x233d0),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x233d5),32);s->ip=target;return; }
case UINT32_C(0x233d5): { /* mov ebx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x233d5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x233d8): { /* mov ecx, eax */ tick(s,UINT32_C(0x233d8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x233da): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x233da),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x233df): { /* mov edx, ecx */ tick(s,UINT32_C(0x233df),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x233e1): { /* call 0x25a80 */ tick(s,UINT32_C(0x233e1),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x233e6),32);s->ip=target;return; }
case UINT32_C(0x233e6): { /* mov dword ptr [ebp - 0x38], ecx */ tick(s,UINT32_C(0x233e6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x233e9): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x233e9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x233ec): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x233ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x233ef): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x233ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233f2): { /* je 0x233fa */ tick(s,UINT32_C(0x233f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x233fa);return;} }
case UINT32_C(0x233f4): { /* cmp byte ptr [eax + 3], 1 */ tick(s,UINT32_C(0x233f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x233f8): { /* ja 0x23408 */ tick(s,UINT32_C(0x233f8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x23408);return;} }
case UINT32_C(0x233fa): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x233fa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x233fd): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x233fd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23400): { /* je 0x2341c */ tick(s,UINT32_C(0x23400),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2341c);return;} }
case UINT32_C(0x23402): { /* cmp byte ptr [eax + 3], 1 */ tick(s,UINT32_C(0x23402),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23406): { /* jbe 0x2341c */ tick(s,UINT32_C(0x23406),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2341c);return;} }
case UINT32_C(0x23408): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x23408),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2340d): { /* mov edx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2340d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x23410): { /* xor ecx, ecx */ tick(s,UINT32_C(0x23410),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x23412): { /* call 0x22af8 */ tick(s,UINT32_C(0x23412),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x23417),32);s->ip=target;return; }
case UINT32_C(0x23417): { /* mov dword ptr [ebp - 0x38], ecx */ tick(s,UINT32_C(0x23417),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2341a): { /* jmp 0x23430 */ tick(s,UINT32_C(0x2341a),2); s->ip=UINT32_C(0x23430);return; }
case UINT32_C(0x2341c): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2341c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2341f): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x2341f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x23426): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x23426),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23429): { /* not eax */ tick(s,UINT32_C(0x23429),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2342b): { /* and edx, eax */ tick(s,UINT32_C(0x2342b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2342d): { /* mov dword ptr [ebp - 0x40], edx */ tick(s,UINT32_C(0x2342d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23430): { /* mov ebx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x23430),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x23433): { /* cmp byte ptr [ebx], 0xc */ tick(s,UINT32_C(0x23433),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x23436): { /* jne 0x23468 */ tick(s,UINT32_C(0x23436),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23468);return;} }
case UINT32_C(0x23438): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x23438),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2343b): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x2343b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2343e): { /* jne 0x23468 */ tick(s,UINT32_C(0x2343e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23468);return;} }
case UINT32_C(0x23440): { /* test byte ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x23440),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x23444): { /* jne 0x2347c */ tick(s,UINT32_C(0x23444),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2347c);return;} }
case UINT32_C(0x23446): { /* cmp dword ptr [ebp - 0x14], 1 */ tick(s,UINT32_C(0x23446),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2344a): { /* jne 0x23480 */ tick(s,UINT32_C(0x2344a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23480);return;} }
case UINT32_C(0x2344c): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x2344c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x2344f): { /* cmp word ptr [eax], 1 */ tick(s,UINT32_C(0x2344f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x23453): { /* jne 0x23480 */ tick(s,UINT32_C(0x23453),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23480);return;} }
case UINT32_C(0x23455): { /* call 0x17df8 */ tick(s,UINT32_C(0x23455),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x2345a),32);s->ip=target;return; }
case UINT32_C(0x2345a): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2345a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2345d): { /* sub eax, edx */ tick(s,UINT32_C(0x2345d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2345f): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2345f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23462): { /* test eax, eax */ tick(s,UINT32_C(0x23462),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23464): { /* jg 0x23480 */ tick(s,UINT32_C(0x23464),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23480);return;} }
case UINT32_C(0x23466): { /* jmp 0x2347c */ tick(s,UINT32_C(0x23466),2); s->ip=UINT32_C(0x2347c);return; }
case UINT32_C(0x23468): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x23468),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x2346b): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2346b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2346e): { /* jne 0x2347c */ tick(s,UINT32_C(0x2346e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2347c);return;} }
case UINT32_C(0x23470): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x23470),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x23474): { /* jne 0x2347c */ tick(s,UINT32_C(0x23474),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2347c);return;} }
case UINT32_C(0x23476): { /* cmp dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x23476),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2347a): { /* je 0x23480 */ tick(s,UINT32_C(0x2347a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23480);return;} }
case UINT32_C(0x2347c): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x2347c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x23480): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x23480),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x23483): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x23483),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x23486): { /* jne 0x23496 */ tick(s,UINT32_C(0x23486),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23496);return;} }
case UINT32_C(0x23488): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x23488),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2348b): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2348b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2348e): { /* jne 0x23496 */ tick(s,UINT32_C(0x2348e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23496);return;} }
case UINT32_C(0x23490): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x23490),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x23494): { /* jmp 0x234a8 */ tick(s,UINT32_C(0x23494),2); s->ip=UINT32_C(0x234a8);return; }
case UINT32_C(0x23496): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x23496),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x23499): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x23499),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2349c): { /* jne 0x234aa */ tick(s,UINT32_C(0x2349c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x234aa);return;} }
case UINT32_C(0x2349e): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x2349e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x234a2): { /* jne 0x234aa */ tick(s,UINT32_C(0x234a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x234aa);return;} }
case UINT32_C(0x234a4): { /* cmp dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x234a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x234a8): { /* je 0x234ae */ tick(s,UINT32_C(0x234a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x234ae);return;} }
case UINT32_C(0x234aa): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x234aa),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x234ae): { /* mov ebx, 1 */ tick(s,UINT32_C(0x234ae),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x234b3): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x234b3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x234b6): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x234b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x234bc): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x234bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x234bf): { /* call 0x1b130 */ tick(s,UINT32_C(0x234bf),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x234c4),32);s->ip=target;return; }
case UINT32_C(0x234c4): { /* mov edx, eax */ tick(s,UINT32_C(0x234c4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x234c6): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x234c6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x234c9): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x234c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x234cc): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x234cc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x234cf): { /* je 0x234e8 */ tick(s,UINT32_C(0x234cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x234e8);return;} }
case UINT32_C(0x234d1): { /* cmp byte ptr [eax + 3], 1 */ tick(s,UINT32_C(0x234d1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x234d5): { /* jbe 0x234e8 */ tick(s,UINT32_C(0x234d5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x234e8);return;} }
case UINT32_C(0x234d7): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x234d7),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x234dc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x234dc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x234de): { /* call 0x22af8 */ tick(s,UINT32_C(0x234de),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x234e3),32);s->ip=target;return; }
case UINT32_C(0x234e3): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x234e3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x234e6): { /* jmp 0x2350b */ tick(s,UINT32_C(0x234e6),2); s->ip=UINT32_C(0x2350b);return; }
case UINT32_C(0x234e8): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x234e8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x234eb): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x234eb),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x234ee): { /* je 0x234fc */ tick(s,UINT32_C(0x234ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x234fc);return;} }
case UINT32_C(0x234f0): { /* mov edx, 1 */ tick(s,UINT32_C(0x234f0),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x234f5): { /* mov eax, ecx */ tick(s,UINT32_C(0x234f5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x234f7): { /* call 0x20260 */ tick(s,UINT32_C(0x234f7),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x234fc),32);s->ip=target;return; }
case UINT32_C(0x234fc): { /* mov eax, dword ptr [0x69c98] */ tick(s,UINT32_C(0x234fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c98))),32)); }
case UINT32_C(0x23501): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x23501),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23504): { /* not eax */ tick(s,UINT32_C(0x23504),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x23506): { /* and edx, eax */ tick(s,UINT32_C(0x23506),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23508): { /* mov dword ptr [ebp - 0x40], edx */ tick(s,UINT32_C(0x23508),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2350b): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2350b),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x23510): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x23510),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23513): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x23513),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23519): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x23519),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x2351c): { /* call 0x1b130 */ tick(s,UINT32_C(0x2351c),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x23521),32);s->ip=target;return; }
case UINT32_C(0x23521): { /* cmp eax, 2 */ tick(s,UINT32_C(0x23521),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x23524): { /* je 0x23530 */ tick(s,UINT32_C(0x23524),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23530);return;} }
case UINT32_C(0x23526): { /* mov edx, 2 */ tick(s,UINT32_C(0x23526),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2352b): { /* call 0x20260 */ tick(s,UINT32_C(0x2352b),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x23530),32);s->ip=target;return; }
case UINT32_C(0x23530): { /* cmp dword ptr [ebp - 0x1c], 0 */ tick(s,UINT32_C(0x23530),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23534): { /* jne 0x23550 */ tick(s,UINT32_C(0x23534),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23550);return;} }
case UINT32_C(0x23536): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x23536),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x2353b): { /* mov edx, 1 */ tick(s,UINT32_C(0x2353b),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x23540): { /* call 0x22af8 */ tick(s,UINT32_C(0x23540),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x23545),32);s->ip=target;return; }
case UINT32_C(0x23545): { /* mov eax, dword ptr [0x69c98] */ tick(s,UINT32_C(0x23545),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c98))),32)); }
case UINT32_C(0x2354a): { /* or dword ptr [0x69870], eax */ tick(s,UINT32_C(0x2354a),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69870))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69870))),v,32); }
case UINT32_C(0x23550): { /* cmp byte ptr [0x699a6], 0 */ tick(s,UINT32_C(0x23550),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23557): { /* je 0x2356b */ tick(s,UINT32_C(0x23557),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2356b);return;} }
case UINT32_C(0x23559): { /* cmp dword ptr [ebp - 0x14], 2 */ tick(s,UINT32_C(0x23559),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2355d): { /* jne 0x2356b */ tick(s,UINT32_C(0x2355d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2356b);return;} }
case UINT32_C(0x2355f): { /* cmp dword ptr [ebp - 0x38], 0 */ tick(s,UINT32_C(0x2355f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23563): { /* jne 0x2356b */ tick(s,UINT32_C(0x23563),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2356b);return;} }
case UINT32_C(0x23565): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x23565),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23569): { /* je 0x23582 */ tick(s,UINT32_C(0x23569),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23582);return;} }
case UINT32_C(0x2356b): { /* cmp byte ptr [0x699a6], 0 */ tick(s,UINT32_C(0x2356b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23572): { /* jne 0x235b8 */ tick(s,UINT32_C(0x23572),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x235b8);return;} }
case UINT32_C(0x23574): { /* cmp dword ptr [ebp - 0x14], 2 */ tick(s,UINT32_C(0x23574),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x23578): { /* jne 0x235b8 */ tick(s,UINT32_C(0x23578),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x235b8);return;} }
case UINT32_C(0x2357a): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2357a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2357d): { /* or eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2357d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23580): { /* jne 0x235b8 */ tick(s,UINT32_C(0x23580),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x235b8);return;} }
case UINT32_C(0x23582): { /* mov ecx, 0xa */ tick(s,UINT32_C(0x23582),5); s->r[1]=(UINT32_C(0xa)); }
case UINT32_C(0x23587): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x23587),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x2358c): { /* mov edx, ecx */ tick(s,UINT32_C(0x2358c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x2358e): { /* call 0x22af8 */ tick(s,UINT32_C(0x2358e),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x23593),32);s->ip=target;return; }
case UINT32_C(0x23593): { /* mov eax, dword ptr [0x69cbc] */ tick(s,UINT32_C(0x23593),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69cbc))),32)); }
case UINT32_C(0x23598): { /* mov edi, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x23598),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x2359b): { /* not eax */ tick(s,UINT32_C(0x2359b),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2359d): { /* mov edx, dword ptr [0x69870] */ tick(s,UINT32_C(0x2359d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x235a3): { /* and edi, eax */ tick(s,UINT32_C(0x235a3),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x235a5): { /* mov eax, dword ptr [0x69cbc] */ tick(s,UINT32_C(0x235a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69cbc))),32)); }
case UINT32_C(0x235aa): { /* mov dword ptr [ebp - 0x38], ecx */ tick(s,UINT32_C(0x235aa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x235ad): { /* or edx, eax */ tick(s,UINT32_C(0x235ad),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x235af): { /* mov dword ptr [ebp - 0x40], edi */ tick(s,UINT32_C(0x235af),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x235b2): { /* mov dword ptr [0x69870], edx */ tick(s,UINT32_C(0x235b2),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[2],32); }
case UINT32_C(0x235b8): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x235b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x235bb): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x235bb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x235c1): { /* jne 0x235e3 */ tick(s,UINT32_C(0x235c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x235e3);return;} }
case UINT32_C(0x235c3): { /* mov eax, 0xc9 */ tick(s,UINT32_C(0x235c3),5); s->r[0]=(UINT32_C(0xc9)); }
case UINT32_C(0x235c8): { /* xor edx, edx */ tick(s,UINT32_C(0x235c8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x235ca): { /* call 0x25be4 */ tick(s,UINT32_C(0x235ca),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x235cf),32);s->ip=target;return; }
case UINT32_C(0x235cf): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x235cf),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x235d4): { /* mov edx, 2 */ tick(s,UINT32_C(0x235d4),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x235d9): { /* call 0x25a48 */ tick(s,UINT32_C(0x235d9),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x235de),32);s->ip=target;return; }
case UINT32_C(0x235de): { /* jmp 0x23658 */ tick(s,UINT32_C(0x235de),5); s->ip=UINT32_C(0x23658);return; }
case UINT32_C(0x235e3): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x235e3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x235e9): { /* je 0x23658 */ tick(s,UINT32_C(0x235e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23658);return;} }
case UINT32_C(0x235eb): { /* test esi, esi */ tick(s,UINT32_C(0x235eb),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x235ed): { /* jne 0x2360b */ tick(s,UINT32_C(0x235ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2360b);return;} }
case UINT32_C(0x235ef): { /* push 1 */ tick(s,UINT32_C(0x235ef),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x235f1): { /* mov eax, 5 */ tick(s,UINT32_C(0x235f1),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x235f6): { /* mov edx, 9 */ tick(s,UINT32_C(0x235f6),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x235fb): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x235fb),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x235fe): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x235fe),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23604): { /* call 0x3c990 */ tick(s,UINT32_C(0x23604),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x23609),32);s->ip=target;return; }
case UINT32_C(0x23609): { /* mov esi, eax */ tick(s,UINT32_C(0x23609),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2360b): { /* mov edi, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2360b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2360e): { /* cmp esi, edi */ tick(s,UINT32_C(0x2360e),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x23610): { /* jne 0x23636 */ tick(s,UINT32_C(0x23610),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23636);return;} }
case UINT32_C(0x23612): { /* mov eax, 0xa */ tick(s,UINT32_C(0x23612),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x23617): { /* mov edx, 0xa */ tick(s,UINT32_C(0x23617),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x2361c): { /* mov ebx, edi */ tick(s,UINT32_C(0x2361c),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2361e): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x2361e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23621): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23621),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x23626): { /* call 0x25a80 */ tick(s,UINT32_C(0x23626),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x2362b),32);s->ip=target;return; }
case UINT32_C(0x2362b): { /* mov eax, dword ptr [0x69cbc] */ tick(s,UINT32_C(0x2362b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69cbc))),32)); }
case UINT32_C(0x23630): { /* or dword ptr [0x69870], eax */ tick(s,UINT32_C(0x23630),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69870))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69870))),v,32); }
case UINT32_C(0x23636): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23636),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x2363b): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2363b),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x23640): { /* mov edx, esi */ tick(s,UINT32_C(0x23640),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23642): { /* call 0x25a80 */ tick(s,UINT32_C(0x23642),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23647),32);s->ip=target;return; }
case UINT32_C(0x23647): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x23647),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x2364e): { /* mov ebx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2364e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x23651): { /* not eax */ tick(s,UINT32_C(0x23651),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x23653): { /* and ebx, eax */ tick(s,UINT32_C(0x23653),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23655): { /* mov dword ptr [ebp - 0x40], ebx */ tick(s,UINT32_C(0x23655),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23658): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x23658),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2365b): { /* test ecx, ecx */ tick(s,UINT32_C(0x2365b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x2365d): { /* je 0x2369b */ tick(s,UINT32_C(0x2365d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2369b);return;} }
case UINT32_C(0x2365f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2365f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x23661): { /* mov eax, ecx */ tick(s,UINT32_C(0x23661),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x23663): { /* sar edx, 1 */ tick(s,UINT32_C(0x23663),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x23665): { /* and eax, 3 */ tick(s,UINT32_C(0x23665),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23668): { /* add eax, edx */ tick(s,UINT32_C(0x23668),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2366a): { /* inc eax */ tick(s,UINT32_C(0x2366a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2366b): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2366b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2366e): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x2366e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23675): { /* jne 0x2367b */ tick(s,UINT32_C(0x23675),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2367b);return;} }
case UINT32_C(0x23677): { /* sub dword ptr [ebp - 0x24], 4 */ tick(s,UINT32_C(0x23677),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x2367b): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x2367b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23682): { /* jne 0x23696 */ tick(s,UINT32_C(0x23682),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23696);return;} }
case UINT32_C(0x23684): { /* cmp byte ptr [0x69976], 0 */ tick(s,UINT32_C(0x23684),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69976))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2368b): { /* je 0x2369b */ tick(s,UINT32_C(0x2368b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2369b);return;} }
case UINT32_C(0x2368d): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x2368d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23694): { /* jne 0x2369b */ tick(s,UINT32_C(0x23694),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2369b);return;} }
case UINT32_C(0x23696): { /* xor eax, eax */ tick(s,UINT32_C(0x23696),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23698): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x23698),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2369b): { /* cmp byte ptr [0x699a6], 0 */ tick(s,UINT32_C(0x2369b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236a2): { /* je 0x236b4 */ tick(s,UINT32_C(0x236a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x236b4);return;} }
case UINT32_C(0x236a4): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x236a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x236a8): { /* jne 0x236b4 */ tick(s,UINT32_C(0x236a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x236b4);return;} }
case UINT32_C(0x236aa): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x236aa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236ae): { /* jne 0x23831 */ tick(s,UINT32_C(0x236ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23831);return;} }
case UINT32_C(0x236b4): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x236b4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x236b7): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x236b7),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x236ba): { /* je 0x236e9 */ tick(s,UINT32_C(0x236ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x236e9);return;} }
case UINT32_C(0x236bc): { /* test ebx, ebx */ tick(s,UINT32_C(0x236bc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x236be): { /* je 0x2371a */ tick(s,UINT32_C(0x236be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2371a);return;} }
case UINT32_C(0x236c0): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x236c0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236c4): { /* je 0x236e1 */ tick(s,UINT32_C(0x236c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x236e1);return;} }
case UINT32_C(0x236c6): { /* cmp byte ptr [0x69975], 0 */ tick(s,UINT32_C(0x236c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69975))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236cd): { /* je 0x2371a */ tick(s,UINT32_C(0x236cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2371a);return;} }
case UINT32_C(0x236cf): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x236cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236d6): { /* je 0x2371a */ tick(s,UINT32_C(0x236d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2371a);return;} }
case UINT32_C(0x236d8): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x236d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x236df): { /* jne 0x2371a */ tick(s,UINT32_C(0x236df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2371a);return;} }
case UINT32_C(0x236e1): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x236e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x236e4): { /* cmp eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x236e4),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x236e7): { /* jg 0x2371a */ tick(s,UINT32_C(0x236e7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2371a);return;} }
case UINT32_C(0x236e9): { /* push 0 */ tick(s,UINT32_C(0x236e9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x236eb): { /* mov eax, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x236eb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x236ee): { /* push eax */ tick(s,UINT32_C(0x236ee),1); push(s,s->r[0],32); }
case UINT32_C(0x236ef): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x236ef),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x236f5): { /* push edx */ tick(s,UINT32_C(0x236f5),1); push(s,s->r[2],32); }
case UINT32_C(0x236f6): { /* mov ebx, 0xf000 */ tick(s,UINT32_C(0x236f6),5); s->r[3]=(UINT32_C(0xf000)); }
case UINT32_C(0x236fb): { /* mov ecx, 1 */ tick(s,UINT32_C(0x236fb),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x23700): { /* push 0xf000 */ tick(s,UINT32_C(0x23700),5); push(s,UINT32_C(0xf000),32); }
case UINT32_C(0x23705): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x23705),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x23708): { /* mov edx, 2 */ tick(s,UINT32_C(0x23708),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2370d): { /* call 0x21ee4 */ tick(s,UINT32_C(0x2370d),5); uint32_t target=UINT32_C(0x21ee4);push(s,UINT32_C(0x23712),32);s->ip=target;return; }
case UINT32_C(0x23712): { /* mov eax, esi */ tick(s,UINT32_C(0x23712),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23714): { /* mov esp, ebp */ tick(s,UINT32_C(0x23714),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23716): { /* pop ebp */ tick(s,UINT32_C(0x23716),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23717): { /* pop edi */ tick(s,UINT32_C(0x23717),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23718): { /* pop esi */ tick(s,UINT32_C(0x23718),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23719): { /* ret  */ tick(s,UINT32_C(0x23719),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2371a): { /* cmp dword ptr [ebp - 0x14], 2 */ tick(s,UINT32_C(0x2371a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2371e): { /* jne 0x23770 */ tick(s,UINT32_C(0x2371e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23770);return;} }
case UINT32_C(0x23720): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x23720),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23724): { /* je 0x23755 */ tick(s,UINT32_C(0x23724),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23755);return;} }
case UINT32_C(0x23726): { /* push 1 */ tick(s,UINT32_C(0x23726),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x23728): { /* mov eax, 5 */ tick(s,UINT32_C(0x23728),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2372d): { /* mov edx, 9 */ tick(s,UINT32_C(0x2372d),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x23732): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x23732),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x23735): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x23735),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x2373b): { /* call 0x3c990 */ tick(s,UINT32_C(0x2373b),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x23740),32);s->ip=target;return; }
case UINT32_C(0x23740): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x23740),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x23743): { /* mov edx, eax */ tick(s,UINT32_C(0x23743),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x23745): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x23745),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23748): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23748),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x2374d): { /* dec ebx */ tick(s,UINT32_C(0x2374d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2374e): { /* call 0x25abc */ tick(s,UINT32_C(0x2374e),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x23753),32);s->ip=target;return; }
case UINT32_C(0x23753): { /* jmp 0x23770 */ tick(s,UINT32_C(0x23753),2); s->ip=UINT32_C(0x23770);return; }
case UINT32_C(0x23755): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x23755),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x2375b): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x2375b),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2375e): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x2375e),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x23763): { /* mov eax, 0x12 */ tick(s,UINT32_C(0x23763),5); s->r[0]=(UINT32_C(0x12)); }
case UINT32_C(0x23768): { /* mov dword ptr [ebp - 0x3c], edx */ tick(s,UINT32_C(0x23768),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2376b): { /* call 0x25b48 */ tick(s,UINT32_C(0x2376b),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x23770),32);s->ip=target;return; }
case UINT32_C(0x23770): { /* mov edi, dword ptr [0x69804] */ tick(s,UINT32_C(0x23770),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x23776): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x23776),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x23779): { /* mov edx, 0xf000 */ tick(s,UINT32_C(0x23779),5); s->r[2]=(UINT32_C(0xf000)); }
case UINT32_C(0x2377e): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x2377e),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x23783): { /* mov eax, edi */ tick(s,UINT32_C(0x23783),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x23785): { /* mov ebx, 1 */ tick(s,UINT32_C(0x23785),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2378a): { /* call 0x25b90 */ tick(s,UINT32_C(0x2378a),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x2378f),32);s->ip=target;return; }
case UINT32_C(0x2378f): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2378f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23794): { /* mov ecx, edx */ tick(s,UINT32_C(0x23794),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x23796): { /* push 0x10 */ tick(s,UINT32_C(0x23796),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x23798): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x23798),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x2379f): { /* mov eax, 2 */ tick(s,UINT32_C(0x2379f),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x237a4): { /* call 0x21e8c */ tick(s,UINT32_C(0x237a4),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x237a9),32);s->ip=target;return; }
case UINT32_C(0x237a9): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x237a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x237ac): { /* mov dword ptr [ebp - 0x2c], edi */ tick(s,UINT32_C(0x237ac),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x237af): { /* cmp eax, 1 */ tick(s,UINT32_C(0x237af),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x237b2): { /* jne 0x237bd */ tick(s,UINT32_C(0x237b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x237bd);return;} }
case UINT32_C(0x237b4): { /* mov eax, 5 */ tick(s,UINT32_C(0x237b4),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x237b9): { /* mov edx, edi */ tick(s,UINT32_C(0x237b9),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x237bb): { /* jmp 0x2382c */ tick(s,UINT32_C(0x237bb),2); s->ip=UINT32_C(0x2382c);return; }
case UINT32_C(0x237bd): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x237bd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x237c1): { /* jne 0x237d7 */ tick(s,UINT32_C(0x237c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x237d7);return;} }
case UINT32_C(0x237c3): { /* mov eax, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x237c3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x237c6): { /* call 0x25b90 */ tick(s,UINT32_C(0x237c6),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x237cb),32);s->ip=target;return; }
case UINT32_C(0x237cb): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x237cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x237d0): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x237d0),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x237d7): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x237d7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x237db): { /* je 0x23812 */ tick(s,UINT32_C(0x237db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23812);return;} }
case UINT32_C(0x237dd): { /* mov eax, 0x59 */ tick(s,UINT32_C(0x237dd),5); s->r[0]=(UINT32_C(0x59)); }
case UINT32_C(0x237e2): { /* mov edx, 0x8000 */ tick(s,UINT32_C(0x237e2),5); s->r[2]=(UINT32_C(0x8000)); }
case UINT32_C(0x237e7): { /* mov ebx, 9 */ tick(s,UINT32_C(0x237e7),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x237ec): { /* call 0x25b04 */ tick(s,UINT32_C(0x237ec),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x237f1),32);s->ip=target;return; }
case UINT32_C(0x237f1): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x237f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x237f6): { /* mov edx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x237f6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x237f9): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x237f9),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x23800): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x23800),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23804): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x23804),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x23807): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x23807),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x2380a): { /* mov eax, esi */ tick(s,UINT32_C(0x2380a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2380c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2380c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2380e): { /* pop ebp */ tick(s,UINT32_C(0x2380e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2380f): { /* pop edi */ tick(s,UINT32_C(0x2380f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23810): { /* pop esi */ tick(s,UINT32_C(0x23810),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23811): { /* ret  */ tick(s,UINT32_C(0x23811),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23812): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x23812),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x23817): { /* mov edx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x23817),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2381a): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2381a),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2381f): { /* call 0x25abc */ tick(s,UINT32_C(0x2381f),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x23824),32);s->ip=target;return; }
case UINT32_C(0x23824): { /* mov eax, 0xd */ tick(s,UINT32_C(0x23824),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x23829): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x23829),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x2382c): { /* call 0x25b48 */ tick(s,UINT32_C(0x2382c),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x23831),32);s->ip=target;return; }
case UINT32_C(0x23831): { /* mov eax, esi */ tick(s,UINT32_C(0x23831),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23833): { /* mov esp, ebp */ tick(s,UINT32_C(0x23833),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23835): { /* pop ebp */ tick(s,UINT32_C(0x23835),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23836): { /* pop edi */ tick(s,UINT32_C(0x23836),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23837): { /* pop esi */ tick(s,UINT32_C(0x23837),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23838): { /* ret  */ tick(s,UINT32_C(0x23838),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2383c): { /* push ecx */ tick(s,UINT32_C(0x2383c),1); push(s,s->r[1],32); }
case UINT32_C(0x2383d): { /* push esi */ tick(s,UINT32_C(0x2383d),1); push(s,s->r[6],32); }
case UINT32_C(0x2383e): { /* push edi */ tick(s,UINT32_C(0x2383e),1); push(s,s->r[7],32); }
case UINT32_C(0x2383f): { /* push ebp */ tick(s,UINT32_C(0x2383f),1); push(s,s->r[5],32); }
case UINT32_C(0x23840): { /* mov ebp, esp */ tick(s,UINT32_C(0x23840),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x23842): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x23842),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23845): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x23845),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23848): { /* mov esi, edx */ tick(s,UINT32_C(0x23848),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x2384a): { /* mov dword ptr [ebp - 0x24], ebx */ tick(s,UINT32_C(0x2384a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2384d): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2384d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x23850): { /* xor ah, ah */ tick(s,UINT32_C(0x23850),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23852): { /* mov edx, 0xa */ tick(s,UINT32_C(0x23852),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x23857): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x23857),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2385a): { /* mov bl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x2385a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2385d): { /* mov dword ptr [0x6bb64], edx */ tick(s,UINT32_C(0x2385d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb64))),s->r[2],32); }
case UINT32_C(0x23863): { /* cmp bl, 4 */ tick(s,UINT32_C(0x23863),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x23866): { /* jge 0x2387b */ tick(s,UINT32_C(0x23866),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2387b);return;} }
case UINT32_C(0x23868): { /* cmp bl, 1 */ tick(s,UINT32_C(0x23868),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2386b): { /* setle al */ tick(s,UINT32_C(0x2386b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2386e): { /* xor edx, edx */ tick(s,UINT32_C(0x2386e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23870): { /* mov dl, al */ tick(s,UINT32_C(0x23870),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23872): { /* add edx, 5 */ tick(s,UINT32_C(0x23872),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23875): { /* mov dword ptr [0x6bb64], edx */ tick(s,UINT32_C(0x23875),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb64))),s->r[2],32); }
case UINT32_C(0x2387b): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x2387b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23882): { /* je 0x238af */ tick(s,UINT32_C(0x23882),2); if((s->flags&ZF)){s->ip=UINT32_C(0x238af);return;} }
case UINT32_C(0x23884): { /* mov edx, dword ptr [0x6bb64] */ tick(s,UINT32_C(0x23884),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32)); }
case UINT32_C(0x2388a): { /* sar edx, 1 */ tick(s,UINT32_C(0x2388a),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x2388c): { /* dec edx */ tick(s,UINT32_C(0x2388c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2388d): { /* mov dword ptr [0x6bb64], edx */ tick(s,UINT32_C(0x2388d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb64))),s->r[2],32); }
case UINT32_C(0x23893): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x23893),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2389a): { /* je 0x238af */ tick(s,UINT32_C(0x2389a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x238af);return;} }
case UINT32_C(0x2389c): { /* cmp dword ptr [0x6bb64], 3 */ tick(s,UINT32_C(0x2389c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x238a3): { /* jle 0x238af */ tick(s,UINT32_C(0x238a3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x238af);return;} }
case UINT32_C(0x238a5): { /* mov dword ptr [0x6bb64], 3 */ tick(s,UINT32_C(0x238a5),10); wr(s,(sb(s,3)+(UINT32_C(0x6bb64))),UINT32_C(0x3),32); }
case UINT32_C(0x238af): { /* cmp bl, 4 */ tick(s,UINT32_C(0x238af),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x238b2): { /* jge 0x238c7 */ tick(s,UINT32_C(0x238b2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x238c7);return;} }
case UINT32_C(0x238b4): { /* cmp bl, 1 */ tick(s,UINT32_C(0x238b4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x238b7): { /* jg 0x238c0 */ tick(s,UINT32_C(0x238b7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x238c0);return;} }
case UINT32_C(0x238b9): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x238b9),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x238be): { /* jmp 0x238c9 */ tick(s,UINT32_C(0x238be),2); s->ip=UINT32_C(0x238c9);return; }
case UINT32_C(0x238c0): { /* mov edx, 0x80 */ tick(s,UINT32_C(0x238c0),5); s->r[2]=(UINT32_C(0x80)); }
case UINT32_C(0x238c5): { /* jmp 0x238c9 */ tick(s,UINT32_C(0x238c5),2); s->ip=UINT32_C(0x238c9);return; }
case UINT32_C(0x238c7): { /* xor edx, edx */ tick(s,UINT32_C(0x238c7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x238c9): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x238c9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x238cc): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x238cc),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x238cf): { /* mov byte ptr [ebp - 8], dl */ tick(s,UINT32_C(0x238cf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x238d2): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x238d2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x238d5): { /* test dl, dl */ tick(s,UINT32_C(0x238d5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x238d7): { /* je 0x238ef */ tick(s,UINT32_C(0x238d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x238ef);return;} }
case UINT32_C(0x238d9): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x238d9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x238dc): { /* test byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x238dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x238e0): { /* jne 0x238ef */ tick(s,UINT32_C(0x238e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x238ef);return;} }
case UINT32_C(0x238e2): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x238e2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x238e5): { /* jne 0x238ec */ tick(s,UINT32_C(0x238e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x238ec);return;} }
case UINT32_C(0x238e7): { /* movsx ecx, cl */ tick(s,UINT32_C(0x238e7),3); s->r[1]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x238ea): { /* jmp 0x238ef */ tick(s,UINT32_C(0x238ea),2); s->ip=UINT32_C(0x238ef);return; }
case UINT32_C(0x238ec): { /* movsx ecx, cx */ tick(s,UINT32_C(0x238ec),3); s->r[1]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x238ef): { /* test ecx, ecx */ tick(s,UINT32_C(0x238ef),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x238f1): { /* jge 0x238fa */ tick(s,UINT32_C(0x238f1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x238fa);return;} }
case UINT32_C(0x238f3): { /* mov ah, 1 */ tick(s,UINT32_C(0x238f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x238f5): { /* neg ecx */ tick(s,UINT32_C(0x238f5),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x238f7): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x238f7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x238fa): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x238fa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x238fd): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x238fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x23900): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x23900),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23903): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x23903),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x23906): { /* cmp byte ptr [eax], 0x65 */ tick(s,UINT32_C(0x23906),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x23909): { /* jne 0x2391d */ tick(s,UINT32_C(0x23909),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2391d);return;} }
case UINT32_C(0x2390b): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2390b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2390e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2390e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23911): { /* jne 0x2391d */ tick(s,UINT32_C(0x23911),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2391d);return;} }
case UINT32_C(0x23913): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x23913),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x23917): { /* jne 0x2391d */ tick(s,UINT32_C(0x23917),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2391d);return;} }
case UINT32_C(0x23919): { /* movzx esi, byte ptr [eax + 4] */ tick(s,UINT32_C(0x23919),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)); }
case UINT32_C(0x2391d): { /* lea edx, [ebp - 0x30] */ tick(s,UINT32_C(0x2391d),3); s->r[2]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x23920): { /* mov eax, ecx */ tick(s,UINT32_C(0x23920),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x23922): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23922),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23924): { /* call 0x23c10 */ tick(s,UINT32_C(0x23924),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23929),32);s->ip=target;return; }
case UINT32_C(0x23929): { /* mov ebx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x23929),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x2392c): { /* mov edx, eax */ tick(s,UINT32_C(0x2392c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2392e): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x2392e),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x23931): { /* mov edi, eax */ tick(s,UINT32_C(0x23931),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x23933): { /* add ebx, eax */ tick(s,UINT32_C(0x23933),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23935): { /* cmp ebx, dword ptr [0x6bb64] */ tick(s,UINT32_C(0x23935),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2393b): { /* jle 0x239f9 */ tick(s,UINT32_C(0x2393b),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x239f9);return;} }
case UINT32_C(0x23941): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x23941),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x23944): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x23944),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x23947): { /* mov bh, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x23947),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2394a): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2394a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2394d): { /* test bh, bh */ tick(s,UINT32_C(0x2394d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2394f): { /* je 0x2397f */ tick(s,UINT32_C(0x2394f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2397f);return;} }
case UINT32_C(0x23951): { /* cmp bh, 0x10 */ tick(s,UINT32_C(0x23951),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x23954): { /* jne 0x23962 */ tick(s,UINT32_C(0x23954),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23962);return;} }
case UINT32_C(0x23956): { /* mov eax, 0x19 */ tick(s,UINT32_C(0x23956),5); s->r[0]=(UINT32_C(0x19)); }
case UINT32_C(0x2395b): { /* mov edx, esi */ tick(s,UINT32_C(0x2395b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2395d): { /* call 0x25a48 */ tick(s,UINT32_C(0x2395d),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x23962),32);s->ip=target;return; }
case UINT32_C(0x23962): { /* mov eax, 0x37 */ tick(s,UINT32_C(0x23962),5); s->r[0]=(UINT32_C(0x37)); }
case UINT32_C(0x23967): { /* mov edx, esi */ tick(s,UINT32_C(0x23967),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23969): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23969),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x2396b): { /* call 0x25abc */ tick(s,UINT32_C(0x2396b),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x23970),32);s->ip=target;return; }
case UINT32_C(0x23970): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x23970),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23976): { /* or byte ptr [edx + 0xb], 0x80 */ tick(s,UINT32_C(0x23976),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x2397a): { /* jmp 0x23bc5 */ tick(s,UINT32_C(0x2397a),5); s->ip=UINT32_C(0x23bc5);return; }
case UINT32_C(0x2397f): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x2397f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23986): { /* je 0x2399d */ tick(s,UINT32_C(0x23986),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2399d);return;} }
case UINT32_C(0x23988): { /* mov eax, 0x37 */ tick(s,UINT32_C(0x23988),5); s->r[0]=(UINT32_C(0x37)); }
case UINT32_C(0x2398d): { /* mov edx, esi */ tick(s,UINT32_C(0x2398d),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2398f): { /* mov ebx, ecx */ tick(s,UINT32_C(0x2398f),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23991): { /* call 0x25abc */ tick(s,UINT32_C(0x23991),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x23996),32);s->ip=target;return; }
case UINT32_C(0x23996): { /* mov esp, ebp */ tick(s,UINT32_C(0x23996),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23998): { /* pop ebp */ tick(s,UINT32_C(0x23998),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23999): { /* pop edi */ tick(s,UINT32_C(0x23999),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2399a): { /* pop esi */ tick(s,UINT32_C(0x2399a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2399b): { /* pop ecx */ tick(s,UINT32_C(0x2399b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2399c): { /* ret  */ tick(s,UINT32_C(0x2399c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2399d): { /* mov edi, 0xa */ tick(s,UINT32_C(0x2399d),5); s->r[7]=(UINT32_C(0xa)); }
case UINT32_C(0x239a2): { /* cmp esi, edi */ tick(s,UINT32_C(0x239a2),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x239a4): { /* jne 0x239ad */ tick(s,UINT32_C(0x239a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x239ad);return;} }
case UINT32_C(0x239a6): { /* mov edi, 9 */ tick(s,UINT32_C(0x239a6),5); s->r[7]=(UINT32_C(0x9)); }
case UINT32_C(0x239ab): { /* jmp 0x239c3 */ tick(s,UINT32_C(0x239ab),2); s->ip=UINT32_C(0x239c3);return; }
case UINT32_C(0x239ad): { /* cmp esi, 9 */ tick(s,UINT32_C(0x239ad),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x239b0): { /* je 0x239c3 */ tick(s,UINT32_C(0x239b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x239c3);return;} }
case UINT32_C(0x239b2): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x239b2),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x239b7): { /* mov edx, 9 */ tick(s,UINT32_C(0x239b7),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x239bc): { /* mov ebx, esi */ tick(s,UINT32_C(0x239bc),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x239be): { /* call 0x25a80 */ tick(s,UINT32_C(0x239be),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x239c3),32);s->ip=target;return; }
case UINT32_C(0x239c3): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x239c3),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x239c8): { /* mov edx, edi */ tick(s,UINT32_C(0x239c8),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x239ca): { /* mov ebx, ecx */ tick(s,UINT32_C(0x239ca),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x239cc): { /* call 0x25abc */ tick(s,UINT32_C(0x239cc),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x239d1),32);s->ip=target;return; }
case UINT32_C(0x239d1): { /* xor eax, eax */ tick(s,UINT32_C(0x239d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x239d3): { /* call 0x25c3c */ tick(s,UINT32_C(0x239d3),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x239d8),32);s->ip=target;return; }
case UINT32_C(0x239d8): { /* cmp esi, 9 */ tick(s,UINT32_C(0x239d8),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x239db): { /* je 0x23bc5 */ tick(s,UINT32_C(0x239db),6); if((s->flags&ZF)){s->ip=UINT32_C(0x23bc5);return;} }
case UINT32_C(0x239e1): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x239e1),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x239e6): { /* mov ebx, 9 */ tick(s,UINT32_C(0x239e6),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x239eb): { /* mov edx, esi */ tick(s,UINT32_C(0x239eb),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x239ed): { /* call 0x25a80 */ tick(s,UINT32_C(0x239ed),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x239f2),32);s->ip=target;return; }
case UINT32_C(0x239f2): { /* mov esp, ebp */ tick(s,UINT32_C(0x239f2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x239f4): { /* pop ebp */ tick(s,UINT32_C(0x239f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x239f5): { /* pop edi */ tick(s,UINT32_C(0x239f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x239f6): { /* pop esi */ tick(s,UINT32_C(0x239f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x239f7): { /* pop ecx */ tick(s,UINT32_C(0x239f7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x239f8): { /* ret  */ tick(s,UINT32_C(0x239f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x239f9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x239f9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x239fb): { /* mov dword ptr [ebp - 0x18], ebx */ tick(s,UINT32_C(0x239fb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x239fe): { /* mov dword ptr [ebp - 0x20], ebx */ tick(s,UINT32_C(0x239fe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23a01): { /* lea ebx, [ebp - 0x30] */ tick(s,UINT32_C(0x23a01),3); s->r[3]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x23a04): { /* add ebx, edx */ tick(s,UINT32_C(0x23a04),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23a06): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x23a06),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23a09): { /* mov ebx, edx */ tick(s,UINT32_C(0x23a09),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x23a0b): { /* jmp 0x23a1e */ tick(s,UINT32_C(0x23a0b),2); s->ip=UINT32_C(0x23a1e);return; }
case UINT32_C(0x23a0d): { /* mov al, byte ptr [ecx - 1] */ tick(s,UINT32_C(0x23a0d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23a10): { /* and al, 0xe0 */ tick(s,UINT32_C(0x23a10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23a12): { /* dec ecx */ tick(s,UINT32_C(0x23a12),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x23a13): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x23a13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a15): { /* je 0x23a1b */ tick(s,UINT32_C(0x23a15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23a1b);return;} }
case UINT32_C(0x23a17): { /* cmp al, 0xa0 */ tick(s,UINT32_C(0x23a17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a19): { /* jne 0x23a1d */ tick(s,UINT32_C(0x23a19),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a1d);return;} }
case UINT32_C(0x23a1b): { /* mov edx, ebx */ tick(s,UINT32_C(0x23a1b),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x23a1d): { /* dec ebx */ tick(s,UINT32_C(0x23a1d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x23a1e): { /* test ebx, ebx */ tick(s,UINT32_C(0x23a1e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23a20): { /* jg 0x23a0d */ tick(s,UINT32_C(0x23a20),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23a0d);return;} }
case UINT32_C(0x23a22): { /* cmp edx, edi */ tick(s,UINT32_C(0x23a22),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x23a24): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a26): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x23a26),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x23a29): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x23a29),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a2c): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a2e): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x23a2e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a32): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a34): { /* mov edx, dword ptr [edi + ebp - 0x33] */ tick(s,UINT32_C(0x23a34),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffcd) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x23a38): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x23a38),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x23a3b): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x23a3b),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23a41): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x23a41),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x23a47): { /* je 0x23a7b */ tick(s,UINT32_C(0x23a47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a49): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x23a49),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23a4f): { /* cmp byte ptr [edx + 9], 0x34 */ tick(s,UINT32_C(0x23a4f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a53): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a55): { /* cmp byte ptr [edx + 0xb], 5 */ tick(s,UINT32_C(0x23a55),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a59): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a5b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23a5b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23a5d): { /* mov bx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x23a5d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23a61): { /* cmp ebx, esi */ tick(s,UINT32_C(0x23a61),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x23a63): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a63),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a65): { /* mov dx, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x23a65),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23a69): { /* xor ecx, ecx */ tick(s,UINT32_C(0x23a69),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x23a6b): { /* and edx, 0xffff */ tick(s,UINT32_C(0x23a6b),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23a71): { /* mov cl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x23a71),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23a74): { /* cmp edx, ecx */ tick(s,UINT32_C(0x23a74),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x23a76): { /* jne 0x23a7b */ tick(s,UINT32_C(0x23a76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a7b);return;} }
case UINT32_C(0x23a78): { /* dec edi */ tick(s,UINT32_C(0x23a78),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x23a79): { /* jmp 0x23ab4 */ tick(s,UINT32_C(0x23a79),2); s->ip=UINT32_C(0x23ab4);return; }
case UINT32_C(0x23a7b): { /* push 1 */ tick(s,UINT32_C(0x23a7b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x23a7d): { /* mov eax, 5 */ tick(s,UINT32_C(0x23a7d),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x23a82): { /* lea ebx, [ebp - 0x24] */ tick(s,UINT32_C(0x23a82),3); s->r[3]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x23a85): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x23a85),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x23a8b): { /* xor edx, edx */ tick(s,UINT32_C(0x23a8b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23a8d): { /* call 0x3c990 */ tick(s,UINT32_C(0x23a8d),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x23a92),32);s->ip=target;return; }
case UINT32_C(0x23a92): { /* mov ecx, eax */ tick(s,UINT32_C(0x23a92),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x23a94): { /* test eax, eax */ tick(s,UINT32_C(0x23a94),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23a96): { /* jge 0x23ab4 */ tick(s,UINT32_C(0x23a96),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23ab4);return;} }
case UINT32_C(0x23a98): { /* cmp esi, 9 */ tick(s,UINT32_C(0x23a98),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x23a9b): { /* sete al */ tick(s,UINT32_C(0x23a9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23a9e): { /* xor edx, edx */ tick(s,UINT32_C(0x23a9e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23aa0): { /* mov dl, al */ tick(s,UINT32_C(0x23aa0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23aa2): { /* add edx, 9 */ tick(s,UINT32_C(0x23aa2),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23aa5): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x23aa5),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x23aaa): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x23aaa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23aad): { /* mov ecx, edx */ tick(s,UINT32_C(0x23aad),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x23aaf): { /* call 0x25a48 */ tick(s,UINT32_C(0x23aaf),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x23ab4),32);s->ip=target;return; }
case UINT32_C(0x23ab4): { /* lea edx, [ebp - 0x30] */ tick(s,UINT32_C(0x23ab4),3); s->r[2]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x23ab7): { /* add edx, edi */ tick(s,UINT32_C(0x23ab7),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23ab9): { /* inc edx */ tick(s,UINT32_C(0x23ab9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x23aba): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x23aba),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23abd): { /* jmp 0x23b77 */ tick(s,UINT32_C(0x23abd),5); s->ip=UINT32_C(0x23b77);return; }
case UINT32_C(0x23ac2): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23ac2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23ac5): { /* dec eax */ tick(s,UINT32_C(0x23ac5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23ac6): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x23ac6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23ac9): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x23ac9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23acb): { /* and al, 0x1f */ tick(s,UINT32_C(0x23acb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23acd): { /* movsx edx, al */ tick(s,UINT32_C(0x23acd),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x23ad0): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x23ad0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23ad3): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23ad3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23ad6): { /* mov edx, dword ptr [edx - 3] */ tick(s,UINT32_C(0x23ad6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[2])),32)); }
case UINT32_C(0x23ad9): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x23ad9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x23adc): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x23adc),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23ae2): { /* cmp edx, 0x40 */ tick(s,UINT32_C(0x23ae2),3); uint32_t a=s->r[2],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ae5): { /* jb 0x23af0 */ tick(s,UINT32_C(0x23ae5),2); if((s->flags&CF)){s->ip=UINT32_C(0x23af0);return;} }
case UINT32_C(0x23ae7): { /* jbe 0x23b05 */ tick(s,UINT32_C(0x23ae7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x23b05);return;} }
case UINT32_C(0x23ae9): { /* cmp edx, 0x60 */ tick(s,UINT32_C(0x23ae9),3); uint32_t a=s->r[2],b=UINT32_C(0x60),v=alu(s,2,a,b,32); }
case UINT32_C(0x23aec): { /* je 0x23b15 */ tick(s,UINT32_C(0x23aec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23b15);return;} }
case UINT32_C(0x23aee): { /* jmp 0x23b25 */ tick(s,UINT32_C(0x23aee),2); s->ip=UINT32_C(0x23b25);return; }
case UINT32_C(0x23af0): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x23af0),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x23af3): { /* jne 0x23b25 */ tick(s,UINT32_C(0x23af3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23b25);return;} }
case UINT32_C(0x23af5): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23af5),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x23afa): { /* mov edx, ecx */ tick(s,UINT32_C(0x23afa),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x23afc): { /* mov ebx, esi */ tick(s,UINT32_C(0x23afc),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x23afe): { /* call 0x25a80 */ tick(s,UINT32_C(0x23afe),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23b03),32);s->ip=target;return; }
case UINT32_C(0x23b03): { /* jmp 0x23b65 */ tick(s,UINT32_C(0x23b03),2); s->ip=UINT32_C(0x23b65);return; }
case UINT32_C(0x23b05): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x23b05),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x23b0a): { /* mov edx, esi */ tick(s,UINT32_C(0x23b0a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23b0c): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23b0c),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23b0e): { /* call 0x25a80 */ tick(s,UINT32_C(0x23b0e),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23b13),32);s->ip=target;return; }
case UINT32_C(0x23b13): { /* jmp 0x23b65 */ tick(s,UINT32_C(0x23b13),2); s->ip=UINT32_C(0x23b65);return; }
case UINT32_C(0x23b15): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x23b15),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x23b1a): { /* mov edx, esi */ tick(s,UINT32_C(0x23b1a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23b1c): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23b1c),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23b1e): { /* call 0x25a80 */ tick(s,UINT32_C(0x23b1e),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23b23),32);s->ip=target;return; }
case UINT32_C(0x23b23): { /* jmp 0x23b65 */ tick(s,UINT32_C(0x23b23),2); s->ip=UINT32_C(0x23b65);return; }
case UINT32_C(0x23b25): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23b25),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23b28): { /* mov edx, dword ptr [edx - 3] */ tick(s,UINT32_C(0x23b28),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[2])),32)); }
case UINT32_C(0x23b2b): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x23b2b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x23b2e): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x23b2e),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23b34): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x23b34),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x23b3a): { /* jne 0x23b40 */ tick(s,UINT32_C(0x23b3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23b40);return;} }
case UINT32_C(0x23b3c): { /* mov ebx, esi */ tick(s,UINT32_C(0x23b3c),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x23b3e): { /* jmp 0x23b42 */ tick(s,UINT32_C(0x23b3e),2); s->ip=UINT32_C(0x23b42);return; }
case UINT32_C(0x23b40): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23b40),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23b42): { /* cmp dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x23b42),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x23b46): { /* jne 0x23b56 */ tick(s,UINT32_C(0x23b46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23b56);return;} }
case UINT32_C(0x23b48): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x23b48),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x23b4d): { /* mov edx, ebx */ tick(s,UINT32_C(0x23b4d),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x23b4f): { /* call 0x25a80 */ tick(s,UINT32_C(0x23b4f),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23b54),32);s->ip=target;return; }
case UINT32_C(0x23b54): { /* jmp 0x23b65 */ tick(s,UINT32_C(0x23b54),2); s->ip=UINT32_C(0x23b65);return; }
case UINT32_C(0x23b56): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x23b56),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x23b5b): { /* mov edx, ebx */ tick(s,UINT32_C(0x23b5b),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x23b5d): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x23b5d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x23b60): { /* call 0x25abc */ tick(s,UINT32_C(0x23b60),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x23b65),32);s->ip=target;return; }
case UINT32_C(0x23b65): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x23b65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23b6b): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x23b6b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23b6e): { /* mov ah, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x23b6e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23b71): { /* or ah, al */ tick(s,UINT32_C(0x23b71),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23b73): { /* dec edi */ tick(s,UINT32_C(0x23b73),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x23b74): { /* mov byte ptr [edx + 0xb], ah */ tick(s,UINT32_C(0x23b74),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x23b77): { /* test edi, edi */ tick(s,UINT32_C(0x23b77),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23b79): { /* jg 0x23ac2 */ tick(s,UINT32_C(0x23b79),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23ac2);return;} }
case UINT32_C(0x23b7f): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x23b7f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23b83): { /* je 0x23b9d */ tick(s,UINT32_C(0x23b83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23b9d);return;} }
case UINT32_C(0x23b85): { /* mov eax, 0x3c */ tick(s,UINT32_C(0x23b85),5); s->r[0]=(UINT32_C(0x3c)); }
case UINT32_C(0x23b8a): { /* mov edx, esi */ tick(s,UINT32_C(0x23b8a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23b8c): { /* call 0x25a48 */ tick(s,UINT32_C(0x23b8c),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x23b91),32);s->ip=target;return; }
case UINT32_C(0x23b91): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x23b91),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x23b97): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x23b97),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23b9a): { /* or byte ptr [edx + 0xb], al */ tick(s,UINT32_C(0x23b9a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x23b9d): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23b9d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23ba0): { /* test ebx, ebx */ tick(s,UINT32_C(0x23ba0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23ba2): { /* je 0x23bb0 */ tick(s,UINT32_C(0x23ba2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23bb0);return;} }
case UINT32_C(0x23ba4): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x23ba4),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x23ba9): { /* mov edx, ebx */ tick(s,UINT32_C(0x23ba9),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x23bab): { /* call 0x25a48 */ tick(s,UINT32_C(0x23bab),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x23bb0),32);s->ip=target;return; }
case UINT32_C(0x23bb0): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x23bb0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x23bb3): { /* test ecx, ecx */ tick(s,UINT32_C(0x23bb3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x23bb5): { /* je 0x23bc5 */ tick(s,UINT32_C(0x23bb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23bc5);return;} }
case UINT32_C(0x23bb7): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x23bb7),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x23bbc): { /* mov edx, ecx */ tick(s,UINT32_C(0x23bbc),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x23bbe): { /* mov ebx, esi */ tick(s,UINT32_C(0x23bbe),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x23bc0): { /* call 0x25a80 */ tick(s,UINT32_C(0x23bc0),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x23bc5),32);s->ip=target;return; }
case UINT32_C(0x23bc5): { /* mov esp, ebp */ tick(s,UINT32_C(0x23bc5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23bc7): { /* pop ebp */ tick(s,UINT32_C(0x23bc7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23bc8): { /* pop edi */ tick(s,UINT32_C(0x23bc8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23bc9): { /* pop esi */ tick(s,UINT32_C(0x23bc9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23bca): { /* pop ecx */ tick(s,UINT32_C(0x23bca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23bcb): { /* ret  */ tick(s,UINT32_C(0x23bcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23bcc): { /* push ecx */ tick(s,UINT32_C(0x23bcc),1); push(s,s->r[1],32); }
case UINT32_C(0x23bcd): { /* push ebp */ tick(s,UINT32_C(0x23bcd),1); push(s,s->r[5],32); }
case UINT32_C(0x23bce): { /* mov ebp, esp */ tick(s,UINT32_C(0x23bce),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x23bd0): { /* sub esp, 4 */ tick(s,UINT32_C(0x23bd0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23bd3): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x23bd3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23bd6): { /* mov bl, al */ tick(s,UINT32_C(0x23bd6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23bd8): { /* dec bl */ tick(s,UINT32_C(0x23bd8),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23bda): { /* and bl, 7 */ tick(s,UINT32_C(0x23bda),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23bdd): { /* mov bh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x23bdd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23be0): { /* inc bl */ tick(s,UINT32_C(0x23be0),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23be2): { /* inc edx */ tick(s,UINT32_C(0x23be2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x23be3): { /* or bl, bh */ tick(s,UINT32_C(0x23be3),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23be5): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x23be5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23be7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23be7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23be9): { /* cmp eax, 8 */ tick(s,UINT32_C(0x23be9),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x23bec): { /* jg 0x23bf6 */ tick(s,UINT32_C(0x23bec),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23bf6);return;} }
case UINT32_C(0x23bee): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x23bee),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23bf1): { /* mov esp, ebp */ tick(s,UINT32_C(0x23bf1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23bf3): { /* pop ebp */ tick(s,UINT32_C(0x23bf3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23bf4): { /* pop ecx */ tick(s,UINT32_C(0x23bf4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23bf5): { /* ret  */ tick(s,UINT32_C(0x23bf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23bf6): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x23bf6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23bf9): { /* inc edx */ tick(s,UINT32_C(0x23bf9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x23bfa): { /* inc ebx */ tick(s,UINT32_C(0x23bfa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x23bfb): { /* or cl, 8 */ tick(s,UINT32_C(0x23bfb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23bfe): { /* sub eax, 8 */ tick(s,UINT32_C(0x23bfe),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23c01): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x23c01),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23c03): { /* cmp eax, 8 */ tick(s,UINT32_C(0x23c03),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c06): { /* jg 0x23bf6 */ tick(s,UINT32_C(0x23c06),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23bf6);return;} }
case UINT32_C(0x23c08): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x23c08),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23c0b): { /* mov esp, ebp */ tick(s,UINT32_C(0x23c0b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23c0d): { /* pop ebp */ tick(s,UINT32_C(0x23c0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23c0e): { /* pop ecx */ tick(s,UINT32_C(0x23c0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23c0f): { /* ret  */ tick(s,UINT32_C(0x23c0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c10): { /* push ecx */ tick(s,UINT32_C(0x23c10),1); push(s,s->r[1],32); }
case UINT32_C(0x23c11): { /* push esi */ tick(s,UINT32_C(0x23c11),1); push(s,s->r[6],32); }
case UINT32_C(0x23c12): { /* push edi */ tick(s,UINT32_C(0x23c12),1); push(s,s->r[7],32); }
case UINT32_C(0x23c13): { /* push ebp */ tick(s,UINT32_C(0x23c13),1); push(s,s->r[5],32); }
case UINT32_C(0x23c14): { /* mov ebp, esp */ tick(s,UINT32_C(0x23c14),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x23c16): { /* sub esp, 0x4c */ tick(s,UINT32_C(0x23c16),3); uint32_t a=s->r[4],b=UINT32_C(0x4c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23c19): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x23c19),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23c1c): { /* mov esi, edx */ tick(s,UINT32_C(0x23c1c),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x23c1e): { /* mov edi, ebx */ tick(s,UINT32_C(0x23c1e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x23c20): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x23c20),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c23): { /* jl 0x23c2f */ tick(s,UINT32_C(0x23c23),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23c2f);return;} }
case UINT32_C(0x23c25): { /* mov eax, 0xb */ tick(s,UINT32_C(0x23c25),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x23c2a): { /* jmp 0x23fd9 */ tick(s,UINT32_C(0x23c2a),5); s->ip=UINT32_C(0x23fd9);return; }
case UINT32_C(0x23c2f): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x23c2f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23c32): { /* dec eax */ tick(s,UINT32_C(0x23c32),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23c33): { /* test dl, 1 */ tick(s,UINT32_C(0x23c33),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x23c36): { /* je 0x23e76 */ tick(s,UINT32_C(0x23c36),6); if((s->flags&ZF)){s->ip=UINT32_C(0x23e76);return;} }
case UINT32_C(0x23c3c): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23c3c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23c3f): { /* cmp edx, 0xa */ tick(s,UINT32_C(0x23c3f),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c42): { /* jge 0x23ca0 */ tick(s,UINT32_C(0x23c42),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23ca0);return;} }
case UINT32_C(0x23c44): { /* cmp edx, 1 */ tick(s,UINT32_C(0x23c44),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c47): { /* jne 0x23c52 */ tick(s,UINT32_C(0x23c47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23c52);return;} }
case UINT32_C(0x23c49): { /* xor eax, eax */ tick(s,UINT32_C(0x23c49),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23c4b): { /* mov esp, ebp */ tick(s,UINT32_C(0x23c4b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23c4d): { /* pop ebp */ tick(s,UINT32_C(0x23c4d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23c4e): { /* pop edi */ tick(s,UINT32_C(0x23c4e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23c4f): { /* pop esi */ tick(s,UINT32_C(0x23c4f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c50): { /* pop ecx */ tick(s,UINT32_C(0x23c50),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23c51): { /* ret  */ tick(s,UINT32_C(0x23c51),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c52): { /* lea edi, [ebx + 3] */ tick(s,UINT32_C(0x23c52),3); s->r[7]=((UINT32_C(0x3) + s->r[3])); }
case UINT32_C(0x23c55): { /* cmp edi, 0xa */ tick(s,UINT32_C(0x23c55),3); uint32_t a=s->r[7],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c58): { /* jl 0x23c66 */ tick(s,UINT32_C(0x23c58),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23c66);return;} }
case UINT32_C(0x23c5a): { /* mov eax, 0xb */ tick(s,UINT32_C(0x23c5a),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x23c5f): { /* mov esp, ebp */ tick(s,UINT32_C(0x23c5f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23c61): { /* pop ebp */ tick(s,UINT32_C(0x23c61),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23c62): { /* pop edi */ tick(s,UINT32_C(0x23c62),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23c63): { /* pop esi */ tick(s,UINT32_C(0x23c63),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c64): { /* pop ecx */ tick(s,UINT32_C(0x23c64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23c65): { /* ret  */ tick(s,UINT32_C(0x23c65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c66): { /* cmp edx, 7 */ tick(s,UINT32_C(0x23c66),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c69): { /* jne 0x23c72 */ tick(s,UINT32_C(0x23c69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23c72);return;} }
case UINT32_C(0x23c6b): { /* mov eax, 0x60 */ tick(s,UINT32_C(0x23c6b),5); s->r[0]=(UINT32_C(0x60)); }
case UINT32_C(0x23c70): { /* jmp 0x23c77 */ tick(s,UINT32_C(0x23c70),2); s->ip=UINT32_C(0x23c77);return; }
case UINT32_C(0x23c72): { /* mov eax, 0x40 */ tick(s,UINT32_C(0x23c72),5); s->r[0]=(UINT32_C(0x40)); }
case UINT32_C(0x23c77): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23c77),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23c7a): { /* mov ebx, 3 */ tick(s,UINT32_C(0x23c7a),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x23c7f): { /* add edx, 2 */ tick(s,UINT32_C(0x23c7f),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23c82): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x23c82),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23c85): { /* mov eax, edx */ tick(s,UINT32_C(0x23c85),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x23c87): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x23c87),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x23c8a): { /* idiv ebx */ tick(s,UINT32_C(0x23c8a),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x23c8c): { /* inc esi */ tick(s,UINT32_C(0x23c8c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23c8d): { /* inc esi */ tick(s,UINT32_C(0x23c8d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23c8e): { /* inc esi */ tick(s,UINT32_C(0x23c8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23c8f): { /* or al, 0x80 */ tick(s,UINT32_C(0x23c8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23c91): { /* mov byte ptr [esi - 1], al */ tick(s,UINT32_C(0x23c91),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23c94): { /* mov eax, ebx */ tick(s,UINT32_C(0x23c94),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x23c96): { /* mov byte ptr [esi], 0x20 */ tick(s,UINT32_C(0x23c96),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x20),8); }
case UINT32_C(0x23c99): { /* mov esp, ebp */ tick(s,UINT32_C(0x23c99),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23c9b): { /* pop ebp */ tick(s,UINT32_C(0x23c9b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23c9c): { /* pop edi */ tick(s,UINT32_C(0x23c9c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23c9d): { /* pop esi */ tick(s,UINT32_C(0x23c9d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c9e): { /* pop ecx */ tick(s,UINT32_C(0x23c9e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23c9f): { /* ret  */ tick(s,UINT32_C(0x23c9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23ca0): { /* cmp edx, 0x989680 */ tick(s,UINT32_C(0x23ca0),6); uint32_t a=s->r[2],b=UINT32_C(0x989680),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ca6): { /* jle 0x23cb4 */ tick(s,UINT32_C(0x23ca6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23cb4);return;} }
case UINT32_C(0x23ca8): { /* mov eax, 0xb */ tick(s,UINT32_C(0x23ca8),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x23cad): { /* mov esp, ebp */ tick(s,UINT32_C(0x23cad),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23caf): { /* pop ebp */ tick(s,UINT32_C(0x23caf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23cb0): { /* pop edi */ tick(s,UINT32_C(0x23cb0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23cb1): { /* pop esi */ tick(s,UINT32_C(0x23cb1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23cb2): { /* pop ecx */ tick(s,UINT32_C(0x23cb2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23cb3): { /* ret  */ tick(s,UINT32_C(0x23cb3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23cb4): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x23cb4),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23cb7): { /* lea edx, [ebp - 0x40] */ tick(s,UINT32_C(0x23cb7),3); s->r[2]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x23cba): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23cba),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23cbc): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x23cbc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23cbf): { /* call 0x23c10 */ tick(s,UINT32_C(0x23cbf),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23cc4),32);s->ip=target;return; }
case UINT32_C(0x23cc4): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x23cc4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23cc7): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x23cc7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23cca): { /* cmp eax, 1 */ tick(s,UINT32_C(0x23cca),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ccd): { /* je 0x23cfd */ tick(s,UINT32_C(0x23ccd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23cfd);return;} }
case UINT32_C(0x23ccf): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23ccf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23cd2): { /* lea edx, [ebp - 0x4c] */ tick(s,UINT32_C(0x23cd2),3); s->r[2]=((UINT32_C(0xffffffb4) + s->r[5])); }
case UINT32_C(0x23cd5): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23cd5),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23cd7): { /* inc eax */ tick(s,UINT32_C(0x23cd7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23cd8): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x23cd8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x23cdb): { /* call 0x23c10 */ tick(s,UINT32_C(0x23cdb),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23ce0),32);s->ip=target;return; }
case UINT32_C(0x23ce0): { /* mov edx, eax */ tick(s,UINT32_C(0x23ce0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x23ce2): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x23ce2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23ce5): { /* cmp eax, ecx */ tick(s,UINT32_C(0x23ce5),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x23ce7): { /* jg 0x23cfd */ tick(s,UINT32_C(0x23ce7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23cfd);return;} }
case UINT32_C(0x23ce9): { /* jne 0x23d10 */ tick(s,UINT32_C(0x23ce9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23d10);return;} }
case UINT32_C(0x23ceb): { /* mov eax, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x23ceb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x23cee): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x23cee),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x23cf1): { /* and eax, 0xff */ tick(s,UINT32_C(0x23cf1),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23cf6): { /* cmp eax, 0x81 */ tick(s,UINT32_C(0x23cf6),5); uint32_t a=s->r[0],b=UINT32_C(0x81),v=alu(s,2,a,b,32); }
case UINT32_C(0x23cfb): { /* jne 0x23d10 */ tick(s,UINT32_C(0x23cfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23d10);return;} }
case UINT32_C(0x23cfd): { /* mov ecx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x23cfd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x23d00): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x23d00),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x23d03): { /* mov edx, 0x40 */ tick(s,UINT32_C(0x23d03),5); s->r[2]=(UINT32_C(0x40)); }
case UINT32_C(0x23d08): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x23d08),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23d0b): { /* mov dword ptr [ebp - 0x30], edx */ tick(s,UINT32_C(0x23d0b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23d0e): { /* jmp 0x23d28 */ tick(s,UINT32_C(0x23d0e),2); s->ip=UINT32_C(0x23d28);return; }
case UINT32_C(0x23d10): { /* lea eax, [ebp - 0x4c] */ tick(s,UINT32_C(0x23d10),3); s->r[0]=((UINT32_C(0xffffffb4) + s->r[5])); }
case UINT32_C(0x23d13): { /* mov ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x23d13),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x23d16): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x23d16),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23d19): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23d19),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23d1c): { /* mov ebx, 0x60 */ tick(s,UINT32_C(0x23d1c),5); s->r[3]=(UINT32_C(0x60)); }
case UINT32_C(0x23d21): { /* inc eax */ tick(s,UINT32_C(0x23d21),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23d22): { /* mov dword ptr [ebp - 0x30], ebx */ tick(s,UINT32_C(0x23d22),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23d25): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x23d25),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23d28): { /* cmp edi, 1 */ tick(s,UINT32_C(0x23d28),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d2b): { /* jg 0x23e23 */ tick(s,UINT32_C(0x23d2b),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x23e23);return;} }
case UINT32_C(0x23d31): { /* cmp ecx, 5 */ tick(s,UINT32_C(0x23d31),3); uint32_t a=s->r[1],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d34): { /* jle 0x23e23 */ tick(s,UINT32_C(0x23d34),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23e23);return;} }
case UINT32_C(0x23d3a): { /* cmp dword ptr [0x6bb64], 5 */ tick(s,UINT32_C(0x23d3a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d41): { /* jle 0x23e23 */ tick(s,UINT32_C(0x23d41),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23e23);return;} }
case UINT32_C(0x23d47): { /* mov edx, 4 */ tick(s,UINT32_C(0x23d47),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x23d4c): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x23d4c),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x23d51): { /* mov dword ptr [ebp - 0x34], edx */ tick(s,UINT32_C(0x23d51),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x23d54): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x23d54),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23d57): { /* jmp 0x23dfd */ tick(s,UINT32_C(0x23d57),5); s->ip=UINT32_C(0x23dfd);return; }
case UINT32_C(0x23d5c): { /* test byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x23d5c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x23d60): { /* je 0x23dec */ tick(s,UINT32_C(0x23d60),6); if((s->flags&ZF)){s->ip=UINT32_C(0x23dec);return;} }
case UINT32_C(0x23d66): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x23d66),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x23d69): { /* imul eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x23d69),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x23d6d): { /* cmp eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23d6d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d70): { /* jne 0x23dec */ tick(s,UINT32_C(0x23d70),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23dec);return;} }
case UINT32_C(0x23d76): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x23d76),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x23d79): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x23d79),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x23d7c): { /* inc eax */ tick(s,UINT32_C(0x23d7c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23d7d): { /* test eax, edx */ tick(s,UINT32_C(0x23d7d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x23d7f): { /* je 0x23d8b */ tick(s,UINT32_C(0x23d7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23d8b);return;} }
case UINT32_C(0x23d81): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x23d81),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x23d84): { /* sub edx, 2 */ tick(s,UINT32_C(0x23d84),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23d87): { /* test eax, edx */ tick(s,UINT32_C(0x23d87),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x23d89): { /* jne 0x23db3 */ tick(s,UINT32_C(0x23d89),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23db3);return;} }
case UINT32_C(0x23d8b): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x23d8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x23d8e): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x23d8e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x23d91): { /* mov edx, esi */ tick(s,UINT32_C(0x23d91),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23d93): { /* add eax, ebx */ tick(s,UINT32_C(0x23d93),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23d95): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23d95),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23d97): { /* call 0x23c10 */ tick(s,UINT32_C(0x23d97),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23d9c),32);s->ip=target;return; }
case UINT32_C(0x23d9c): { /* lea edx, [esi + eax] */ tick(s,UINT32_C(0x23d9c),3); s->r[2]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x23d9f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23d9f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23da1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x23da1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x23da4): { /* call 0x23c10 */ tick(s,UINT32_C(0x23da4),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23da9),32);s->ip=target;return; }
case UINT32_C(0x23da9): { /* add eax, 3 */ tick(s,UINT32_C(0x23da9),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23dac): { /* mov esp, ebp */ tick(s,UINT32_C(0x23dac),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23dae): { /* pop ebp */ tick(s,UINT32_C(0x23dae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23daf): { /* pop edi */ tick(s,UINT32_C(0x23daf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23db0): { /* pop esi */ tick(s,UINT32_C(0x23db0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23db1): { /* pop ecx */ tick(s,UINT32_C(0x23db1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23db2): { /* ret  */ tick(s,UINT32_C(0x23db2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23db3): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x23db3),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x23db6): { /* jle 0x23dec */ tick(s,UINT32_C(0x23db6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23dec);return;} }
case UINT32_C(0x23db8): { /* cmp dword ptr [0x6bb64], 7 */ tick(s,UINT32_C(0x23db8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32),b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x23dbf): { /* jle 0x23dec */ tick(s,UINT32_C(0x23dbf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23dec);return;} }
case UINT32_C(0x23dc1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x23dc1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x23dc4): { /* lea ebx, [edi + 1] */ tick(s,UINT32_C(0x23dc4),3); s->r[3]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x23dc7): { /* mov edx, esi */ tick(s,UINT32_C(0x23dc7),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23dc9): { /* call 0x23c10 */ tick(s,UINT32_C(0x23dc9),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23dce),32);s->ip=target;return; }
case UINT32_C(0x23dce): { /* cmp eax, 5 */ tick(s,UINT32_C(0x23dce),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x23dd1): { /* jne 0x23dec */ tick(s,UINT32_C(0x23dd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23dec);return;} }
case UINT32_C(0x23dd3): { /* lea edx, [esi + eax] */ tick(s,UINT32_C(0x23dd3),3); s->r[2]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x23dd6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23dd6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23dd8): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x23dd8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x23ddb): { /* call 0x23c10 */ tick(s,UINT32_C(0x23ddb),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23de0),32);s->ip=target;return; }
case UINT32_C(0x23de0): { /* mov eax, 8 */ tick(s,UINT32_C(0x23de0),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x23de5): { /* mov esp, ebp */ tick(s,UINT32_C(0x23de5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23de7): { /* pop ebp */ tick(s,UINT32_C(0x23de7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23de8): { /* pop edi */ tick(s,UINT32_C(0x23de8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23de9): { /* pop esi */ tick(s,UINT32_C(0x23de9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23dea): { /* pop ecx */ tick(s,UINT32_C(0x23dea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23deb): { /* ret  */ tick(s,UINT32_C(0x23deb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23dec): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x23dec),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23df0): { /* jle 0x23dfa */ tick(s,UINT32_C(0x23df0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23dfa);return;} }
case UINT32_C(0x23df2): { /* mov ebx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x23df2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x23df5): { /* add ebx, ebx */ tick(s,UINT32_C(0x23df5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23df7): { /* mov dword ptr [ebp - 0x34], ebx */ tick(s,UINT32_C(0x23df7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x23dfa): { /* neg dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x23dfa),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x23dfd): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x23dfd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x23e00): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x23e00),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x23e03): { /* add eax, edx */ tick(s,UINT32_C(0x23e03),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23e05): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x23e05),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23e08): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23e08),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23e0b): { /* mov edx, eax */ tick(s,UINT32_C(0x23e0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x23e0d): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x23e0d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x23e10): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x23e10),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x23e13): { /* idiv ebx */ tick(s,UINT32_C(0x23e13),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x23e15): { /* mov edx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x23e15),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x23e18): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x23e18),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23e1b): { /* cmp eax, edx */ tick(s,UINT32_C(0x23e1b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x23e1d): { /* jge 0x23d5c */ tick(s,UINT32_C(0x23e1d),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23d5c);return;} }
case UINT32_C(0x23e23): { /* mov ebx, dword ptr [0x6bb64] */ tick(s,UINT32_C(0x23e23),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32)); }
case UINT32_C(0x23e29): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x23e29),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x23e2b): { /* jl 0x23e37 */ tick(s,UINT32_C(0x23e2b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23e37);return;} }
case UINT32_C(0x23e2d): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x23e2d),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23e30): { /* mov esp, ebp */ tick(s,UINT32_C(0x23e30),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23e32): { /* pop ebp */ tick(s,UINT32_C(0x23e32),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23e33): { /* pop edi */ tick(s,UINT32_C(0x23e33),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23e34): { /* pop esi */ tick(s,UINT32_C(0x23e34),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23e35): { /* pop ecx */ tick(s,UINT32_C(0x23e35),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23e36): { /* ret  */ tick(s,UINT32_C(0x23e36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23e37): { /* mov al, byte ptr [ebp - 0x30] */ tick(s,UINT32_C(0x23e37),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23e3a): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x23e3a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x23e3d): { /* inc esi */ tick(s,UINT32_C(0x23e3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23e3e): { /* mov ebx, ecx */ tick(s,UINT32_C(0x23e3e),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x23e40): { /* inc esi */ tick(s,UINT32_C(0x23e40),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23e41): { /* inc edi */ tick(s,UINT32_C(0x23e41),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x23e42): { /* inc ecx */ tick(s,UINT32_C(0x23e42),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x23e43): { /* mov byte ptr [esi - 1], al */ tick(s,UINT32_C(0x23e43),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23e46): { /* mov eax, esi */ tick(s,UINT32_C(0x23e46),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x23e48): { /* mov edx, edi */ tick(s,UINT32_C(0x23e48),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x23e4a): { /* mov dword ptr [ebp - 0x10], edi */ tick(s,UINT32_C(0x23e4a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x23e4d): { /* call 0x53bfb */ tick(s,UINT32_C(0x23e4d),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x23e52),32);s->ip=target;return; }
case UINT32_C(0x23e52): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x23e52),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x23e55): { /* je 0x23e67 */ tick(s,UINT32_C(0x23e55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23e67);return;} }
case UINT32_C(0x23e57): { /* cmp ecx, 6 */ tick(s,UINT32_C(0x23e57),3); uint32_t a=s->r[1],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x23e5a): { /* jge 0x23e6d */ tick(s,UINT32_C(0x23e5a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x23e6d);return;} }
case UINT32_C(0x23e5c): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23e5c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23e5f): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x23e5f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x23e62): { /* dec eax */ tick(s,UINT32_C(0x23e62),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23e63): { /* test eax, edx */ tick(s,UINT32_C(0x23e63),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x23e65): { /* jne 0x23e6d */ tick(s,UINT32_C(0x23e65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23e6d);return;} }
case UINT32_C(0x23e67): { /* inc ecx */ tick(s,UINT32_C(0x23e67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x23e68): { /* mov byte ptr [ecx + esi - 2], 0x20 */ tick(s,UINT32_C(0x23e68),5); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1] + (s->r[6] * 1u))),UINT32_C(0x20),8); }
case UINT32_C(0x23e6d): { /* mov eax, ecx */ tick(s,UINT32_C(0x23e6d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x23e6f): { /* mov esp, ebp */ tick(s,UINT32_C(0x23e6f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23e71): { /* pop ebp */ tick(s,UINT32_C(0x23e71),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23e72): { /* pop edi */ tick(s,UINT32_C(0x23e72),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23e73): { /* pop esi */ tick(s,UINT32_C(0x23e73),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23e74): { /* pop ecx */ tick(s,UINT32_C(0x23e74),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23e75): { /* ret  */ tick(s,UINT32_C(0x23e75),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23e76): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23e76),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23e79): { /* test eax, ebx */ tick(s,UINT32_C(0x23e79),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23e7b): { /* jne 0x23ea1 */ tick(s,UINT32_C(0x23e7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23ea1);return;} }
case UINT32_C(0x23e7d): { /* xor eax, eax */ tick(s,UINT32_C(0x23e7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23e7f): { /* jmp 0x23e82 */ tick(s,UINT32_C(0x23e7f),2); s->ip=UINT32_C(0x23e82);return; }
case UINT32_C(0x23e81): { /* inc eax */ tick(s,UINT32_C(0x23e81),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23e82): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23e82),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23e85): { /* sar ecx, 1 */ tick(s,UINT32_C(0x23e85),2); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x23e87): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x23e87),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x23e8a): { /* test ecx, ecx */ tick(s,UINT32_C(0x23e8a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x23e8c): { /* jne 0x23e81 */ tick(s,UINT32_C(0x23e8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23e81);return;} }
case UINT32_C(0x23e8e): { /* mov ebx, 0x80 */ tick(s,UINT32_C(0x23e8e),5); s->r[3]=(UINT32_C(0x80)); }
case UINT32_C(0x23e93): { /* mov edx, esi */ tick(s,UINT32_C(0x23e93),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23e95): { /* call 0x23bcc */ tick(s,UINT32_C(0x23e95),5); uint32_t target=UINT32_C(0x23bcc);push(s,UINT32_C(0x23e9a),32);s->ip=target;return; }
case UINT32_C(0x23e9a): { /* mov esp, ebp */ tick(s,UINT32_C(0x23e9a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23e9c): { /* pop ebp */ tick(s,UINT32_C(0x23e9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23e9d): { /* pop edi */ tick(s,UINT32_C(0x23e9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23e9e): { /* pop esi */ tick(s,UINT32_C(0x23e9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23e9f): { /* pop ecx */ tick(s,UINT32_C(0x23e9f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23ea0): { /* ret  */ tick(s,UINT32_C(0x23ea0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23ea1): { /* cmp ebx, 0x989680 */ tick(s,UINT32_C(0x23ea1),6); uint32_t a=s->r[3],b=UINT32_C(0x989680),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ea7): { /* jle 0x23eb5 */ tick(s,UINT32_C(0x23ea7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23eb5);return;} }
case UINT32_C(0x23ea9): { /* mov eax, 0xb */ tick(s,UINT32_C(0x23ea9),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x23eae): { /* mov esp, ebp */ tick(s,UINT32_C(0x23eae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23eb0): { /* pop ebp */ tick(s,UINT32_C(0x23eb0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23eb1): { /* pop edi */ tick(s,UINT32_C(0x23eb1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23eb2): { /* pop esi */ tick(s,UINT32_C(0x23eb2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23eb3): { /* pop ecx */ tick(s,UINT32_C(0x23eb3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23eb4): { /* ret  */ tick(s,UINT32_C(0x23eb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23eb5): { /* mov eax, 4 */ tick(s,UINT32_C(0x23eb5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x23eba): { /* mov ecx, 1 */ tick(s,UINT32_C(0x23eba),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x23ebf): { /* jmp 0x23ec4 */ tick(s,UINT32_C(0x23ebf),2); s->ip=UINT32_C(0x23ec4);return; }
case UINT32_C(0x23ec1): { /* inc ecx */ tick(s,UINT32_C(0x23ec1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x23ec2): { /* add eax, eax */ tick(s,UINT32_C(0x23ec2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23ec4): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23ec4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23ec7): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x23ec7),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x23eca): { /* test edx, ebx */ tick(s,UINT32_C(0x23eca),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23ecc): { /* je 0x23ec1 */ tick(s,UINT32_C(0x23ecc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23ec1);return;} }
case UINT32_C(0x23ece): { /* mov ebx, 0x80 */ tick(s,UINT32_C(0x23ece),5); s->r[3]=(UINT32_C(0x80)); }
case UINT32_C(0x23ed3): { /* mov eax, ecx */ tick(s,UINT32_C(0x23ed3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x23ed5): { /* mov edx, esi */ tick(s,UINT32_C(0x23ed5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23ed7): { /* call 0x23bcc */ tick(s,UINT32_C(0x23ed7),5); uint32_t target=UINT32_C(0x23bcc);push(s,UINT32_C(0x23edc),32);s->ip=target;return; }
case UINT32_C(0x23edc): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x23edc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23edf): { /* lea ebx, [edi + 1] */ tick(s,UINT32_C(0x23edf),3); s->r[3]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x23ee2): { /* add esi, eax */ tick(s,UINT32_C(0x23ee2),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x23ee4): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23ee4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23ee7): { /* mov edx, esi */ tick(s,UINT32_C(0x23ee7),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23ee9): { /* sar eax, cl */ tick(s,UINT32_C(0x23ee9),2); uint32_t v=shift(s,2,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x23eeb): { /* call 0x23c10 */ tick(s,UINT32_C(0x23eeb),5); uint32_t target=UINT32_C(0x23c10);push(s,UINT32_C(0x23ef0),32);s->ip=target;return; }
case UINT32_C(0x23ef0): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x23ef0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23ef3): { /* test edi, edi */ tick(s,UINT32_C(0x23ef3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23ef5): { /* jne 0x23fd3 */ tick(s,UINT32_C(0x23ef5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23fd3);return;} }
case UINT32_C(0x23efb): { /* cmp eax, 4 */ tick(s,UINT32_C(0x23efb),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x23efe): { /* jle 0x23fd3 */ tick(s,UINT32_C(0x23efe),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23fd3);return;} }
case UINT32_C(0x23f04): { /* cmp dword ptr [0x6bb64], 4 */ tick(s,UINT32_C(0x23f04),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb64))),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x23f0b): { /* jle 0x23fd3 */ tick(s,UINT32_C(0x23f0b),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23fd3);return;} }
case UINT32_C(0x23f11): { /* mov edi, 1 */ tick(s,UINT32_C(0x23f11),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x23f16): { /* mov ebx, 2 */ tick(s,UINT32_C(0x23f16),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x23f1b): { /* mov dword ptr [ebp - 0x14], edi */ tick(s,UINT32_C(0x23f1b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[7],32); }
case UINT32_C(0x23f1e): { /* jmp 0x23fc1 */ tick(s,UINT32_C(0x23f1e),5); s->ip=UINT32_C(0x23fc1);return; }
case UINT32_C(0x23f23): { /* xor edi, edi */ tick(s,UINT32_C(0x23f23),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x23f25): { /* test edi, edi */ tick(s,UINT32_C(0x23f25),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23f27): { /* je 0x23f30 */ tick(s,UINT32_C(0x23f27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23f30);return;} }
case UINT32_C(0x23f29): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23f29),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23f2c): { /* add ecx, ebx */ tick(s,UINT32_C(0x23f2c),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x23f2e): { /* jmp 0x23f35 */ tick(s,UINT32_C(0x23f2e),2); s->ip=UINT32_C(0x23f35);return; }
case UINT32_C(0x23f30): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23f30),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23f33): { /* sub ecx, ebx */ tick(s,UINT32_C(0x23f33),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x23f35): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x23f35),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x23f38): { /* mov edx, ecx */ tick(s,UINT32_C(0x23f38),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x23f3a): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x23f3a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x23f3d): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x23f3d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x23f40): { /* mov eax, ecx */ tick(s,UINT32_C(0x23f40),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x23f42): { /* idiv dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x23f42),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32,1); }
case UINT32_C(0x23f45): { /* test al, 1 */ tick(s,UINT32_C(0x23f45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x23f47): { /* jne 0x23fae */ tick(s,UINT32_C(0x23f47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23fae);return;} }
case UINT32_C(0x23f49): { /* mov edx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x23f49),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x23f4c): { /* imul edx, eax */ tick(s,UINT32_C(0x23f4c),3); uint32_t a=s->r[2],b=s->r[0];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x23f4f): { /* cmp ecx, edx */ tick(s,UINT32_C(0x23f4f),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x23f51): { /* jne 0x23fae */ tick(s,UINT32_C(0x23f51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23fae);return;} }
case UINT32_C(0x23f53): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x23f53),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x23f56): { /* test eax, edx */ tick(s,UINT32_C(0x23f56),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x23f58): { /* jne 0x23fae */ tick(s,UINT32_C(0x23f58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23fae);return;} }
case UINT32_C(0x23f5a): { /* test edi, edi */ tick(s,UINT32_C(0x23f5a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23f5c): { /* je 0x23f65 */ tick(s,UINT32_C(0x23f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23f65);return;} }
case UINT32_C(0x23f5e): { /* mov edx, 0x60 */ tick(s,UINT32_C(0x23f5e),5); s->r[2]=(UINT32_C(0x60)); }
case UINT32_C(0x23f63): { /* jmp 0x23f6a */ tick(s,UINT32_C(0x23f63),2); s->ip=UINT32_C(0x23f6a);return; }
case UINT32_C(0x23f65): { /* mov edx, 0x40 */ tick(s,UINT32_C(0x23f65),5); s->r[2]=(UINT32_C(0x40)); }
case UINT32_C(0x23f6a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x23f6a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23f6c): { /* mov byte ptr [esi], dl */ tick(s,UINT32_C(0x23f6c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23f6e): { /* jmp 0x23f71 */ tick(s,UINT32_C(0x23f6e),2); s->ip=UINT32_C(0x23f71);return; }
case UINT32_C(0x23f70): { /* inc ebx */ tick(s,UINT32_C(0x23f70),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x23f71): { /* sar eax, 1 */ tick(s,UINT32_C(0x23f71),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x23f73): { /* test eax, eax */ tick(s,UINT32_C(0x23f73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23f75): { /* jne 0x23f70 */ tick(s,UINT32_C(0x23f75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23f70);return;} }
case UINT32_C(0x23f77): { /* mov eax, ebx */ tick(s,UINT32_C(0x23f77),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x23f79): { /* mov edx, esi */ tick(s,UINT32_C(0x23f79),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23f7b): { /* mov ebx, 0x80 */ tick(s,UINT32_C(0x23f7b),5); s->r[3]=(UINT32_C(0x80)); }
case UINT32_C(0x23f80): { /* call 0x23bcc */ tick(s,UINT32_C(0x23f80),5); uint32_t target=UINT32_C(0x23bcc);push(s,UINT32_C(0x23f85),32);s->ip=target;return; }
case UINT32_C(0x23f85): { /* mov ebx, 0xa0 */ tick(s,UINT32_C(0x23f85),5); s->r[3]=(UINT32_C(0xa0)); }
case UINT32_C(0x23f8a): { /* add esi, eax */ tick(s,UINT32_C(0x23f8a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x23f8c): { /* mov ecx, eax */ tick(s,UINT32_C(0x23f8c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x23f8e): { /* inc esi */ tick(s,UINT32_C(0x23f8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23f8f): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23f8f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23f92): { /* mov edx, esi */ tick(s,UINT32_C(0x23f92),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x23f94): { /* mov byte ptr [esi], 0x40 */ tick(s,UINT32_C(0x23f94),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x40),8); }
case UINT32_C(0x23f97): { /* call 0x23bcc */ tick(s,UINT32_C(0x23f97),5); uint32_t target=UINT32_C(0x23bcc);push(s,UINT32_C(0x23f9c),32);s->ip=target;return; }
case UINT32_C(0x23f9c): { /* add esi, eax */ tick(s,UINT32_C(0x23f9c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x23f9e): { /* add ecx, 3 */ tick(s,UINT32_C(0x23f9e),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x23fa1): { /* inc esi */ tick(s,UINT32_C(0x23fa1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23fa2): { /* add eax, ecx */ tick(s,UINT32_C(0x23fa2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23fa4): { /* mov byte ptr [esi], 0x20 */ tick(s,UINT32_C(0x23fa4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x20),8); }
case UINT32_C(0x23fa7): { /* mov esp, ebp */ tick(s,UINT32_C(0x23fa7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23fa9): { /* pop ebp */ tick(s,UINT32_C(0x23fa9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23faa): { /* pop edi */ tick(s,UINT32_C(0x23faa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23fab): { /* pop esi */ tick(s,UINT32_C(0x23fab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23fac): { /* pop ecx */ tick(s,UINT32_C(0x23fac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23fad): { /* ret  */ tick(s,UINT32_C(0x23fad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23fae): { /* inc edi */ tick(s,UINT32_C(0x23fae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x23faf): { /* cmp edi, 2 */ tick(s,UINT32_C(0x23faf),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x23fb2): { /* jl 0x23f25 */ tick(s,UINT32_C(0x23fb2),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23f25);return;} }
case UINT32_C(0x23fb8): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x23fb8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x23fbb): { /* inc ecx */ tick(s,UINT32_C(0x23fbb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x23fbc): { /* add ebx, ebx */ tick(s,UINT32_C(0x23fbc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23fbe): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x23fbe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x23fc1): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x23fc1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x23fc4): { /* lea eax, [ebx*2] */ tick(s,UINT32_C(0x23fc4),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x23fcb): { /* cmp eax, edi */ tick(s,UINT32_C(0x23fcb),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x23fcd): { /* jl 0x23f23 */ tick(s,UINT32_C(0x23fcd),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23f23);return;} }
case UINT32_C(0x23fd3): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x23fd3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x23fd6): { /* add eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x23fd6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23fd9): { /* mov esp, ebp */ tick(s,UINT32_C(0x23fd9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x23fdb): { /* pop ebp */ tick(s,UINT32_C(0x23fdb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x23fdc): { /* pop edi */ tick(s,UINT32_C(0x23fdc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23fdd): { /* pop esi */ tick(s,UINT32_C(0x23fdd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23fde): { /* pop ecx */ tick(s,UINT32_C(0x23fde),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x23fdf): { /* ret  */ tick(s,UINT32_C(0x23fdf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23fe0): { /* push ebx */ tick(s,UINT32_C(0x23fe0),1); push(s,s->r[3],32); }
case UINT32_C(0x23fe1): { /* push ebp */ tick(s,UINT32_C(0x23fe1),1); push(s,s->r[5],32); }
case UINT32_C(0x23fe2): { /* mov ebp, esp */ tick(s,UINT32_C(0x23fe2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x23fe4): { /* mov ebx, eax */ tick(s,UINT32_C(0x23fe4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x23fe6): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x23fe6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x23fe9): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x23fe9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23feb): { /* and eax, 0xff */ tick(s,UINT32_C(0x23feb),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23ff0): { /* test byte ptr [eax + 0x6a3b8], 0x80 */ tick(s,UINT32_C(0x23ff0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x23ff7): { /* je 0x24090 */ tick(s,UINT32_C(0x23ff7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24090);return;} }
case UINT32_C(0x23ffd): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x23ffd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
s->ip=UINT32_C(0x24000);return;
default: fail(s,"untranslated instruction address"); }}
