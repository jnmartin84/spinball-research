static void page_23(CPU *s) { switch(s->ip) {
case UINT32_C(0x23002): { /* add eax, edx */ tick(s,UINT32_C(0x23002),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23004): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23004),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2300a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2300a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2300c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2300c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23012),32);s->ip=target;return; }
case UINT32_C(0x23012): { /* mov byte ptr [0x6f488], 0x22 */ tick(s,UINT32_C(0x23012),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x22),8); }
case UINT32_C(0x23019): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23019),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2301e): { /* mov byte ptr [0x6f488], 0x21 */ tick(s,UINT32_C(0x2301e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x21),8); }
case UINT32_C(0x23025): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23025),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2302a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2302a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2302f): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2302f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23035): { /* jb 0x2303c */ tick(s,UINT32_C(0x23035),2); if((s->flags&CF)){s->ip=UINT32_C(0x2303c);return;} }
case UINT32_C(0x23037): { /* call 0x21458 */ tick(s,UINT32_C(0x23037),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2303c),32);s->ip=target;return; }
case UINT32_C(0x2303c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2303c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23041): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23041),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23047): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23047),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2304a): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2304a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23050): { /* add eax, edx */ tick(s,UINT32_C(0x23050),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23052): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23052),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23058): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23058),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2305a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2305a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23060),32);s->ip=target;return; }
case UINT32_C(0x23060): { /* cmp dword ptr [0x6cc44], 0x2b */ tick(s,UINT32_C(0x23060),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x23067): { /* jne 0x230ab */ tick(s,UINT32_C(0x23067),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x230ab);return;} }
case UINT32_C(0x23069): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23069),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2306e): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2306e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23074): { /* jb 0x2307b */ tick(s,UINT32_C(0x23074),2); if((s->flags&CF)){s->ip=UINT32_C(0x2307b);return;} }
case UINT32_C(0x23076): { /* call 0x21458 */ tick(s,UINT32_C(0x23076),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2307b),32);s->ip=target;return; }
case UINT32_C(0x2307b): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2307b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23080): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23080),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23086): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23086),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23089): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23089),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2308f): { /* add eax, edx */ tick(s,UINT32_C(0x2308f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23091): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23091),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23097): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23097),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23099): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23099),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2309f),32);s->ip=target;return; }
case UINT32_C(0x2309f): { /* mov byte ptr [0x6f488], 0x24 */ tick(s,UINT32_C(0x2309f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x24),8); }
case UINT32_C(0x230a6): { /* jmp 0x216bf */ tick(s,UINT32_C(0x230a6),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x230ab): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x230ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x230b2): { /* jne 0x230f6 */ tick(s,UINT32_C(0x230b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x230f6);return;} }
case UINT32_C(0x230b4): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x230b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x230b9): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x230b9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x230bf): { /* jb 0x230c6 */ tick(s,UINT32_C(0x230bf),2); if((s->flags&CF)){s->ip=UINT32_C(0x230c6);return;} }
case UINT32_C(0x230c1): { /* call 0x21458 */ tick(s,UINT32_C(0x230c1),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x230c6),32);s->ip=target;return; }
case UINT32_C(0x230c6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x230c6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x230cb): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x230cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x230d1): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x230d1),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x230d4): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x230d4),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x230da): { /* add eax, edx */ tick(s,UINT32_C(0x230da),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x230dc): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x230dc),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x230e2): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x230e2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x230e4): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x230e4),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x230ea),32);s->ip=target;return; }
case UINT32_C(0x230ea): { /* mov byte ptr [0x6f488], 0x25 */ tick(s,UINT32_C(0x230ea),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x25),8); }
case UINT32_C(0x230f1): { /* jmp 0x216bf */ tick(s,UINT32_C(0x230f1),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x230f6): { /* mov byte ptr [0x6f488], 0x23 */ tick(s,UINT32_C(0x230f6),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x23),8); }
case UINT32_C(0x230fd): { /* jmp 0x216bf */ tick(s,UINT32_C(0x230fd),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23102): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23102),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23107): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23107),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2310d): { /* jb 0x23114 */ tick(s,UINT32_C(0x2310d),2); if((s->flags&CF)){s->ip=UINT32_C(0x23114);return;} }
case UINT32_C(0x2310f): { /* call 0x21458 */ tick(s,UINT32_C(0x2310f),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23114),32);s->ip=target;return; }
case UINT32_C(0x23114): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23114),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23119): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23119),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2311f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2311f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23122): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23122),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23128): { /* add eax, edx */ tick(s,UINT32_C(0x23128),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2312a): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2312a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23130): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23130),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23132): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23132),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23138),32);s->ip=target;return; }
case UINT32_C(0x23138): { /* mov byte ptr [0x6f488], 0x26 */ tick(s,UINT32_C(0x23138),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x26),8); }
case UINT32_C(0x2313f): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2313f),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23144): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23144),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23149): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23149),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2314f): { /* jb 0x23156 */ tick(s,UINT32_C(0x2314f),2); if((s->flags&CF)){s->ip=UINT32_C(0x23156);return;} }
case UINT32_C(0x23151): { /* call 0x21458 */ tick(s,UINT32_C(0x23151),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23156),32);s->ip=target;return; }
case UINT32_C(0x23156): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23156),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2315b): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2315b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23161): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23161),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23164): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23164),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2316a): { /* add eax, edx */ tick(s,UINT32_C(0x2316a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2316c): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2316c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23172): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23172),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23174): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23174),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2317a),32);s->ip=target;return; }
case UINT32_C(0x2317a): { /* cmp dword ptr [0x6cc44], 0x2d */ tick(s,UINT32_C(0x2317a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x23181): { /* jne 0x231c5 */ tick(s,UINT32_C(0x23181),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x231c5);return;} }
case UINT32_C(0x23183): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23183),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23188): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23188),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2318e): { /* jb 0x23195 */ tick(s,UINT32_C(0x2318e),2); if((s->flags&CF)){s->ip=UINT32_C(0x23195);return;} }
case UINT32_C(0x23190): { /* call 0x21458 */ tick(s,UINT32_C(0x23190),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23195),32);s->ip=target;return; }
case UINT32_C(0x23195): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23195),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2319a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2319a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x231a0): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x231a0),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x231a3): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x231a3),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x231a9): { /* add eax, edx */ tick(s,UINT32_C(0x231a9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x231ab): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x231ab),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231b1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x231b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231b3): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x231b3),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x231b9),32);s->ip=target;return; }
case UINT32_C(0x231b9): { /* mov byte ptr [0x6f488], 0x28 */ tick(s,UINT32_C(0x231b9),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x28),8); }
case UINT32_C(0x231c0): { /* jmp 0x216bf */ tick(s,UINT32_C(0x231c0),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x231c5): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x231c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x231cc): { /* jne 0x23210 */ tick(s,UINT32_C(0x231cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23210);return;} }
case UINT32_C(0x231ce): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x231ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x231d3): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x231d3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x231d9): { /* jb 0x231e0 */ tick(s,UINT32_C(0x231d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x231e0);return;} }
case UINT32_C(0x231db): { /* call 0x21458 */ tick(s,UINT32_C(0x231db),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x231e0),32);s->ip=target;return; }
case UINT32_C(0x231e0): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x231e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x231e5): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x231e5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x231eb): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x231eb),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x231ee): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x231ee),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x231f4): { /* add eax, edx */ tick(s,UINT32_C(0x231f4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x231f6): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x231f6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fc): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x231fc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fe): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x231fe),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23204),32);s->ip=target;return; }
case UINT32_C(0x23204): { /* mov byte ptr [0x6f488], 0x29 */ tick(s,UINT32_C(0x23204),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x29),8); }
case UINT32_C(0x2320b): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2320b),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23210): { /* cmp dword ptr [0x6cc44], 0x3e */ tick(s,UINT32_C(0x23210),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x23217): { /* jne 0x2325b */ tick(s,UINT32_C(0x23217),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2325b);return;} }
case UINT32_C(0x23219): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23219),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2321e): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2321e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23224): { /* jb 0x2322b */ tick(s,UINT32_C(0x23224),2); if((s->flags&CF)){s->ip=UINT32_C(0x2322b);return;} }
case UINT32_C(0x23226): { /* call 0x21458 */ tick(s,UINT32_C(0x23226),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2322b),32);s->ip=target;return; }
case UINT32_C(0x2322b): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2322b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23230): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23230),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23236): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23236),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23239): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23239),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2323f): { /* add eax, edx */ tick(s,UINT32_C(0x2323f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23241): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23241),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23247): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23247),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23249): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23249),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2324f),32);s->ip=target;return; }
case UINT32_C(0x2324f): { /* mov byte ptr [0x6f488], 0x2a */ tick(s,UINT32_C(0x2324f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2a),8); }
case UINT32_C(0x23256): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23256),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2325b): { /* mov byte ptr [0x6f488], 0x27 */ tick(s,UINT32_C(0x2325b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x27),8); }
case UINT32_C(0x23262): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23262),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23267): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23267),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2326c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2326c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23272): { /* jb 0x23279 */ tick(s,UINT32_C(0x23272),2); if((s->flags&CF)){s->ip=UINT32_C(0x23279);return;} }
case UINT32_C(0x23274): { /* call 0x21458 */ tick(s,UINT32_C(0x23274),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23279),32);s->ip=target;return; }
case UINT32_C(0x23279): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23279),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2327e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2327e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23284): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23284),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23287): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23287),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2328d): { /* add eax, edx */ tick(s,UINT32_C(0x2328d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2328f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2328f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23295): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23295),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23297): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23297),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2329d),32);s->ip=target;return; }
case UINT32_C(0x2329d): { /* mov byte ptr [0x6f488], 0x2f */ tick(s,UINT32_C(0x2329d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2f),8); }
case UINT32_C(0x232a4): { /* jmp 0x216bf */ tick(s,UINT32_C(0x232a4),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x232a9): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x232a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x232ae): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x232ae),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x232b4): { /* jb 0x232bb */ tick(s,UINT32_C(0x232b4),2); if((s->flags&CF)){s->ip=UINT32_C(0x232bb);return;} }
case UINT32_C(0x232b6): { /* call 0x21458 */ tick(s,UINT32_C(0x232b6),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x232bb),32);s->ip=target;return; }
case UINT32_C(0x232bb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x232bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x232c0): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x232c0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x232c6): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x232c6),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x232c9): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x232c9),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x232cf): { /* add eax, edx */ tick(s,UINT32_C(0x232cf),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x232d1): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x232d1),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232d7): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x232d7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232d9): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x232d9),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x232df),32);s->ip=target;return; }
case UINT32_C(0x232df): { /* mov byte ptr [0x6f488], 0x30 */ tick(s,UINT32_C(0x232df),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x30),8); }
case UINT32_C(0x232e6): { /* jmp 0x216bf */ tick(s,UINT32_C(0x232e6),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x232eb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x232eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x232f0): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x232f0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x232f6): { /* jb 0x232fd */ tick(s,UINT32_C(0x232f6),2); if((s->flags&CF)){s->ip=UINT32_C(0x232fd);return;} }
case UINT32_C(0x232f8): { /* call 0x21458 */ tick(s,UINT32_C(0x232f8),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x232fd),32);s->ip=target;return; }
case UINT32_C(0x232fd): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x232fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23302): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23302),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23308): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23308),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2330b): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2330b),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23311): { /* add eax, edx */ tick(s,UINT32_C(0x23311),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23313): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23313),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23319): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23319),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2331b): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2331b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23321),32);s->ip=target;return; }
case UINT32_C(0x23321): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x23321),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x23328): { /* jne 0x2336c */ tick(s,UINT32_C(0x23328),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2336c);return;} }
case UINT32_C(0x2332a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2332a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2332f): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2332f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23335): { /* jb 0x2333c */ tick(s,UINT32_C(0x23335),2); if((s->flags&CF)){s->ip=UINT32_C(0x2333c);return;} }
case UINT32_C(0x23337): { /* call 0x21458 */ tick(s,UINT32_C(0x23337),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2333c),32);s->ip=target;return; }
case UINT32_C(0x2333c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2333c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23341): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23341),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23347): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23347),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2334a): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2334a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23350): { /* add eax, edx */ tick(s,UINT32_C(0x23350),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23352): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23352),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23358): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23358),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2335a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2335a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23360),32);s->ip=target;return; }
case UINT32_C(0x23360): { /* mov byte ptr [0x6f488], 0x36 */ tick(s,UINT32_C(0x23360),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x36),8); }
case UINT32_C(0x23367): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23367),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2336c): { /* mov byte ptr [0x6f488], 0x35 */ tick(s,UINT32_C(0x2336c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x35),8); }
case UINT32_C(0x23373): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23373),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23378): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23378),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2337d): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2337d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23383): { /* jb 0x2338a */ tick(s,UINT32_C(0x23383),2); if((s->flags&CF)){s->ip=UINT32_C(0x2338a);return;} }
case UINT32_C(0x23385): { /* call 0x21458 */ tick(s,UINT32_C(0x23385),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2338a),32);s->ip=target;return; }
case UINT32_C(0x2338a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2338a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2338f): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2338f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23395): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23395),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23398): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23398),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2339e): { /* add eax, edx */ tick(s,UINT32_C(0x2339e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x233a0): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x233a0),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233a6): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x233a6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x233a8): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x233a8),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x233ae),32);s->ip=target;return; }
case UINT32_C(0x233ae): { /* cmp dword ptr [0x6cc44], 0x3e */ tick(s,UINT32_C(0x233ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x233b5): { /* jne 0x23448 */ tick(s,UINT32_C(0x233b5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23448);return;} }
case UINT32_C(0x233bb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x233bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x233c0): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x233c0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x233c6): { /* jb 0x233cd */ tick(s,UINT32_C(0x233c6),2); if((s->flags&CF)){s->ip=UINT32_C(0x233cd);return;} }
case UINT32_C(0x233c8): { /* call 0x21458 */ tick(s,UINT32_C(0x233c8),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x233cd),32);s->ip=target;return; }
case UINT32_C(0x233cd): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x233cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x233d2): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x233d2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x233d8): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x233d8),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x233db): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x233db),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x233e1): { /* add eax, edx */ tick(s,UINT32_C(0x233e1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x233e3): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x233e3),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e9): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x233e9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x233eb): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x233eb),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x233f1),32);s->ip=target;return; }
case UINT32_C(0x233f1): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x233f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x233f8): { /* jne 0x2343c */ tick(s,UINT32_C(0x233f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2343c);return;} }
case UINT32_C(0x233fa): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x233fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x233ff): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x233ff),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23405): { /* jb 0x2340c */ tick(s,UINT32_C(0x23405),2); if((s->flags&CF)){s->ip=UINT32_C(0x2340c);return;} }
case UINT32_C(0x23407): { /* call 0x21458 */ tick(s,UINT32_C(0x23407),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2340c),32);s->ip=target;return; }
case UINT32_C(0x2340c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2340c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23411): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23411),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23417): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23417),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2341a): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2341a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23420): { /* add eax, edx */ tick(s,UINT32_C(0x23420),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23422): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23422),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23428): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23428),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2342a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2342a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23430),32);s->ip=target;return; }
case UINT32_C(0x23430): { /* mov byte ptr [0x6f488], 0x3a */ tick(s,UINT32_C(0x23430),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3a),8); }
case UINT32_C(0x23437): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23437),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2343c): { /* mov byte ptr [0x6f488], 0x39 */ tick(s,UINT32_C(0x2343c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x39),8); }
case UINT32_C(0x23443): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23443),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23448): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x23448),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x2344f): { /* jne 0x23493 */ tick(s,UINT32_C(0x2344f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23493);return;} }
case UINT32_C(0x23451): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23451),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23456): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23456),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2345c): { /* jb 0x23463 */ tick(s,UINT32_C(0x2345c),2); if((s->flags&CF)){s->ip=UINT32_C(0x23463);return;} }
case UINT32_C(0x2345e): { /* call 0x21458 */ tick(s,UINT32_C(0x2345e),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23463),32);s->ip=target;return; }
case UINT32_C(0x23463): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23463),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23468): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23468),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2346e): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2346e),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23471): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23471),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23477): { /* add eax, edx */ tick(s,UINT32_C(0x23477),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23479): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23479),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2347f): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2347f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23481): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23481),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23487),32);s->ip=target;return; }
case UINT32_C(0x23487): { /* mov byte ptr [0x6f488], 0x38 */ tick(s,UINT32_C(0x23487),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x38),8); }
case UINT32_C(0x2348e): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2348e),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23493): { /* mov byte ptr [0x6f488], 0x37 */ tick(s,UINT32_C(0x23493),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x37),8); }
case UINT32_C(0x2349a): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2349a),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2349f): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2349f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x234a4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x234a4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x234aa): { /* jb 0x234b1 */ tick(s,UINT32_C(0x234aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x234b1);return;} }
case UINT32_C(0x234ac): { /* call 0x21458 */ tick(s,UINT32_C(0x234ac),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x234b1),32);s->ip=target;return; }
case UINT32_C(0x234b1): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x234b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x234b6): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x234b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x234bc): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x234bc),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x234bf): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x234bf),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x234c5): { /* add eax, edx */ tick(s,UINT32_C(0x234c5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x234c7): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x234c7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x234cd): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x234cd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x234cf): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x234cf),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x234d5),32);s->ip=target;return; }
case UINT32_C(0x234d5): { /* mov byte ptr [0x6f488], 0x3b */ tick(s,UINT32_C(0x234d5),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3b),8); }
case UINT32_C(0x234dc): { /* jmp 0x216bf */ tick(s,UINT32_C(0x234dc),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x234e1): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x234e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x234e6): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x234e6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x234ec): { /* jb 0x234f3 */ tick(s,UINT32_C(0x234ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x234f3);return;} }
case UINT32_C(0x234ee): { /* call 0x21458 */ tick(s,UINT32_C(0x234ee),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x234f3),32);s->ip=target;return; }
case UINT32_C(0x234f3): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x234f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x234f8): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x234f8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x234fe): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x234fe),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23501): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23501),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23507): { /* add eax, edx */ tick(s,UINT32_C(0x23507),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23509): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23509),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2350f): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2350f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23511): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23511),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23517),32);s->ip=target;return; }
case UINT32_C(0x23517): { /* mov byte ptr [0x6f488], 0x3c */ tick(s,UINT32_C(0x23517),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3c),8); }
case UINT32_C(0x2351e): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2351e),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23523): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23523),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23528): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23528),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2352e): { /* jb 0x23535 */ tick(s,UINT32_C(0x2352e),2); if((s->flags&CF)){s->ip=UINT32_C(0x23535);return;} }
case UINT32_C(0x23530): { /* call 0x21458 */ tick(s,UINT32_C(0x23530),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23535),32);s->ip=target;return; }
case UINT32_C(0x23535): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23535),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2353a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2353a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23540): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23540),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23543): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23543),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23549): { /* add eax, edx */ tick(s,UINT32_C(0x23549),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2354b): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2354b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23551): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23551),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23553): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23553),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23559),32);s->ip=target;return; }
case UINT32_C(0x23559): { /* mov byte ptr [0x6f488], 0x3d */ tick(s,UINT32_C(0x23559),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3d),8); }
case UINT32_C(0x23560): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23560),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23565): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23565),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2356a): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2356a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23570): { /* jb 0x23577 */ tick(s,UINT32_C(0x23570),2); if((s->flags&CF)){s->ip=UINT32_C(0x23577);return;} }
case UINT32_C(0x23572): { /* call 0x21458 */ tick(s,UINT32_C(0x23572),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23577),32);s->ip=target;return; }
case UINT32_C(0x23577): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23577),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2357c): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2357c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23582): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23582),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23585): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23585),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2358b): { /* add eax, edx */ tick(s,UINT32_C(0x2358b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2358d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2358d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23593): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23593),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23595): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23595),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2359b),32);s->ip=target;return; }
case UINT32_C(0x2359b): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x2359b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x235a2): { /* jne 0x235e6 */ tick(s,UINT32_C(0x235a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x235e6);return;} }
case UINT32_C(0x235a4): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x235a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x235a9): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x235a9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x235af): { /* jb 0x235b6 */ tick(s,UINT32_C(0x235af),2); if((s->flags&CF)){s->ip=UINT32_C(0x235b6);return;} }
case UINT32_C(0x235b1): { /* call 0x21458 */ tick(s,UINT32_C(0x235b1),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x235b6),32);s->ip=target;return; }
case UINT32_C(0x235b6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x235b6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x235bb): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x235bb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x235c1): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x235c1),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x235c4): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x235c4),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x235ca): { /* add eax, edx */ tick(s,UINT32_C(0x235ca),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x235cc): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x235cc),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x235d2): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x235d2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x235d4): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x235d4),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x235da),32);s->ip=target;return; }
case UINT32_C(0x235da): { /* mov byte ptr [0x6f488], 0x3f */ tick(s,UINT32_C(0x235da),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3f),8); }
case UINT32_C(0x235e1): { /* jmp 0x216bf */ tick(s,UINT32_C(0x235e1),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x235e6): { /* mov byte ptr [0x6f488], 0x3e */ tick(s,UINT32_C(0x235e6),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3e),8); }
case UINT32_C(0x235ed): { /* jmp 0x216bf */ tick(s,UINT32_C(0x235ed),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x235f2): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x235f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x235f7): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x235f7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x235fd): { /* jb 0x23604 */ tick(s,UINT32_C(0x235fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x23604);return;} }
case UINT32_C(0x235ff): { /* call 0x21458 */ tick(s,UINT32_C(0x235ff),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23604),32);s->ip=target;return; }
case UINT32_C(0x23604): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23604),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23609): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23609),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2360f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2360f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23612): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23612),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23618): { /* add eax, edx */ tick(s,UINT32_C(0x23618),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2361a): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2361a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23620): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23620),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23622): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23622),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23628),32);s->ip=target;return; }
case UINT32_C(0x23628): { /* mov byte ptr [0x6f488], 0x40 */ tick(s,UINT32_C(0x23628),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x40),8); }
case UINT32_C(0x2362f): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2362f),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23634): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23634),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23639): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23639),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2363f): { /* jb 0x23646 */ tick(s,UINT32_C(0x2363f),2); if((s->flags&CF)){s->ip=UINT32_C(0x23646);return;} }
case UINT32_C(0x23641): { /* call 0x21458 */ tick(s,UINT32_C(0x23641),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23646),32);s->ip=target;return; }
case UINT32_C(0x23646): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23646),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2364b): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2364b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23651): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23651),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23654): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23654),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2365a): { /* add eax, edx */ tick(s,UINT32_C(0x2365a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2365c): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2365c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23662): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23662),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23664): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23664),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2366a),32);s->ip=target;return; }
case UINT32_C(0x2366a): { /* cmp dword ptr [0x6cc44], 0x7c */ tick(s,UINT32_C(0x2366a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x7c),v=alu(s,2,a,b,32); }
case UINT32_C(0x23671): { /* jne 0x236b5 */ tick(s,UINT32_C(0x23671),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x236b5);return;} }
case UINT32_C(0x23673): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23673),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23678): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23678),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2367e): { /* jb 0x23685 */ tick(s,UINT32_C(0x2367e),2); if((s->flags&CF)){s->ip=UINT32_C(0x23685);return;} }
case UINT32_C(0x23680): { /* call 0x21458 */ tick(s,UINT32_C(0x23680),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23685),32);s->ip=target;return; }
case UINT32_C(0x23685): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23685),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2368a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2368a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23690): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23690),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23693): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23693),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23699): { /* add eax, edx */ tick(s,UINT32_C(0x23699),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2369b): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2369b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x236a1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x236a1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x236a3): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x236a3),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x236a9),32);s->ip=target;return; }
case UINT32_C(0x236a9): { /* mov byte ptr [0x6f488], 0x43 */ tick(s,UINT32_C(0x236a9),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x43),8); }
case UINT32_C(0x236b0): { /* jmp 0x216bf */ tick(s,UINT32_C(0x236b0),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x236b5): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x236b5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x236bc): { /* jne 0x23700 */ tick(s,UINT32_C(0x236bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23700);return;} }
case UINT32_C(0x236be): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x236be),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x236c3): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x236c3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x236c9): { /* jb 0x236d0 */ tick(s,UINT32_C(0x236c9),2); if((s->flags&CF)){s->ip=UINT32_C(0x236d0);return;} }
case UINT32_C(0x236cb): { /* call 0x21458 */ tick(s,UINT32_C(0x236cb),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x236d0),32);s->ip=target;return; }
case UINT32_C(0x236d0): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x236d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x236d5): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x236d5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x236db): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x236db),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x236de): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x236de),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x236e4): { /* add eax, edx */ tick(s,UINT32_C(0x236e4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x236e6): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x236e6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x236ec): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x236ec),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x236ee): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x236ee),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x236f4),32);s->ip=target;return; }
case UINT32_C(0x236f4): { /* mov byte ptr [0x6f488], 0x42 */ tick(s,UINT32_C(0x236f4),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x42),8); }
case UINT32_C(0x236fb): { /* jmp 0x216bf */ tick(s,UINT32_C(0x236fb),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23700): { /* mov byte ptr [0x6f488], 0x41 */ tick(s,UINT32_C(0x23700),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x41),8); }
case UINT32_C(0x23707): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23707),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2370c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2370c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23711): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23711),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23717): { /* jb 0x2371e */ tick(s,UINT32_C(0x23717),2); if((s->flags&CF)){s->ip=UINT32_C(0x2371e);return;} }
case UINT32_C(0x23719): { /* call 0x21458 */ tick(s,UINT32_C(0x23719),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2371e),32);s->ip=target;return; }
case UINT32_C(0x2371e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2371e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23723): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23723),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23729): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23729),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2372c): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2372c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23732): { /* add eax, edx */ tick(s,UINT32_C(0x23732),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23734): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23734),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2373a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2373a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2373c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2373c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23742),32);s->ip=target;return; }
case UINT32_C(0x23742): { /* mov byte ptr [0x6f488], 0x44 */ tick(s,UINT32_C(0x23742),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x44),8); }
case UINT32_C(0x23749): { /* jmp 0x216bf */ tick(s,UINT32_C(0x23749),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2374e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2374e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23753): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23753),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23759): { /* jb 0x23760 */ tick(s,UINT32_C(0x23759),2); if((s->flags&CF)){s->ip=UINT32_C(0x23760);return;} }
case UINT32_C(0x2375b): { /* call 0x21458 */ tick(s,UINT32_C(0x2375b),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23760),32);s->ip=target;return; }
case UINT32_C(0x23760): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23760),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23765): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23765),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2376b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2376b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2376e): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2376e),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23774): { /* add eax, edx */ tick(s,UINT32_C(0x23774),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23776): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23776),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2377c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2377c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2377e): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2377e),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23784),32);s->ip=target;return; }
case UINT32_C(0x23784): { /* mov byte ptr [0x6f488], 0x45 */ tick(s,UINT32_C(0x23784),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x45),8); }
case UINT32_C(0x2378b): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2378b),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x23790): { /* push ebx */ tick(s,UINT32_C(0x23790),1); push(s,s->r[3],32); }
case UINT32_C(0x23791): { /* cmp dword ptr [0x6cc44], 0x4c */ tick(s,UINT32_C(0x23791),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x23798): { /* je 0x237a3 */ tick(s,UINT32_C(0x23798),2); if((s->flags&ZF)){s->ip=UINT32_C(0x237a3);return;} }
case UINT32_C(0x2379a): { /* cmp dword ptr [0x6cc44], 0x6c */ tick(s,UINT32_C(0x2379a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x6c),v=alu(s,2,a,b,32); }
case UINT32_C(0x237a1): { /* jne 0x2380a */ tick(s,UINT32_C(0x237a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2380a);return;} }
case UINT32_C(0x237a3): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x237a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x237a8): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x237a8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x237ae): { /* jb 0x237b5 */ tick(s,UINT32_C(0x237ae),2); if((s->flags&CF)){s->ip=UINT32_C(0x237b5);return;} }
case UINT32_C(0x237b0): { /* call 0x21458 */ tick(s,UINT32_C(0x237b0),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x237b5),32);s->ip=target;return; }
case UINT32_C(0x237b5): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x237b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x237ba): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x237ba),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x237c0): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x237c0),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x237c3): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x237c3),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x237c9): { /* add eax, edx */ tick(s,UINT32_C(0x237c9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x237cb): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x237cb),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x237d1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x237d1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x237d3): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x237d3),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x237d9),32);s->ip=target;return; }
case UINT32_C(0x237d9): { /* cmp dword ptr [0x6cc44], 0x55 */ tick(s,UINT32_C(0x237d9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x55),v=alu(s,2,a,b,32); }
case UINT32_C(0x237e0): { /* je 0x237ef */ tick(s,UINT32_C(0x237e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x237ef);return;} }
case UINT32_C(0x237e2): { /* cmp dword ptr [0x6cc44], 0x75 */ tick(s,UINT32_C(0x237e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x75),v=alu(s,2,a,b,32); }
case UINT32_C(0x237e9): { /* jne 0x2389e */ tick(s,UINT32_C(0x237e9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2389e);return;} }
case UINT32_C(0x237ef): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x237ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x237f4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x237f4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x237fa): { /* jb 0x2387a */ tick(s,UINT32_C(0x237fa),6); if((s->flags&CF)){s->ip=UINT32_C(0x2387a);return;} }
case UINT32_C(0x23800): { /* call 0x21458 */ tick(s,UINT32_C(0x23800),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23805),32);s->ip=target;return; }
case UINT32_C(0x23805): { /* jmp 0x2387a */ tick(s,UINT32_C(0x23805),5); s->ip=UINT32_C(0x2387a);return; }
case UINT32_C(0x2380a): { /* cmp dword ptr [0x6cc44], 0x55 */ tick(s,UINT32_C(0x2380a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x55),v=alu(s,2,a,b,32); }
case UINT32_C(0x23811): { /* je 0x23820 */ tick(s,UINT32_C(0x23811),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23820);return;} }
case UINT32_C(0x23813): { /* cmp dword ptr [0x6cc44], 0x75 */ tick(s,UINT32_C(0x23813),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x75),v=alu(s,2,a,b,32); }
case UINT32_C(0x2381a): { /* jne 0x2389e */ tick(s,UINT32_C(0x2381a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2389e);return;} }
case UINT32_C(0x23820): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23820),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23825): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23825),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2382b): { /* jb 0x23832 */ tick(s,UINT32_C(0x2382b),2); if((s->flags&CF)){s->ip=UINT32_C(0x23832);return;} }
case UINT32_C(0x2382d): { /* call 0x21458 */ tick(s,UINT32_C(0x2382d),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23832),32);s->ip=target;return; }
case UINT32_C(0x23832): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23832),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23837): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x23837),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2383d): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2383d),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23840): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23840),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23846): { /* add eax, edx */ tick(s,UINT32_C(0x23846),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23848): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23848),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2384e): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2384e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23850): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23850),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23856),32);s->ip=target;return; }
case UINT32_C(0x23856): { /* cmp dword ptr [0x6cc44], 0x4c */ tick(s,UINT32_C(0x23856),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x2385d): { /* je 0x23868 */ tick(s,UINT32_C(0x2385d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23868);return;} }
case UINT32_C(0x2385f): { /* cmp dword ptr [0x6cc44], 0x6c */ tick(s,UINT32_C(0x2385f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x6c),v=alu(s,2,a,b,32); }
case UINT32_C(0x23866): { /* jne 0x2389e */ tick(s,UINT32_C(0x23866),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2389e);return;} }
case UINT32_C(0x23868): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23868),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2386d): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2386d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23873): { /* jb 0x2387a */ tick(s,UINT32_C(0x23873),2); if((s->flags&CF)){s->ip=UINT32_C(0x2387a);return;} }
case UINT32_C(0x23875): { /* call 0x21458 */ tick(s,UINT32_C(0x23875),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2387a),32);s->ip=target;return; }
case UINT32_C(0x2387a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2387a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2387f): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2387f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23885): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23885),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23888): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23888),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2388e): { /* add eax, edx */ tick(s,UINT32_C(0x2388e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23890): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x23890),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23896): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23896),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23898): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23898),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2389e),32);s->ip=target;return; }
case UINT32_C(0x2389e): { /* pop ebx */ tick(s,UINT32_C(0x2389e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2389f): { /* ret  */ tick(s,UINT32_C(0x2389f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x238a0): { /* push ebx */ tick(s,UINT32_C(0x238a0),1); push(s,s->r[3],32); }
case UINT32_C(0x238a1): { /* cmp dword ptr [0x6cc44], 0x45 */ tick(s,UINT32_C(0x238a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x238a8): { /* je 0x238b7 */ tick(s,UINT32_C(0x238a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x238b7);return;} }
case UINT32_C(0x238aa): { /* cmp dword ptr [0x6cc44], 0x65 */ tick(s,UINT32_C(0x238aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x238b1): { /* jne 0x239a6 */ tick(s,UINT32_C(0x238b1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x239a6);return;} }
case UINT32_C(0x238b7): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x238b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x238bc): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x238bc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x238c2): { /* jb 0x238c9 */ tick(s,UINT32_C(0x238c2),2); if((s->flags&CF)){s->ip=UINT32_C(0x238c9);return;} }
case UINT32_C(0x238c4): { /* call 0x21458 */ tick(s,UINT32_C(0x238c4),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x238c9),32);s->ip=target;return; }
case UINT32_C(0x238c9): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x238c9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x238ce): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x238ce),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x238d4): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x238d4),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x238d7): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x238d7),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x238dd): { /* add eax, edx */ tick(s,UINT32_C(0x238dd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x238df): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x238df),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x238e5): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x238e5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x238e7): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x238e7),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x238ed),32);s->ip=target;return; }
case UINT32_C(0x238ed): { /* cmp dword ptr [0x6cc44], 0x2d */ tick(s,UINT32_C(0x238ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x238f4): { /* jne 0x2390a */ tick(s,UINT32_C(0x238f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2390a);return;} }
case UINT32_C(0x238f6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x238f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x238fb): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x238fb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23901): { /* jb 0x23925 */ tick(s,UINT32_C(0x23901),2); if((s->flags&CF)){s->ip=UINT32_C(0x23925);return;} }
case UINT32_C(0x23903): { /* call 0x21458 */ tick(s,UINT32_C(0x23903),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23908),32);s->ip=target;return; }
case UINT32_C(0x23908): { /* jmp 0x23925 */ tick(s,UINT32_C(0x23908),2); s->ip=UINT32_C(0x23925);return; }
case UINT32_C(0x2390a): { /* cmp dword ptr [0x6cc44], 0x2b */ tick(s,UINT32_C(0x2390a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x23911): { /* jne 0x23949 */ tick(s,UINT32_C(0x23911),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23949);return;} }
case UINT32_C(0x23913): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23913),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x23918): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x23918),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2391e): { /* jb 0x23925 */ tick(s,UINT32_C(0x2391e),2); if((s->flags&CF)){s->ip=UINT32_C(0x23925);return;} }
case UINT32_C(0x23920): { /* call 0x21458 */ tick(s,UINT32_C(0x23920),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23925),32);s->ip=target;return; }
case UINT32_C(0x23925): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23925),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2392a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2392a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23930): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23930),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23933): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23933),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x23939): { /* add eax, edx */ tick(s,UINT32_C(0x23939),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2393b): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2393b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23941): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23941),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23943): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23943),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23949),32);s->ip=target;return; }
case UINT32_C(0x23949): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x23949),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x2394e): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x2394e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x23955): { /* je 0x2399d */ tick(s,UINT32_C(0x23955),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2399d);return;} }
case UINT32_C(0x23957): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23957),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2395c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2395c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23962): { /* jb 0x23969 */ tick(s,UINT32_C(0x23962),2); if((s->flags&CF)){s->ip=UINT32_C(0x23969);return;} }
case UINT32_C(0x23964): { /* call 0x21458 */ tick(s,UINT32_C(0x23964),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x23969),32);s->ip=target;return; }
case UINT32_C(0x23969): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x23969),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2396e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2396e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x23974): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x23974),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23977): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x23977),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2397d): { /* add eax, edx */ tick(s,UINT32_C(0x2397d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2397f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2397f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23985): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x23985),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23987): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x23987),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2398d),32);s->ip=target;return; }
case UINT32_C(0x2398d): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x2398d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x23992): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x23992),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x23999): { /* jne 0x23957 */ tick(s,UINT32_C(0x23999),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23957);return;} }
case UINT32_C(0x2399b): { /* jmp 0x239a6 */ tick(s,UINT32_C(0x2399b),2); s->ip=UINT32_C(0x239a6);return; }
case UINT32_C(0x2399d): { /* mov byte ptr [0x6f488], 8 */ tick(s,UINT32_C(0x2399d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x8),8); }
case UINT32_C(0x239a4): { /* pop ebx */ tick(s,UINT32_C(0x239a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x239a5): { /* ret  */ tick(s,UINT32_C(0x239a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x239a6): { /* cmp dword ptr [0x6cc44], 0x4c */ tick(s,UINT32_C(0x239a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x4c),v=alu(s,2,a,b,32); }
case UINT32_C(0x239ad): { /* je 0x239ca */ tick(s,UINT32_C(0x239ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x239ca);return;} }
case UINT32_C(0x239af): { /* cmp dword ptr [0x6cc44], 0x6c */ tick(s,UINT32_C(0x239af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x6c),v=alu(s,2,a,b,32); }
case UINT32_C(0x239b6): { /* je 0x239ca */ tick(s,UINT32_C(0x239b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x239ca);return;} }
case UINT32_C(0x239b8): { /* cmp dword ptr [0x6cc44], 0x46 */ tick(s,UINT32_C(0x239b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x239bf): { /* je 0x239ca */ tick(s,UINT32_C(0x239bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x239ca);return;} }
case UINT32_C(0x239c1): { /* cmp dword ptr [0x6cc44], 0x66 */ tick(s,UINT32_C(0x239c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x66),v=alu(s,2,a,b,32); }
case UINT32_C(0x239c8): { /* jne 0x23a00 */ tick(s,UINT32_C(0x239c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23a00);return;} }
case UINT32_C(0x239ca): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x239ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x239cf): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x239cf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x239d5): { /* jb 0x239dc */ tick(s,UINT32_C(0x239d5),2); if((s->flags&CF)){s->ip=UINT32_C(0x239dc);return;} }
case UINT32_C(0x239d7): { /* call 0x21458 */ tick(s,UINT32_C(0x239d7),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x239dc),32);s->ip=target;return; }
case UINT32_C(0x239dc): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x239dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x239e1): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x239e1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x239e7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x239e7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x239ea): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x239ea),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x239f0): { /* add eax, edx */ tick(s,UINT32_C(0x239f0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x239f2): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x239f2),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x239f8): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x239f8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x239fa): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x239fa),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x23a00),32);s->ip=target;return; }
case UINT32_C(0x23a00): { /* pop ebx */ tick(s,UINT32_C(0x23a00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23a01): { /* ret  */ tick(s,UINT32_C(0x23a01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23a04): { /* cmp byte ptr [0x6f4a3], 0 */ tick(s,UINT32_C(0x23a04),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23a0b): { /* je 0x23a1b */ tick(s,UINT32_C(0x23a0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23a1b);return;} }
case UINT32_C(0x23a0d): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x23a0d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x23a13): { /* call 0x3c918 */ tick(s,UINT32_C(0x23a13),5); uint32_t target=UINT32_C(0x3c918);push(s,UINT32_C(0x23a18),32);s->ip=target;return; }
case UINT32_C(0x23a18): { /* add esp, 4 */ tick(s,UINT32_C(0x23a18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23a1b): { /* ret  */ tick(s,UINT32_C(0x23a1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23a20): { /* mov dword ptr [0x6787c], 0x20 */ tick(s,UINT32_C(0x23a20),10); wr(s,(sb(s,3)+(UINT32_C(0x6787c))),UINT32_C(0x20),32); }
case UINT32_C(0x23a2a): { /* mov dword ptr [0x67880], 0 */ tick(s,UINT32_C(0x23a2a),10); wr(s,(sb(s,3)+(UINT32_C(0x67880))),UINT32_C(0x0),32); }
case UINT32_C(0x23a34): { /* push 0x1a0 */ tick(s,UINT32_C(0x23a34),5); push(s,UINT32_C(0x1a0),32); }
case UINT32_C(0x23a39): { /* call 0x20050 */ tick(s,UINT32_C(0x23a39),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x23a3e),32);s->ip=target;return; }
case UINT32_C(0x23a3e): { /* add esp, 4 */ tick(s,UINT32_C(0x23a3e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23a41): { /* mov dword ptr [0x67884], eax */ tick(s,UINT32_C(0x23a41),5); wr(s,(sb(s,3)+(UINT32_C(0x67884))),s->r[0],32); }
case UINT32_C(0x23a46): { /* ret  */ tick(s,UINT32_C(0x23a46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23a48): { /* add dword ptr [0x6787c], 0x20 */ tick(s,UINT32_C(0x23a48),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6787c))),32),b=UINT32_C(0x20),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6787c))),v,32); }
case UINT32_C(0x23a4f): { /* imul eax, dword ptr [0x6787c], 0xd */ tick(s,UINT32_C(0x23a4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6787c))),32),b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x23a56): { /* push eax */ tick(s,UINT32_C(0x23a56),1); push(s,s->r[0],32); }
case UINT32_C(0x23a57): { /* push dword ptr [0x67884] */ tick(s,UINT32_C(0x23a57),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x67884))),32),32); }
case UINT32_C(0x23a5d): { /* call 0x2006c */ tick(s,UINT32_C(0x23a5d),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x23a62),32);s->ip=target;return; }
case UINT32_C(0x23a62): { /* add esp, 8 */ tick(s,UINT32_C(0x23a62),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23a65): { /* mov dword ptr [0x67884], eax */ tick(s,UINT32_C(0x23a65),5); wr(s,(sb(s,3)+(UINT32_C(0x67884))),s->r[0],32); }
case UINT32_C(0x23a6a): { /* ret  */ tick(s,UINT32_C(0x23a6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23a6c): { /* push esi */ tick(s,UINT32_C(0x23a6c),1); push(s,s->r[6],32); }
case UINT32_C(0x23a6d): { /* push edi */ tick(s,UINT32_C(0x23a6d),1); push(s,s->r[7],32); }
case UINT32_C(0x23a6e): { /* sub esp, 0x110 */ tick(s,UINT32_C(0x23a6e),6); uint32_t a=s->r[4],b=UINT32_C(0x110),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23a74): { /* mov edi, dword ptr [esp + 0x11c] */ tick(s,UINT32_C(0x23a74),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),32)); }
case UINT32_C(0x23a7b): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a7b),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23a82): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a82),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23a89): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a89),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23a90): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a90),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23a97): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a97),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23a9e): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23a9e),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23aa5): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23aa5),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23aac): { /* push dword ptr [esp + 0x14c] */ tick(s,UINT32_C(0x23aac),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14c) + s->r[4])),32),32); }
case UINT32_C(0x23ab3): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x23ab3),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x23ab7): { /* push eax */ tick(s,UINT32_C(0x23ab7),1); push(s,s->r[0],32); }
case UINT32_C(0x23ab8): { /* call 0x4a279 */ tick(s,UINT32_C(0x23ab8),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x23abd),32);s->ip=target;return; }
case UINT32_C(0x23abd): { /* add esp, 0x24 */ tick(s,UINT32_C(0x23abd),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ac0): { /* test edi, edi */ tick(s,UINT32_C(0x23ac0),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x23ac2): { /* je 0x23ae3 */ tick(s,UINT32_C(0x23ac2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23ae3);return;} }
case UINT32_C(0x23ac4): { /* push edi */ tick(s,UINT32_C(0x23ac4),1); push(s,s->r[7],32); }
case UINT32_C(0x23ac5): { /* push edi */ tick(s,UINT32_C(0x23ac5),1); push(s,s->r[7],32); }
case UINT32_C(0x23ac6): { /* call 0x49de3 */ tick(s,UINT32_C(0x23ac6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x23acb),32);s->ip=target;return; }
case UINT32_C(0x23acb): { /* add esp, 4 */ tick(s,UINT32_C(0x23acb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ace): { /* inc eax */ tick(s,UINT32_C(0x23ace),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23acf): { /* push eax */ tick(s,UINT32_C(0x23acf),1); push(s,s->r[0],32); }
case UINT32_C(0x23ad0): { /* call 0x20050 */ tick(s,UINT32_C(0x23ad0),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x23ad5),32);s->ip=target;return; }
case UINT32_C(0x23ad5): { /* add esp, 4 */ tick(s,UINT32_C(0x23ad5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ad8): { /* push eax */ tick(s,UINT32_C(0x23ad8),1); push(s,s->r[0],32); }
case UINT32_C(0x23ad9): { /* call 0x49dff */ tick(s,UINT32_C(0x23ad9),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x23ade),32);s->ip=target;return; }
case UINT32_C(0x23ade): { /* add esp, 8 */ tick(s,UINT32_C(0x23ade),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ae1): { /* jmp 0x23ae5 */ tick(s,UINT32_C(0x23ae1),2); s->ip=UINT32_C(0x23ae5);return; }
case UINT32_C(0x23ae3): { /* xor eax, eax */ tick(s,UINT32_C(0x23ae3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23ae5): { /* mov dword ptr [esp + 0x100], eax */ tick(s,UINT32_C(0x23ae5),7); wr(s,(sb(s,2)+(UINT32_C(0x100) + s->r[4])),s->r[0],32); }
case UINT32_C(0x23aec): { /* mov eax, dword ptr [esp + 0x120] */ tick(s,UINT32_C(0x23aec),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x120) + s->r[4])),32)); }
case UINT32_C(0x23af3): { /* mov word ptr [esp + 0x104], ax */ tick(s,UINT32_C(0x23af3),8); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23afb): { /* mov al, byte ptr [esp + 0x124] */ tick(s,UINT32_C(0x23afb),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x124) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23b02): { /* mov byte ptr [esp + 0x106], al */ tick(s,UINT32_C(0x23b02),7); wr(s,(sb(s,2)+(UINT32_C(0x106) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23b09): { /* mov al, byte ptr [esp + 0x128] */ tick(s,UINT32_C(0x23b09),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x128) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23b10): { /* mov byte ptr [esp + 0x107], al */ tick(s,UINT32_C(0x23b10),7); wr(s,(sb(s,2)+(UINT32_C(0x107) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23b17): { /* mov al, byte ptr [esp + 0x12c] */ tick(s,UINT32_C(0x23b17),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x12c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23b1e): { /* mov byte ptr [esp + 0x108], al */ tick(s,UINT32_C(0x23b1e),7); wr(s,(sb(s,2)+(UINT32_C(0x108) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23b25): { /* mov eax, esp */ tick(s,UINT32_C(0x23b25),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x23b27): { /* test eax, eax */ tick(s,UINT32_C(0x23b27),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23b29): { /* je 0x23b48 */ tick(s,UINT32_C(0x23b29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23b48);return;} }
case UINT32_C(0x23b2b): { /* push eax */ tick(s,UINT32_C(0x23b2b),1); push(s,s->r[0],32); }
case UINT32_C(0x23b2c): { /* push eax */ tick(s,UINT32_C(0x23b2c),1); push(s,s->r[0],32); }
case UINT32_C(0x23b2d): { /* call 0x49de3 */ tick(s,UINT32_C(0x23b2d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x23b32),32);s->ip=target;return; }
case UINT32_C(0x23b32): { /* add esp, 4 */ tick(s,UINT32_C(0x23b32),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23b35): { /* inc eax */ tick(s,UINT32_C(0x23b35),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23b36): { /* push eax */ tick(s,UINT32_C(0x23b36),1); push(s,s->r[0],32); }
case UINT32_C(0x23b37): { /* call 0x20050 */ tick(s,UINT32_C(0x23b37),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x23b3c),32);s->ip=target;return; }
case UINT32_C(0x23b3c): { /* add esp, 4 */ tick(s,UINT32_C(0x23b3c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23b3f): { /* push eax */ tick(s,UINT32_C(0x23b3f),1); push(s,s->r[0],32); }
case UINT32_C(0x23b40): { /* call 0x49dff */ tick(s,UINT32_C(0x23b40),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x23b45),32);s->ip=target;return; }
case UINT32_C(0x23b45): { /* add esp, 8 */ tick(s,UINT32_C(0x23b45),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23b48): { /* mov dword ptr [esp + 0x109], eax */ tick(s,UINT32_C(0x23b48),7); wr(s,(sb(s,2)+(UINT32_C(0x109) + s->r[4])),s->r[0],32); }
case UINT32_C(0x23b4f): { /* cmp dword ptr [0x67884], 0 */ tick(s,UINT32_C(0x23b4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67884))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23b56): { /* jne 0x23b5d */ tick(s,UINT32_C(0x23b56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23b5d);return;} }
case UINT32_C(0x23b58): { /* call 0x23a20 */ tick(s,UINT32_C(0x23b58),5); uint32_t target=UINT32_C(0x23a20);push(s,UINT32_C(0x23b5d),32);s->ip=target;return; }
case UINT32_C(0x23b5d): { /* mov eax, dword ptr [0x67880] */ tick(s,UINT32_C(0x23b5d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67880))),32)); }
case UINT32_C(0x23b62): { /* cmp eax, dword ptr [0x6787c] */ tick(s,UINT32_C(0x23b62),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6787c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23b68): { /* jb 0x23b6f */ tick(s,UINT32_C(0x23b68),2); if((s->flags&CF)){s->ip=UINT32_C(0x23b6f);return;} }
case UINT32_C(0x23b6a): { /* call 0x23a48 */ tick(s,UINT32_C(0x23b6a),5); uint32_t target=UINT32_C(0x23a48);push(s,UINT32_C(0x23b6f),32);s->ip=target;return; }
case UINT32_C(0x23b6f): { /* mov eax, dword ptr [0x67880] */ tick(s,UINT32_C(0x23b6f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67880))),32)); }
case UINT32_C(0x23b74): { /* imul edi, eax, 0xd */ tick(s,UINT32_C(0x23b74),3); uint32_t a=s->r[0],b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x23b77): { /* mov edx, dword ptr [0x67884] */ tick(s,UINT32_C(0x23b77),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x23b7d): { /* inc eax */ tick(s,UINT32_C(0x23b7d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23b7e): { /* mov dword ptr [0x67880], eax */ tick(s,UINT32_C(0x23b7e),5); wr(s,(sb(s,3)+(UINT32_C(0x67880))),s->r[0],32); }
case UINT32_C(0x23b83): { /* add edi, edx */ tick(s,UINT32_C(0x23b83),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x23b85): { /* lea esi, [esp + 0x100] */ tick(s,UINT32_C(0x23b85),7); s->r[6]=((UINT32_C(0x100) + s->r[4])); }
case UINT32_C(0x23b8c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x23b8c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x23b8d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x23b8d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x23b8e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x23b8e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x23b8f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x23b8f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x23b90): { /* add esp, 0x110 */ tick(s,UINT32_C(0x23b90),6); uint32_t a=s->r[4],b=UINT32_C(0x110),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23b96): { /* pop edi */ tick(s,UINT32_C(0x23b96),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x23b97): { /* pop esi */ tick(s,UINT32_C(0x23b97),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23b98): { /* ret  */ tick(s,UINT32_C(0x23b98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23b9c): { /* push ebx */ tick(s,UINT32_C(0x23b9c),1); push(s,s->r[3],32); }
case UINT32_C(0x23b9d): { /* push esi */ tick(s,UINT32_C(0x23b9d),1); push(s,s->r[6],32); }
case UINT32_C(0x23b9e): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x23b9e),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x23ba2): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x23ba2),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x23ba6): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x23ba6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ba9): { /* jne 0x23bb3 */ tick(s,UINT32_C(0x23ba9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23bb3);return;} }
case UINT32_C(0x23bab): { /* mov eax, 1 */ tick(s,UINT32_C(0x23bab),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x23bb0): { /* pop esi */ tick(s,UINT32_C(0x23bb0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23bb1): { /* pop ebx */ tick(s,UINT32_C(0x23bb1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23bb2): { /* ret  */ tick(s,UINT32_C(0x23bb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23bb3): { /* cmp dword ptr [esi], 0 */ tick(s,UINT32_C(0x23bb3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23bb6): { /* jne 0x23bc0 */ tick(s,UINT32_C(0x23bb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23bc0);return;} }
case UINT32_C(0x23bb8): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x23bb8),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x23bbd): { /* pop esi */ tick(s,UINT32_C(0x23bbd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23bbe): { /* pop ebx */ tick(s,UINT32_C(0x23bbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23bbf): { /* ret  */ tick(s,UINT32_C(0x23bbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23bc0): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x23bc0),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x23bc2): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x23bc2),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x23bc4): { /* call 0x4a050 */ tick(s,UINT32_C(0x23bc4),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x23bc9),32);s->ip=target;return; }
case UINT32_C(0x23bc9): { /* add esp, 8 */ tick(s,UINT32_C(0x23bc9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23bcc): { /* test eax, eax */ tick(s,UINT32_C(0x23bcc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23bce): { /* jne 0x23be8 */ tick(s,UINT32_C(0x23bce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23be8);return;} }
case UINT32_C(0x23bd0): { /* movzx edx, word ptr [ebx + 4] */ tick(s,UINT32_C(0x23bd0),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x23bd4): { /* movzx eax, word ptr [esi + 4] */ tick(s,UINT32_C(0x23bd4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x23bd8): { /* sub edx, eax */ tick(s,UINT32_C(0x23bd8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23bda): { /* mov eax, edx */ tick(s,UINT32_C(0x23bda),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x23bdc): { /* jne 0x23be8 */ tick(s,UINT32_C(0x23bdc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23be8);return;} }
case UINT32_C(0x23bde): { /* movzx eax, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x23bde),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)); }
case UINT32_C(0x23be2): { /* movzx edx, byte ptr [esi + 6] */ tick(s,UINT32_C(0x23be2),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),8)); }
case UINT32_C(0x23be6): { /* sub eax, edx */ tick(s,UINT32_C(0x23be6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23be8): { /* pop esi */ tick(s,UINT32_C(0x23be8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23be9): { /* pop ebx */ tick(s,UINT32_C(0x23be9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23bea): { /* ret  */ tick(s,UINT32_C(0x23bea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23bec): { /* push 0x23b9c */ tick(s,UINT32_C(0x23bec),5); push(s,UINT32_C(0x23b9c),32); }
case UINT32_C(0x23bf1): { /* push 0xd */ tick(s,UINT32_C(0x23bf1),2); push(s,UINT32_C(0xd),32); }
case UINT32_C(0x23bf3): { /* push dword ptr [0x67880] */ tick(s,UINT32_C(0x23bf3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),32); }
case UINT32_C(0x23bf9): { /* push dword ptr [0x67884] */ tick(s,UINT32_C(0x23bf9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x67884))),32),32); }
case UINT32_C(0x23bff): { /* call 0x245a0 */ tick(s,UINT32_C(0x23bff),5); uint32_t target=UINT32_C(0x245a0);push(s,UINT32_C(0x23c04),32);s->ip=target;return; }
case UINT32_C(0x23c04): { /* add esp, 0x10 */ tick(s,UINT32_C(0x23c04),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23c07): { /* ret  */ tick(s,UINT32_C(0x23c07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c08): { /* push 0xc */ tick(s,UINT32_C(0x23c08),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x23c0a): { /* call 0x20050 */ tick(s,UINT32_C(0x23c0a),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x23c0f),32);s->ip=target;return; }
case UINT32_C(0x23c0f): { /* add esp, 4 */ tick(s,UINT32_C(0x23c0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23c12): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x23c12),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x23c16): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x23c16),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x23c18): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x23c18),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x23c1c): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x23c1c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x23c1f): { /* mov edx, dword ptr [0x67888] */ tick(s,UINT32_C(0x23c1f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x67888))),32)); }
case UINT32_C(0x23c25): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x23c25),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x23c28): { /* mov dword ptr [0x67888], eax */ tick(s,UINT32_C(0x23c28),5); wr(s,(sb(s,3)+(UINT32_C(0x67888))),s->r[0],32); }
case UINT32_C(0x23c2d): { /* ret  */ tick(s,UINT32_C(0x23c2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c30): { /* push ebx */ tick(s,UINT32_C(0x23c30),1); push(s,s->r[3],32); }
case UINT32_C(0x23c31): { /* push esi */ tick(s,UINT32_C(0x23c31),1); push(s,s->r[6],32); }
case UINT32_C(0x23c32): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x23c32),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x23c36): { /* mov ebx, dword ptr [0x67888] */ tick(s,UINT32_C(0x23c36),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x67888))),32)); }
case UINT32_C(0x23c3c): { /* test ebx, ebx */ tick(s,UINT32_C(0x23c3c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c3e): { /* je 0x23c54 */ tick(s,UINT32_C(0x23c3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23c54);return;} }
case UINT32_C(0x23c40): { /* push esi */ tick(s,UINT32_C(0x23c40),1); push(s,s->r[6],32); }
case UINT32_C(0x23c41): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x23c41),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x23c43): { /* call 0x4a050 */ tick(s,UINT32_C(0x23c43),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x23c48),32);s->ip=target;return; }
case UINT32_C(0x23c48): { /* add esp, 8 */ tick(s,UINT32_C(0x23c48),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23c4b): { /* test eax, eax */ tick(s,UINT32_C(0x23c4b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c4d): { /* je 0x23c54 */ tick(s,UINT32_C(0x23c4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23c54);return;} }
case UINT32_C(0x23c4f): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x23c4f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x23c52): { /* jmp 0x23c3c */ tick(s,UINT32_C(0x23c52),2); s->ip=UINT32_C(0x23c3c);return; }
case UINT32_C(0x23c54): { /* test ebx, ebx */ tick(s,UINT32_C(0x23c54),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c56): { /* je 0x23c5e */ tick(s,UINT32_C(0x23c56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23c5e);return;} }
case UINT32_C(0x23c58): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x23c58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x23c5b): { /* pop esi */ tick(s,UINT32_C(0x23c5b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c5c): { /* pop ebx */ tick(s,UINT32_C(0x23c5c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23c5d): { /* ret  */ tick(s,UINT32_C(0x23c5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c5e): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x23c5e),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x23c63): { /* pop esi */ tick(s,UINT32_C(0x23c63),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c64): { /* pop ebx */ tick(s,UINT32_C(0x23c64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23c65): { /* ret  */ tick(s,UINT32_C(0x23c65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c68): { /* push ebx */ tick(s,UINT32_C(0x23c68),1); push(s,s->r[3],32); }
case UINT32_C(0x23c69): { /* push esi */ tick(s,UINT32_C(0x23c69),1); push(s,s->r[6],32); }
case UINT32_C(0x23c6a): { /* xor eax, eax */ tick(s,UINT32_C(0x23c6a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23c6c): { /* xor esi, esi */ tick(s,UINT32_C(0x23c6c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x23c6e): { /* cmp esi, dword ptr [0x67880] */ tick(s,UINT32_C(0x23c6e),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23c74): { /* jb 0x23c79 */ tick(s,UINT32_C(0x23c74),2); if((s->flags&CF)){s->ip=UINT32_C(0x23c79);return;} }
case UINT32_C(0x23c76): { /* pop esi */ tick(s,UINT32_C(0x23c76),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23c77): { /* pop ebx */ tick(s,UINT32_C(0x23c77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23c78): { /* ret  */ tick(s,UINT32_C(0x23c78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23c79): { /* imul ebx, esi, 0xd */ tick(s,UINT32_C(0x23c79),3); uint32_t a=s->r[6],b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x23c7c): { /* mov edx, dword ptr [0x67884] */ tick(s,UINT32_C(0x23c7c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x23c82): { /* mov ebx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x23c82),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x23c85): { /* test ebx, ebx */ tick(s,UINT32_C(0x23c85),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c87): { /* je 0x23cb3 */ tick(s,UINT32_C(0x23c87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23cb3);return;} }
case UINT32_C(0x23c89): { /* test eax, eax */ tick(s,UINT32_C(0x23c89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c8b): { /* je 0x23ca9 */ tick(s,UINT32_C(0x23c8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23ca9);return;} }
case UINT32_C(0x23c8d): { /* push eax */ tick(s,UINT32_C(0x23c8d),1); push(s,s->r[0],32); }
case UINT32_C(0x23c8e): { /* push ebx */ tick(s,UINT32_C(0x23c8e),1); push(s,s->r[3],32); }
case UINT32_C(0x23c8f): { /* call 0x4a050 */ tick(s,UINT32_C(0x23c8f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x23c94),32);s->ip=target;return; }
case UINT32_C(0x23c94): { /* add esp, 8 */ tick(s,UINT32_C(0x23c94),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23c97): { /* test eax, eax */ tick(s,UINT32_C(0x23c97),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23c99): { /* jne 0x23ca9 */ tick(s,UINT32_C(0x23c99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23ca9);return;} }
case UINT32_C(0x23c9b): { /* push ebx */ tick(s,UINT32_C(0x23c9b),1); push(s,s->r[3],32); }
case UINT32_C(0x23c9c): { /* call 0x23c30 */ tick(s,UINT32_C(0x23c9c),5); uint32_t target=UINT32_C(0x23c30);push(s,UINT32_C(0x23ca1),32);s->ip=target;return; }
case UINT32_C(0x23ca1): { /* add esp, 4 */ tick(s,UINT32_C(0x23ca1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ca4): { /* cmp eax, -1 */ tick(s,UINT32_C(0x23ca4),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ca7): { /* jne 0x23cb3 */ tick(s,UINT32_C(0x23ca7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23cb3);return;} }
case UINT32_C(0x23ca9): { /* push esi */ tick(s,UINT32_C(0x23ca9),1); push(s,s->r[6],32); }
case UINT32_C(0x23caa): { /* push ebx */ tick(s,UINT32_C(0x23caa),1); push(s,s->r[3],32); }
case UINT32_C(0x23cab): { /* call 0x23c08 */ tick(s,UINT32_C(0x23cab),5); uint32_t target=UINT32_C(0x23c08);push(s,UINT32_C(0x23cb0),32);s->ip=target;return; }
case UINT32_C(0x23cb0): { /* add esp, 8 */ tick(s,UINT32_C(0x23cb0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23cb3): { /* mov eax, ebx */ tick(s,UINT32_C(0x23cb3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x23cb5): { /* inc esi */ tick(s,UINT32_C(0x23cb5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x23cb6): { /* cmp esi, dword ptr [0x67880] */ tick(s,UINT32_C(0x23cb6),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23cbc): { /* jb 0x23c79 */ tick(s,UINT32_C(0x23cbc),2); if((s->flags&CF)){s->ip=UINT32_C(0x23c79);return;} }
case UINT32_C(0x23cbe): { /* pop esi */ tick(s,UINT32_C(0x23cbe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x23cbf): { /* pop ebx */ tick(s,UINT32_C(0x23cbf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23cc0): { /* ret  */ tick(s,UINT32_C(0x23cc0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23cc4): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x23cc4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x23cc9): { /* inc eax */ tick(s,UINT32_C(0x23cc9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23cca): { /* and eax, 0x1f */ tick(s,UINT32_C(0x23cca),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23ccd): { /* mov dword ptr [0x67890], eax */ tick(s,UINT32_C(0x23ccd),5); wr(s,(sb(s,3)+(UINT32_C(0x67890))),s->r[0],32); }
case UINT32_C(0x23cd2): { /* cmp eax, dword ptr [0x6788c] */ tick(s,UINT32_C(0x23cd2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6788c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23cd8): { /* jne 0x23ce3 */ tick(s,UINT32_C(0x23cd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23ce3);return;} }
case UINT32_C(0x23cda): { /* inc eax */ tick(s,UINT32_C(0x23cda),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23cdb): { /* and eax, 0x1f */ tick(s,UINT32_C(0x23cdb),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23cde): { /* mov dword ptr [0x6788c], eax */ tick(s,UINT32_C(0x23cde),5); wr(s,(sb(s,3)+(UINT32_C(0x6788c))),s->r[0],32); }
case UINT32_C(0x23ce3): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x23ce3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x23ce8): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x23ce8),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23cec): { /* mov byte ptr [eax + 0x67894], dl */ tick(s,UINT32_C(0x23cec),6); wr(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23cf2): { /* ret  */ tick(s,UINT32_C(0x23cf2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23cf4): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x23cf4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x23cf9): { /* cmp eax, dword ptr [0x6788c] */ tick(s,UINT32_C(0x23cf9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6788c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23cff): { /* jne 0x23d09 */ tick(s,UINT32_C(0x23cff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23d09);return;} }
case UINT32_C(0x23d01): { /* mov byte ptr [eax + 0x67894], 1 */ tick(s,UINT32_C(0x23d01),7); wr(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x23d08): { /* ret  */ tick(s,UINT32_C(0x23d08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23d09): { /* test eax, eax */ tick(s,UINT32_C(0x23d09),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23d0b): { /* je 0x23d17 */ tick(s,UINT32_C(0x23d0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23d17);return;} }
case UINT32_C(0x23d0d): { /* dec eax */ tick(s,UINT32_C(0x23d0d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23d0e): { /* and eax, 0x1f */ tick(s,UINT32_C(0x23d0e),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23d11): { /* mov dword ptr [0x67890], eax */ tick(s,UINT32_C(0x23d11),5); wr(s,(sb(s,3)+(UINT32_C(0x67890))),s->r[0],32); }
case UINT32_C(0x23d16): { /* ret  */ tick(s,UINT32_C(0x23d16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23d17): { /* mov dword ptr [0x67890], 0x1f */ tick(s,UINT32_C(0x23d17),10); wr(s,(sb(s,3)+(UINT32_C(0x67890))),UINT32_C(0x1f),32); }
case UINT32_C(0x23d21): { /* ret  */ tick(s,UINT32_C(0x23d21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23d24): { /* push ebx */ tick(s,UINT32_C(0x23d24),1); push(s,s->r[3],32); }
case UINT32_C(0x23d25): { /* push ebp */ tick(s,UINT32_C(0x23d25),1); push(s,s->r[5],32); }
case UINT32_C(0x23d26): { /* mov ebp, esp */ tick(s,UINT32_C(0x23d26),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x23d28): { /* sub esp, 4 */ tick(s,UINT32_C(0x23d28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23d2b): { /* cmp dword ptr [0x66d8d], 0 */ tick(s,UINT32_C(0x23d2b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d32): { /* je 0x23e96 */ tick(s,UINT32_C(0x23d32),6); if((s->flags&ZF)){s->ip=UINT32_C(0x23e96);return;} }
case UINT32_C(0x23d38): { /* cmp byte ptr [0x6f463], 0 */ tick(s,UINT32_C(0x23d38),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f463))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23d3f): { /* jne 0x23d8f */ tick(s,UINT32_C(0x23d3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23d8f);return;} }
case UINT32_C(0x23d41): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x23d41),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x23d44): { /* push eax */ tick(s,UINT32_C(0x23d44),1); push(s,s->r[0],32); }
case UINT32_C(0x23d45): { /* call 0x4ad9c */ tick(s,UINT32_C(0x23d45),5); uint32_t target=UINT32_C(0x4ad9c);push(s,UINT32_C(0x23d4a),32);s->ip=target;return; }
case UINT32_C(0x23d4a): { /* add esp, 4 */ tick(s,UINT32_C(0x23d4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23d4d): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x23d4d),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x23d50): { /* push eax */ tick(s,UINT32_C(0x23d50),1); push(s,s->r[0],32); }
case UINT32_C(0x23d51): { /* call 0x4af3e */ tick(s,UINT32_C(0x23d51),5); uint32_t target=UINT32_C(0x4af3e);push(s,UINT32_C(0x23d56),32);s->ip=target;return; }
case UINT32_C(0x23d56): { /* mov ebx, eax */ tick(s,UINT32_C(0x23d56),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x23d58): { /* add esp, 4 */ tick(s,UINT32_C(0x23d58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23d5b): { /* add eax, 0x14 */ tick(s,UINT32_C(0x23d5b),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x23d5e): { /* push eax */ tick(s,UINT32_C(0x23d5e),1); push(s,s->r[0],32); }
case UINT32_C(0x23d5f): { /* lea eax, [ebx + 4] */ tick(s,UINT32_C(0x23d5f),3); s->r[0]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x23d62): { /* push eax */ tick(s,UINT32_C(0x23d62),1); push(s,s->r[0],32); }
case UINT32_C(0x23d63): { /* lea eax, [ebx + 8] */ tick(s,UINT32_C(0x23d63),3); s->r[0]=((UINT32_C(0x8) + s->r[3])); }
case UINT32_C(0x23d66): { /* push eax */ tick(s,UINT32_C(0x23d66),1); push(s,s->r[0],32); }
case UINT32_C(0x23d67): { /* push 0x61cb8 */ tick(s,UINT32_C(0x23d67),5); push(s,UINT32_C(0x61cb8),32); }
case UINT32_C(0x23d6c): { /* push 0x6f463 */ tick(s,UINT32_C(0x23d6c),5); push(s,UINT32_C(0x6f463),32); }
case UINT32_C(0x23d71): { /* call 0x4a279 */ tick(s,UINT32_C(0x23d71),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x23d76),32);s->ip=target;return; }
case UINT32_C(0x23d76): { /* add esp, 0x14 */ tick(s,UINT32_C(0x23d76),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23d79): { /* add ebx, 0xb */ tick(s,UINT32_C(0x23d79),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23d7c): { /* push ebx */ tick(s,UINT32_C(0x23d7c),1); push(s,s->r[3],32); }
case UINT32_C(0x23d7d): { /* push 0x61ccc */ tick(s,UINT32_C(0x23d7d),5); push(s,UINT32_C(0x61ccc),32); }
case UINT32_C(0x23d82): { /* push 0x6f458 */ tick(s,UINT32_C(0x23d82),5); push(s,UINT32_C(0x6f458),32); }
case UINT32_C(0x23d87): { /* call 0x4a279 */ tick(s,UINT32_C(0x23d87),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x23d8c),32);s->ip=target;return; }
case UINT32_C(0x23d8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x23d8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23d8f): { /* cmp dword ptr [0x678cc], 0 */ tick(s,UINT32_C(0x23d8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678cc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23d96): { /* je 0x23dab */ tick(s,UINT32_C(0x23d96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23dab);return;} }
case UINT32_C(0x23d98): { /* push 0x61cd4 */ tick(s,UINT32_C(0x23d98),5); push(s,UINT32_C(0x61cd4),32); }
case UINT32_C(0x23d9d): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23d9d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23da3): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23da3),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23da8),32);s->ip=target;return; }
case UINT32_C(0x23da8): { /* add esp, 8 */ tick(s,UINT32_C(0x23da8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23dab): { /* mov dword ptr [0x678c4], 1 */ tick(s,UINT32_C(0x23dab),10); wr(s,(sb(s,3)+(UINT32_C(0x678c4))),UINT32_C(0x1),32); }
case UINT32_C(0x23db5): { /* inc dword ptr [0x678cc] */ tick(s,UINT32_C(0x23db5),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x678cc))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x678cc))),v,32); }
case UINT32_C(0x23dbb): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x23dbb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23dc2): { /* je 0x23dcb */ tick(s,UINT32_C(0x23dc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23dcb);return;} }
case UINT32_C(0x23dc4): { /* mov ebx, 0x61cdc */ tick(s,UINT32_C(0x23dc4),5); s->r[3]=(UINT32_C(0x61cdc)); }
case UINT32_C(0x23dc9): { /* jmp 0x23dd0 */ tick(s,UINT32_C(0x23dc9),2); s->ip=UINT32_C(0x23dd0);return; }
case UINT32_C(0x23dcb): { /* mov ebx, 0x61cd8 */ tick(s,UINT32_C(0x23dcb),5); s->r[3]=(UINT32_C(0x61cd8)); }
case UINT32_C(0x23dd0): { /* push ebx */ tick(s,UINT32_C(0x23dd0),1); push(s,s->r[3],32); }
case UINT32_C(0x23dd1): { /* push dword ptr [0x66c8c] */ tick(s,UINT32_C(0x23dd1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c8c))),32),32); }
case UINT32_C(0x23dd7): { /* push dword ptr [0x66c94] */ tick(s,UINT32_C(0x23dd7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c94))),32),32); }
case UINT32_C(0x23ddd): { /* je 0x23de6 */ tick(s,UINT32_C(0x23ddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23de6);return;} }
case UINT32_C(0x23ddf): { /* mov ebx, 0x61cd8 */ tick(s,UINT32_C(0x23ddf),5); s->r[3]=(UINT32_C(0x61cd8)); }
case UINT32_C(0x23de4): { /* jmp 0x23dec */ tick(s,UINT32_C(0x23de4),2); s->ip=UINT32_C(0x23dec);return; }
case UINT32_C(0x23de6): { /* mov ebx, dword ptr [0x66c7c] */ tick(s,UINT32_C(0x23de6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32)); }
case UINT32_C(0x23dec): { /* push ebx */ tick(s,UINT32_C(0x23dec),1); push(s,s->r[3],32); }
case UINT32_C(0x23ded): { /* push dword ptr [0x66c90] */ tick(s,UINT32_C(0x23ded),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c90))),32),32); }
case UINT32_C(0x23df3): { /* push 0x61ce0 */ tick(s,UINT32_C(0x23df3),5); push(s,UINT32_C(0x61ce0),32); }
case UINT32_C(0x23df8): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23df8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23dfe): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23dfe),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23e03),32);s->ip=target;return; }
case UINT32_C(0x23e03): { /* add esp, 0x1c */ tick(s,UINT32_C(0x23e03),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23e06): { /* push 0x6f458 */ tick(s,UINT32_C(0x23e06),5); push(s,UINT32_C(0x6f458),32); }
case UINT32_C(0x23e0b): { /* push 0x6f463 */ tick(s,UINT32_C(0x23e0b),5); push(s,UINT32_C(0x6f463),32); }
case UINT32_C(0x23e10): { /* push 0x61cec */ tick(s,UINT32_C(0x23e10),5); push(s,UINT32_C(0x61cec),32); }
case UINT32_C(0x23e15): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23e15),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23e1b): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23e1b),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23e20),32);s->ip=target;return; }
case UINT32_C(0x23e20): { /* add esp, 0x10 */ tick(s,UINT32_C(0x23e20),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23e23): { /* inc dword ptr [0x678c4] */ tick(s,UINT32_C(0x23e23),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x678c4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x678c4))),v,32); }
case UINT32_C(0x23e29): { /* cmp dword ptr [0x66d91], 0 */ tick(s,UINT32_C(0x23e29),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d91))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23e30): { /* je 0x23e3a */ tick(s,UINT32_C(0x23e30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23e3a);return;} }
case UINT32_C(0x23e32): { /* push dword ptr [0x66d91] */ tick(s,UINT32_C(0x23e32),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d91))),32),32); }
case UINT32_C(0x23e38): { /* jmp 0x23e50 */ tick(s,UINT32_C(0x23e38),2); s->ip=UINT32_C(0x23e50);return; }
case UINT32_C(0x23e3a): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x23e3a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23e41): { /* je 0x23e4b */ tick(s,UINT32_C(0x23e41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23e4b);return;} }
case UINT32_C(0x23e43): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x23e43),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x23e49): { /* jmp 0x23e50 */ tick(s,UINT32_C(0x23e49),2); s->ip=UINT32_C(0x23e50);return; }
case UINT32_C(0x23e4b): { /* push 0x61d04 */ tick(s,UINT32_C(0x23e4b),5); push(s,UINT32_C(0x61d04),32); }
case UINT32_C(0x23e50): { /* push 0x61cf8 */ tick(s,UINT32_C(0x23e50),5); push(s,UINT32_C(0x61cf8),32); }
case UINT32_C(0x23e55): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23e55),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23e5b): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23e5b),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23e60),32);s->ip=target;return; }
case UINT32_C(0x23e60): { /* add esp, 0xc */ tick(s,UINT32_C(0x23e60),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23e63): { /* push 0x61d18 */ tick(s,UINT32_C(0x23e63),5); push(s,UINT32_C(0x61d18),32); }
case UINT32_C(0x23e68): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23e68),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23e6e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23e6e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23e73),32);s->ip=target;return; }
case UINT32_C(0x23e73): { /* add esp, 8 */ tick(s,UINT32_C(0x23e73),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23e76): { /* push dword ptr [0x678cc] */ tick(s,UINT32_C(0x23e76),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678cc))),32),32); }
case UINT32_C(0x23e7c): { /* push 0x61d20 */ tick(s,UINT32_C(0x23e7c),5); push(s,UINT32_C(0x61d20),32); }
case UINT32_C(0x23e81): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23e81),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23e87): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23e87),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23e8c),32);s->ip=target;return; }
case UINT32_C(0x23e8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x23e8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23e8f): { /* add dword ptr [0x678c4], 2 */ tick(s,UINT32_C(0x23e8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678c4))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x678c4))),v,32); }
case UINT32_C(0x23e96): { /* leave  */ tick(s,UINT32_C(0x23e96),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x23e97): { /* pop ebx */ tick(s,UINT32_C(0x23e97),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23e98): { /* ret  */ tick(s,UINT32_C(0x23e98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23e9c): { /* push ebx */ tick(s,UINT32_C(0x23e9c),1); push(s,s->r[3],32); }
case UINT32_C(0x23e9d): { /* mov eax, dword ptr [0x66e75] */ tick(s,UINT32_C(0x23e9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32)); }
case UINT32_C(0x23ea2): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x23ea2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ea6): { /* jle 0x23eba */ tick(s,UINT32_C(0x23ea6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23eba);return;} }
case UINT32_C(0x23ea8): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x23ea8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x23eac): { /* jne 0x23eba */ tick(s,UINT32_C(0x23eac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23eba);return;} }
case UINT32_C(0x23eae): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x23eae),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x23eb0): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x23eb0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x23eb3): { /* je 0x23eba */ tick(s,UINT32_C(0x23eb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23eba);return;} }
case UINT32_C(0x23eb5): { /* cmp byte ptr [edx], 0x1a */ tick(s,UINT32_C(0x23eb5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x23eb8): { /* jne 0x23eca */ tick(s,UINT32_C(0x23eb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23eca);return;} }
case UINT32_C(0x23eba): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x23eba),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x23ec0): { /* call 0x49ed0 */ tick(s,UINT32_C(0x23ec0),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x23ec5),32);s->ip=target;return; }
case UINT32_C(0x23ec5): { /* add esp, 4 */ tick(s,UINT32_C(0x23ec5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ec8): { /* jmp 0x23edc */ tick(s,UINT32_C(0x23ec8),2); s->ip=UINT32_C(0x23edc);return; }
case UINT32_C(0x23eca): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x23eca),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x23ecd): { /* mov eax, dword ptr [0x66e75] */ tick(s,UINT32_C(0x23ecd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32)); }
case UINT32_C(0x23ed2): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x23ed2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x23ed4): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x23ed4),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x23ed7): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x23ed7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x23ed9): { /* movzx eax, byte ptr [edx] */ tick(s,UINT32_C(0x23ed9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x23edc): { /* cmp eax, -1 */ tick(s,UINT32_C(0x23edc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x23edf): { /* je 0x23ee6 */ tick(s,UINT32_C(0x23edf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23ee6);return;} }
case UINT32_C(0x23ee1): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x23ee1),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x23ee4): { /* jne 0x23e9d */ tick(s,UINT32_C(0x23ee4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23e9d);return;} }
case UINT32_C(0x23ee6): { /* pop ebx */ tick(s,UINT32_C(0x23ee6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x23ee7): { /* ret  */ tick(s,UINT32_C(0x23ee7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23ee8): { /* cmp byte ptr [0x678b8], 0 */ tick(s,UINT32_C(0x23ee8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678b8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23eef): { /* je 0x23f2e */ tick(s,UINT32_C(0x23eef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23f2e);return;} }
case UINT32_C(0x23ef1): { /* push dword ptr [0x6f44c] */ tick(s,UINT32_C(0x23ef1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),32); }
case UINT32_C(0x23ef7): { /* push dword ptr [0x678bc] */ tick(s,UINT32_C(0x23ef7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678bc))),32),32); }
case UINT32_C(0x23efd): { /* push 0x61d28 */ tick(s,UINT32_C(0x23efd),5); push(s,UINT32_C(0x61d28),32); }
case UINT32_C(0x23f02): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f02),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23f08): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23f08),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23f0d),32);s->ip=target;return; }
case UINT32_C(0x23f0d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x23f0d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23f10): { /* push 0x61cd8 */ tick(s,UINT32_C(0x23f10),5); push(s,UINT32_C(0x61cd8),32); }
case UINT32_C(0x23f15): { /* push dword ptr [0x678c0] */ tick(s,UINT32_C(0x23f15),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678c0))),32),32); }
case UINT32_C(0x23f1b): { /* push 0x61d2c */ tick(s,UINT32_C(0x23f1b),5); push(s,UINT32_C(0x61d2c),32); }
case UINT32_C(0x23f20): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f20),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23f26): { /* call 0x49dc3 */ tick(s,UINT32_C(0x23f26),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x23f2b),32);s->ip=target;return; }
case UINT32_C(0x23f2b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x23f2b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23f2e): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f2e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23f34): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x23f34),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x23f38): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x23f38),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x23f3d),32);s->ip=target;return; }
case UINT32_C(0x23f3d): { /* add esp, 8 */ tick(s,UINT32_C(0x23f3d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23f40): { /* mov eax, dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32)); }
case UINT32_C(0x23f45): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x23f45),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x23f49): { /* jne 0x23f56 */ tick(s,UINT32_C(0x23f49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23f56);return;} }
case UINT32_C(0x23f4b): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x23f4b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x23f4e): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x23f4e),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x23f51): { /* cmp edx, 1 */ tick(s,UINT32_C(0x23f51),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x23f54): { /* ja 0x23f83 */ tick(s,UINT32_C(0x23f54),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x23f83);return;} }
case UINT32_C(0x23f56): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f56),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23f5c): { /* push 0xa */ tick(s,UINT32_C(0x23f5c),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x23f5e): { /* call 0x49e28 */ tick(s,UINT32_C(0x23f5e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x23f63),32);s->ip=target;return; }
case UINT32_C(0x23f63): { /* add esp, 8 */ tick(s,UINT32_C(0x23f63),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23f66): { /* mov eax, eax */ tick(s,UINT32_C(0x23f66),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x23f68): { /* mov eax, dword ptr [0x678c4] */ tick(s,UINT32_C(0x23f68),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x678c4))),32)); }
case UINT32_C(0x23f6d): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x23f6d),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x23f70): { /* mov dword ptr [0x678c4], edx */ tick(s,UINT32_C(0x23f70),6); wr(s,(sb(s,3)+(UINT32_C(0x678c4))),s->r[2],32); }
case UINT32_C(0x23f76): { /* cmp eax, dword ptr [0x66d8d] */ tick(s,UINT32_C(0x23f76),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d8d))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x23f7c): { /* jae 0x23d24 */ tick(s,UINT32_C(0x23f7c),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x23d24);return;} }
case UINT32_C(0x23f82): { /* ret  */ tick(s,UINT32_C(0x23f82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x23f83): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x23f83),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x23f85): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x23f85),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x23f88): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x23f88),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23f8a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x23f8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x23f8c): { /* jne 0x23fa0 */ tick(s,UINT32_C(0x23f8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23fa0);return;} }
case UINT32_C(0x23f8e): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x23f8e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x23f94): { /* push 0xa */ tick(s,UINT32_C(0x23f94),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x23f96): { /* call 0x49e28 */ tick(s,UINT32_C(0x23f96),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x23f9b),32);s->ip=target;return; }
case UINT32_C(0x23f9b): { /* add esp, 8 */ tick(s,UINT32_C(0x23f9b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23f9e): { /* jmp 0x23f68 */ tick(s,UINT32_C(0x23f9e),2); s->ip=UINT32_C(0x23f68);return; }
case UINT32_C(0x23fa0): { /* mov eax, dword ptr [0x66d61] */ tick(s,UINT32_C(0x23fa0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32)); }
case UINT32_C(0x23fa5): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x23fa5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x23fa9): { /* mov eax, dword ptr [0x66d61] */ tick(s,UINT32_C(0x23fa9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32)); }
case UINT32_C(0x23fae): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x23fae),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x23fb1): { /* mov eax, dword ptr [0x66d61] */ tick(s,UINT32_C(0x23fb1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32)); }
case UINT32_C(0x23fb6): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x23fb6),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x23fb8): { /* jmp 0x23f68 */ tick(s,UINT32_C(0x23fb8),2); s->ip=UINT32_C(0x23f68);return; }
case UINT32_C(0x23fbc): { /* push ebx */ tick(s,UINT32_C(0x23fbc),1); push(s,s->r[3],32); }
case UINT32_C(0x23fbd): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x23fbd),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x23fc1): { /* mov byte ptr [ebx + 0x1fe], 0xa */ tick(s,UINT32_C(0x23fc1),7); wr(s,(sb(s,3)+(UINT32_C(0x1fe) + s->r[3])),UINT32_C(0xa),8); }
case UINT32_C(0x23fc8): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x23fc8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x23fce): { /* push 0x200 */ tick(s,UINT32_C(0x23fce),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x23fd3): { /* push ebx */ tick(s,UINT32_C(0x23fd3),1); push(s,s->r[3],32); }
case UINT32_C(0x23fd4): { /* call 0x4af57 */ tick(s,UINT32_C(0x23fd4),5); uint32_t target=UINT32_C(0x4af57);push(s,UINT32_C(0x23fd9),32);s->ip=target;return; }
case UINT32_C(0x23fd9): { /* add esp, 0xc */ tick(s,UINT32_C(0x23fd9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23fdc): { /* test eax, eax */ tick(s,UINT32_C(0x23fdc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x23fde): { /* je 0x24009 */ tick(s,UINT32_C(0x23fde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24009);return;} }
case UINT32_C(0x23fe0): { /* cmp byte ptr [ebx + 0x1fe], 0xa */ tick(s,UINT32_C(0x23fe0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1fe) + s->r[3])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x23fe7): { /* je 0x23ff0 */ tick(s,UINT32_C(0x23fe7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23ff0);return;} }
case UINT32_C(0x23fe9): { /* call 0x23e9c */ tick(s,UINT32_C(0x23fe9),5); uint32_t target=UINT32_C(0x23e9c);push(s,UINT32_C(0x23fee),32);s->ip=target;return; }
case UINT32_C(0x23fee): { /* jmp 0x24004 */ tick(s,UINT32_C(0x23fee),2); s->ip=UINT32_C(0x24004);return; }
case UINT32_C(0x23ff0): { /* push ebx */ tick(s,UINT32_C(0x23ff0),1); push(s,s->r[3],32); }
case UINT32_C(0x23ff1): { /* call 0x49de3 */ tick(s,UINT32_C(0x23ff1),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x23ff6),32);s->ip=target;return; }
case UINT32_C(0x23ff6): { /* add esp, 4 */ tick(s,UINT32_C(0x23ff6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x23ff9): { /* dec eax */ tick(s,UINT32_C(0x23ff9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x23ffa): { /* add ebx, eax */ tick(s,UINT32_C(0x23ffa),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x23ffc): { /* cmp byte ptr [ebx], 0xa */ tick(s,UINT32_C(0x23ffc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x23fff): { /* jne 0x24004 */ tick(s,UINT32_C(0x23fff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24004);return;} }
s->ip=UINT32_C(0x24001);return;
default: fail(s,"untranslated instruction address"); }}
