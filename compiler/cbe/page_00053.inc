static void page_53(CPU *s) { switch(s->ip) {
case UINT32_C(0x53004): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x53004),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x53007): { /* pop ebp */ tick(s,UINT32_C(0x53007),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53008): { /* pop edx */ tick(s,UINT32_C(0x53008),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53009): { /* pop ebx */ tick(s,UINT32_C(0x53009),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5300a): { /* ret  */ tick(s,UINT32_C(0x5300a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5300c): { /* push ebx */ tick(s,UINT32_C(0x5300c),1); push(s,s->r[3],32); }
case UINT32_C(0x5300d): { /* push ebp */ tick(s,UINT32_C(0x5300d),1); push(s,s->r[5],32); }
case UINT32_C(0x5300e): { /* mov ebp, esp */ tick(s,UINT32_C(0x5300e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53010): { /* mov ebx, edx */ tick(s,UINT32_C(0x53010),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x53012): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x53012),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x53014): { /* test edx, edx */ tick(s,UINT32_C(0x53014),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x53016): { /* je 0x53029 */ tick(s,UINT32_C(0x53016),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53029);return;} }
case UINT32_C(0x53018): { /* cmp bx, word ptr [edx] */ tick(s,UINT32_C(0x53018),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5301b): { /* jne 0x53022 */ tick(s,UINT32_C(0x5301b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53022);return;} }
case UINT32_C(0x5301d): { /* mov eax, edx */ tick(s,UINT32_C(0x5301d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5301f): { /* pop ebp */ tick(s,UINT32_C(0x5301f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53020): { /* pop ebx */ tick(s,UINT32_C(0x53020),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53021): { /* ret  */ tick(s,UINT32_C(0x53021),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53022): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53022),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x53025): { /* test eax, eax */ tick(s,UINT32_C(0x53025),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53027): { /* jne 0x53012 */ tick(s,UINT32_C(0x53027),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53012);return;} }
case UINT32_C(0x53029): { /* xor eax, eax */ tick(s,UINT32_C(0x53029),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5302b): { /* pop ebp */ tick(s,UINT32_C(0x5302b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5302c): { /* pop ebx */ tick(s,UINT32_C(0x5302c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5302d): { /* ret  */ tick(s,UINT32_C(0x5302d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53030): { /* push ebx */ tick(s,UINT32_C(0x53030),1); push(s,s->r[3],32); }
case UINT32_C(0x53031): { /* push ecx */ tick(s,UINT32_C(0x53031),1); push(s,s->r[1],32); }
case UINT32_C(0x53032): { /* push esi */ tick(s,UINT32_C(0x53032),1); push(s,s->r[6],32); }
case UINT32_C(0x53033): { /* push ebp */ tick(s,UINT32_C(0x53033),1); push(s,s->r[5],32); }
case UINT32_C(0x53034): { /* mov ebp, esp */ tick(s,UINT32_C(0x53034),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53036): { /* mov ebx, eax */ tick(s,UINT32_C(0x53036),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53038): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x53038),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5303a): { /* xor esi, esi */ tick(s,UINT32_C(0x5303a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5303c): { /* cmp edx, ecx */ tick(s,UINT32_C(0x5303c),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x5303e): { /* jne 0x53048 */ tick(s,UINT32_C(0x5303e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53048);return;} }
case UINT32_C(0x53040): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53040),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x53043): { /* pop ebp */ tick(s,UINT32_C(0x53043),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53044): { /* pop esi */ tick(s,UINT32_C(0x53044),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53045): { /* pop ecx */ tick(s,UINT32_C(0x53045),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53046): { /* pop ebx */ tick(s,UINT32_C(0x53046),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53047): { /* ret  */ tick(s,UINT32_C(0x53047),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53048): { /* test eax, eax */ tick(s,UINT32_C(0x53048),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5304a): { /* je 0x53065 */ tick(s,UINT32_C(0x5304a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53065);return;} }
case UINT32_C(0x5304c): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x5304c),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5304e): { /* test ecx, ecx */ tick(s,UINT32_C(0x5304e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x53050): { /* je 0x53065 */ tick(s,UINT32_C(0x53050),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53065);return;} }
case UINT32_C(0x53052): { /* cmp ecx, edx */ tick(s,UINT32_C(0x53052),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x53054): { /* jne 0x5305e */ tick(s,UINT32_C(0x53054),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5305e);return;} }
case UINT32_C(0x53056): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53056),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x53059): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x53059),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5305c): { /* jmp 0x53065 */ tick(s,UINT32_C(0x5305c),2); s->ip=UINT32_C(0x53065);return; }
case UINT32_C(0x5305e): { /* mov esi, eax */ tick(s,UINT32_C(0x5305e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53060): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53060),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x53063): { /* jmp 0x53048 */ tick(s,UINT32_C(0x53063),2); s->ip=UINT32_C(0x53048);return; }
case UINT32_C(0x53065): { /* mov eax, ebx */ tick(s,UINT32_C(0x53065),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53067): { /* pop ebp */ tick(s,UINT32_C(0x53067),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53068): { /* pop esi */ tick(s,UINT32_C(0x53068),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53069): { /* pop ecx */ tick(s,UINT32_C(0x53069),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5306a): { /* pop ebx */ tick(s,UINT32_C(0x5306a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5306b): { /* ret  */ tick(s,UINT32_C(0x5306b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5306c): { /* push ebx */ tick(s,UINT32_C(0x5306c),1); push(s,s->r[3],32); }
case UINT32_C(0x5306d): { /* push ecx */ tick(s,UINT32_C(0x5306d),1); push(s,s->r[1],32); }
case UINT32_C(0x5306e): { /* push edx */ tick(s,UINT32_C(0x5306e),1); push(s,s->r[2],32); }
case UINT32_C(0x5306f): { /* push esi */ tick(s,UINT32_C(0x5306f),1); push(s,s->r[6],32); }
case UINT32_C(0x53070): { /* push edi */ tick(s,UINT32_C(0x53070),1); push(s,s->r[7],32); }
case UINT32_C(0x53071): { /* push ebp */ tick(s,UINT32_C(0x53071),1); push(s,s->r[5],32); }
case UINT32_C(0x53072): { /* mov ebp, esp */ tick(s,UINT32_C(0x53072),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53074): { /* mov edi, eax */ tick(s,UINT32_C(0x53074),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53076): { /* test edi, edi */ tick(s,UINT32_C(0x53076),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x53078): { /* je 0x53164 */ tick(s,UINT32_C(0x53078),6); if((s->flags&ZF)){s->ip=UINT32_C(0x53164);return;} }
case UINT32_C(0x5307e): { /* mov esi, dword ptr [edi] */ tick(s,UINT32_C(0x5307e),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x53080): { /* test esi, esi */ tick(s,UINT32_C(0x53080),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x53082): { /* je 0x53164 */ tick(s,UINT32_C(0x53082),6); if((s->flags&ZF)){s->ip=UINT32_C(0x53164);return;} }
case UINT32_C(0x53088): { /* cmp byte ptr [0x6ad1c], 0 */ tick(s,UINT32_C(0x53088),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad1c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5308f): { /* je 0x53114 */ tick(s,UINT32_C(0x5308f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x53114);return;} }
case UINT32_C(0x53095): { /* cmp byte ptr [esi + 0x60], 1 */ tick(s,UINT32_C(0x53095),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x60) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x53099): { /* jne 0x530c3 */ tick(s,UINT32_C(0x53099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x530c3);return;} }
case UINT32_C(0x5309b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x5309b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x5309e): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5309e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x530a1): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x530a1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x530a5): { /* jne 0x530c3 */ tick(s,UINT32_C(0x530a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x530c3);return;} }
case UINT32_C(0x530a7): { /* cmp byte ptr [esi + 0x61], 0 */ tick(s,UINT32_C(0x530a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x61) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x530ab): { /* jne 0x530c3 */ tick(s,UINT32_C(0x530ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x530c3);return;} }
case UINT32_C(0x530ad): { /* push 0 */ tick(s,UINT32_C(0x530ad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x530af): { /* mov eax, 0xa */ tick(s,UINT32_C(0x530af),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x530b4): { /* mov ebx, dword ptr [esi + 0x5c] */ tick(s,UINT32_C(0x530b4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[6])),32)); }
case UINT32_C(0x530b7): { /* push 0 */ tick(s,UINT32_C(0x530b7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x530b9): { /* mov edx, dword ptr [esi + 0x58] */ tick(s,UINT32_C(0x530b9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x58) + s->r[6])),32)); }
case UINT32_C(0x530bc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x530bc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x530be): { /* call 0x439a0 */ tick(s,UINT32_C(0x530be),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x530c3),32);s->ip=target;return; }
case UINT32_C(0x530c3): { /* cmp byte ptr [esi + 0x60], 2 */ tick(s,UINT32_C(0x530c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x60) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x530c7): { /* jne 0x53114 */ tick(s,UINT32_C(0x530c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53114);return;} }
case UINT32_C(0x530c9): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x530c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x530cc): { /* xor cl, cl */ tick(s,UINT32_C(0x530cc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530ce): { /* test eax, eax */ tick(s,UINT32_C(0x530ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x530d0): { /* je 0x530f4 */ tick(s,UINT32_C(0x530d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x530f4);return;} }
case UINT32_C(0x530d2): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x530d2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x530d4): { /* test edx, edx */ tick(s,UINT32_C(0x530d4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x530d6): { /* je 0x530f4 */ tick(s,UINT32_C(0x530d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x530f4);return;} }
case UINT32_C(0x530d8): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x530d8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x530db): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x530db),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x530de): { /* cmp byte ptr [ebx], 0xa8 */ tick(s,UINT32_C(0x530de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x530e1): { /* je 0x530ef */ tick(s,UINT32_C(0x530e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x530ef);return;} }
case UINT32_C(0x530e3): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x530e3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x530e5): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x530e5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x530e8): { /* cmp edx, -1 */ tick(s,UINT32_C(0x530e8),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x530eb): { /* je 0x530ef */ tick(s,UINT32_C(0x530eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x530ef);return;} }
case UINT32_C(0x530ed): { /* mov cl, 1 */ tick(s,UINT32_C(0x530ed),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530ef): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x530ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x530f2): { /* jmp 0x530ce */ tick(s,UINT32_C(0x530f2),2); s->ip=UINT32_C(0x530ce);return; }
case UINT32_C(0x530f4): { /* test cl, cl */ tick(s,UINT32_C(0x530f4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x530f6): { /* je 0x53114 */ tick(s,UINT32_C(0x530f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53114);return;} }
case UINT32_C(0x530f8): { /* cmp byte ptr [esi + 0x61], 0 */ tick(s,UINT32_C(0x530f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x61) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x530fc): { /* jne 0x53114 */ tick(s,UINT32_C(0x530fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53114);return;} }
case UINT32_C(0x530fe): { /* push 0 */ tick(s,UINT32_C(0x530fe),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x53100): { /* mov eax, 0xa */ tick(s,UINT32_C(0x53100),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x53105): { /* mov ebx, dword ptr [esi + 0x5c] */ tick(s,UINT32_C(0x53105),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[6])),32)); }
case UINT32_C(0x53108): { /* push 0 */ tick(s,UINT32_C(0x53108),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x5310a): { /* mov edx, dword ptr [esi + 0x58] */ tick(s,UINT32_C(0x5310a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x58) + s->r[6])),32)); }
case UINT32_C(0x5310d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x5310d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5310f): { /* call 0x439a0 */ tick(s,UINT32_C(0x5310f),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x53114),32);s->ip=target;return; }
case UINT32_C(0x53114): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x53114),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x53116): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x53116),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x53119): { /* cmp eax, -1 */ tick(s,UINT32_C(0x53119),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5311c): { /* jne 0x5315c */ tick(s,UINT32_C(0x5311c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5315c);return;} }
case UINT32_C(0x5311e): { /* cmp byte ptr [esi + 0x54], 0 */ tick(s,UINT32_C(0x5311e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x54) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53122): { /* jne 0x53146 */ tick(s,UINT32_C(0x53122),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53146);return;} }
case UINT32_C(0x53124): { /* cmp dword ptr [esi + 0x4c], -1 */ tick(s,UINT32_C(0x53124),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x53128): { /* je 0x53146 */ tick(s,UINT32_C(0x53128),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53146);return;} }
case UINT32_C(0x5312a): { /* cmp byte ptr [esi + 0x61], 0 */ tick(s,UINT32_C(0x5312a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x61) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5312e): { /* jne 0x53146 */ tick(s,UINT32_C(0x5312e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53146);return;} }
case UINT32_C(0x53130): { /* push 0 */ tick(s,UINT32_C(0x53130),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x53132): { /* mov eax, 9 */ tick(s,UINT32_C(0x53132),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x53137): { /* mov ebx, dword ptr [esi + 0x50] */ tick(s,UINT32_C(0x53137),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x50) + s->r[6])),32)); }
case UINT32_C(0x5313a): { /* push 0 */ tick(s,UINT32_C(0x5313a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x5313c): { /* mov edx, dword ptr [esi + 0x4c] */ tick(s,UINT32_C(0x5313c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[6])),32)); }
case UINT32_C(0x5313f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x5313f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53141): { /* call 0x439a0 */ tick(s,UINT32_C(0x53141),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x53146),32);s->ip=target;return; }
case UINT32_C(0x53146): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x53146),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x53149): { /* test eax, eax */ tick(s,UINT32_C(0x53149),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5314b): { /* je 0x5315c */ tick(s,UINT32_C(0x5314b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5315c);return;} }
case UINT32_C(0x5314d): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x5314d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5314f): { /* test edx, edx */ tick(s,UINT32_C(0x5314f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x53151): { /* je 0x5315c */ tick(s,UINT32_C(0x53151),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5315c);return;} }
case UINT32_C(0x53153): { /* mov byte ptr [edx + 0x54], 1 */ tick(s,UINT32_C(0x53153),4); wr(s,(sb(s,3)+(UINT32_C(0x54) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x53157): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53157),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5315a): { /* jmp 0x53149 */ tick(s,UINT32_C(0x5315a),2); s->ip=UINT32_C(0x53149);return; }
case UINT32_C(0x5315c): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5315c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x5315f): { /* jmp 0x53076 */ tick(s,UINT32_C(0x5315f),5); s->ip=UINT32_C(0x53076);return; }
case UINT32_C(0x53164): { /* pop ebp */ tick(s,UINT32_C(0x53164),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53165): { /* pop edi */ tick(s,UINT32_C(0x53165),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53166): { /* pop esi */ tick(s,UINT32_C(0x53166),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53167): { /* pop edx */ tick(s,UINT32_C(0x53167),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53168): { /* pop ecx */ tick(s,UINT32_C(0x53168),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53169): { /* pop ebx */ tick(s,UINT32_C(0x53169),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5316a): { /* ret  */ tick(s,UINT32_C(0x5316a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5316c): { /* push ebx */ tick(s,UINT32_C(0x5316c),1); push(s,s->r[3],32); }
case UINT32_C(0x5316d): { /* push ecx */ tick(s,UINT32_C(0x5316d),1); push(s,s->r[1],32); }
case UINT32_C(0x5316e): { /* push edx */ tick(s,UINT32_C(0x5316e),1); push(s,s->r[2],32); }
case UINT32_C(0x5316f): { /* push esi */ tick(s,UINT32_C(0x5316f),1); push(s,s->r[6],32); }
case UINT32_C(0x53170): { /* push ebp */ tick(s,UINT32_C(0x53170),1); push(s,s->r[5],32); }
case UINT32_C(0x53171): { /* mov ebp, esp */ tick(s,UINT32_C(0x53171),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53173): { /* sub esp, 4 */ tick(s,UINT32_C(0x53173),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53176): { /* mov esi, eax */ tick(s,UINT32_C(0x53176),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53178): { /* test esi, esi */ tick(s,UINT32_C(0x53178),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5317a): { /* je 0x531f1 */ tick(s,UINT32_C(0x5317a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x531f1);return;} }
case UINT32_C(0x53180): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x53180),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x53182): { /* test ebx, ebx */ tick(s,UINT32_C(0x53182),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x53184): { /* je 0x531f1 */ tick(s,UINT32_C(0x53184),6); if((s->flags&ZF)){s->ip=UINT32_C(0x531f1);return;} }
case UINT32_C(0x5318a): { /* cmp byte ptr [ebx + 0x60], 3 */ tick(s,UINT32_C(0x5318a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x60) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x5318e): { /* jne 0x531ec */ tick(s,UINT32_C(0x5318e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x531ec);return;} }
case UINT32_C(0x53190): { /* xor dl, dl */ tick(s,UINT32_C(0x53190),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53192): { /* mov ecx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x53192),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x53195): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x53195),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53198): { /* test ecx, ecx */ tick(s,UINT32_C(0x53198),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x5319a): { /* je 0x531c8 */ tick(s,UINT32_C(0x5319a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x531c8);return;} }
case UINT32_C(0x5319c): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x5319c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x5319e): { /* test edx, edx */ tick(s,UINT32_C(0x5319e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x531a0): { /* je 0x531c8 */ tick(s,UINT32_C(0x531a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x531c8);return;} }
case UINT32_C(0x531a2): { /* mov eax, dword ptr [0x712f2] */ tick(s,UINT32_C(0x531a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712f2))),32)); }
case UINT32_C(0x531a7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x531a7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x531aa): { /* call 0x435f0 */ tick(s,UINT32_C(0x531aa),5); uint32_t target=UINT32_C(0x435f0);push(s,UINT32_C(0x531af),32);s->ip=target;return; }
case UINT32_C(0x531af): { /* mov eax, ebx */ tick(s,UINT32_C(0x531af),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x531b1): { /* call 0x44cdc */ tick(s,UINT32_C(0x531b1),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x531b6),32);s->ip=target;return; }
case UINT32_C(0x531b6): { /* test al, al */ tick(s,UINT32_C(0x531b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x531b8): { /* jne 0x531be */ tick(s,UINT32_C(0x531b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x531be);return;} }
case UINT32_C(0x531ba): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x531ba),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x531be): { /* call 0x43608 */ tick(s,UINT32_C(0x531be),5); uint32_t target=UINT32_C(0x43608);push(s,UINT32_C(0x531c3),32);s->ip=target;return; }
case UINT32_C(0x531c3): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x531c3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x531c6): { /* jmp 0x53198 */ tick(s,UINT32_C(0x531c6),2); s->ip=UINT32_C(0x53198);return; }
case UINT32_C(0x531c8): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x531c8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x531cc): { /* je 0x531ec */ tick(s,UINT32_C(0x531cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x531ec);return;} }
case UINT32_C(0x531ce): { /* cmp byte ptr [ebx + 0x61], 0 */ tick(s,UINT32_C(0x531ce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x61) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x531d2): { /* jne 0x531ec */ tick(s,UINT32_C(0x531d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x531ec);return;} }
case UINT32_C(0x531d4): { /* push 0 */ tick(s,UINT32_C(0x531d4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x531d6): { /* mov eax, 0xc */ tick(s,UINT32_C(0x531d6),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x531db): { /* mov ecx, dword ptr [ebx + 0x5c] */ tick(s,UINT32_C(0x531db),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[3])),32)); }
case UINT32_C(0x531de): { /* mov edx, dword ptr [ebx + 0x58] */ tick(s,UINT32_C(0x531de),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x58) + s->r[3])),32)); }
case UINT32_C(0x531e1): { /* push 0 */ tick(s,UINT32_C(0x531e1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x531e3): { /* mov ebx, ecx */ tick(s,UINT32_C(0x531e3),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x531e5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x531e5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x531e7): { /* call 0x439a0 */ tick(s,UINT32_C(0x531e7),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x531ec),32);s->ip=target;return; }
case UINT32_C(0x531ec): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x531ec),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x531ef): { /* jmp 0x53178 */ tick(s,UINT32_C(0x531ef),2); s->ip=UINT32_C(0x53178);return; }
case UINT32_C(0x531f1): { /* mov esp, ebp */ tick(s,UINT32_C(0x531f1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x531f3): { /* pop ebp */ tick(s,UINT32_C(0x531f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x531f4): { /* pop esi */ tick(s,UINT32_C(0x531f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x531f5): { /* pop edx */ tick(s,UINT32_C(0x531f5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x531f6): { /* pop ecx */ tick(s,UINT32_C(0x531f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x531f7): { /* pop ebx */ tick(s,UINT32_C(0x531f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x531f8): { /* ret  */ tick(s,UINT32_C(0x531f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x531fc): { /* push ebx */ tick(s,UINT32_C(0x531fc),1); push(s,s->r[3],32); }
case UINT32_C(0x531fd): { /* push ecx */ tick(s,UINT32_C(0x531fd),1); push(s,s->r[1],32); }
case UINT32_C(0x531fe): { /* push edx */ tick(s,UINT32_C(0x531fe),1); push(s,s->r[2],32); }
case UINT32_C(0x531ff): { /* push esi */ tick(s,UINT32_C(0x531ff),1); push(s,s->r[6],32); }
case UINT32_C(0x53200): { /* push edi */ tick(s,UINT32_C(0x53200),1); push(s,s->r[7],32); }
case UINT32_C(0x53201): { /* push ebp */ tick(s,UINT32_C(0x53201),1); push(s,s->r[5],32); }
case UINT32_C(0x53202): { /* mov ebp, esp */ tick(s,UINT32_C(0x53202),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53204): { /* sub esp, 4 */ tick(s,UINT32_C(0x53204),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53207): { /* mov esi, eax */ tick(s,UINT32_C(0x53207),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53209): { /* mov ecx, eax */ tick(s,UINT32_C(0x53209),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5320b): { /* test esi, esi */ tick(s,UINT32_C(0x5320b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5320d): { /* je 0x53254 */ tick(s,UINT32_C(0x5320d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53254);return;} }
case UINT32_C(0x5320f): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x5320f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x53211): { /* test ebx, ebx */ tick(s,UINT32_C(0x53211),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x53213): { /* je 0x53254 */ tick(s,UINT32_C(0x53213),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53254);return;} }
case UINT32_C(0x53215): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x53215),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53217): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x53217),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5321a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x5321a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5321d): { /* jne 0x5324f */ tick(s,UINT32_C(0x5321d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5324f);return;} }
case UINT32_C(0x5321f): { /* mov edi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x5321f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x53222): { /* test edi, edi */ tick(s,UINT32_C(0x53222),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x53224): { /* je 0x53244 */ tick(s,UINT32_C(0x53224),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53244);return;} }
case UINT32_C(0x53226): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x53226),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x53228): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53228),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5322b): { /* test eax, eax */ tick(s,UINT32_C(0x5322b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5322d): { /* je 0x53244 */ tick(s,UINT32_C(0x5322d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53244);return;} }
case UINT32_C(0x5322f): { /* mov edx, ebx */ tick(s,UINT32_C(0x5322f),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x53231): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x53231),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x53234): { /* call 0x53030 */ tick(s,UINT32_C(0x53234),5); uint32_t target=UINT32_C(0x53030);push(s,UINT32_C(0x53239),32);s->ip=target;return; }
case UINT32_C(0x53239): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53239),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5323c): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x5323c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x5323f): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5323f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x53242): { /* jmp 0x53222 */ tick(s,UINT32_C(0x53242),2); s->ip=UINT32_C(0x53222);return; }
case UINT32_C(0x53244): { /* mov eax, ecx */ tick(s,UINT32_C(0x53244),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53246): { /* mov edx, ebx */ tick(s,UINT32_C(0x53246),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x53248): { /* call 0x53030 */ tick(s,UINT32_C(0x53248),5); uint32_t target=UINT32_C(0x53030);push(s,UINT32_C(0x5324d),32);s->ip=target;return; }
case UINT32_C(0x5324d): { /* mov ecx, eax */ tick(s,UINT32_C(0x5324d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5324f): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x5324f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x53252): { /* jmp 0x5320b */ tick(s,UINT32_C(0x53252),2); s->ip=UINT32_C(0x5320b);return; }
case UINT32_C(0x53254): { /* mov eax, ecx */ tick(s,UINT32_C(0x53254),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53256): { /* mov esp, ebp */ tick(s,UINT32_C(0x53256),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x53258): { /* pop ebp */ tick(s,UINT32_C(0x53258),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53259): { /* pop edi */ tick(s,UINT32_C(0x53259),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5325a): { /* pop esi */ tick(s,UINT32_C(0x5325a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5325b): { /* pop edx */ tick(s,UINT32_C(0x5325b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5325c): { /* pop ecx */ tick(s,UINT32_C(0x5325c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5325d): { /* pop ebx */ tick(s,UINT32_C(0x5325d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5325e): { /* ret  */ tick(s,UINT32_C(0x5325e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53260): { /* push ebx */ tick(s,UINT32_C(0x53260),1); push(s,s->r[3],32); }
case UINT32_C(0x53261): { /* push ecx */ tick(s,UINT32_C(0x53261),1); push(s,s->r[1],32); }
case UINT32_C(0x53262): { /* push edx */ tick(s,UINT32_C(0x53262),1); push(s,s->r[2],32); }
case UINT32_C(0x53263): { /* push esi */ tick(s,UINT32_C(0x53263),1); push(s,s->r[6],32); }
case UINT32_C(0x53264): { /* push edi */ tick(s,UINT32_C(0x53264),1); push(s,s->r[7],32); }
case UINT32_C(0x53265): { /* push ebp */ tick(s,UINT32_C(0x53265),1); push(s,s->r[5],32); }
case UINT32_C(0x53266): { /* mov ebp, esp */ tick(s,UINT32_C(0x53266),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53268): { /* mov esi, eax */ tick(s,UINT32_C(0x53268),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5326a): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x5326a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x5326d): { /* mov edi, dword ptr [eax + 0x2c] */ tick(s,UINT32_C(0x5326d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),32)); }
case UINT32_C(0x53270): { /* test ecx, ecx */ tick(s,UINT32_C(0x53270),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x53272): { /* je 0x532a9 */ tick(s,UINT32_C(0x53272),2); if((s->flags&ZF)){s->ip=UINT32_C(0x532a9);return;} }
case UINT32_C(0x53274): { /* mov ebx, dword ptr [ecx] */ tick(s,UINT32_C(0x53274),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x53276): { /* test ebx, ebx */ tick(s,UINT32_C(0x53276),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x53278): { /* je 0x532a9 */ tick(s,UINT32_C(0x53278),2); if((s->flags&ZF)){s->ip=UINT32_C(0x532a9);return;} }
case UINT32_C(0x5327a): { /* mov ax, word ptr [eax + 2] */ tick(s,UINT32_C(0x5327a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5327e): { /* cmp ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x5327e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x53282): { /* jg 0x5328c */ tick(s,UINT32_C(0x53282),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x5328c);return;} }
case UINT32_C(0x53284): { /* xor ah, ah */ tick(s,UINT32_C(0x53284),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53286): { /* mov byte ptr [0x70c31], ah */ tick(s,UINT32_C(0x53286),6); wr(s,(sb(s,3)+(UINT32_C(0x70c31))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x5328c): { /* mov eax, dword ptr [0x712f0] */ tick(s,UINT32_C(0x5328c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712f0))),32)); }
case UINT32_C(0x53291): { /* mov edx, dword ptr [ebx + 0x2c] */ tick(s,UINT32_C(0x53291),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),32)); }
case UINT32_C(0x53294): { /* call 0x43408 */ tick(s,UINT32_C(0x53294),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x53299),32);s->ip=target;return; }
case UINT32_C(0x53299): { /* mov eax, dword ptr [0x712ec] */ tick(s,UINT32_C(0x53299),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712ec))),32)); }
case UINT32_C(0x5329e): { /* mov edx, dword ptr [ebx + 0x2c] */ tick(s,UINT32_C(0x5329e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),32)); }
case UINT32_C(0x532a1): { /* call 0x43408 */ tick(s,UINT32_C(0x532a1),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x532a6),32);s->ip=target;return; }
case UINT32_C(0x532a6): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x532a6),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x532a9): { /* test ecx, ecx */ tick(s,UINT32_C(0x532a9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x532ab): { /* je 0x532e5 */ tick(s,UINT32_C(0x532ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x532e5);return;} }
case UINT32_C(0x532ad): { /* mov ebx, dword ptr [ecx] */ tick(s,UINT32_C(0x532ad),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x532af): { /* test ebx, ebx */ tick(s,UINT32_C(0x532af),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x532b1): { /* je 0x532e5 */ tick(s,UINT32_C(0x532b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x532e5);return;} }
case UINT32_C(0x532b3): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x532b3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x532b7): { /* cmp ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x532b7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x532bb): { /* jg 0x532c5 */ tick(s,UINT32_C(0x532bb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x532c5);return;} }
case UINT32_C(0x532bd): { /* xor dl, dl */ tick(s,UINT32_C(0x532bd),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x532bf): { /* mov byte ptr [0x70c31], dl */ tick(s,UINT32_C(0x532bf),6); wr(s,(sb(s,3)+(UINT32_C(0x70c31))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x532c5): { /* mov edx, dword ptr [0x712f0] */ tick(s,UINT32_C(0x532c5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712f0))),32)); }
case UINT32_C(0x532cb): { /* mov eax, dword ptr [0x712ec] */ tick(s,UINT32_C(0x532cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712ec))),32)); }
case UINT32_C(0x532d0): { /* mov ebx, dword ptr [ebx + 0x2c] */ tick(s,UINT32_C(0x532d0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),32)); }
case UINT32_C(0x532d3): { /* call 0x43434 */ tick(s,UINT32_C(0x532d3),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x532d8),32);s->ip=target;return; }
case UINT32_C(0x532d8): { /* mov edx, dword ptr [0x712ec] */ tick(s,UINT32_C(0x532d8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712ec))),32)); }
case UINT32_C(0x532de): { /* mov eax, dword ptr [0x712f0] */ tick(s,UINT32_C(0x532de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712f0))),32)); }
case UINT32_C(0x532e3): { /* jmp 0x532a1 */ tick(s,UINT32_C(0x532e3),2); s->ip=UINT32_C(0x532a1);return; }
case UINT32_C(0x532e5): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x532e5),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x532e7): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x532e7),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x532ea): { /* mov eax, ecx */ tick(s,UINT32_C(0x532ea),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x532ec): { /* shr eax, 5 */ tick(s,UINT32_C(0x532ec),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x532ef): { /* mov edx, dword ptr [0x712ec] */ tick(s,UINT32_C(0x532ef),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712ec))),32)); }
case UINT32_C(0x532f5): { /* shl eax, 2 */ tick(s,UINT32_C(0x532f5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x532f8): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x532f8),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x532fb): { /* lea ebx, [edx + eax] */ tick(s,UINT32_C(0x532fb),3); s->r[3]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x532fe): { /* mov eax, 1 */ tick(s,UINT32_C(0x532fe),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x53303): { /* shl eax, cl */ tick(s,UINT32_C(0x53303),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x53305): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x53305),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53307): { /* or ecx, eax */ tick(s,UINT32_C(0x53307),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53309): { /* mov eax, edi */ tick(s,UINT32_C(0x53309),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5330b): { /* mov dword ptr [ebx], ecx */ tick(s,UINT32_C(0x5330b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[1],32); }
case UINT32_C(0x5330d): { /* call 0x43504 */ tick(s,UINT32_C(0x5330d),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x53312),32);s->ip=target;return; }
case UINT32_C(0x53312): { /* test al, al */ tick(s,UINT32_C(0x53312),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x53314): { /* jne 0x5332b */ tick(s,UINT32_C(0x53314),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5332b);return;} }
case UINT32_C(0x53316): { /* mov edx, dword ptr [0x712ec] */ tick(s,UINT32_C(0x53316),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712ec))),32)); }
case UINT32_C(0x5331c): { /* mov eax, edi */ tick(s,UINT32_C(0x5331c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5331e): { /* call 0x43408 */ tick(s,UINT32_C(0x5331e),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x53323),32);s->ip=target;return; }
case UINT32_C(0x53323): { /* xor dh, dh */ tick(s,UINT32_C(0x53323),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53325): { /* mov byte ptr [0x712f6], dh */ tick(s,UINT32_C(0x53325),6); wr(s,(sb(s,3)+(UINT32_C(0x712f6))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x5332b): { /* pop ebp */ tick(s,UINT32_C(0x5332b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5332c): { /* pop edi */ tick(s,UINT32_C(0x5332c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5332d): { /* pop esi */ tick(s,UINT32_C(0x5332d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5332e): { /* pop edx */ tick(s,UINT32_C(0x5332e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5332f): { /* pop ecx */ tick(s,UINT32_C(0x5332f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53330): { /* pop ebx */ tick(s,UINT32_C(0x53330),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53331): { /* ret  */ tick(s,UINT32_C(0x53331),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53334): { /* push ebx */ tick(s,UINT32_C(0x53334),1); push(s,s->r[3],32); }
case UINT32_C(0x53335): { /* push ecx */ tick(s,UINT32_C(0x53335),1); push(s,s->r[1],32); }
case UINT32_C(0x53336): { /* push edx */ tick(s,UINT32_C(0x53336),1); push(s,s->r[2],32); }
case UINT32_C(0x53337): { /* push esi */ tick(s,UINT32_C(0x53337),1); push(s,s->r[6],32); }
case UINT32_C(0x53338): { /* push ebp */ tick(s,UINT32_C(0x53338),1); push(s,s->r[5],32); }
case UINT32_C(0x53339): { /* mov ebp, esp */ tick(s,UINT32_C(0x53339),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5333b): { /* mov edx, eax */ tick(s,UINT32_C(0x5333b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5333d): { /* mov eax, dword ptr [0x712f2] */ tick(s,UINT32_C(0x5333d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712f2))),32)); }
case UINT32_C(0x53342): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x53342),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x53345): { /* call 0x435f0 */ tick(s,UINT32_C(0x53345),5); uint32_t target=UINT32_C(0x435f0);push(s,UINT32_C(0x5334a),32);s->ip=target;return; }
case UINT32_C(0x5334a): { /* call 0x433c0 */ tick(s,UINT32_C(0x5334a),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x5334f),32);s->ip=target;return; }
case UINT32_C(0x5334f): { /* mov dword ptr [0x712ec], eax */ tick(s,UINT32_C(0x5334f),5); wr(s,(sb(s,3)+(UINT32_C(0x712ec))),s->r[0],32); }
case UINT32_C(0x53354): { /* call 0x433c0 */ tick(s,UINT32_C(0x53354),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x53359),32);s->ip=target;return; }
case UINT32_C(0x53359): { /* mov dword ptr [0x712f0], eax */ tick(s,UINT32_C(0x53359),5); wr(s,(sb(s,3)+(UINT32_C(0x712f0))),s->r[0],32); }
case UINT32_C(0x5335e): { /* call 0x44c78 */ tick(s,UINT32_C(0x5335e),5); uint32_t target=UINT32_C(0x44c78);push(s,UINT32_C(0x53363),32);s->ip=target;return; }
case UINT32_C(0x53363): { /* test edx, edx */ tick(s,UINT32_C(0x53363),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x53365): { /* je 0x53399 */ tick(s,UINT32_C(0x53365),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53399);return;} }
case UINT32_C(0x53367): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x53367),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x53369): { /* test ebx, ebx */ tick(s,UINT32_C(0x53369),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x5336b): { /* je 0x53399 */ tick(s,UINT32_C(0x5336b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53399);return;} }
case UINT32_C(0x5336d): { /* call 0x433c0 */ tick(s,UINT32_C(0x5336d),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x53372),32);s->ip=target;return; }
case UINT32_C(0x53372): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x53372),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53374): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x53374),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x53377): { /* mov dword ptr [ebx + 0x2c], eax */ tick(s,UINT32_C(0x53377),3); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5337a): { /* mov eax, ecx */ tick(s,UINT32_C(0x5337a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5337c): { /* shr eax, 5 */ tick(s,UINT32_C(0x5337c),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x5337f): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x5337f),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53382): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x53382),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x53389): { /* mov eax, dword ptr [ebx + 0x2c] */ tick(s,UINT32_C(0x53389),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),32)); }
case UINT32_C(0x5338c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x5338c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x53391): { /* shl ebx, cl */ tick(s,UINT32_C(0x53391),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x53393): { /* or dword ptr [esi + eax], ebx */ tick(s,UINT32_C(0x53393),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x53396): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x53396),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x53399): { /* mov ebx, edx */ tick(s,UINT32_C(0x53399),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5339b): { /* test ebx, ebx */ tick(s,UINT32_C(0x5339b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x5339d): { /* je 0x533b2 */ tick(s,UINT32_C(0x5339d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x533b2);return;} }
case UINT32_C(0x5339f): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x5339f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x533a1): { /* test ecx, ecx */ tick(s,UINT32_C(0x533a1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x533a3): { /* je 0x533b2 */ tick(s,UINT32_C(0x533a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x533b2);return;} }
case UINT32_C(0x533a5): { /* call 0x43618 */ tick(s,UINT32_C(0x533a5),5); uint32_t target=UINT32_C(0x43618);push(s,UINT32_C(0x533aa),32);s->ip=target;return; }
case UINT32_C(0x533aa): { /* mov dword ptr [ecx + 0x2c], eax */ tick(s,UINT32_C(0x533aa),3); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[1])),s->r[0],32); }
case UINT32_C(0x533ad): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x533ad),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x533b0): { /* jmp 0x5339b */ tick(s,UINT32_C(0x533b0),2); s->ip=UINT32_C(0x5339b);return; }
case UINT32_C(0x533b2): { /* xor ah, ah */ tick(s,UINT32_C(0x533b2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x533b4): { /* mov byte ptr [0x712f6], ah */ tick(s,UINT32_C(0x533b4),6); wr(s,(sb(s,3)+(UINT32_C(0x712f6))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x533ba): { /* cmp byte ptr [0x712f6], 0 */ tick(s,UINT32_C(0x533ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712f6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x533c1): { /* jne 0x533e1 */ tick(s,UINT32_C(0x533c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x533e1);return;} }
case UINT32_C(0x533c3): { /* mov cl, 1 */ tick(s,UINT32_C(0x533c3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x533c5): { /* mov ebx, edx */ tick(s,UINT32_C(0x533c5),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x533c7): { /* mov byte ptr [0x712f6], cl */ tick(s,UINT32_C(0x533c7),6); wr(s,(sb(s,3)+(UINT32_C(0x712f6))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x533cd): { /* test ebx, ebx */ tick(s,UINT32_C(0x533cd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x533cf): { /* je 0x533ba */ tick(s,UINT32_C(0x533cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x533ba);return;} }
case UINT32_C(0x533d1): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x533d1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x533d3): { /* test eax, eax */ tick(s,UINT32_C(0x533d3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x533d5): { /* je 0x533ba */ tick(s,UINT32_C(0x533d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x533ba);return;} }
case UINT32_C(0x533d7): { /* call 0x53260 */ tick(s,UINT32_C(0x533d7),5); uint32_t target=UINT32_C(0x53260);push(s,UINT32_C(0x533dc),32);s->ip=target;return; }
case UINT32_C(0x533dc): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x533dc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x533df): { /* jmp 0x533cd */ tick(s,UINT32_C(0x533df),2); s->ip=UINT32_C(0x533cd);return; }
case UINT32_C(0x533e1): { /* call 0x43608 */ tick(s,UINT32_C(0x533e1),5); uint32_t target=UINT32_C(0x43608);push(s,UINT32_C(0x533e6),32);s->ip=target;return; }
case UINT32_C(0x533e6): { /* pop ebp */ tick(s,UINT32_C(0x533e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x533e7): { /* pop esi */ tick(s,UINT32_C(0x533e7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x533e8): { /* pop edx */ tick(s,UINT32_C(0x533e8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x533e9): { /* pop ecx */ tick(s,UINT32_C(0x533e9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x533ea): { /* pop ebx */ tick(s,UINT32_C(0x533ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x533eb): { /* ret  */ tick(s,UINT32_C(0x533eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x533ec): { /* push ebp */ tick(s,UINT32_C(0x533ec),1); push(s,s->r[5],32); }
case UINT32_C(0x533ed): { /* mov ebp, esp */ tick(s,UINT32_C(0x533ed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x533ef): { /* mov eax, dword ptr [0x712f2] */ tick(s,UINT32_C(0x533ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712f2))),32)); }
case UINT32_C(0x533f4): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x533f4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x533f7): { /* call 0x435f0 */ tick(s,UINT32_C(0x533f7),5); uint32_t target=UINT32_C(0x435f0);push(s,UINT32_C(0x533fc),32);s->ip=target;return; }
case UINT32_C(0x533fc): { /* pop ebp */ tick(s,UINT32_C(0x533fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x533fd): { /* ret  */ tick(s,UINT32_C(0x533fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53400): { /* push ebp */ tick(s,UINT32_C(0x53400),1); push(s,s->r[5],32); }
case UINT32_C(0x53401): { /* mov ebp, esp */ tick(s,UINT32_C(0x53401),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53403): { /* cmp eax, 0xc8 */ tick(s,UINT32_C(0x53403),5); uint32_t a=s->r[0],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x53408): { /* setge al */ tick(s,UINT32_C(0x53408),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5340b): { /* and eax, 0xff */ tick(s,UINT32_C(0x5340b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53410): { /* pop ebp */ tick(s,UINT32_C(0x53410),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53411): { /* ret  */ tick(s,UINT32_C(0x53411),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5343c): { /* push ebp */ tick(s,UINT32_C(0x5343c),1); push(s,s->r[5],32); }
case UINT32_C(0x5343d): { /* mov ebp, esp */ tick(s,UINT32_C(0x5343d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5343f): { /* cmp eax, 0xa9 */ tick(s,UINT32_C(0x5343f),5); uint32_t a=s->r[0],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x53444): { /* jg 0x53454 */ tick(s,UINT32_C(0x53444),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x53454);return;} }
case UINT32_C(0x53446): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x53446),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x5344b): { /* jl 0x53454 */ tick(s,UINT32_C(0x5344b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x53454);return;} }
case UINT32_C(0x5344d): { /* mov eax, 1 */ tick(s,UINT32_C(0x5344d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x53452): { /* pop ebp */ tick(s,UINT32_C(0x53452),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53453): { /* ret  */ tick(s,UINT32_C(0x53453),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53454): { /* xor eax, eax */ tick(s,UINT32_C(0x53454),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53456): { /* pop ebp */ tick(s,UINT32_C(0x53456),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53457): { /* ret  */ tick(s,UINT32_C(0x53457),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53458): { /* push ebp */ tick(s,UINT32_C(0x53458),1); push(s,s->r[5],32); }
case UINT32_C(0x53459): { /* mov ebp, esp */ tick(s,UINT32_C(0x53459),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5345b): { /* cmp eax, 0x2a */ tick(s,UINT32_C(0x5345b),3); uint32_t a=s->r[0],b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x5345e): { /* je 0x53476 */ tick(s,UINT32_C(0x5345e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53476);return;} }
case UINT32_C(0x53460): { /* cmp eax, 0x2c */ tick(s,UINT32_C(0x53460),3); uint32_t a=s->r[0],b=UINT32_C(0x2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x53463): { /* je 0x53476 */ tick(s,UINT32_C(0x53463),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53476);return;} }
case UINT32_C(0x53465): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x53465),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x53468): { /* je 0x53476 */ tick(s,UINT32_C(0x53468),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53476);return;} }
case UINT32_C(0x5346a): { /* je 0x53476 */ tick(s,UINT32_C(0x5346a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53476);return;} }
case UINT32_C(0x5346c): { /* cmp eax, 0x5e */ tick(s,UINT32_C(0x5346c),3); uint32_t a=s->r[0],b=UINT32_C(0x5e),v=alu(s,2,a,b,32); }
case UINT32_C(0x5346f): { /* jl 0x5347d */ tick(s,UINT32_C(0x5346f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5347d);return;} }
case UINT32_C(0x53471): { /* cmp eax, 0x68 */ tick(s,UINT32_C(0x53471),3); uint32_t a=s->r[0],b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x53474): { /* jg 0x5347d */ tick(s,UINT32_C(0x53474),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x5347d);return;} }
case UINT32_C(0x53476): { /* mov eax, 1 */ tick(s,UINT32_C(0x53476),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x5347b): { /* pop ebp */ tick(s,UINT32_C(0x5347b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5347c): { /* ret  */ tick(s,UINT32_C(0x5347c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5347d): { /* xor eax, eax */ tick(s,UINT32_C(0x5347d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5347f): { /* pop ebp */ tick(s,UINT32_C(0x5347f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53480): { /* ret  */ tick(s,UINT32_C(0x53480),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53484): { /* push edx */ tick(s,UINT32_C(0x53484),1); push(s,s->r[2],32); }
case UINT32_C(0x53485): { /* push ebp */ tick(s,UINT32_C(0x53485),1); push(s,s->r[5],32); }
case UINT32_C(0x53486): { /* mov ebp, esp */ tick(s,UINT32_C(0x53486),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53488): { /* xor edx, edx */ tick(s,UINT32_C(0x53488),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5348a): { /* xor ah, ah */ tick(s,UINT32_C(0x5348a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5348c): { /* mov dword ptr [0x71300], edx */ tick(s,UINT32_C(0x5348c),6); wr(s,(sb(s,3)+(UINT32_C(0x71300))),s->r[2],32); }
case UINT32_C(0x53492): { /* mov dword ptr [0x712fc], edx */ tick(s,UINT32_C(0x53492),6); wr(s,(sb(s,3)+(UINT32_C(0x712fc))),s->r[2],32); }
case UINT32_C(0x53498): { /* mov byte ptr [0x71308], ah */ tick(s,UINT32_C(0x53498),6); wr(s,(sb(s,3)+(UINT32_C(0x71308))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x5349e): { /* pop ebp */ tick(s,UINT32_C(0x5349e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5349f): { /* pop edx */ tick(s,UINT32_C(0x5349f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x534a0): { /* ret  */ tick(s,UINT32_C(0x534a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x534a4): { /* push ecx */ tick(s,UINT32_C(0x534a4),1); push(s,s->r[1],32); }
case UINT32_C(0x534a5): { /* push edx */ tick(s,UINT32_C(0x534a5),1); push(s,s->r[2],32); }
case UINT32_C(0x534a6): { /* push ebp */ tick(s,UINT32_C(0x534a6),1); push(s,s->r[5],32); }
case UINT32_C(0x534a7): { /* mov ebp, esp */ tick(s,UINT32_C(0x534a7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x534a9): { /* mov cl, al */ tick(s,UINT32_C(0x534a9),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x534ab): { /* mov eax, 1 */ tick(s,UINT32_C(0x534ab),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x534b0): { /* mov edx, dword ptr [0x71300] */ tick(s,UINT32_C(0x534b0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71300))),32)); }
case UINT32_C(0x534b6): { /* shl eax, cl */ tick(s,UINT32_C(0x534b6),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x534b8): { /* or edx, eax */ tick(s,UINT32_C(0x534b8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x534ba): { /* mov dword ptr [0x71300], edx */ tick(s,UINT32_C(0x534ba),6); wr(s,(sb(s,3)+(UINT32_C(0x71300))),s->r[2],32); }
case UINT32_C(0x534c0): { /* pop ebp */ tick(s,UINT32_C(0x534c0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x534c1): { /* pop edx */ tick(s,UINT32_C(0x534c1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x534c2): { /* pop ecx */ tick(s,UINT32_C(0x534c2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x534c3): { /* ret  */ tick(s,UINT32_C(0x534c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x534c4): { /* push ebx */ tick(s,UINT32_C(0x534c4),1); push(s,s->r[3],32); }
case UINT32_C(0x534c5): { /* push ecx */ tick(s,UINT32_C(0x534c5),1); push(s,s->r[1],32); }
case UINT32_C(0x534c6): { /* push edx */ tick(s,UINT32_C(0x534c6),1); push(s,s->r[2],32); }
case UINT32_C(0x534c7): { /* push ebp */ tick(s,UINT32_C(0x534c7),1); push(s,s->r[5],32); }
case UINT32_C(0x534c8): { /* mov ebp, esp */ tick(s,UINT32_C(0x534c8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x534ca): { /* mov ecx, eax */ tick(s,UINT32_C(0x534ca),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x534cc): { /* mov ebx, 1 */ tick(s,UINT32_C(0x534cc),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x534d1): { /* mov eax, ecx */ tick(s,UINT32_C(0x534d1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x534d3): { /* mov edx, ebx */ tick(s,UINT32_C(0x534d3),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x534d5): { /* call 0x434d4 */ tick(s,UINT32_C(0x534d5),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x534da),32);s->ip=target;return; }
case UINT32_C(0x534da): { /* test al, al */ tick(s,UINT32_C(0x534da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x534dc): { /* je 0x534f3 */ tick(s,UINT32_C(0x534dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x534f3);return;} }
case UINT32_C(0x534de): { /* mov edx, dword ptr [ebx*4 + 0x66b9c] */ tick(s,UINT32_C(0x534de),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x534e5): { /* push edx */ tick(s,UINT32_C(0x534e5),1); push(s,s->r[2],32); }
case UINT32_C(0x534e6): { /* push 0x6680c */ tick(s,UINT32_C(0x534e6),5); push(s,UINT32_C(0x6680c),32); }
case UINT32_C(0x534eb): { /* call 0x53b9b */ tick(s,UINT32_C(0x534eb),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x534f0),32);s->ip=target;return; }
case UINT32_C(0x534f0): { /* add esp, 8 */ tick(s,UINT32_C(0x534f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x534f3): { /* inc ebx */ tick(s,UINT32_C(0x534f3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x534f4): { /* cmp ebx, 0x18 */ tick(s,UINT32_C(0x534f4),3); uint32_t a=s->r[3],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x534f7): { /* jle 0x534d1 */ tick(s,UINT32_C(0x534f7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x534d1);return;} }
case UINT32_C(0x534f9): { /* mov edx, 0x1f */ tick(s,UINT32_C(0x534f9),5); s->r[2]=(UINT32_C(0x1f)); }
case UINT32_C(0x534fe): { /* mov eax, ecx */ tick(s,UINT32_C(0x534fe),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53500): { /* call 0x434d4 */ tick(s,UINT32_C(0x53500),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x53505),32);s->ip=target;return; }
case UINT32_C(0x53505): { /* test al, al */ tick(s,UINT32_C(0x53505),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x53507): { /* je 0x53516 */ tick(s,UINT32_C(0x53507),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53516);return;} }
case UINT32_C(0x53509): { /* push 0x66810 */ tick(s,UINT32_C(0x53509),5); push(s,UINT32_C(0x66810),32); }
case UINT32_C(0x5350e): { /* call 0x53b9b */ tick(s,UINT32_C(0x5350e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x53513),32);s->ip=target;return; }
case UINT32_C(0x53513): { /* add esp, 4 */ tick(s,UINT32_C(0x53513),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53516): { /* pop ebp */ tick(s,UINT32_C(0x53516),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53517): { /* pop edx */ tick(s,UINT32_C(0x53517),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53518): { /* pop ecx */ tick(s,UINT32_C(0x53518),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53519): { /* pop ebx */ tick(s,UINT32_C(0x53519),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5351a): { /* ret  */ tick(s,UINT32_C(0x5351a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5351c): { /* push ecx */ tick(s,UINT32_C(0x5351c),1); push(s,s->r[1],32); }
case UINT32_C(0x5351d): { /* push edx */ tick(s,UINT32_C(0x5351d),1); push(s,s->r[2],32); }
case UINT32_C(0x5351e): { /* push ebp */ tick(s,UINT32_C(0x5351e),1); push(s,s->r[5],32); }
case UINT32_C(0x5351f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5351f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53521): { /* mov cl, al */ tick(s,UINT32_C(0x53521),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53523): { /* mov eax, 1 */ tick(s,UINT32_C(0x53523),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x53528): { /* mov edx, dword ptr [0x712fc] */ tick(s,UINT32_C(0x53528),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712fc))),32)); }
case UINT32_C(0x5352e): { /* shl eax, cl */ tick(s,UINT32_C(0x5352e),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x53530): { /* or edx, eax */ tick(s,UINT32_C(0x53530),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53532): { /* mov dword ptr [0x712fc], edx */ tick(s,UINT32_C(0x53532),6); wr(s,(sb(s,3)+(UINT32_C(0x712fc))),s->r[2],32); }
case UINT32_C(0x53538): { /* pop ebp */ tick(s,UINT32_C(0x53538),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53539): { /* pop edx */ tick(s,UINT32_C(0x53539),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5353a): { /* pop ecx */ tick(s,UINT32_C(0x5353a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5353b): { /* ret  */ tick(s,UINT32_C(0x5353b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5353c): { /* push ebx */ tick(s,UINT32_C(0x5353c),1); push(s,s->r[3],32); }
case UINT32_C(0x5353d): { /* push edx */ tick(s,UINT32_C(0x5353d),1); push(s,s->r[2],32); }
case UINT32_C(0x5353e): { /* push ebp */ tick(s,UINT32_C(0x5353e),1); push(s,s->r[5],32); }
case UINT32_C(0x5353f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5353f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53541): { /* mov ebx, eax */ tick(s,UINT32_C(0x53541),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53543): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x53543),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53546): { /* xor al, al */ tick(s,UINT32_C(0x53546),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53548): { /* xor edx, edx */ tick(s,UINT32_C(0x53548),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5354a): { /* mov dx, ax */ tick(s,UINT32_C(0x5354a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5354d): { /* cmp edx, 0x2000 */ tick(s,UINT32_C(0x5354d),6); uint32_t a=s->r[2],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x53553): { /* jb 0x5357f */ tick(s,UINT32_C(0x53553),2); if((s->flags&CF)){s->ip=UINT32_C(0x5357f);return;} }
case UINT32_C(0x53555): { /* cmp edx, 0xe000 */ tick(s,UINT32_C(0x53555),6); uint32_t a=s->r[2],b=UINT32_C(0xe000),v=alu(s,2,a,b,32); }
case UINT32_C(0x5355b): { /* je 0x53565 */ tick(s,UINT32_C(0x5355b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53565);return;} }
case UINT32_C(0x5355d): { /* cmp edx, 0xf000 */ tick(s,UINT32_C(0x5355d),6); uint32_t a=s->r[2],b=UINT32_C(0xf000),v=alu(s,2,a,b,32); }
case UINT32_C(0x53563): { /* jne 0x53575 */ tick(s,UINT32_C(0x53563),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53575);return;} }
case UINT32_C(0x53565): { /* mov eax, ebx */ tick(s,UINT32_C(0x53565),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53567): { /* and al, 0x1f */ tick(s,UINT32_C(0x53567),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53569): { /* xor ah, bh */ tick(s,UINT32_C(0x53569),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5356b): { /* and eax, 0xffff */ tick(s,UINT32_C(0x5356b),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53570): { /* call 0x5351c */ tick(s,UINT32_C(0x53570),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53575),32);s->ip=target;return; }
case UINT32_C(0x53575): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53575),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5357a): { /* call 0x534a4 */ tick(s,UINT32_C(0x5357a),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5357f),32);s->ip=target;return; }
case UINT32_C(0x5357f): { /* mov eax, ebx */ tick(s,UINT32_C(0x5357f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53581): { /* xor edx, edx */ tick(s,UINT32_C(0x53581),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53583): { /* and al, 0x1f */ tick(s,UINT32_C(0x53583),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53585): { /* xor ah, bh */ tick(s,UINT32_C(0x53585),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53587): { /* mov dx, ax */ tick(s,UINT32_C(0x53587),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5358a): { /* test edx, edx */ tick(s,UINT32_C(0x5358a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5358c): { /* je 0x535b2 */ tick(s,UINT32_C(0x5358c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x535b2);return;} }
case UINT32_C(0x5358e): { /* and bl, 0xe0 */ tick(s,UINT32_C(0x5358e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53591): { /* xor bh, bh */ tick(s,UINT32_C(0x53591),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53593): { /* xor eax, eax */ tick(s,UINT32_C(0x53593),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53595): { /* mov ax, bx */ tick(s,UINT32_C(0x53595),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53598): { /* test eax, eax */ tick(s,UINT32_C(0x53598),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5359a): { /* je 0x535a4 */ tick(s,UINT32_C(0x5359a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x535a4);return;} }
case UINT32_C(0x5359c): { /* shr eax, 5 */ tick(s,UINT32_C(0x5359c),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x5359f): { /* call 0x534a4 */ tick(s,UINT32_C(0x5359f),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x535a4),32);s->ip=target;return; }
case UINT32_C(0x535a4): { /* mov eax, edx */ tick(s,UINT32_C(0x535a4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x535a6): { /* call 0x534a4 */ tick(s,UINT32_C(0x535a6),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x535ab),32);s->ip=target;return; }
case UINT32_C(0x535ab): { /* mov byte ptr [0x71308], 1 */ tick(s,UINT32_C(0x535ab),7); wr(s,(sb(s,3)+(UINT32_C(0x71308))),UINT32_C(0x1),8); }
case UINT32_C(0x535b2): { /* pop ebp */ tick(s,UINT32_C(0x535b2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x535b3): { /* pop edx */ tick(s,UINT32_C(0x535b3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x535b4): { /* pop ebx */ tick(s,UINT32_C(0x535b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x535b5): { /* ret  */ tick(s,UINT32_C(0x535b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x535b8): { /* and al, 0x37 */ tick(s,UINT32_C(0x535b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x535ba): { /* add eax, 0x537f000 */ tick(s,UINT32_C(0x535ba),5); uint32_t a=s->r[0],b=UINT32_C(0x537f000),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535bf): { /* add byte ptr [edx + 0x37], bh */ tick(s,UINT32_C(0x535bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[2])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[2])),v,8); }
case UINT32_C(0x535c2): { /* add eax, 0x5375b00 */ tick(s,UINT32_C(0x535c2),5); uint32_t a=s->r[0],b=UINT32_C(0x5375b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535c7): { /* add byte ptr [edi + esi + 0x38140005], ah */ tick(s,UINT32_C(0x535c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38140005) + s->r[7] + (s->r[6] * 1u))),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38140005) + s->r[7] + (s->r[6] * 1u))),v,8); }
case UINT32_C(0x535ce): { /* add eax, 0x5377a00 */ tick(s,UINT32_C(0x535ce),5); uint32_t a=s->r[0],b=UINT32_C(0x5377a00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535d3): { /* add dl, dl */ tick(s,UINT32_C(0x535d3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x535d5): { /* aaa  */ tick(s,UINT32_C(0x535d5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x535d6): { /* add eax, 0x537a400 */ tick(s,UINT32_C(0x535d6),5); uint32_t a=s->r[0],b=UINT32_C(0x537a400),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535db): { /* add byte ptr [eax + edi], dl */ tick(s,UINT32_C(0x535db),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))),v,8); }
case UINT32_C(0x535de): { /* add eax, 0x5377a00 */ tick(s,UINT32_C(0x535de),5); uint32_t a=s->r[0],b=UINT32_C(0x5377a00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535e3): { /* add dl, dl */ tick(s,UINT32_C(0x535e3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x535e5): { /* aaa  */ tick(s,UINT32_C(0x535e5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x535e6): { /* add eax, 0x5377a00 */ tick(s,UINT32_C(0x535e6),5); uint32_t a=s->r[0],b=UINT32_C(0x5377a00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x535eb): { /* add byte ptr [ebx], bh */ tick(s,UINT32_C(0x535eb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x535ed): { /* cmp byte ptr [0x5391a00], al */ tick(s,UINT32_C(0x535ed),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5391a00))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x535f3);return;
case UINT32_C(0x535f0): { /* sbb bh, byte ptr [ecx] */ tick(s,UINT32_C(0x535f0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),v=alu(s,3,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x535f2): { /* add eax, 0x5391a00 */ tick(s,UINT32_C(0x535f2),5); uint32_t a=s->r[0],b=UINT32_C(0x5391a00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x535f7);return;
case UINT32_C(0x535f3): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x535f3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x535f5): { /* cmp dword ptr [0x5391a00], eax */ tick(s,UINT32_C(0x535f5),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5391a00))),32),b=s->r[0],v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x535fb);return;
case UINT32_C(0x535f7): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x535f7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x535f9): { /* cmp dword ptr [0x5391a00], eax */ tick(s,UINT32_C(0x535f9),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5391a00))),32),b=s->r[0],v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x535ff);return;
case UINT32_C(0x535fb): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x535fb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x535fd): { /* cmp dword ptr [0x5386b00], eax */ tick(s,UINT32_C(0x535fd),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5386b00))),32),b=s->r[0],v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x53603);return;
case UINT32_C(0x535ff): { /* add byte ptr [ebx + 0x38], ch */ tick(s,UINT32_C(0x535ff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),v,8); }
case UINT32_C(0x53602): { /* add eax, 0x5386b00 */ tick(s,UINT32_C(0x53602),5); uint32_t a=s->r[0],b=UINT32_C(0x5386b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x53607);return;
case UINT32_C(0x53603): { /* add byte ptr [ebx + 0x38], ch */ tick(s,UINT32_C(0x53603),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),v,8); }
case UINT32_C(0x53606): { /* add eax, 0x5386b00 */ tick(s,UINT32_C(0x53606),5); uint32_t a=s->r[0],b=UINT32_C(0x5386b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x5360b);return;
case UINT32_C(0x53607): { /* add byte ptr [ebx + 0x38], ch */ tick(s,UINT32_C(0x53607),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),v,8); }
case UINT32_C(0x5360a): { /* add eax, 0x5386b00 */ tick(s,UINT32_C(0x5360a),5); uint32_t a=s->r[0],b=UINT32_C(0x5386b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x5360f);return;
case UINT32_C(0x5360b): { /* add byte ptr [ebx + 0x38], ch */ tick(s,UINT32_C(0x5360b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38) + s->r[3])),v,8); }
case UINT32_C(0x5360e): { /* add eax, 0x538f300 */ tick(s,UINT32_C(0x5360e),5); uint32_t a=s->r[0],b=UINT32_C(0x538f300),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x53613);return;
case UINT32_C(0x5360f): { /* add bl, dh */ tick(s,UINT32_C(0x5360f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53611): { /* cmp byte ptr [0x538f300], al */ tick(s,UINT32_C(0x53611),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x538f300))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x53617);return;
case UINT32_C(0x53613): { /* add bl, dh */ tick(s,UINT32_C(0x53613),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53615): { /* cmp byte ptr [0x538f300], al */ tick(s,UINT32_C(0x53615),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x538f300))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x5361b);return;
case UINT32_C(0x53617): { /* add bl, dh */ tick(s,UINT32_C(0x53617),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53619): { /* cmp byte ptr [0x538f300], al */ tick(s,UINT32_C(0x53619),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x538f300))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x5361f);return;
case UINT32_C(0x5361b): { /* add bl, dh */ tick(s,UINT32_C(0x5361b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5361d): { /* cmp byte ptr [0x5391a00], al */ tick(s,UINT32_C(0x5361d),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5391a00))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x53623);return;
case UINT32_C(0x5361f): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x5361f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x53621): { /* cmp dword ptr [0x5389f00], eax */ tick(s,UINT32_C(0x53621),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5389f00))),32),b=s->r[0],v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x53627);return;
case UINT32_C(0x53623): { /* add byte ptr [edi + 0x56000538], bl */ tick(s,UINT32_C(0x53623),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56000538) + s->r[7])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56000538) + s->r[7])),v,8); }
s->ip=UINT32_C(0x53629);return;
case UINT32_C(0x53627): { /* add byte ptr [esi + 0x57], dl */ tick(s,UINT32_C(0x53627),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x57) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x57) + s->r[6])),v,8); }
s->ip=UINT32_C(0x5362a);return;
case UINT32_C(0x53628): { /* push esi */ tick(s,UINT32_C(0x53628),1); push(s,s->r[6],32); }
case UINT32_C(0x53629): { /* push edi */ tick(s,UINT32_C(0x53629),1); push(s,s->r[7],32); }
case UINT32_C(0x5362a): { /* push ebp */ tick(s,UINT32_C(0x5362a),1); push(s,s->r[5],32); }
case UINT32_C(0x5362b): { /* mov ebp, esp */ tick(s,UINT32_C(0x5362b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5362d): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x5362d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53630): { /* mov esi, eax */ tick(s,UINT32_C(0x53630),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53632): { /* mov edi, edx */ tick(s,UINT32_C(0x53632),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x53634): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x53634),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x53637): { /* call 0x53484 */ tick(s,UINT32_C(0x53637),5); uint32_t target=UINT32_C(0x53484);push(s,UINT32_C(0x5363c),32);s->ip=target;return; }
case UINT32_C(0x5363c): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x5363c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5363f): { /* and al, 0xf */ tick(s,UINT32_C(0x5363f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53641): { /* xor edx, edx */ tick(s,UINT32_C(0x53641),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53643): { /* mov dl, byte ptr [esi + 9] */ tick(s,UINT32_C(0x53643),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53646): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x53646),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x5364d): { /* and eax, 0xff */ tick(s,UINT32_C(0x5364d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53652): { /* sub ecx, edx */ tick(s,UINT32_C(0x53652),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53654): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53654),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53657): { /* mov eax, dword ptr [ecx + 0x6addd] */ tick(s,UINT32_C(0x53657),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6addd) + s->r[1])),32)); }
case UINT32_C(0x5365d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x5365d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x53660): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53660),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53663): { /* cmp edx, 0x33 */ tick(s,UINT32_C(0x53663),3); uint32_t a=s->r[2],b=UINT32_C(0x33),v=alu(s,2,a,b,32); }
case UINT32_C(0x53666): { /* je 0x5366e */ tick(s,UINT32_C(0x53666),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5366e);return;} }
case UINT32_C(0x53668): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x53668),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5366c): { /* jne 0x536cc */ tick(s,UINT32_C(0x5366c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x536cc);return;} }
case UINT32_C(0x5366e): { /* mov ecx, 1 */ tick(s,UINT32_C(0x5366e),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x53673): { /* mov eax, ecx */ tick(s,UINT32_C(0x53673),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53675): { /* call 0x5351c */ tick(s,UINT32_C(0x53675),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5367a),32);s->ip=target;return; }
case UINT32_C(0x5367a): { /* inc ecx */ tick(s,UINT32_C(0x5367a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5367b): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x5367b),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x5367e): { /* jl 0x53673 */ tick(s,UINT32_C(0x5367e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x53673);return;} }
case UINT32_C(0x53680): { /* mov ecx, 9 */ tick(s,UINT32_C(0x53680),5); s->r[1]=(UINT32_C(0x9)); }
case UINT32_C(0x53685): { /* mov eax, ecx */ tick(s,UINT32_C(0x53685),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53687): { /* call 0x5351c */ tick(s,UINT32_C(0x53687),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5368c),32);s->ip=target;return; }
case UINT32_C(0x5368c): { /* inc ecx */ tick(s,UINT32_C(0x5368c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5368d): { /* cmp ecx, 0xb */ tick(s,UINT32_C(0x5368d),3); uint32_t a=s->r[1],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x53690): { /* jl 0x53685 */ tick(s,UINT32_C(0x53690),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x53685);return;} }
case UINT32_C(0x53692): { /* mov eax, 7 */ tick(s,UINT32_C(0x53692),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x53697): { /* call 0x5351c */ tick(s,UINT32_C(0x53697),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5369c),32);s->ip=target;return; }
case UINT32_C(0x5369c): { /* mov eax, 8 */ tick(s,UINT32_C(0x5369c),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x536a1): { /* mov ecx, 0x11 */ tick(s,UINT32_C(0x536a1),5); s->r[1]=(UINT32_C(0x11)); }
case UINT32_C(0x536a6): { /* call 0x5351c */ tick(s,UINT32_C(0x536a6),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x536ab),32);s->ip=target;return; }
case UINT32_C(0x536ab): { /* mov eax, ecx */ tick(s,UINT32_C(0x536ab),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x536ad): { /* call 0x5351c */ tick(s,UINT32_C(0x536ad),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x536b2),32);s->ip=target;return; }
case UINT32_C(0x536b2): { /* inc ecx */ tick(s,UINT32_C(0x536b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x536b3): { /* cmp ecx, 0x13 */ tick(s,UINT32_C(0x536b3),3); uint32_t a=s->r[1],b=UINT32_C(0x13),v=alu(s,2,a,b,32); }
case UINT32_C(0x536b6): { /* jl 0x536ab */ tick(s,UINT32_C(0x536b6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x536ab);return;} }
case UINT32_C(0x536b8): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x536b8),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x536bd): { /* call 0x534a4 */ tick(s,UINT32_C(0x536bd),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x536c2),32);s->ip=target;return; }
case UINT32_C(0x536c2): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x536c2),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x536c7): { /* call 0x5351c */ tick(s,UINT32_C(0x536c7),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x536cc),32);s->ip=target;return; }
case UINT32_C(0x536cc): { /* cmp edx, 0x21 */ tick(s,UINT32_C(0x536cc),3); uint32_t a=s->r[2],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x536cf): { /* je 0x536e0 */ tick(s,UINT32_C(0x536cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x536e0);return;} }
case UINT32_C(0x536d1): { /* cmp edx, 0x49 */ tick(s,UINT32_C(0x536d1),3); uint32_t a=s->r[2],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x536d4): { /* je 0x536e0 */ tick(s,UINT32_C(0x536d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x536e0);return;} }
case UINT32_C(0x536d6): { /* cmp edx, 0x46 */ tick(s,UINT32_C(0x536d6),3); uint32_t a=s->r[2],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x536d9): { /* je 0x536e0 */ tick(s,UINT32_C(0x536d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x536e0);return;} }
case UINT32_C(0x536db): { /* cmp edx, 0x22 */ tick(s,UINT32_C(0x536db),3); uint32_t a=s->r[2],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x536de): { /* jne 0x5370f */ tick(s,UINT32_C(0x536de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5370f);return;} }
case UINT32_C(0x536e0): { /* mov eax, 8 */ tick(s,UINT32_C(0x536e0),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x536e5): { /* call 0x534a4 */ tick(s,UINT32_C(0x536e5),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x536ea),32);s->ip=target;return; }
case UINT32_C(0x536ea): { /* mov eax, 8 */ tick(s,UINT32_C(0x536ea),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x536ef): { /* call 0x5351c */ tick(s,UINT32_C(0x536ef),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x536f4),32);s->ip=target;return; }
case UINT32_C(0x536f4): { /* cmp edx, 0x22 */ tick(s,UINT32_C(0x536f4),3); uint32_t a=s->r[2],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x536f7): { /* je 0x53705 */ tick(s,UINT32_C(0x536f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53705);return;} }
case UINT32_C(0x536f9): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x536f9),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x536fe): { /* call 0x5351c */ tick(s,UINT32_C(0x536fe),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53703),32);s->ip=target;return; }
case UINT32_C(0x53703): { /* jmp 0x5370f */ tick(s,UINT32_C(0x53703),2); s->ip=UINT32_C(0x5370f);return; }
case UINT32_C(0x53705): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53705),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5370a): { /* call 0x534a4 */ tick(s,UINT32_C(0x5370a),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5370f),32);s->ip=target;return; }
case UINT32_C(0x5370f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5370f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53712): { /* dec eax */ tick(s,UINT32_C(0x53712),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53713): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x53713),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x53716): { /* ja 0x5377a */ tick(s,UINT32_C(0x53716),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5377a);return;} }
case UINT32_C(0x5371c): { /* jmp dword ptr cs:[eax*4 + 0x535b8] */ tick(s,UINT32_C(0x5371c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x535b8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x53724): { /* cmp edx, 0x22 */ tick(s,UINT32_C(0x53724),3); uint32_t a=s->r[2],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x53727): { /* je 0x5373b */ tick(s,UINT32_C(0x53727),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5373b);return;} }
case UINT32_C(0x53729): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53729),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5372d): { /* and al, 0x1f */ tick(s,UINT32_C(0x5372d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5372f): { /* xor ah, ah */ tick(s,UINT32_C(0x5372f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53731): { /* and eax, 0xffff */ tick(s,UINT32_C(0x53731),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53736): { /* call 0x534a4 */ tick(s,UINT32_C(0x53736),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5373b),32);s->ip=target;return; }
case UINT32_C(0x5373b): { /* cmp edx, 0x21 */ tick(s,UINT32_C(0x5373b),3); uint32_t a=s->r[2],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x5373e): { /* je 0x5377a */ tick(s,UINT32_C(0x5373e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5377a);return;} }
case UINT32_C(0x53744): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53744),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53748): { /* and al, 0x1f */ tick(s,UINT32_C(0x53748),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5374a): { /* xor ah, ah */ tick(s,UINT32_C(0x5374a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5374c): { /* and eax, 0xffff */ tick(s,UINT32_C(0x5374c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53751): { /* call 0x5351c */ tick(s,UINT32_C(0x53751),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53756),32);s->ip=target;return; }
case UINT32_C(0x53756): { /* jmp 0x5377a */ tick(s,UINT32_C(0x53756),5); s->ip=UINT32_C(0x5377a);return; }
case UINT32_C(0x5375b): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x5375b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5375f): { /* jne 0x53805 */ tick(s,UINT32_C(0x5375f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53805);return;} }
case UINT32_C(0x53765): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53765),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5376a): { /* call 0x534a4 */ tick(s,UINT32_C(0x5376a),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5376f),32);s->ip=target;return; }
case UINT32_C(0x5376f): { /* xor eax, eax */ tick(s,UINT32_C(0x5376f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53771): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53771),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53775): { /* call 0x5353c */ tick(s,UINT32_C(0x53775),5); uint32_t target=UINT32_C(0x5353c);push(s,UINT32_C(0x5377a),32);s->ip=target;return; }
case UINT32_C(0x5377a): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x5377a),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x53781): { /* sub ecx, edx */ tick(s,UINT32_C(0x53781),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53783): { /* mov eax, dword ptr [ecx + 0x6adde] */ tick(s,UINT32_C(0x53783),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6adde) + s->r[1])),32)); }
case UINT32_C(0x53789): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x53789),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x5378c): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x5378c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5378f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5378f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53792): { /* dec eax */ tick(s,UINT32_C(0x53792),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53793): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x53793),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x53796): { /* ja 0x5391a */ tick(s,UINT32_C(0x53796),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5391a);return;} }
case UINT32_C(0x5379c): { /* jmp dword ptr cs:[eax*4 + 0x535f0] */ tick(s,UINT32_C(0x5379c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x535f0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x537a4): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x537a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x537a8): { /* jne 0x537be */ tick(s,UINT32_C(0x537a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x537be);return;} }
case UINT32_C(0x537aa): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x537aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x537ae): { /* and al, 0x1f */ tick(s,UINT32_C(0x537ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x537b0): { /* xor ah, ah */ tick(s,UINT32_C(0x537b0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x537b2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x537b2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x537b7): { /* call 0x534a4 */ tick(s,UINT32_C(0x537b7),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x537bc),32);s->ip=target;return; }
case UINT32_C(0x537bc): { /* jmp 0x5377a */ tick(s,UINT32_C(0x537bc),2); s->ip=UINT32_C(0x5377a);return; }
case UINT32_C(0x537be): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x537be),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x537c2): { /* and al, 0x1f */ tick(s,UINT32_C(0x537c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x537c4): { /* xor ah, ah */ tick(s,UINT32_C(0x537c4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x537c6): { /* and eax, 0xffff */ tick(s,UINT32_C(0x537c6),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x537cb): { /* call 0x5351c */ tick(s,UINT32_C(0x537cb),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x537d0),32);s->ip=target;return; }
case UINT32_C(0x537d0): { /* jmp 0x5377a */ tick(s,UINT32_C(0x537d0),2); s->ip=UINT32_C(0x5377a);return; }
case UINT32_C(0x537d2): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x537d2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x537d6): { /* jne 0x537e4 */ tick(s,UINT32_C(0x537d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x537e4);return;} }
case UINT32_C(0x537d8): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x537d8),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x537dd): { /* call 0x534a4 */ tick(s,UINT32_C(0x537dd),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x537e2),32);s->ip=target;return; }
case UINT32_C(0x537e2): { /* jmp 0x5377a */ tick(s,UINT32_C(0x537e2),2); s->ip=UINT32_C(0x5377a);return; }
case UINT32_C(0x537e4): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x537e4),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x537e9): { /* call 0x5351c */ tick(s,UINT32_C(0x537e9),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x537ee),32);s->ip=target;return; }
case UINT32_C(0x537ee): { /* jmp 0x5377a */ tick(s,UINT32_C(0x537ee),2); s->ip=UINT32_C(0x5377a);return; }
case UINT32_C(0x537f0): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x537f0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x537f4): { /* jne 0x53805 */ tick(s,UINT32_C(0x537f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53805);return;} }
case UINT32_C(0x537f6): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x537f6),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x537fb): { /* call 0x534a4 */ tick(s,UINT32_C(0x537fb),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x53800),32);s->ip=target;return; }
case UINT32_C(0x53800): { /* jmp 0x5376f */ tick(s,UINT32_C(0x53800),5); s->ip=UINT32_C(0x5376f);return; }
case UINT32_C(0x53805): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53805),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5380a): { /* call 0x5351c */ tick(s,UINT32_C(0x5380a),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5380f),32);s->ip=target;return; }
case UINT32_C(0x5380f): { /* jmp 0x5376f */ tick(s,UINT32_C(0x5380f),5); s->ip=UINT32_C(0x5376f);return; }
case UINT32_C(0x53814): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x53814),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x53818): { /* jne 0x53826 */ tick(s,UINT32_C(0x53818),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53826);return;} }
case UINT32_C(0x5381a): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x5381a),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5381f): { /* call 0x534a4 */ tick(s,UINT32_C(0x5381f),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x53824),32);s->ip=target;return; }
case UINT32_C(0x53824): { /* jmp 0x53830 */ tick(s,UINT32_C(0x53824),2); s->ip=UINT32_C(0x53830);return; }
case UINT32_C(0x53826): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53826),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5382b): { /* call 0x5351c */ tick(s,UINT32_C(0x5382b),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53830),32);s->ip=target;return; }
case UINT32_C(0x53830): { /* xor eax, eax */ tick(s,UINT32_C(0x53830),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53832): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x53832),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53836): { /* jmp 0x53775 */ tick(s,UINT32_C(0x53836),5); s->ip=UINT32_C(0x53775);return; }
case UINT32_C(0x5383b): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x5383b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5383f): { /* jne 0x5384d */ tick(s,UINT32_C(0x5383f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5384d);return;} }
case UINT32_C(0x53841): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53841),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x53846): { /* call 0x534a4 */ tick(s,UINT32_C(0x53846),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5384b),32);s->ip=target;return; }
case UINT32_C(0x5384b): { /* jmp 0x53857 */ tick(s,UINT32_C(0x5384b),2); s->ip=UINT32_C(0x53857);return; }
case UINT32_C(0x5384d): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x5384d),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x53852): { /* call 0x5351c */ tick(s,UINT32_C(0x53852),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53857),32);s->ip=target;return; }
case UINT32_C(0x53857): { /* cmp edx, 0x56 */ tick(s,UINT32_C(0x53857),3); uint32_t a=s->r[2],b=UINT32_C(0x56),v=alu(s,2,a,b,32); }
case UINT32_C(0x5385a): { /* jne 0x5376f */ tick(s,UINT32_C(0x5385a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5376f);return;} }
case UINT32_C(0x53860): { /* xor eax, eax */ tick(s,UINT32_C(0x53860),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53862): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x53862),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53866): { /* jmp 0x53775 */ tick(s,UINT32_C(0x53866),5); s->ip=UINT32_C(0x53775);return; }
case UINT32_C(0x5386b): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x5386b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5386f): { /* jne 0x53888 */ tick(s,UINT32_C(0x5386f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53888);return;} }
case UINT32_C(0x53871): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53871),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53875): { /* and al, 0x1f */ tick(s,UINT32_C(0x53875),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53877): { /* xor ah, ah */ tick(s,UINT32_C(0x53877),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53879): { /* and eax, 0xffff */ tick(s,UINT32_C(0x53879),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5387e): { /* call 0x534a4 */ tick(s,UINT32_C(0x5387e),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x53883),32);s->ip=target;return; }
case UINT32_C(0x53883): { /* jmp 0x5391a */ tick(s,UINT32_C(0x53883),5); s->ip=UINT32_C(0x5391a);return; }
case UINT32_C(0x53888): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53888),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5388c): { /* and al, 0x1f */ tick(s,UINT32_C(0x5388c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5388e): { /* xor ah, ah */ tick(s,UINT32_C(0x5388e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53890): { /* and eax, 0xffff */ tick(s,UINT32_C(0x53890),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53895): { /* call 0x5351c */ tick(s,UINT32_C(0x53895),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5389a),32);s->ip=target;return; }
case UINT32_C(0x5389a): { /* jmp 0x5391a */ tick(s,UINT32_C(0x5389a),5); s->ip=UINT32_C(0x5391a);return; }
case UINT32_C(0x5389f): { /* cmp edx, 0x56 */ tick(s,UINT32_C(0x5389f),3); uint32_t a=s->r[2],b=UINT32_C(0x56),v=alu(s,2,a,b,32); }
case UINT32_C(0x538a2): { /* jne 0x538c5 */ tick(s,UINT32_C(0x538a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538c5);return;} }
case UINT32_C(0x538a4): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x538a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x538a8): { /* jne 0x538be */ tick(s,UINT32_C(0x538a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538be);return;} }
case UINT32_C(0x538aa): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x538aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x538ae): { /* and al, 0x1f */ tick(s,UINT32_C(0x538ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x538b0): { /* xor ah, ah */ tick(s,UINT32_C(0x538b0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x538b2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x538b2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x538b7): { /* call 0x534a4 */ tick(s,UINT32_C(0x538b7),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x538bc),32);s->ip=target;return; }
case UINT32_C(0x538bc): { /* jmp 0x5391a */ tick(s,UINT32_C(0x538bc),2); s->ip=UINT32_C(0x5391a);return; }
case UINT32_C(0x538be): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x538be),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x538c3): { /* jmp 0x538ec */ tick(s,UINT32_C(0x538c3),2); s->ip=UINT32_C(0x538ec);return; }
case UINT32_C(0x538c5): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x538c5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x538c9): { /* jne 0x538df */ tick(s,UINT32_C(0x538c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538df);return;} }
case UINT32_C(0x538cb): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x538cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x538cf): { /* and al, 0x1f */ tick(s,UINT32_C(0x538cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x538d1): { /* xor ah, ah */ tick(s,UINT32_C(0x538d1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x538d3): { /* and eax, 0xffff */ tick(s,UINT32_C(0x538d3),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x538d8): { /* call 0x534a4 */ tick(s,UINT32_C(0x538d8),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x538dd),32);s->ip=target;return; }
case UINT32_C(0x538dd): { /* jmp 0x5391a */ tick(s,UINT32_C(0x538dd),2); s->ip=UINT32_C(0x5391a);return; }
case UINT32_C(0x538df): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x538df),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x538e3): { /* and al, 0x1f */ tick(s,UINT32_C(0x538e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x538e5): { /* xor ah, ah */ tick(s,UINT32_C(0x538e5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x538e7): { /* and eax, 0xffff */ tick(s,UINT32_C(0x538e7),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x538ec): { /* call 0x5351c */ tick(s,UINT32_C(0x538ec),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x538f1),32);s->ip=target;return; }
case UINT32_C(0x538f1): { /* jmp 0x5391a */ tick(s,UINT32_C(0x538f1),2); s->ip=UINT32_C(0x5391a);return; }
case UINT32_C(0x538f3): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x538f3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x538f7): { /* jne 0x53905 */ tick(s,UINT32_C(0x538f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53905);return;} }
case UINT32_C(0x538f9): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x538f9),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x538fe): { /* call 0x534a4 */ tick(s,UINT32_C(0x538fe),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x53903),32);s->ip=target;return; }
case UINT32_C(0x53903): { /* jmp 0x5390f */ tick(s,UINT32_C(0x53903),2); s->ip=UINT32_C(0x5390f);return; }
case UINT32_C(0x53905): { /* mov eax, 0x1f */ tick(s,UINT32_C(0x53905),5); s->r[0]=(UINT32_C(0x1f)); }
case UINT32_C(0x5390a): { /* call 0x5351c */ tick(s,UINT32_C(0x5390a),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x5390f),32);s->ip=target;return; }
case UINT32_C(0x5390f): { /* xor eax, eax */ tick(s,UINT32_C(0x5390f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53911): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x53911),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53915): { /* call 0x5353c */ tick(s,UINT32_C(0x53915),5); uint32_t target=UINT32_C(0x5353c);push(s,UINT32_C(0x5391a),32);s->ip=target;return; }
case UINT32_C(0x5391a): { /* cmp dword ptr [ebp - 4], 8 */ tick(s,UINT32_C(0x5391a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x5391e): { /* jg 0x53960 */ tick(s,UINT32_C(0x5391e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x53960);return;} }
case UINT32_C(0x53920): { /* test byte ptr [esi + 0xb], 0xf0 */ tick(s,UINT32_C(0x53920),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x53924): { /* jne 0x53960 */ tick(s,UINT32_C(0x53924),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53960);return;} }
case UINT32_C(0x53926): { /* cmp edx, 0x3a */ tick(s,UINT32_C(0x53926),3); uint32_t a=s->r[2],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x53929): { /* je 0x53930 */ tick(s,UINT32_C(0x53929),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53930);return;} }
case UINT32_C(0x5392b): { /* cmp edx, 0x3b */ tick(s,UINT32_C(0x5392b),3); uint32_t a=s->r[2],b=UINT32_C(0x3b),v=alu(s,2,a,b,32); }
case UINT32_C(0x5392e): { /* jne 0x53960 */ tick(s,UINT32_C(0x5392e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53960);return;} }
case UINT32_C(0x53930): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x53930),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x53934): { /* jne 0x5394c */ tick(s,UINT32_C(0x53934),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5394c);return;} }
case UINT32_C(0x53936): { /* mov eax, 9 */ tick(s,UINT32_C(0x53936),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x5393b): { /* call 0x534a4 */ tick(s,UINT32_C(0x5393b),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x53940),32);s->ip=target;return; }
case UINT32_C(0x53940): { /* mov eax, 0xa */ tick(s,UINT32_C(0x53940),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x53945): { /* call 0x534a4 */ tick(s,UINT32_C(0x53945),5); uint32_t target=UINT32_C(0x534a4);push(s,UINT32_C(0x5394a),32);s->ip=target;return; }
case UINT32_C(0x5394a): { /* jmp 0x53960 */ tick(s,UINT32_C(0x5394a),2); s->ip=UINT32_C(0x53960);return; }
case UINT32_C(0x5394c): { /* mov eax, 9 */ tick(s,UINT32_C(0x5394c),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x53951): { /* call 0x5351c */ tick(s,UINT32_C(0x53951),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53956),32);s->ip=target;return; }
case UINT32_C(0x53956): { /* mov eax, 0xa */ tick(s,UINT32_C(0x53956),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x5395b): { /* call 0x5351c */ tick(s,UINT32_C(0x5395b),5); uint32_t target=UINT32_C(0x5351c);push(s,UINT32_C(0x53960),32);s->ip=target;return; }
case UINT32_C(0x53960): { /* mov eax, dword ptr [0x71300] */ tick(s,UINT32_C(0x53960),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71300))),32)); }
case UINT32_C(0x53965): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x53965),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x53967): { /* mov eax, dword ptr [0x712fc] */ tick(s,UINT32_C(0x53967),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712fc))),32)); }
case UINT32_C(0x5396c): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x5396c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5396e): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5396e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x53971): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x53971),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x53974): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53974),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x53977): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x53977),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x5397a): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x5397a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x5397d): { /* mov al, byte ptr [0x71308] */ tick(s,UINT32_C(0x5397d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x71308))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53982): { /* mov ecx, 1 */ tick(s,UINT32_C(0x53982),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x53987): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x53987),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53989): { /* mov eax, edi */ tick(s,UINT32_C(0x53989),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5398b): { /* mov edx, ecx */ tick(s,UINT32_C(0x5398b),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x5398d): { /* call 0x434d4 */ tick(s,UINT32_C(0x5398d),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x53992),32);s->ip=target;return; }
case UINT32_C(0x53992): { /* test al, al */ tick(s,UINT32_C(0x53992),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x53994): { /* je 0x5399e */ tick(s,UINT32_C(0x53994),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5399e);return;} }
case UINT32_C(0x53996): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x53996),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x53999): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x53999),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x5399c): { /* jmp 0x539a4 */ tick(s,UINT32_C(0x5399c),2); s->ip=UINT32_C(0x539a4);return; }
case UINT32_C(0x5399e): { /* inc ecx */ tick(s,UINT32_C(0x5399e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5399f): { /* cmp ecx, 0x18 */ tick(s,UINT32_C(0x5399f),3); uint32_t a=s->r[1],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x539a2): { /* jle 0x53989 */ tick(s,UINT32_C(0x539a2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x53989);return;} }
case UINT32_C(0x539a4): { /* mov edx, 0x1f */ tick(s,UINT32_C(0x539a4),5); s->r[2]=(UINT32_C(0x1f)); }
case UINT32_C(0x539a9): { /* mov eax, edi */ tick(s,UINT32_C(0x539a9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x539ab): { /* call 0x434d4 */ tick(s,UINT32_C(0x539ab),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x539b0),32);s->ip=target;return; }
case UINT32_C(0x539b0): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x539b0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x539b3): { /* test al, al */ tick(s,UINT32_C(0x539b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x539b5): { /* setne al */ tick(s,UINT32_C(0x539b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x539b8): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x539b8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x539ba): { /* mov ecx, 1 */ tick(s,UINT32_C(0x539ba),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x539bf): { /* mov eax, ebx */ tick(s,UINT32_C(0x539bf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x539c1): { /* mov edx, ecx */ tick(s,UINT32_C(0x539c1),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x539c3): { /* call 0x434d4 */ tick(s,UINT32_C(0x539c3),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x539c8),32);s->ip=target;return; }
case UINT32_C(0x539c8): { /* test al, al */ tick(s,UINT32_C(0x539c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x539ca): { /* je 0x539d4 */ tick(s,UINT32_C(0x539ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x539d4);return;} }
case UINT32_C(0x539cc): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x539cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x539cf): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x539cf),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x539d2): { /* jmp 0x539da */ tick(s,UINT32_C(0x539d2),2); s->ip=UINT32_C(0x539da);return; }
case UINT32_C(0x539d4): { /* inc ecx */ tick(s,UINT32_C(0x539d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x539d5): { /* cmp ecx, 0x18 */ tick(s,UINT32_C(0x539d5),3); uint32_t a=s->r[1],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x539d8): { /* jle 0x539bf */ tick(s,UINT32_C(0x539d8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x539bf);return;} }
case UINT32_C(0x539da): { /* mov edx, 0x1f */ tick(s,UINT32_C(0x539da),5); s->r[2]=(UINT32_C(0x1f)); }
case UINT32_C(0x539df): { /* mov eax, ebx */ tick(s,UINT32_C(0x539df),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x539e1): { /* call 0x434d4 */ tick(s,UINT32_C(0x539e1),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x539e6),32);s->ip=target;return; }
case UINT32_C(0x539e6): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x539e6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x539e9): { /* test al, al */ tick(s,UINT32_C(0x539e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x539eb): { /* setne al */ tick(s,UINT32_C(0x539eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x539ee): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x539ee),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x539f0): { /* mov esp, ebp */ tick(s,UINT32_C(0x539f0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x539f2): { /* pop ebp */ tick(s,UINT32_C(0x539f2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x539f3): { /* pop edi */ tick(s,UINT32_C(0x539f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x539f4): { /* pop esi */ tick(s,UINT32_C(0x539f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x539f5): { /* ret 0x10 */ tick(s,UINT32_C(0x539f5),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x539f8): { /* push ebx */ tick(s,UINT32_C(0x539f8),1); push(s,s->r[3],32); }
case UINT32_C(0x539f9): { /* push ecx */ tick(s,UINT32_C(0x539f9),1); push(s,s->r[1],32); }
case UINT32_C(0x539fa): { /* push esi */ tick(s,UINT32_C(0x539fa),1); push(s,s->r[6],32); }
case UINT32_C(0x539fb): { /* push edi */ tick(s,UINT32_C(0x539fb),1); push(s,s->r[7],32); }
case UINT32_C(0x539fc): { /* push ebp */ tick(s,UINT32_C(0x539fc),1); push(s,s->r[5],32); }
case UINT32_C(0x539fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x539fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x539ff): { /* sub esp, 4 */ tick(s,UINT32_C(0x539ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53a02): { /* mov ecx, eax */ tick(s,UINT32_C(0x53a02),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x53a04): { /* mov esi, edx */ tick(s,UINT32_C(0x53a04),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x53a06): { /* movzx edi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x53a06),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x53a0a): { /* lea eax, [edi*4] */ tick(s,UINT32_C(0x53a0a),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x53a11): { /* sub eax, edi */ tick(s,UINT32_C(0x53a11),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53a13): { /* mov word ptr [edx], 0 */ tick(s,UINT32_C(0x53a13),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x53a18): { /* cmp byte ptr [eax + 0x6ade2], 0 */ tick(s,UINT32_C(0x53a18),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ade2) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53a1f): { /* jne 0x53a45 */ tick(s,UINT32_C(0x53a1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53a45);return;} }
case UINT32_C(0x53a21): { /* mov eax, 0x6681c */ tick(s,UINT32_C(0x53a21),5); s->r[0]=(UINT32_C(0x6681c)); }
case UINT32_C(0x53a26): { /* xor edx, edx */ tick(s,UINT32_C(0x53a26),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53a28): { /* xor ebx, ebx */ tick(s,UINT32_C(0x53a28),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53a2a): { /* call 0x17e44 */ tick(s,UINT32_C(0x53a2a),5); uint32_t target=UINT32_C(0x17e44);push(s,UINT32_C(0x53a2f),32);s->ip=target;return; }
case UINT32_C(0x53a2f): { /* push 0x66834 */ tick(s,UINT32_C(0x53a2f),5); push(s,UINT32_C(0x66834),32); }
case UINT32_C(0x53a34): { /* call 0x53b9b */ tick(s,UINT32_C(0x53a34),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x53a39),32);s->ip=target;return; }
case UINT32_C(0x53a39): { /* add esp, 4 */ tick(s,UINT32_C(0x53a39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53a3c): { /* mov eax, ecx */ tick(s,UINT32_C(0x53a3c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53a3e): { /* call 0x11524 */ tick(s,UINT32_C(0x53a3e),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x53a43),32);s->ip=target;return; }
case UINT32_C(0x53a43): { /* jmp 0x53a80 */ tick(s,UINT32_C(0x53a43),2); s->ip=UINT32_C(0x53a80);return; }
case UINT32_C(0x53a45): { /* lea eax, [esi + 0x15] */ tick(s,UINT32_C(0x53a45),3); s->r[0]=((UINT32_C(0x15) + s->r[6])); }
case UINT32_C(0x53a48): { /* push eax */ tick(s,UINT32_C(0x53a48),1); push(s,s->r[0],32); }
case UINT32_C(0x53a49): { /* lea eax, [esi + 0x10] */ tick(s,UINT32_C(0x53a49),3); s->r[0]=((UINT32_C(0x10) + s->r[6])); }
case UINT32_C(0x53a4c): { /* push eax */ tick(s,UINT32_C(0x53a4c),1); push(s,s->r[0],32); }
case UINT32_C(0x53a4d): { /* lea eax, [esi + 0xf] */ tick(s,UINT32_C(0x53a4d),3); s->r[0]=((UINT32_C(0xf) + s->r[6])); }
case UINT32_C(0x53a50): { /* push eax */ tick(s,UINT32_C(0x53a50),1); push(s,s->r[0],32); }
case UINT32_C(0x53a51): { /* lea eax, [esi + 0x12] */ tick(s,UINT32_C(0x53a51),3); s->r[0]=((UINT32_C(0x12) + s->r[6])); }
case UINT32_C(0x53a54): { /* push eax */ tick(s,UINT32_C(0x53a54),1); push(s,s->r[0],32); }
case UINT32_C(0x53a55): { /* mov eax, esi */ tick(s,UINT32_C(0x53a55),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x53a57): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x53a57),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x53a5a): { /* add eax, 0x11 */ tick(s,UINT32_C(0x53a5a),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53a5d): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x53a5d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x53a60): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53a60),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a63): { /* mov eax, ecx */ tick(s,UINT32_C(0x53a63),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53a65): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53a65),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53a68): { /* call 0x53628 */ tick(s,UINT32_C(0x53a68),5); uint32_t target=UINT32_C(0x53628);push(s,UINT32_C(0x53a6d),32);s->ip=target;return; }
case UINT32_C(0x53a6d): { /* cmp edi, 0x2d */ tick(s,UINT32_C(0x53a6d),3); uint32_t a=s->r[7],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x53a70): { /* je 0x53a77 */ tick(s,UINT32_C(0x53a70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53a77);return;} }
case UINT32_C(0x53a72): { /* cmp edi, 0x2e */ tick(s,UINT32_C(0x53a72),3); uint32_t a=s->r[7],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x53a75): { /* jne 0x53a7b */ tick(s,UINT32_C(0x53a75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53a7b);return;} }
case UINT32_C(0x53a77): { /* mov al, 1 */ tick(s,UINT32_C(0x53a77),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53a79): { /* jmp 0x53a7d */ tick(s,UINT32_C(0x53a79),2); s->ip=UINT32_C(0x53a7d);return; }
case UINT32_C(0x53a7b): { /* xor al, al */ tick(s,UINT32_C(0x53a7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53a7d): { /* mov byte ptr [esi + 0xd], al */ tick(s,UINT32_C(0x53a7d),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53a80): { /* mov esp, ebp */ tick(s,UINT32_C(0x53a80),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x53a82): { /* pop ebp */ tick(s,UINT32_C(0x53a82),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53a83): { /* pop edi */ tick(s,UINT32_C(0x53a83),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53a84): { /* pop esi */ tick(s,UINT32_C(0x53a84),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53a85): { /* pop ecx */ tick(s,UINT32_C(0x53a85),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53a86): { /* pop ebx */ tick(s,UINT32_C(0x53a86),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53a87): { /* ret  */ tick(s,UINT32_C(0x53a87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53a88): { /* push ebx */ tick(s,UINT32_C(0x53a88),1); push(s,s->r[3],32); }
case UINT32_C(0x53a89): { /* push ecx */ tick(s,UINT32_C(0x53a89),1); push(s,s->r[1],32); }
case UINT32_C(0x53a8a): { /* push esi */ tick(s,UINT32_C(0x53a8a),1); push(s,s->r[6],32); }
case UINT32_C(0x53a8b): { /* push edi */ tick(s,UINT32_C(0x53a8b),1); push(s,s->r[7],32); }
case UINT32_C(0x53a8c): { /* push ebp */ tick(s,UINT32_C(0x53a8c),1); push(s,s->r[5],32); }
case UINT32_C(0x53a8d): { /* mov ebp, esp */ tick(s,UINT32_C(0x53a8d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53a8f): { /* mov esi, edx */ tick(s,UINT32_C(0x53a8f),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x53a91): { /* movzx edi, byte ptr [eax + 9] */ tick(s,UINT32_C(0x53a91),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)); }
case UINT32_C(0x53a95): { /* mov word ptr [edx], 0 */ tick(s,UINT32_C(0x53a95),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x53a9a): { /* add edx, 0x15 */ tick(s,UINT32_C(0x53a9a),3); uint32_t a=s->r[2],b=UINT32_C(0x15),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53a9d): { /* push edx */ tick(s,UINT32_C(0x53a9d),1); push(s,s->r[2],32); }
case UINT32_C(0x53a9e): { /* lea edx, [esi + 0x10] */ tick(s,UINT32_C(0x53a9e),3); s->r[2]=((UINT32_C(0x10) + s->r[6])); }
case UINT32_C(0x53aa1): { /* push edx */ tick(s,UINT32_C(0x53aa1),1); push(s,s->r[2],32); }
case UINT32_C(0x53aa2): { /* lea edx, [esi + 0xf] */ tick(s,UINT32_C(0x53aa2),3); s->r[2]=((UINT32_C(0xf) + s->r[6])); }
case UINT32_C(0x53aa5): { /* push edx */ tick(s,UINT32_C(0x53aa5),1); push(s,s->r[2],32); }
case UINT32_C(0x53aa6): { /* lea edx, [esi + 0x12] */ tick(s,UINT32_C(0x53aa6),3); s->r[2]=((UINT32_C(0x12) + s->r[6])); }
case UINT32_C(0x53aa9): { /* lea ecx, [esi + 0x11] */ tick(s,UINT32_C(0x53aa9),3); s->r[1]=((UINT32_C(0x11) + s->r[6])); }
case UINT32_C(0x53aac): { /* push edx */ tick(s,UINT32_C(0x53aac),1); push(s,s->r[2],32); }
case UINT32_C(0x53aad): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x53aad),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x53ab0): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x53ab0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x53ab3): { /* call 0x53628 */ tick(s,UINT32_C(0x53ab3),5); uint32_t target=UINT32_C(0x53628);push(s,UINT32_C(0x53ab8),32);s->ip=target;return; }
case UINT32_C(0x53ab8): { /* cmp edi, 0x2d */ tick(s,UINT32_C(0x53ab8),3); uint32_t a=s->r[7],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x53abb): { /* je 0x53ac2 */ tick(s,UINT32_C(0x53abb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53ac2);return;} }
case UINT32_C(0x53abd): { /* cmp edi, 0x2e */ tick(s,UINT32_C(0x53abd),3); uint32_t a=s->r[7],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x53ac0): { /* jne 0x53ac6 */ tick(s,UINT32_C(0x53ac0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53ac6);return;} }
case UINT32_C(0x53ac2): { /* mov al, 1 */ tick(s,UINT32_C(0x53ac2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53ac4): { /* jmp 0x53ac8 */ tick(s,UINT32_C(0x53ac4),2); s->ip=UINT32_C(0x53ac8);return; }
case UINT32_C(0x53ac6): { /* xor al, al */ tick(s,UINT32_C(0x53ac6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53ac8): { /* mov byte ptr [esi + 0xd], al */ tick(s,UINT32_C(0x53ac8),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53acb): { /* pop ebp */ tick(s,UINT32_C(0x53acb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53acc): { /* pop edi */ tick(s,UINT32_C(0x53acc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53acd): { /* pop esi */ tick(s,UINT32_C(0x53acd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53ace): { /* pop ecx */ tick(s,UINT32_C(0x53ace),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53acf): { /* pop ebx */ tick(s,UINT32_C(0x53acf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53ad0): { /* ret  */ tick(s,UINT32_C(0x53ad0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53ae0): { /* push ebx */ tick(s,UINT32_C(0x53ae0),1); push(s,s->r[3],32); }
case UINT32_C(0x53ae1): { /* push edx */ tick(s,UINT32_C(0x53ae1),1); push(s,s->r[2],32); }
case UINT32_C(0x53ae2): { /* push ebp */ tick(s,UINT32_C(0x53ae2),1); push(s,s->r[5],32); }
case UINT32_C(0x53ae3): { /* mov ebp, esp */ tick(s,UINT32_C(0x53ae3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53ae5): { /* sub esp, 4 */ tick(s,UINT32_C(0x53ae5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53ae8): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53ae8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x53aeb): { /* lea ebx, [ebp + 0x18] */ tick(s,UINT32_C(0x53aeb),3); s->r[3]=((UINT32_C(0x18) + s->r[5])); }
case UINT32_C(0x53aee): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x53aee),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x53af1): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53af1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x53af4): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x53af4),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x53af7): { /* call 0x5518c */ tick(s,UINT32_C(0x53af7),5); uint32_t target=UINT32_C(0x5518c);push(s,UINT32_C(0x53afc),32);s->ip=target;return; }
case UINT32_C(0x53afc): { /* mov esp, ebp */ tick(s,UINT32_C(0x53afc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x53afe): { /* pop ebp */ tick(s,UINT32_C(0x53afe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53aff): { /* pop edx */ tick(s,UINT32_C(0x53aff),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53b00): { /* pop ebx */ tick(s,UINT32_C(0x53b00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53b01): { /* ret  */ tick(s,UINT32_C(0x53b01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53b02): { /* push ebx */ tick(s,UINT32_C(0x53b02),1); push(s,s->r[3],32); }
case UINT32_C(0x53b03): { /* push ecx */ tick(s,UINT32_C(0x53b03),1); push(s,s->r[1],32); }
case UINT32_C(0x53b04): { /* mov ebx, eax */ tick(s,UINT32_C(0x53b04),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53b06): { /* test byte ptr [edx + 0xc], 2 */ tick(s,UINT32_C(0x53b06),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b0a): { /* jne 0x53b25 */ tick(s,UINT32_C(0x53b0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b25);return;} }
case UINT32_C(0x53b0c): { /* call 0x551ff */ tick(s,UINT32_C(0x53b0c),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x53b11),32);s->ip=target;return; }
case UINT32_C(0x53b11): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x53b11),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x53b17): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x53b17),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x53b1c): { /* or byte ptr [edx + 0xc], 0x20 */ tick(s,UINT32_C(0x53b1c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),v,8); }
case UINT32_C(0x53b20): { /* jmp 0x53b98 */ tick(s,UINT32_C(0x53b20),5); s->ip=UINT32_C(0x53b98);return; }
case UINT32_C(0x53b25): { /* cmp dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x53b25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x53b29): { /* jne 0x53b32 */ tick(s,UINT32_C(0x53b29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b32);return;} }
case UINT32_C(0x53b2b): { /* mov eax, edx */ tick(s,UINT32_C(0x53b2b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53b2d): { /* call 0x5520b */ tick(s,UINT32_C(0x53b2d),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x53b32),32);s->ip=target;return; }
case UINT32_C(0x53b32): { /* mov ecx, 0x400 */ tick(s,UINT32_C(0x53b32),5); s->r[1]=(UINT32_C(0x400)); }
case UINT32_C(0x53b37): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x53b37),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x53b3a): { /* jne 0x53b6f */ tick(s,UINT32_C(0x53b3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b6f);return;} }
case UINT32_C(0x53b3c): { /* mov ecx, 0x600 */ tick(s,UINT32_C(0x53b3c),5); s->r[1]=(UINT32_C(0x600)); }
case UINT32_C(0x53b41): { /* test byte ptr [edx + 0xc], 0x40 */ tick(s,UINT32_C(0x53b41),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b45): { /* jne 0x53b6f */ tick(s,UINT32_C(0x53b45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b6f);return;} }
case UINT32_C(0x53b47): { /* or byte ptr [edx + 0xd], 0x10 */ tick(s,UINT32_C(0x53b47),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x53b4b): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x53b4b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x53b4d): { /* mov byte ptr [eax], 0xd */ tick(s,UINT32_C(0x53b4d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xd),8); }
case UINT32_C(0x53b50): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x53b50),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x53b52): { /* inc dword ptr [edx + 4] */ tick(s,UINT32_C(0x53b52),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x53b55): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x53b55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x53b58): { /* cmp eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x53b58),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x53b5b): { /* jne 0x53b6f */ tick(s,UINT32_C(0x53b5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b6f);return;} }
case UINT32_C(0x53b5d): { /* mov eax, edx */ tick(s,UINT32_C(0x53b5d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53b5f): { /* call 0x55276 */ tick(s,UINT32_C(0x53b5f),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x53b64),32);s->ip=target;return; }
case UINT32_C(0x53b64): { /* test eax, eax */ tick(s,UINT32_C(0x53b64),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53b66): { /* je 0x53b6f */ tick(s,UINT32_C(0x53b66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b6f);return;} }
case UINT32_C(0x53b68): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x53b68),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x53b6d): { /* jmp 0x53b98 */ tick(s,UINT32_C(0x53b6d),2); s->ip=UINT32_C(0x53b98);return; }
case UINT32_C(0x53b6f): { /* or byte ptr [edx + 0xd], 0x10 */ tick(s,UINT32_C(0x53b6f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),v,8); }
case UINT32_C(0x53b73): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x53b73),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x53b75): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x53b75),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53b77): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x53b77),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x53b79): { /* inc dword ptr [edx + 4] */ tick(s,UINT32_C(0x53b79),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x53b7c): { /* test dword ptr [edx + 0xc], ecx */ tick(s,UINT32_C(0x53b7c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x53b7f): { /* jne 0x53b89 */ tick(s,UINT32_C(0x53b7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b89);return;} }
case UINT32_C(0x53b81): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x53b81),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x53b84): { /* cmp eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x53b84),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x53b87): { /* jne 0x53b94 */ tick(s,UINT32_C(0x53b87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b94);return;} }
case UINT32_C(0x53b89): { /* mov eax, edx */ tick(s,UINT32_C(0x53b89),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53b8b): { /* call 0x55276 */ tick(s,UINT32_C(0x53b8b),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x53b90),32);s->ip=target;return; }
case UINT32_C(0x53b90): { /* test eax, eax */ tick(s,UINT32_C(0x53b90),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53b92): { /* jne 0x53b68 */ tick(s,UINT32_C(0x53b92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53b68);return;} }
case UINT32_C(0x53b94): { /* xor eax, eax */ tick(s,UINT32_C(0x53b94),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53b96): { /* mov al, bl */ tick(s,UINT32_C(0x53b96),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53b98): { /* pop ecx */ tick(s,UINT32_C(0x53b98),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53b99): { /* pop ebx */ tick(s,UINT32_C(0x53b99),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53b9a): { /* ret  */ tick(s,UINT32_C(0x53b9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53b9b): { /* push ebx */ tick(s,UINT32_C(0x53b9b),1); push(s,s->r[3],32); }
case UINT32_C(0x53b9c): { /* push edx */ tick(s,UINT32_C(0x53b9c),1); push(s,s->r[2],32); }
case UINT32_C(0x53b9d): { /* push ebp */ tick(s,UINT32_C(0x53b9d),1); push(s,s->r[5],32); }
case UINT32_C(0x53b9e): { /* mov ebp, esp */ tick(s,UINT32_C(0x53b9e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53ba0): { /* sub esp, 4 */ tick(s,UINT32_C(0x53ba0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53ba3): { /* lea ebx, [ebp + 0x14] */ tick(s,UINT32_C(0x53ba3),3); s->r[3]=((UINT32_C(0x14) + s->r[5])); }
case UINT32_C(0x53ba6): { /* mov eax, 0x6b0e2 */ tick(s,UINT32_C(0x53ba6),5); s->r[0]=(UINT32_C(0x6b0e2)); }
case UINT32_C(0x53bab): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x53bab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x53bae): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53bae),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x53bb1): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x53bb1),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x53bb4): { /* call 0x5518c */ tick(s,UINT32_C(0x53bb4),5); uint32_t target=UINT32_C(0x5518c);push(s,UINT32_C(0x53bb9),32);s->ip=target;return; }
case UINT32_C(0x53bb9): { /* mov esp, ebp */ tick(s,UINT32_C(0x53bb9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x53bbb): { /* pop ebp */ tick(s,UINT32_C(0x53bbb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53bbc): { /* pop edx */ tick(s,UINT32_C(0x53bbc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53bbd): { /* pop ebx */ tick(s,UINT32_C(0x53bbd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53bbe): { /* ret  */ tick(s,UINT32_C(0x53bbe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53bbf): { /* push ebx */ tick(s,UINT32_C(0x53bbf),1); push(s,s->r[3],32); }
case UINT32_C(0x53bc0): { /* mov ebx, edx */ tick(s,UINT32_C(0x53bc0),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x53bc2): { /* xor edx, edx */ tick(s,UINT32_C(0x53bc2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53bc4): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x53bc4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53bc6): { /* cmp edx, ebx */ tick(s,UINT32_C(0x53bc6),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x53bc8): { /* je 0x53bd4 */ tick(s,UINT32_C(0x53bc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53bd4);return;} }
case UINT32_C(0x53bca): { /* mov edx, eax */ tick(s,UINT32_C(0x53bca),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x53bcc): { /* inc eax */ tick(s,UINT32_C(0x53bcc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53bcd): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x53bcd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53bd0): { /* jne 0x53bc2 */ tick(s,UINT32_C(0x53bd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53bc2);return;} }
case UINT32_C(0x53bd2): { /* xor eax, eax */ tick(s,UINT32_C(0x53bd2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53bd4): { /* pop ebx */ tick(s,UINT32_C(0x53bd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53bd5): { /* ret  */ tick(s,UINT32_C(0x53bd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53bd6): { /* push ecx */ tick(s,UINT32_C(0x53bd6),1); push(s,s->r[1],32); }
case UINT32_C(0x53bd7): { /* test ebx, ebx */ tick(s,UINT32_C(0x53bd7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x53bd9): { /* jne 0x53bdf */ tick(s,UINT32_C(0x53bd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53bdf);return;} }
case UINT32_C(0x53bdb): { /* xor eax, eax */ tick(s,UINT32_C(0x53bdb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53bdd): { /* jmp 0x53bf9 */ tick(s,UINT32_C(0x53bdd),2); s->ip=UINT32_C(0x53bf9);return; }
case UINT32_C(0x53bdf): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x53bdf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53be1): { /* cmp cl, byte ptr [edx] */ tick(s,UINT32_C(0x53be1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x53be3): { /* je 0x53bef */ tick(s,UINT32_C(0x53be3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53bef);return;} }
case UINT32_C(0x53be5): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x53be5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x53be8): { /* movzx edx, byte ptr [edx] */ tick(s,UINT32_C(0x53be8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x53beb): { /* sub eax, edx */ tick(s,UINT32_C(0x53beb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53bed): { /* jmp 0x53bf9 */ tick(s,UINT32_C(0x53bed),2); s->ip=UINT32_C(0x53bf9);return; }
case UINT32_C(0x53bef): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x53bef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53bf2): { /* je 0x53bdb */ tick(s,UINT32_C(0x53bf2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53bdb);return;} }
case UINT32_C(0x53bf4): { /* dec ebx */ tick(s,UINT32_C(0x53bf4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x53bf5): { /* inc edx */ tick(s,UINT32_C(0x53bf5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x53bf6): { /* inc eax */ tick(s,UINT32_C(0x53bf6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53bf7): { /* jmp 0x53bd7 */ tick(s,UINT32_C(0x53bf7),2); s->ip=UINT32_C(0x53bd7);return; }
case UINT32_C(0x53bf9): { /* pop ecx */ tick(s,UINT32_C(0x53bf9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53bfa): { /* ret  */ tick(s,UINT32_C(0x53bfa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53bfb): { /* push ecx */ tick(s,UINT32_C(0x53bfb),1); push(s,s->r[1],32); }
case UINT32_C(0x53bfc): { /* push esi */ tick(s,UINT32_C(0x53bfc),1); push(s,s->r[6],32); }
case UINT32_C(0x53bfd): { /* push edi */ tick(s,UINT32_C(0x53bfd),1); push(s,s->r[7],32); }
case UINT32_C(0x53bfe): { /* mov edi, eax */ tick(s,UINT32_C(0x53bfe),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53c00): { /* mov esi, edx */ tick(s,UINT32_C(0x53c00),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x53c02): { /* mov ecx, ebx */ tick(s,UINT32_C(0x53c02),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x53c04): { /* push es */ tick(s,UINT32_C(0x53c04),1); push(s,s->seg[0],32); }
case UINT32_C(0x53c05): { /* mov eax, ds */ tick(s,UINT32_C(0x53c05),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x53c07): { /* mov es, eax */ tick(s,UINT32_C(0x53c07),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x53c09): { /* push edi */ tick(s,UINT32_C(0x53c09),1); push(s,s->r[7],32); }
case UINT32_C(0x53c0a): { /* mov eax, ecx */ tick(s,UINT32_C(0x53c0a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53c0c): { /* shr ecx, 2 */ tick(s,UINT32_C(0x53c0c),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x53c0f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x53c0f),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x53c11): { /* mov cl, al */ tick(s,UINT32_C(0x53c11),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53c13): { /* and cl, 3 */ tick(s,UINT32_C(0x53c13),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53c16): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x53c16),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x53c18): { /* pop edi */ tick(s,UINT32_C(0x53c18),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53c19): { /* pop es */ tick(s,UINT32_C(0x53c19),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53c1a): { /* mov eax, edi */ tick(s,UINT32_C(0x53c1a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x53c1c): { /* pop edi */ tick(s,UINT32_C(0x53c1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53c1d): { /* pop esi */ tick(s,UINT32_C(0x53c1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53c1e): { /* pop ecx */ tick(s,UINT32_C(0x53c1e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53c1f): { /* ret  */ tick(s,UINT32_C(0x53c1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53c20): { /* push eax */ tick(s,UINT32_C(0x53c20),1); push(s,s->r[0],32); }
case UINT32_C(0x53c21): { /* push ecx */ tick(s,UINT32_C(0x53c21),1); push(s,s->r[1],32); }
case UINT32_C(0x53c22): { /* mov dh, dl */ tick(s,UINT32_C(0x53c22),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53c24): { /* shl edx, 8 */ tick(s,UINT32_C(0x53c24),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x53c27): { /* mov dl, dh */ tick(s,UINT32_C(0x53c27),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53c29): { /* shl edx, 8 */ tick(s,UINT32_C(0x53c29),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x53c2c): { /* mov dl, dh */ tick(s,UINT32_C(0x53c2c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53c2e): { /* mov ecx, ebx */ tick(s,UINT32_C(0x53c2e),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x53c30): { /* call 0x54e60 */ tick(s,UINT32_C(0x53c30),5); uint32_t target=UINT32_C(0x54e60);push(s,UINT32_C(0x53c35),32);s->ip=target;return; }
case UINT32_C(0x53c35): { /* pop ecx */ tick(s,UINT32_C(0x53c35),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53c36): { /* pop eax */ tick(s,UINT32_C(0x53c36),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x53c37): { /* ret  */ tick(s,UINT32_C(0x53c37),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53c38): { /* push ecx */ tick(s,UINT32_C(0x53c38),1); push(s,s->r[1],32); }
case UINT32_C(0x53c39): { /* push edi */ tick(s,UINT32_C(0x53c39),1); push(s,s->r[7],32); }
case UINT32_C(0x53c3a): { /* mov edi, eax */ tick(s,UINT32_C(0x53c3a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53c3c): { /* push es */ tick(s,UINT32_C(0x53c3c),1); push(s,s->seg[0],32); }
case UINT32_C(0x53c3d): { /* mov eax, ds */ tick(s,UINT32_C(0x53c3d),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x53c3f): { /* mov es, eax */ tick(s,UINT32_C(0x53c3f),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x53c41): { /* sub ecx, ecx */ tick(s,UINT32_C(0x53c41),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53c43): { /* dec ecx */ tick(s,UINT32_C(0x53c43),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x53c44): { /* xor eax, eax */ tick(s,UINT32_C(0x53c44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c46): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x53c46),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x53c48): { /* not ecx */ tick(s,UINT32_C(0x53c48),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x53c4a): { /* dec ecx */ tick(s,UINT32_C(0x53c4a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x53c4b): { /* pop es */ tick(s,UINT32_C(0x53c4b),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53c4c): { /* mov eax, ecx */ tick(s,UINT32_C(0x53c4c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53c4e): { /* pop edi */ tick(s,UINT32_C(0x53c4e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53c4f): { /* pop ecx */ tick(s,UINT32_C(0x53c4f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53c50): { /* ret  */ tick(s,UINT32_C(0x53c50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53c60): { /* push ebx */ tick(s,UINT32_C(0x53c60),1); push(s,s->r[3],32); }
case UINT32_C(0x53c61): { /* push ecx */ tick(s,UINT32_C(0x53c61),1); push(s,s->r[1],32); }
case UINT32_C(0x53c62): { /* mov ebx, eax */ tick(s,UINT32_C(0x53c62),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53c64): { /* cmp eax, edx */ tick(s,UINT32_C(0x53c64),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x53c66): { /* je 0x53cd4 */ tick(s,UINT32_C(0x53c66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53c68): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x53c68),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53c6a): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x53c6a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x53c6c): { /* cmp ecx, eax */ tick(s,UINT32_C(0x53c6c),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53c6e): { /* jne 0x53cd9 */ tick(s,UINT32_C(0x53c6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd9);return;} }
case UINT32_C(0x53c70): { /* not ecx */ tick(s,UINT32_C(0x53c70),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x53c72): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x53c72),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c77): { /* and eax, ecx */ tick(s,UINT32_C(0x53c77),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c79): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x53c79),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c7e): { /* jne 0x53cd4 */ tick(s,UINT32_C(0x53c7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53c80): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x53c80),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x53c83): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x53c83),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x53c86): { /* cmp ecx, eax */ tick(s,UINT32_C(0x53c86),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53c88): { /* jne 0x53cd9 */ tick(s,UINT32_C(0x53c88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd9);return;} }
case UINT32_C(0x53c8a): { /* not ecx */ tick(s,UINT32_C(0x53c8a),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x53c8c): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x53c8c),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c91): { /* and eax, ecx */ tick(s,UINT32_C(0x53c91),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c93): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x53c93),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c98): { /* jne 0x53cd4 */ tick(s,UINT32_C(0x53c98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53c9a): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x53c9a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x53c9d): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x53c9d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x53ca0): { /* cmp ecx, eax */ tick(s,UINT32_C(0x53ca0),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53ca2): { /* jne 0x53cd9 */ tick(s,UINT32_C(0x53ca2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd9);return;} }
case UINT32_C(0x53ca4): { /* not ecx */ tick(s,UINT32_C(0x53ca4),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x53ca6): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x53ca6),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cab): { /* and eax, ecx */ tick(s,UINT32_C(0x53cab),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cad): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x53cad),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cb2): { /* jne 0x53cd4 */ tick(s,UINT32_C(0x53cb2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53cb4): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x53cb4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x53cb7): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x53cb7),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x53cba): { /* cmp ecx, eax */ tick(s,UINT32_C(0x53cba),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53cbc): { /* jne 0x53cd9 */ tick(s,UINT32_C(0x53cbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cd9);return;} }
case UINT32_C(0x53cbe): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x53cbe),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53cc1): { /* add edx, 0x10 */ tick(s,UINT32_C(0x53cc1),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53cc4): { /* not ecx */ tick(s,UINT32_C(0x53cc4),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x53cc6): { /* add eax, 0xfefefeff */ tick(s,UINT32_C(0x53cc6),5); uint32_t a=s->r[0],b=UINT32_C(0xfefefeff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53ccb): { /* and eax, ecx */ tick(s,UINT32_C(0x53ccb),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53ccd): { /* and eax, 0x80808080 */ tick(s,UINT32_C(0x53ccd),5); uint32_t a=s->r[0],b=UINT32_C(0x80808080),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cd2): { /* je 0x53c68 */ tick(s,UINT32_C(0x53cd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53c68);return;} }
case UINT32_C(0x53cd4): { /* sub eax, eax */ tick(s,UINT32_C(0x53cd4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cd6): { /* pop ecx */ tick(s,UINT32_C(0x53cd6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53cd7): { /* pop ebx */ tick(s,UINT32_C(0x53cd7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53cd8): { /* ret  */ tick(s,UINT32_C(0x53cd8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53cd9): { /* cmp al, cl */ tick(s,UINT32_C(0x53cd9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x53cdb): { /* jne 0x53cfa */ tick(s,UINT32_C(0x53cdb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cfa);return;} }
case UINT32_C(0x53cdd): { /* cmp al, 0 */ tick(s,UINT32_C(0x53cdd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53cdf): { /* je 0x53cd4 */ tick(s,UINT32_C(0x53cdf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53ce1): { /* cmp ah, ch */ tick(s,UINT32_C(0x53ce1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x53ce3): { /* jne 0x53cfa */ tick(s,UINT32_C(0x53ce3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cfa);return;} }
case UINT32_C(0x53ce5): { /* cmp ah, 0 */ tick(s,UINT32_C(0x53ce5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53ce8): { /* je 0x53cd4 */ tick(s,UINT32_C(0x53ce8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53cea): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x53cea),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x53ced): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x53ced),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x53cf0): { /* cmp al, cl */ tick(s,UINT32_C(0x53cf0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x53cf2): { /* jne 0x53cfa */ tick(s,UINT32_C(0x53cf2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53cfa);return;} }
case UINT32_C(0x53cf4): { /* cmp al, 0 */ tick(s,UINT32_C(0x53cf4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53cf6): { /* je 0x53cd4 */ tick(s,UINT32_C(0x53cf6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53cd4);return;} }
case UINT32_C(0x53cf8): { /* cmp ah, ch */ tick(s,UINT32_C(0x53cf8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x53cfa): { /* sbb eax, eax */ tick(s,UINT32_C(0x53cfa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53cfc): { /* or al, 1 */ tick(s,UINT32_C(0x53cfc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53cfe): { /* pop ecx */ tick(s,UINT32_C(0x53cfe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53cff): { /* pop ebx */ tick(s,UINT32_C(0x53cff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53d00): { /* ret  */ tick(s,UINT32_C(0x53d00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53d01): { /* push ebx */ tick(s,UINT32_C(0x53d01),1); push(s,s->r[3],32); }
case UINT32_C(0x53d02): { /* push ecx */ tick(s,UINT32_C(0x53d02),1); push(s,s->r[1],32); }
case UINT32_C(0x53d03): { /* push esi */ tick(s,UINT32_C(0x53d03),1); push(s,s->r[6],32); }
case UINT32_C(0x53d04): { /* push edi */ tick(s,UINT32_C(0x53d04),1); push(s,s->r[7],32); }
case UINT32_C(0x53d05): { /* push ebp */ tick(s,UINT32_C(0x53d05),1); push(s,s->r[5],32); }
case UINT32_C(0x53d06): { /* mov ebp, esp */ tick(s,UINT32_C(0x53d06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53d08): { /* sub esp, 8 */ tick(s,UINT32_C(0x53d08),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53d0b): { /* mov ebx, eax */ tick(s,UINT32_C(0x53d0b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53d0d): { /* mov ecx, edx */ tick(s,UINT32_C(0x53d0d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x53d0f): { /* test eax, eax */ tick(s,UINT32_C(0x53d0f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53d11): { /* jne 0x53d1c */ tick(s,UINT32_C(0x53d11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53d1c);return;} }
case UINT32_C(0x53d13): { /* mov eax, edx */ tick(s,UINT32_C(0x53d13),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53d15): { /* call 0x53e4e */ tick(s,UINT32_C(0x53d15),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x53d1a),32);s->ip=target;return; }
case UINT32_C(0x53d1a): { /* jmp 0x53d80 */ tick(s,UINT32_C(0x53d1a),2); s->ip=UINT32_C(0x53d80);return; }
case UINT32_C(0x53d1c): { /* test edx, edx */ tick(s,UINT32_C(0x53d1c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x53d1e): { /* jne 0x53d29 */ tick(s,UINT32_C(0x53d1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53d29);return;} }
case UINT32_C(0x53d20): { /* call 0x53eb9 */ tick(s,UINT32_C(0x53d20),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x53d25),32);s->ip=target;return; }
case UINT32_C(0x53d25): { /* xor eax, eax */ tick(s,UINT32_C(0x53d25),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53d27): { /* jmp 0x53d80 */ tick(s,UINT32_C(0x53d27),2); s->ip=UINT32_C(0x53d80);return; }
case UINT32_C(0x53d29): { /* call 0x55310 */ tick(s,UINT32_C(0x53d29),5); uint32_t target=UINT32_C(0x55310);push(s,UINT32_C(0x53d2e),32);s->ip=target;return; }
case UINT32_C(0x53d2e): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53d2e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53d31): { /* mov eax, ebx */ tick(s,UINT32_C(0x53d31),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53d33): { /* call 0x55319 */ tick(s,UINT32_C(0x53d33),5); uint32_t target=UINT32_C(0x55319);push(s,UINT32_C(0x53d38),32);s->ip=target;return; }
case UINT32_C(0x53d38): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53d38),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53d3b): { /* test eax, eax */ tick(s,UINT32_C(0x53d3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53d3d): { /* jne 0x53d7d */ tick(s,UINT32_C(0x53d3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53d7d);return;} }
case UINT32_C(0x53d3f): { /* mov eax, ecx */ tick(s,UINT32_C(0x53d3f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53d41): { /* call 0x53e4e */ tick(s,UINT32_C(0x53d41),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x53d46),32);s->ip=target;return; }
case UINT32_C(0x53d46): { /* mov edi, eax */ tick(s,UINT32_C(0x53d46),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53d48): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53d48),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53d4b): { /* test eax, eax */ tick(s,UINT32_C(0x53d4b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53d4d): { /* je 0x53d73 */ tick(s,UINT32_C(0x53d4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53d73);return;} }
case UINT32_C(0x53d4f): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53d4f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53d52): { /* mov esi, ebx */ tick(s,UINT32_C(0x53d52),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x53d54): { /* push es */ tick(s,UINT32_C(0x53d54),1); push(s,s->seg[0],32); }
case UINT32_C(0x53d55): { /* mov eax, ds */ tick(s,UINT32_C(0x53d55),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x53d57): { /* mov es, eax */ tick(s,UINT32_C(0x53d57),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x53d59): { /* push edi */ tick(s,UINT32_C(0x53d59),1); push(s,s->r[7],32); }
case UINT32_C(0x53d5a): { /* mov eax, ecx */ tick(s,UINT32_C(0x53d5a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53d5c): { /* shr ecx, 2 */ tick(s,UINT32_C(0x53d5c),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x53d5f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x53d5f),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x53d61): { /* mov cl, al */ tick(s,UINT32_C(0x53d61),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53d63): { /* and cl, 3 */ tick(s,UINT32_C(0x53d63),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53d66): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x53d66),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x53d68): { /* pop edi */ tick(s,UINT32_C(0x53d68),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53d69): { /* pop es */ tick(s,UINT32_C(0x53d69),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53d6a): { /* mov eax, ebx */ tick(s,UINT32_C(0x53d6a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53d6c): { /* call 0x53eb9 */ tick(s,UINT32_C(0x53d6c),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x53d71),32);s->ip=target;return; }
case UINT32_C(0x53d71): { /* jmp 0x53d7d */ tick(s,UINT32_C(0x53d71),2); s->ip=UINT32_C(0x53d7d);return; }
case UINT32_C(0x53d73): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53d73),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53d76): { /* mov eax, ebx */ tick(s,UINT32_C(0x53d76),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53d78): { /* call 0x55319 */ tick(s,UINT32_C(0x53d78),5); uint32_t target=UINT32_C(0x55319);push(s,UINT32_C(0x53d7d),32);s->ip=target;return; }
case UINT32_C(0x53d7d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x53d7d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53d80): { /* leave  */ tick(s,UINT32_C(0x53d80),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53d81): { /* pop edi */ tick(s,UINT32_C(0x53d81),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53d82): { /* pop esi */ tick(s,UINT32_C(0x53d82),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53d83): { /* pop ecx */ tick(s,UINT32_C(0x53d83),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53d84): { /* pop ebx */ tick(s,UINT32_C(0x53d84),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53d85): { /* ret  */ tick(s,UINT32_C(0x53d85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53d88): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x53d88),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x53d8a): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x53d8a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x53d8d): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x53d8d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x53d90): { /* mov dword ptr [eax + 0xc], esi */ tick(s,UINT32_C(0x53d90),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[6],32); }
case UINT32_C(0x53d93): { /* mov dword ptr [eax + 0x10], edi */ tick(s,UINT32_C(0x53d93),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[7],32); }
case UINT32_C(0x53d96): { /* mov dword ptr [eax + 0x14], ebp */ tick(s,UINT32_C(0x53d96),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[5],32); }
case UINT32_C(0x53d99): { /* pop dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x53d99),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),v,32); }
case UINT32_C(0x53d9c): { /* mov dword ptr [eax + 0x1c], esp */ tick(s,UINT32_C(0x53d9c),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[4],32); }
case UINT32_C(0x53d9f): { /* push dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x53d9f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),32); }
case UINT32_C(0x53da2): { /* mov word ptr [eax + 0x20], es */ tick(s,UINT32_C(0x53da2),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),s->seg[0],16); }
case UINT32_C(0x53da5): { /* mov word ptr [eax + 0x22], ds */ tick(s,UINT32_C(0x53da5),3); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),s->seg[3],16); }
case UINT32_C(0x53da8): { /* mov word ptr [eax + 0x24], cs */ tick(s,UINT32_C(0x53da8),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),s->seg[1],16); }
case UINT32_C(0x53dab): { /* mov word ptr [eax + 0x26], fs */ tick(s,UINT32_C(0x53dab),3); wr(s,(sb(s,3)+(UINT32_C(0x26) + s->r[0])),s->seg[4],16); }
case UINT32_C(0x53dae): { /* mov word ptr [eax + 0x28], gs */ tick(s,UINT32_C(0x53dae),3); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),s->seg[5],16); }
case UINT32_C(0x53db1): { /* mov word ptr [eax + 0x2a], ss */ tick(s,UINT32_C(0x53db1),3); wr(s,(sb(s,3)+(UINT32_C(0x2a) + s->r[0])),s->seg[2],16); }
case UINT32_C(0x53db4): { /* sub eax, eax */ tick(s,UINT32_C(0x53db4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53db6): { /* ret  */ tick(s,UINT32_C(0x53db6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53db7): { /* mov ss, word ptr [eax + 0x2a] */ tick(s,UINT32_C(0x53db7),3); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x2a) + s->r[0])),16)); }
case UINT32_C(0x53dba): { /* mov esp, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x53dba),3); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x53dbd): { /* push dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x53dbd),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),32); }
case UINT32_C(0x53dc0): { /* or edx, edx */ tick(s,UINT32_C(0x53dc0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53dc2): { /* jne 0x53dc5 */ tick(s,UINT32_C(0x53dc2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53dc5);return;} }
case UINT32_C(0x53dc4): { /* inc edx */ tick(s,UINT32_C(0x53dc4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x53dc5): { /* push edx */ tick(s,UINT32_C(0x53dc5),1); push(s,s->r[2],32); }
case UINT32_C(0x53dc6): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x53dc6),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x53dc8): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x53dc8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x53dcb): { /* mov esi, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x53dcb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x53dce): { /* mov edi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x53dce),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x53dd1): { /* mov ebp, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x53dd1),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x53dd4): { /* mov dx, word ptr [eax + 0x20] */ tick(s,UINT32_C(0x53dd4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53dd8): { /* verr dx */ tick(s,UINT32_C(0x53dd8),3); fail(s,"unsupported verr"); }
case UINT32_C(0x53ddb): { /* je 0x53ddf */ tick(s,UINT32_C(0x53ddb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53ddf);return;} }
case UINT32_C(0x53ddd): { /* sub edx, edx */ tick(s,UINT32_C(0x53ddd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53ddf): { /* mov es, edx */ tick(s,UINT32_C(0x53ddf),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x53de1): { /* mov dx, word ptr [eax + 0x26] */ tick(s,UINT32_C(0x53de1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x26) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53de5): { /* verr dx */ tick(s,UINT32_C(0x53de5),3); fail(s,"unsupported verr"); }
case UINT32_C(0x53de8): { /* je 0x53dec */ tick(s,UINT32_C(0x53de8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53dec);return;} }
case UINT32_C(0x53dea): { /* sub edx, edx */ tick(s,UINT32_C(0x53dea),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53dec): { /* mov fs, edx */ tick(s,UINT32_C(0x53dec),2); s->seg[4]=(uint16_t)(s->r[2]); }
case UINT32_C(0x53dee): { /* mov dx, word ptr [eax + 0x28] */ tick(s,UINT32_C(0x53dee),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53df2): { /* verr dx */ tick(s,UINT32_C(0x53df2),3); fail(s,"unsupported verr"); }
case UINT32_C(0x53df5): { /* je 0x53df9 */ tick(s,UINT32_C(0x53df5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53df9);return;} }
case UINT32_C(0x53df7): { /* sub edx, edx */ tick(s,UINT32_C(0x53df7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53df9): { /* mov gs, edx */ tick(s,UINT32_C(0x53df9),2); s->seg[5]=(uint16_t)(s->r[2]); }
case UINT32_C(0x53dfb): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x53dfb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x53dfe): { /* mov ds, word ptr [eax + 0x22] */ tick(s,UINT32_C(0x53dfe),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),16)); }
case UINT32_C(0x53e01): { /* pop eax */ tick(s,UINT32_C(0x53e01),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x53e02): { /* ret  */ tick(s,UINT32_C(0x53e02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53e03): { /* push ecx */ tick(s,UINT32_C(0x53e03),1); push(s,s->r[1],32); }
case UINT32_C(0x53e04): { /* push esi */ tick(s,UINT32_C(0x53e04),1); push(s,s->r[6],32); }
case UINT32_C(0x53e05): { /* push edi */ tick(s,UINT32_C(0x53e05),1); push(s,s->r[7],32); }
case UINT32_C(0x53e06): { /* mov esi, edx */ tick(s,UINT32_C(0x53e06),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x53e08): { /* mov ecx, ebx */ tick(s,UINT32_C(0x53e08),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x53e0a): { /* cmp edx, eax */ tick(s,UINT32_C(0x53e0a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53e0c): { /* je 0x53e4a */ tick(s,UINT32_C(0x53e0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53e4a);return;} }
case UINT32_C(0x53e0e): { /* jae 0x53e36 */ tick(s,UINT32_C(0x53e0e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x53e36);return;} }
case UINT32_C(0x53e10): { /* lea edi, [edx + ebx] */ tick(s,UINT32_C(0x53e10),3); s->r[7]=((UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))); }
case UINT32_C(0x53e13): { /* cmp edi, eax */ tick(s,UINT32_C(0x53e13),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x53e15): { /* jbe 0x53e36 */ tick(s,UINT32_C(0x53e15),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x53e36);return;} }
case UINT32_C(0x53e17): { /* lea esi, [edi - 1] */ tick(s,UINT32_C(0x53e17),3); s->r[6]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x53e1a): { /* lea edi, [eax + ebx] */ tick(s,UINT32_C(0x53e1a),3); s->r[7]=((UINT32_C(0x0) + s->r[0] + (s->r[3] * 1u))); }
case UINT32_C(0x53e1d): { /* mov edx, ds */ tick(s,UINT32_C(0x53e1d),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x53e1f): { /* dec edi */ tick(s,UINT32_C(0x53e1f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x53e20): { /* push es */ tick(s,UINT32_C(0x53e20),1); push(s,s->seg[0],32); }
case UINT32_C(0x53e21): { /* mov es, edx */ tick(s,UINT32_C(0x53e21),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x53e23): { /* std  */ tick(s,UINT32_C(0x53e23),1); s->flags|=DF; }
case UINT32_C(0x53e24): { /* dec esi */ tick(s,UINT32_C(0x53e24),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x53e25): { /* dec edi */ tick(s,UINT32_C(0x53e25),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x53e26): { /* shr ecx, 1 */ tick(s,UINT32_C(0x53e26),2); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x53e28): { /* rep movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x53e28),3); stringop(s,0,16,1,3,32); }
case UINT32_C(0x53e2b): { /* adc ecx, ecx */ tick(s,UINT32_C(0x53e2b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,1,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53e2d): { /* inc esi */ tick(s,UINT32_C(0x53e2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x53e2e): { /* inc edi */ tick(s,UINT32_C(0x53e2e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x53e2f): { /* rep movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x53e2f),3); stringop(s,0,8,1,3,32); }
case UINT32_C(0x53e32): { /* pop es */ tick(s,UINT32_C(0x53e32),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53e33): { /* cld  */ tick(s,UINT32_C(0x53e33),1); s->flags&=~DF; }
case UINT32_C(0x53e34): { /* jmp 0x53e4a */ tick(s,UINT32_C(0x53e34),2); s->ip=UINT32_C(0x53e4a);return; }
case UINT32_C(0x53e36): { /* mov edx, ds */ tick(s,UINT32_C(0x53e36),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x53e38): { /* mov edi, eax */ tick(s,UINT32_C(0x53e38),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53e3a): { /* push es */ tick(s,UINT32_C(0x53e3a),1); push(s,s->seg[0],32); }
case UINT32_C(0x53e3b): { /* mov es, edx */ tick(s,UINT32_C(0x53e3b),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x53e3d): { /* push ecx */ tick(s,UINT32_C(0x53e3d),1); push(s,s->r[1],32); }
case UINT32_C(0x53e3e): { /* shr ecx, 2 */ tick(s,UINT32_C(0x53e3e),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x53e41): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x53e41),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x53e43): { /* pop ecx */ tick(s,UINT32_C(0x53e43),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53e44): { /* and ecx, 3 */ tick(s,UINT32_C(0x53e44),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53e47): { /* rep movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x53e47),2); stringop(s,0,8,1,3,32); }
case UINT32_C(0x53e49): { /* pop es */ tick(s,UINT32_C(0x53e49),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53e4a): { /* pop edi */ tick(s,UINT32_C(0x53e4a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53e4b): { /* pop esi */ tick(s,UINT32_C(0x53e4b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53e4c): { /* pop ecx */ tick(s,UINT32_C(0x53e4c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53e4d): { /* ret  */ tick(s,UINT32_C(0x53e4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53e4e): { /* push ebx */ tick(s,UINT32_C(0x53e4e),1); push(s,s->r[3],32); }
case UINT32_C(0x53e4f): { /* push ecx */ tick(s,UINT32_C(0x53e4f),1); push(s,s->r[1],32); }
case UINT32_C(0x53e50): { /* push edx */ tick(s,UINT32_C(0x53e50),1); push(s,s->r[2],32); }
case UINT32_C(0x53e51): { /* push es */ tick(s,UINT32_C(0x53e51),1); push(s,s->seg[0],32); }
case UINT32_C(0x53e52): { /* push fs */ tick(s,UINT32_C(0x53e52),2); push(s,s->seg[4],32); }
case UINT32_C(0x53e54): { /* push gs */ tick(s,UINT32_C(0x53e54),2); push(s,s->seg[5],32); }
case UINT32_C(0x53e56): { /* push ebp */ tick(s,UINT32_C(0x53e56),1); push(s,s->r[5],32); }
case UINT32_C(0x53e57): { /* mov ebp, esp */ tick(s,UINT32_C(0x53e57),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53e59): { /* sub esp, 4 */ tick(s,UINT32_C(0x53e59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53e5c): { /* mov ecx, eax */ tick(s,UINT32_C(0x53e5c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x53e5e): { /* test eax, eax */ tick(s,UINT32_C(0x53e5e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53e60): { /* je 0x53eaf */ tick(s,UINT32_C(0x53e60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53eaf);return;} }
case UINT32_C(0x53e62): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x53e62),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x53e66): { /* mov eax, 0x6b098 */ tick(s,UINT32_C(0x53e66),5); s->r[0]=(UINT32_C(0x6b098)); }
case UINT32_C(0x53e6b): { /* mov edx, ds */ tick(s,UINT32_C(0x53e6b),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x53e6d): { /* mov ebx, 0x6b0a0 */ tick(s,UINT32_C(0x53e6d),5); s->r[3]=(UINT32_C(0x6b0a0)); }
case UINT32_C(0x53e72): { /* movzx edx, dx */ tick(s,UINT32_C(0x53e72),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53e75): { /* mov eax, ecx */ tick(s,UINT32_C(0x53e75),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53e77): { /* call 0x55424 */ tick(s,UINT32_C(0x53e77),5); uint32_t target=UINT32_C(0x55424);push(s,UINT32_C(0x53e7c),32);s->ip=target;return; }
case UINT32_C(0x53e7c): { /* mov ebx, eax */ tick(s,UINT32_C(0x53e7c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53e7e): { /* test eax, eax */ tick(s,UINT32_C(0x53e7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53e80): { /* jne 0x53ea6 */ tick(s,UINT32_C(0x53e80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53ea6);return;} }
case UINT32_C(0x53e82): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x53e82),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x53e86): { /* jne 0x53e93 */ tick(s,UINT32_C(0x53e86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53e93);return;} }
case UINT32_C(0x53e88): { /* mov eax, ecx */ tick(s,UINT32_C(0x53e88),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53e8a): { /* call 0x556a5 */ tick(s,UINT32_C(0x53e8a),5); uint32_t target=UINT32_C(0x556a5);push(s,UINT32_C(0x53e8f),32);s->ip=target;return; }
case UINT32_C(0x53e8f): { /* test eax, eax */ tick(s,UINT32_C(0x53e8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53e91): { /* jne 0x53ea0 */ tick(s,UINT32_C(0x53e91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53ea0);return;} }
case UINT32_C(0x53e93): { /* mov eax, ecx */ tick(s,UINT32_C(0x53e93),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53e95): { /* call 0x55899 */ tick(s,UINT32_C(0x53e95),5); uint32_t target=UINT32_C(0x55899);push(s,UINT32_C(0x53e9a),32);s->ip=target;return; }
case UINT32_C(0x53e9a): { /* test eax, eax */ tick(s,UINT32_C(0x53e9a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53e9c): { /* je 0x53ea6 */ tick(s,UINT32_C(0x53e9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53ea6);return;} }
case UINT32_C(0x53e9e): { /* jmp 0x53e62 */ tick(s,UINT32_C(0x53e9e),2); s->ip=UINT32_C(0x53e62);return; }
case UINT32_C(0x53ea0): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x53ea0),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x53ea4): { /* jmp 0x53e66 */ tick(s,UINT32_C(0x53ea4),2); s->ip=UINT32_C(0x53e66);return; }
case UINT32_C(0x53ea6): { /* mov byte ptr [0x7135c], 0 */ tick(s,UINT32_C(0x53ea6),7); wr(s,(sb(s,3)+(UINT32_C(0x7135c))),UINT32_C(0x0),8); }
case UINT32_C(0x53ead): { /* mov eax, ebx */ tick(s,UINT32_C(0x53ead),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53eaf): { /* leave  */ tick(s,UINT32_C(0x53eaf),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53eb0): { /* pop gs */ tick(s,UINT32_C(0x53eb0),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x53eb2): { /* pop fs */ tick(s,UINT32_C(0x53eb2),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x53eb4): { /* pop es */ tick(s,UINT32_C(0x53eb4),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53eb5): { /* pop edx */ tick(s,UINT32_C(0x53eb5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53eb6): { /* pop ecx */ tick(s,UINT32_C(0x53eb6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53eb7): { /* pop ebx */ tick(s,UINT32_C(0x53eb7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53eb8): { /* ret  */ tick(s,UINT32_C(0x53eb8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53eb9): { /* push ebx */ tick(s,UINT32_C(0x53eb9),1); push(s,s->r[3],32); }
case UINT32_C(0x53eba): { /* push edx */ tick(s,UINT32_C(0x53eba),1); push(s,s->r[2],32); }
case UINT32_C(0x53ebb): { /* mov ebx, eax */ tick(s,UINT32_C(0x53ebb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53ebd): { /* mov eax, 0x6b098 */ tick(s,UINT32_C(0x53ebd),5); s->r[0]=(UINT32_C(0x6b098)); }
case UINT32_C(0x53ec2): { /* mov edx, ds */ tick(s,UINT32_C(0x53ec2),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x53ec4): { /* movzx edx, dx */ tick(s,UINT32_C(0x53ec4),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53ec7): { /* mov eax, ebx */ tick(s,UINT32_C(0x53ec7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53ec9): { /* mov ebx, 0x6b0a0 */ tick(s,UINT32_C(0x53ec9),5); s->r[3]=(UINT32_C(0x6b0a0)); }
case UINT32_C(0x53ece): { /* call 0x554d4 */ tick(s,UINT32_C(0x53ece),5); uint32_t target=UINT32_C(0x554d4);push(s,UINT32_C(0x53ed3),32);s->ip=target;return; }
case UINT32_C(0x53ed3): { /* mov byte ptr [0x7135c], 0 */ tick(s,UINT32_C(0x53ed3),7); wr(s,(sb(s,3)+(UINT32_C(0x7135c))),UINT32_C(0x0),8); }
case UINT32_C(0x53eda): { /* pop edx */ tick(s,UINT32_C(0x53eda),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53edb): { /* pop ebx */ tick(s,UINT32_C(0x53edb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53edc): { /* ret  */ tick(s,UINT32_C(0x53edc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53edd): { /* ret  */ tick(s,UINT32_C(0x53edd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53ede): { /* mov edx, eax */ tick(s,UINT32_C(0x53ede),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x53ee0): { /* call dword ptr [0x6b2dc] */ tick(s,UINT32_C(0x53ee0),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b2dc))),32);push(s,UINT32_C(0x53ee6),32);s->ip=target;return; }
case UINT32_C(0x53ee6): { /* call dword ptr [0x6b2e0] */ tick(s,UINT32_C(0x53ee6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b2e0))),32);push(s,UINT32_C(0x53eec),32);s->ip=target;return; }
case UINT32_C(0x53eec): { /* mov eax, edx */ tick(s,UINT32_C(0x53eec),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53eee): { /* mov edx, eax */ tick(s,UINT32_C(0x53eee),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x53ef0): { /* call dword ptr [0x6b2e0] */ tick(s,UINT32_C(0x53ef0),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b2e0))),32);push(s,UINT32_C(0x53ef6),32);s->ip=target;return; }
case UINT32_C(0x53ef6): { /* call dword ptr [0x6b2e4] */ tick(s,UINT32_C(0x53ef6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b2e4))),32);push(s,UINT32_C(0x53efc),32);s->ip=target;return; }
case UINT32_C(0x53efc): { /* mov eax, edx */ tick(s,UINT32_C(0x53efc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53efe): { /* call 0x54b29 */ tick(s,UINT32_C(0x53efe),5); uint32_t target=UINT32_C(0x54b29);push(s,UINT32_C(0x53f03),32);s->ip=target;return; }
case UINT32_C(0x53f03): { /* push ebx */ tick(s,UINT32_C(0x53f03),1); push(s,s->r[3],32); }
case UINT32_C(0x53f04): { /* push ecx */ tick(s,UINT32_C(0x53f04),1); push(s,s->r[1],32); }
case UINT32_C(0x53f05): { /* push edx */ tick(s,UINT32_C(0x53f05),1); push(s,s->r[2],32); }
case UINT32_C(0x53f06): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x53f06),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f08): { /* inc dl */ tick(s,UINT32_C(0x53f08),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f0a): { /* movzx edx, dl */ tick(s,UINT32_C(0x53f0a),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x53f0d): { /* test byte ptr [edx + 0x66878], 2 */ tick(s,UINT32_C(0x53f0d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x53f14): { /* je 0x53f19 */ tick(s,UINT32_C(0x53f14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53f19);return;} }
case UINT32_C(0x53f16): { /* inc eax */ tick(s,UINT32_C(0x53f16),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53f17): { /* jmp 0x53f06 */ tick(s,UINT32_C(0x53f17),2); s->ip=UINT32_C(0x53f06);return; }
case UINT32_C(0x53f19): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x53f19),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f1b): { /* cmp cl, 0x2b */ tick(s,UINT32_C(0x53f1b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x53f1e): { /* je 0x53f25 */ tick(s,UINT32_C(0x53f1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53f25);return;} }
case UINT32_C(0x53f20): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x53f20),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x53f23): { /* jne 0x53f26 */ tick(s,UINT32_C(0x53f23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53f26);return;} }
case UINT32_C(0x53f25): { /* inc eax */ tick(s,UINT32_C(0x53f25),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53f26): { /* xor ebx, ebx */ tick(s,UINT32_C(0x53f26),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53f28): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x53f28),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f2a): { /* inc dl */ tick(s,UINT32_C(0x53f2a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f2c): { /* movzx edx, dl */ tick(s,UINT32_C(0x53f2c),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x53f2f): { /* test byte ptr [edx + 0x66878], 0x20 */ tick(s,UINT32_C(0x53f2f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x53f36): { /* je 0x53f47 */ tick(s,UINT32_C(0x53f36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53f47);return;} }
case UINT32_C(0x53f38): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x53f38),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x53f3b): { /* xor edx, edx */ tick(s,UINT32_C(0x53f3b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53f3d): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x53f3d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53f3f): { /* add ebx, edx */ tick(s,UINT32_C(0x53f3f),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53f41): { /* inc eax */ tick(s,UINT32_C(0x53f41),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53f42): { /* sub ebx, 0x30 */ tick(s,UINT32_C(0x53f42),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53f45): { /* jmp 0x53f28 */ tick(s,UINT32_C(0x53f45),2); s->ip=UINT32_C(0x53f28);return; }
case UINT32_C(0x53f47): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x53f47),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x53f4a): { /* jne 0x53f4e */ tick(s,UINT32_C(0x53f4a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53f4e);return;} }
case UINT32_C(0x53f4c): { /* neg ebx */ tick(s,UINT32_C(0x53f4c),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x53f4e): { /* mov eax, ebx */ tick(s,UINT32_C(0x53f4e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53f50): { /* pop edx */ tick(s,UINT32_C(0x53f50),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53f51): { /* pop ecx */ tick(s,UINT32_C(0x53f51),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53f52): { /* pop ebx */ tick(s,UINT32_C(0x53f52),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53f53): { /* ret  */ tick(s,UINT32_C(0x53f53),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53f54): { /* push ecx */ tick(s,UINT32_C(0x53f54),1); push(s,s->r[1],32); }
case UINT32_C(0x53f55): { /* push esi */ tick(s,UINT32_C(0x53f55),1); push(s,s->r[6],32); }
case UINT32_C(0x53f56): { /* push edi */ tick(s,UINT32_C(0x53f56),1); push(s,s->r[7],32); }
case UINT32_C(0x53f57): { /* mov esi, eax */ tick(s,UINT32_C(0x53f57),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53f59): { /* mov edi, edx */ tick(s,UINT32_C(0x53f59),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x53f5b): { /* mov ecx, ebx */ tick(s,UINT32_C(0x53f5b),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x53f5d): { /* push es */ tick(s,UINT32_C(0x53f5d),1); push(s,s->seg[0],32); }
case UINT32_C(0x53f5e): { /* mov eax, ds */ tick(s,UINT32_C(0x53f5e),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x53f60): { /* mov es, eax */ tick(s,UINT32_C(0x53f60),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x53f62): { /* xor eax, eax */ tick(s,UINT32_C(0x53f62),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53f64): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x53f64),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x53f66): { /* je 0x53f6d */ tick(s,UINT32_C(0x53f66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53f6d);return;} }
case UINT32_C(0x53f68): { /* sbb eax, eax */ tick(s,UINT32_C(0x53f68),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53f6a): { /* sbb eax, -1 */ tick(s,UINT32_C(0x53f6a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53f6d): { /* pop es */ tick(s,UINT32_C(0x53f6d),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x53f6e): { /* pop edi */ tick(s,UINT32_C(0x53f6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53f6f): { /* pop esi */ tick(s,UINT32_C(0x53f6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53f70): { /* pop ecx */ tick(s,UINT32_C(0x53f70),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53f71): { /* ret  */ tick(s,UINT32_C(0x53f71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53f72): { /* mov eax, 1 */ tick(s,UINT32_C(0x53f72),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x53f77): { /* push ebx */ tick(s,UINT32_C(0x53f77),1); push(s,s->r[3],32); }
case UINT32_C(0x53f78): { /* push edx */ tick(s,UINT32_C(0x53f78),1); push(s,s->r[2],32); }
case UINT32_C(0x53f79): { /* mov edx, eax */ tick(s,UINT32_C(0x53f79),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x53f7b): { /* mov ebx, dword ptr [eax*4 + 0x6b2e8] */ tick(s,UINT32_C(0x53f7b),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b2e8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x53f82): { /* cmp eax, 2 */ tick(s,UINT32_C(0x53f82),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x53f85): { /* jb 0x5403b */ tick(s,UINT32_C(0x53f85),6); if((s->flags&CF)){s->ip=UINT32_C(0x5403b);return;} }
case UINT32_C(0x53f8b): { /* jbe 0x54045 */ tick(s,UINT32_C(0x53f8b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x54045);return;} }
case UINT32_C(0x53f91): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x53f91),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x53f94): { /* jbe 0x5405a */ tick(s,UINT32_C(0x53f94),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5405a);return;} }
case UINT32_C(0x53f9a): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x53f9a),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x53f9f): { /* jmp 0x5407a */ tick(s,UINT32_C(0x53f9f),5); s->ip=UINT32_C(0x5407a);return; }
case UINT32_C(0x53fa4): { /* push ebx */ tick(s,UINT32_C(0x53fa4),1); push(s,s->r[3],32); }
case UINT32_C(0x53fa5): { /* push edx */ tick(s,UINT32_C(0x53fa5),1); push(s,s->r[2],32); }
case UINT32_C(0x53fa6): { /* mov edx, eax */ tick(s,UINT32_C(0x53fa6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x53fa8): { /* mov ebx, dword ptr [0x6b2f0] */ tick(s,UINT32_C(0x53fa8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b2f0))),32)); }
case UINT32_C(0x53fae): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x53fae),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x53fb1): { /* je 0x53fce */ tick(s,UINT32_C(0x53fb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53fce);return;} }
case UINT32_C(0x53fb3): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x53fb3),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x53fb6): { /* je 0x53fce */ tick(s,UINT32_C(0x53fb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53fce);return;} }
case UINT32_C(0x53fb8): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x53fb8),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x53fbb): { /* je 0x53fce */ tick(s,UINT32_C(0x53fbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53fce);return;} }
case UINT32_C(0x53fbd): { /* mov eax, 2 */ tick(s,UINT32_C(0x53fbd),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x53fc2): { /* mov dword ptr [0x6b2f0], 2 */ tick(s,UINT32_C(0x53fc2),10); wr(s,(sb(s,3)+(UINT32_C(0x6b2f0))),UINT32_C(0x2),32); }
case UINT32_C(0x53fcc): { /* call ebx */ tick(s,UINT32_C(0x53fcc),2); uint32_t target=s->r[3];push(s,UINT32_C(0x53fce),32);s->ip=target;return; }
case UINT32_C(0x53fce): { /* pop edx */ tick(s,UINT32_C(0x53fce),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53fcf): { /* pop ebx */ tick(s,UINT32_C(0x53fcf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53fd0): { /* ret  */ tick(s,UINT32_C(0x53fd0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53fd1): { /* push ebx */ tick(s,UINT32_C(0x53fd1),1); push(s,s->r[3],32); }
case UINT32_C(0x53fd2): { /* mov ebx, eax */ tick(s,UINT32_C(0x53fd2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53fd4): { /* cmp eax, 1 */ tick(s,UINT32_C(0x53fd4),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x53fd7): { /* jl 0x53fde */ tick(s,UINT32_C(0x53fd7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x53fde);return;} }
case UINT32_C(0x53fd9): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x53fd9),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x53fdc): { /* jle 0x53ff0 */ tick(s,UINT32_C(0x53fdc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x53ff0);return;} }
case UINT32_C(0x53fde): { /* call 0x551ff */ tick(s,UINT32_C(0x53fde),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x53fe3),32);s->ip=target;return; }
case UINT32_C(0x53fe3): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x53fe3),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x53fe9): { /* mov eax, 3 */ tick(s,UINT32_C(0x53fe9),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x53fee): { /* jmp 0x54039 */ tick(s,UINT32_C(0x53fee),2); s->ip=UINT32_C(0x54039);return; }
case UINT32_C(0x53ff0): { /* mov dword ptr [0x6b330], 0x53f72 */ tick(s,UINT32_C(0x53ff0),10); wr(s,(sb(s,3)+(UINT32_C(0x6b330))),UINT32_C(0x53f72),32); }
case UINT32_C(0x53ffa): { /* cmp edx, 1 */ tick(s,UINT32_C(0x53ffa),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x53ffd): { /* je 0x54021 */ tick(s,UINT32_C(0x53ffd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54021);return;} }
case UINT32_C(0x53fff): { /* cmp edx, 2 */ tick(s,UINT32_C(0x53fff),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x54002);return;
default: fail(s,"untranslated instruction address"); }}
