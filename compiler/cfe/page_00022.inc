static void page_22(CPU *s) { switch(s->ip) {
case UINT32_C(0x22000): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22000),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22006): { /* jb 0x2200d */ tick(s,UINT32_C(0x22006),2); if((s->flags&CF)){s->ip=UINT32_C(0x2200d);return;} }
case UINT32_C(0x22008): { /* call 0x21458 */ tick(s,UINT32_C(0x22008),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2200d),32);s->ip=target;return; }
case UINT32_C(0x2200d): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2200d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22012): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22012),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22018): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22018),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2201b): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2201b),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22021): { /* add eax, edx */ tick(s,UINT32_C(0x22021),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22023): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22023),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22029): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22029),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2202b): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2202b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22031),32);s->ip=target;return; }
case UINT32_C(0x22031): { /* mov byte ptr [0x6f488], 0x2c */ tick(s,UINT32_C(0x22031),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2c),8); }
case UINT32_C(0x22038): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22038),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2203d): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2203d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22042): { /* dec dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22042),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),v,32); }
case UINT32_C(0x22048): { /* add eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22048),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2204e): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x2204e),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x22051): { /* push eax */ tick(s,UINT32_C(0x22051),1); push(s,s->r[0],32); }
case UINT32_C(0x22052): { /* call 0x12414 */ tick(s,UINT32_C(0x22052),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x22057),32);s->ip=target;return; }
case UINT32_C(0x22057): { /* add esp, 4 */ tick(s,UINT32_C(0x22057),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2205a): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2205a),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2205f): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x2205f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x22064): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x22064),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2206b): { /* je 0x216bf */ tick(s,UINT32_C(0x2206b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x22071): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22071),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22076): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22076),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2207c): { /* jb 0x22083 */ tick(s,UINT32_C(0x2207c),2); if((s->flags&CF)){s->ip=UINT32_C(0x22083);return;} }
case UINT32_C(0x2207e): { /* call 0x21458 */ tick(s,UINT32_C(0x2207e),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22083),32);s->ip=target;return; }
case UINT32_C(0x22083): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22083),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22088): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22088),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2208e): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2208e),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22091): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22091),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22097): { /* add eax, edx */ tick(s,UINT32_C(0x22097),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22099): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22099),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2209f): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2209f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220a1): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x220a1),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x220a7),32);s->ip=target;return; }
case UINT32_C(0x220a7): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x220a7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x220ac): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x220ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x220b3): { /* jne 0x22071 */ tick(s,UINT32_C(0x220b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22071);return;} }
case UINT32_C(0x220b5): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x220b5),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x220bc): { /* call 0x238a0 */ tick(s,UINT32_C(0x220bc),5); uint32_t target=UINT32_C(0x238a0);push(s,UINT32_C(0x220c1),32);s->ip=target;return; }
case UINT32_C(0x220c1): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x220c1),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x220c6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x220c6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x220cb): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x220cb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x220d1): { /* jb 0x220d8 */ tick(s,UINT32_C(0x220d1),2); if((s->flags&CF)){s->ip=UINT32_C(0x220d8);return;} }
case UINT32_C(0x220d3): { /* call 0x21458 */ tick(s,UINT32_C(0x220d3),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x220d8),32);s->ip=target;return; }
case UINT32_C(0x220d8): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x220d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x220dd): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x220dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x220e3): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x220e3),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x220e6): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x220e6),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x220ec): { /* add eax, edx */ tick(s,UINT32_C(0x220ec),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x220ee): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x220ee),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x220f4): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x220f4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x220f6): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x220f6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x220fc),32);s->ip=target;return; }
case UINT32_C(0x220fc): { /* mov byte ptr [0x6f488], 0x13 */ tick(s,UINT32_C(0x220fc),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x13),8); }
case UINT32_C(0x22103): { /* cmp dword ptr [0x6cc44], 0x27 */ tick(s,UINT32_C(0x22103),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x2210a): { /* jne 0x2214e */ tick(s,UINT32_C(0x2210a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2214e);return;} }
case UINT32_C(0x2210c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2210c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22111): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22111),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22117): { /* jb 0x2211e */ tick(s,UINT32_C(0x22117),2); if((s->flags&CF)){s->ip=UINT32_C(0x2211e);return;} }
case UINT32_C(0x22119): { /* call 0x21458 */ tick(s,UINT32_C(0x22119),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2211e),32);s->ip=target;return; }
case UINT32_C(0x2211e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2211e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22123): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22123),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22129): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22129),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2212c): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2212c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22132): { /* add eax, edx */ tick(s,UINT32_C(0x22132),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22134): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22134),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2213a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2213c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2213c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22142),32);s->ip=target;return; }
case UINT32_C(0x22142): { /* mov byte ptr [0x6f488], 2 */ tick(s,UINT32_C(0x22142),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2),8); }
case UINT32_C(0x22149): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22149),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2214e): { /* cmp dword ptr [0x6cc44], 0x27 */ tick(s,UINT32_C(0x2214e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x22155): { /* jne 0x22192 */ tick(s,UINT32_C(0x22155),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22192);return;} }
case UINT32_C(0x22157): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22157),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2215c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2215c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22162): { /* jb 0x22169 */ tick(s,UINT32_C(0x22162),2); if((s->flags&CF)){s->ip=UINT32_C(0x22169);return;} }
case UINT32_C(0x22164): { /* call 0x21458 */ tick(s,UINT32_C(0x22164),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22169),32);s->ip=target;return; }
case UINT32_C(0x22169): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22169),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2216e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2216e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22174): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22174),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22177): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22177),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2217d): { /* add eax, edx */ tick(s,UINT32_C(0x2217d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2217f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2217f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22185): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22185),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22187): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22187),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2218d),32);s->ip=target;return; }
case UINT32_C(0x2218d): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2218d),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22192): { /* cmp dword ptr [0x6cc44], 0x5c */ tick(s,UINT32_C(0x22192),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x22199): { /* jne 0x2221d */ tick(s,UINT32_C(0x22199),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2221d);return;} }
case UINT32_C(0x2219f): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2219f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x221a4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x221a4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x221aa): { /* jb 0x221b1 */ tick(s,UINT32_C(0x221aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x221b1);return;} }
case UINT32_C(0x221ac): { /* call 0x21458 */ tick(s,UINT32_C(0x221ac),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x221b1),32);s->ip=target;return; }
case UINT32_C(0x221b1): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x221b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x221b6): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x221b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x221bc): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x221bc),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x221bf): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x221bf),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x221c5): { /* add eax, edx */ tick(s,UINT32_C(0x221c5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x221c7): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x221c7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221cd): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x221cd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x221cf): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x221cf),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x221d5),32);s->ip=target;return; }
case UINT32_C(0x221d5): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x221d5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x221dc): { /* je 0x2214e */ tick(s,UINT32_C(0x221dc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2214e);return;} }
case UINT32_C(0x221e2): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x221e2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x221e7): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x221e7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x221ed): { /* jb 0x221f4 */ tick(s,UINT32_C(0x221ed),2); if((s->flags&CF)){s->ip=UINT32_C(0x221f4);return;} }
case UINT32_C(0x221ef): { /* call 0x21458 */ tick(s,UINT32_C(0x221ef),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x221f4),32);s->ip=target;return; }
case UINT32_C(0x221f4): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x221f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x221f9): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x221f9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x221ff): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x221ff),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22202): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22202),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22208): { /* add eax, edx */ tick(s,UINT32_C(0x22208),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2220a): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2220a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22210): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22210),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22212): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22212),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22218),32);s->ip=target;return; }
case UINT32_C(0x22218): { /* jmp 0x2214e */ tick(s,UINT32_C(0x22218),5); s->ip=UINT32_C(0x2214e);return; }
case UINT32_C(0x2221d): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x2221d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x22224): { /* jne 0x22232 */ tick(s,UINT32_C(0x22224),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22232);return;} }
case UINT32_C(0x22226): { /* mov byte ptr [0x6f488], 0 */ tick(s,UINT32_C(0x22226),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x0),8); }
case UINT32_C(0x2222d): { /* jmp 0x216bf */ tick(s,UINT32_C(0x2222d),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22232): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22232),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22239): { /* jne 0x22247 */ tick(s,UINT32_C(0x22239),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22247);return;} }
case UINT32_C(0x2223b): { /* mov byte ptr [0x6f488], 1 */ tick(s,UINT32_C(0x2223b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1),8); }
case UINT32_C(0x22242): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22242),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22247): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22247),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2224c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2224c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22252): { /* jb 0x22259 */ tick(s,UINT32_C(0x22252),2); if((s->flags&CF)){s->ip=UINT32_C(0x22259);return;} }
case UINT32_C(0x22254): { /* call 0x21458 */ tick(s,UINT32_C(0x22254),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22259),32);s->ip=target;return; }
case UINT32_C(0x22259): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22259),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2225e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2225e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22264): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22264),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22267): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22267),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2226d): { /* add eax, edx */ tick(s,UINT32_C(0x2226d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2226f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2226f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22275): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22275),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22277): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22277),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2227d),32);s->ip=target;return; }
case UINT32_C(0x2227d): { /* jmp 0x2214e */ tick(s,UINT32_C(0x2227d),5); s->ip=UINT32_C(0x2214e);return; }
case UINT32_C(0x22282): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22282),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22287): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22287),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2228d): { /* jb 0x22294 */ tick(s,UINT32_C(0x2228d),2); if((s->flags&CF)){s->ip=UINT32_C(0x22294);return;} }
case UINT32_C(0x2228f): { /* call 0x21458 */ tick(s,UINT32_C(0x2228f),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22294),32);s->ip=target;return; }
case UINT32_C(0x22294): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22294),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22299): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22299),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2229f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2229f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x222a2): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x222a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x222a8): { /* add eax, edx */ tick(s,UINT32_C(0x222a8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x222aa): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x222aa),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222b0): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x222b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x222b2): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x222b2),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x222b8),32);s->ip=target;return; }
case UINT32_C(0x222b8): { /* mov byte ptr [0x6f488], 0x14 */ tick(s,UINT32_C(0x222b8),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x14),8); }
case UINT32_C(0x222bf): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x222bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x222c4): { /* test byte ptr [eax + 0x67779], 0x20 */ tick(s,UINT32_C(0x222c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x222cb): { /* jne 0x22305 */ tick(s,UINT32_C(0x222cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22305);return;} }
case UINT32_C(0x222cd): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x222cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x222d2): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x222d2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x222d8): { /* jb 0x222df */ tick(s,UINT32_C(0x222d8),2); if((s->flags&CF)){s->ip=UINT32_C(0x222df);return;} }
case UINT32_C(0x222da): { /* call 0x21458 */ tick(s,UINT32_C(0x222da),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x222df),32);s->ip=target;return; }
case UINT32_C(0x222df): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x222df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x222e4): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x222e4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x222ea): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x222ea),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x222ed): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x222ed),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x222f3): { /* add eax, edx */ tick(s,UINT32_C(0x222f3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x222f5): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x222f5),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222fb): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x222fb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x222fd): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x222fd),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22303),32);s->ip=target;return; }
case UINT32_C(0x22303): { /* jmp 0x222bf */ tick(s,UINT32_C(0x22303),2); s->ip=UINT32_C(0x222bf);return; }
case UINT32_C(0x22305): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x22305),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x22308): { /* jne 0x22345 */ tick(s,UINT32_C(0x22308),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22345);return;} }
case UINT32_C(0x2230a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2230a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2230f): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2230f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22315): { /* jb 0x2231c */ tick(s,UINT32_C(0x22315),2); if((s->flags&CF)){s->ip=UINT32_C(0x2231c);return;} }
case UINT32_C(0x22317): { /* call 0x21458 */ tick(s,UINT32_C(0x22317),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x2231c),32);s->ip=target;return; }
case UINT32_C(0x2231c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2231c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22321): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22321),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22327): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22327),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2232a): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2232a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22330): { /* add eax, edx */ tick(s,UINT32_C(0x22330),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22332): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22332),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22338): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22338),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2233a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2233a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22340),32);s->ip=target;return; }
case UINT32_C(0x22340): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22340),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22345): { /* cmp eax, 0x5c */ tick(s,UINT32_C(0x22345),3); uint32_t a=s->r[0],b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x22348): { /* jne 0x223d9 */ tick(s,UINT32_C(0x22348),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x223d9);return;} }
case UINT32_C(0x2234e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2234e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22353): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22353),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22359): { /* jb 0x22360 */ tick(s,UINT32_C(0x22359),2); if((s->flags&CF)){s->ip=UINT32_C(0x22360);return;} }
case UINT32_C(0x2235b): { /* call 0x21458 */ tick(s,UINT32_C(0x2235b),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22360),32);s->ip=target;return; }
case UINT32_C(0x22360): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22360),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22365): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22365),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2236b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2236b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2236e): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2236e),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22374): { /* add eax, edx */ tick(s,UINT32_C(0x22374),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22376): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22376),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2237c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2237c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2237e): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2237e),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22384),32);s->ip=target;return; }
case UINT32_C(0x22384): { /* cmp byte ptr [0x6f49c], 0 */ tick(s,UINT32_C(0x22384),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f49c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2238b): { /* jne 0x222bf */ tick(s,UINT32_C(0x2238b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222bf);return;} }
case UINT32_C(0x22391): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22391),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22398): { /* je 0x222bf */ tick(s,UINT32_C(0x22398),6); if((s->flags&ZF)){s->ip=UINT32_C(0x222bf);return;} }
case UINT32_C(0x2239e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2239e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x223a3): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x223a3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x223a9): { /* jb 0x223b0 */ tick(s,UINT32_C(0x223a9),2); if((s->flags&CF)){s->ip=UINT32_C(0x223b0);return;} }
case UINT32_C(0x223ab): { /* call 0x21458 */ tick(s,UINT32_C(0x223ab),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x223b0),32);s->ip=target;return; }
case UINT32_C(0x223b0): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x223b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x223b5): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x223b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x223bb): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x223bb),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x223be): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x223be),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x223c4): { /* add eax, edx */ tick(s,UINT32_C(0x223c4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x223c6): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x223c6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x223cc): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x223cc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x223ce): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x223ce),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x223d4),32);s->ip=target;return; }
case UINT32_C(0x223d4): { /* jmp 0x222bf */ tick(s,UINT32_C(0x223d4),5); s->ip=UINT32_C(0x222bf);return; }
case UINT32_C(0x223d9): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x223d9),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x223dc): { /* jne 0x22b5b */ tick(s,UINT32_C(0x223dc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b5b);return;} }
case UINT32_C(0x223e2): { /* mov byte ptr [0x6f488], 3 */ tick(s,UINT32_C(0x223e2),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3),8); }
case UINT32_C(0x223e9): { /* jmp 0x216bf */ tick(s,UINT32_C(0x223e9),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x223ee): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x223ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x223f3): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x223f3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x223f9): { /* jb 0x22400 */ tick(s,UINT32_C(0x223f9),2); if((s->flags&CF)){s->ip=UINT32_C(0x22400);return;} }
case UINT32_C(0x223fb): { /* call 0x21458 */ tick(s,UINT32_C(0x223fb),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22400),32);s->ip=target;return; }
case UINT32_C(0x22400): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22400),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22405): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22405),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2240b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2240b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2240e): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x2240e),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22414): { /* add eax, edx */ tick(s,UINT32_C(0x22414),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22416): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22416),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2241c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2241c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2241e): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2241e),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22424),32);s->ip=target;return; }
case UINT32_C(0x22424): { /* mov byte ptr [0x6f488], 0x2d */ tick(s,UINT32_C(0x22424),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2d),8); }
case UINT32_C(0x2242b): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x2242b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22432): { /* jne 0x22476 */ tick(s,UINT32_C(0x22432),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22476);return;} }
case UINT32_C(0x22434): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22434),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22439): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22439),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2243f): { /* jb 0x22446 */ tick(s,UINT32_C(0x2243f),2); if((s->flags&CF)){s->ip=UINT32_C(0x22446);return;} }
case UINT32_C(0x22441): { /* call 0x21458 */ tick(s,UINT32_C(0x22441),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22446),32);s->ip=target;return; }
case UINT32_C(0x22446): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22446),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2244b): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2244b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22451): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22451),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22454): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22454),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2245a): { /* add eax, edx */ tick(s,UINT32_C(0x2245a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2245c): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2245c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22462): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22462),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22464): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22464),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2246a),32);s->ip=target;return; }
case UINT32_C(0x2246a): { /* mov byte ptr [0x6f488], 0x2e */ tick(s,UINT32_C(0x2246a),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2e),8); }
case UINT32_C(0x22471): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22471),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22476): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22476),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2247b): { /* dec eax */ tick(s,UINT32_C(0x2247b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2247c): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x2247c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22483): { /* jne 0x2288e */ tick(s,UINT32_C(0x22483),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2288e);return;} }
case UINT32_C(0x22489): { /* mov byte ptr [0x6cc61], 1 */ tick(s,UINT32_C(0x22489),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc61))),UINT32_C(0x1),8); }
case UINT32_C(0x22490): { /* cmp byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x22490),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22497): { /* je 0x2277a */ tick(s,UINT32_C(0x22497),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2277a);return;} }
case UINT32_C(0x2249d): { /* cmp byte ptr [0x6f4a2], 0 */ tick(s,UINT32_C(0x2249d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x224a4): { /* je 0x2277a */ tick(s,UINT32_C(0x224a4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2277a);return;} }
case UINT32_C(0x224aa): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x224aa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x224b0): { /* mov dword ptr [0x6f48d], eax */ tick(s,UINT32_C(0x224b0),5); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[0],32); }
case UINT32_C(0x224b5): { /* movsx eax, byte ptr [edx + eax] */ tick(s,UINT32_C(0x224b5),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),8)); }
case UINT32_C(0x224b9): { /* push eax */ tick(s,UINT32_C(0x224b9),1); push(s,s->r[0],32); }
case UINT32_C(0x224ba): { /* call 0x12414 */ tick(s,UINT32_C(0x224ba),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x224bf),32);s->ip=target;return; }
case UINT32_C(0x224bf): { /* add esp, 4 */ tick(s,UINT32_C(0x224bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x224c2): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x224c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x224c9): { /* je 0x22530 */ tick(s,UINT32_C(0x224c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22530);return;} }
case UINT32_C(0x224cb): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x224cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x224d0): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x224d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x224d4): { /* jne 0x224e1 */ tick(s,UINT32_C(0x224d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x224e1);return;} }
case UINT32_C(0x224d6): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x224d6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x224d9): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x224d9),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x224dc): { /* cmp edx, 1 */ tick(s,UINT32_C(0x224dc),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x224df): { /* ja 0x224f7 */ tick(s,UINT32_C(0x224df),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x224f7);return;} }
case UINT32_C(0x224e1): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x224e1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x224e7): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x224e7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x224ed): { /* call 0x49e28 */ tick(s,UINT32_C(0x224ed),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x224f2),32);s->ip=target;return; }
case UINT32_C(0x224f2): { /* add esp, 8 */ tick(s,UINT32_C(0x224f2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x224f5): { /* jmp 0x22530 */ tick(s,UINT32_C(0x224f5),2); s->ip=UINT32_C(0x22530);return; }
case UINT32_C(0x224f7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x224f7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x224f9): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x224f9),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x224ff): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x224ff),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22501): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x22501),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22504): { /* jne 0x22518 */ tick(s,UINT32_C(0x22504),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22518);return;} }
case UINT32_C(0x22506): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22506),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2250c): { /* push 0xa */ tick(s,UINT32_C(0x2250c),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2250e): { /* call 0x49e28 */ tick(s,UINT32_C(0x2250e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22513),32);s->ip=target;return; }
case UINT32_C(0x22513): { /* add esp, 8 */ tick(s,UINT32_C(0x22513),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22516): { /* jmp 0x22530 */ tick(s,UINT32_C(0x22516),2); s->ip=UINT32_C(0x22530);return; }
case UINT32_C(0x22518): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22518),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2251d): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x2251d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x22521): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22521),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22526): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22526),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x22529): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22529),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2252e): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x2252e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x22530): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22530),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22536),32);s->ip=target;return; }
case UINT32_C(0x22536): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x22536),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x2253d): { /* je 0x225a4 */ tick(s,UINT32_C(0x2253d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x225a4);return;} }
case UINT32_C(0x2253f): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2253f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22544): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x22544),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x22548): { /* jne 0x22555 */ tick(s,UINT32_C(0x22548),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22555);return;} }
case UINT32_C(0x2254a): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2254a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2254d): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2254d),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22550): { /* cmp edx, 1 */ tick(s,UINT32_C(0x22550),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22553): { /* ja 0x2256b */ tick(s,UINT32_C(0x22553),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2256b);return;} }
case UINT32_C(0x22555): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22555),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2255b): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x2255b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x22561): { /* call 0x49e28 */ tick(s,UINT32_C(0x22561),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22566),32);s->ip=target;return; }
case UINT32_C(0x22566): { /* add esp, 8 */ tick(s,UINT32_C(0x22566),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22569): { /* jmp 0x225a4 */ tick(s,UINT32_C(0x22569),2); s->ip=UINT32_C(0x225a4);return; }
case UINT32_C(0x2256b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2256b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2256d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2256d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22573): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22573),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22575): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x22575),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22578): { /* jne 0x2258c */ tick(s,UINT32_C(0x22578),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2258c);return;} }
case UINT32_C(0x2257a): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2257a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22580): { /* push 0xa */ tick(s,UINT32_C(0x22580),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x22582): { /* call 0x49e28 */ tick(s,UINT32_C(0x22582),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22587),32);s->ip=target;return; }
case UINT32_C(0x22587): { /* add esp, 8 */ tick(s,UINT32_C(0x22587),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2258a): { /* jmp 0x225a4 */ tick(s,UINT32_C(0x2258a),2); s->ip=UINT32_C(0x225a4);return; }
case UINT32_C(0x2258c): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2258c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22591): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x22591),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x22595): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22595),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2259a): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x2259a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x2259d): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2259d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x225a2): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x225a2),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x225a4): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x225a4),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x225aa),32);s->ip=target;return; }
case UINT32_C(0x225aa): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x225aa),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x225b1): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x225b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x225b8): { /* je 0x22661 */ tick(s,UINT32_C(0x225b8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22661);return;} }
case UINT32_C(0x225be): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x225be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x225c5): { /* je 0x22661 */ tick(s,UINT32_C(0x225c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22661);return;} }
case UINT32_C(0x225cb): { /* mov ebx, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x225cb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x225d1): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x225d1),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x225d4): { /* je 0x2263b */ tick(s,UINT32_C(0x225d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2263b);return;} }
case UINT32_C(0x225d6): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x225d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x225db): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x225db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x225df): { /* jne 0x225ec */ tick(s,UINT32_C(0x225df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225ec);return;} }
case UINT32_C(0x225e1): { /* mov esi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x225e1),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x225e4): { /* sub esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x225e4),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x225e7): { /* cmp esi, 1 */ tick(s,UINT32_C(0x225e7),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x225ea): { /* ja 0x22602 */ tick(s,UINT32_C(0x225ea),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22602);return;} }
case UINT32_C(0x225ec): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x225ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x225f2): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x225f2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x225f8): { /* call 0x49e28 */ tick(s,UINT32_C(0x225f8),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x225fd),32);s->ip=target;return; }
case UINT32_C(0x225fd): { /* add esp, 8 */ tick(s,UINT32_C(0x225fd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22600): { /* jmp 0x2263b */ tick(s,UINT32_C(0x22600),2); s->ip=UINT32_C(0x2263b);return; }
case UINT32_C(0x22602): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x22602),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x22604): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22604),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2260a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2260a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2260c): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x2260c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2260f): { /* jne 0x22623 */ tick(s,UINT32_C(0x2260f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22623);return;} }
case UINT32_C(0x22611): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22611),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22617): { /* push 0xa */ tick(s,UINT32_C(0x22617),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x22619): { /* call 0x49e28 */ tick(s,UINT32_C(0x22619),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x2261e),32);s->ip=target;return; }
case UINT32_C(0x2261e): { /* add esp, 8 */ tick(s,UINT32_C(0x2261e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22621): { /* jmp 0x2263b */ tick(s,UINT32_C(0x22621),2); s->ip=UINT32_C(0x2263b);return; }
case UINT32_C(0x22623): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22623),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22628): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x22628),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x2262c): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2262c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22631): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22631),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x22634): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22634),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22639): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x22639),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2263b): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2263b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22641),32);s->ip=target;return; }
case UINT32_C(0x22641): { /* cmp ebx, 0x2f */ tick(s,UINT32_C(0x22641),3); uint32_t a=s->r[3],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22644): { /* jne 0x225b1 */ tick(s,UINT32_C(0x22644),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225b1);return;} }
case UINT32_C(0x2264a): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x2264a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22651): { /* jne 0x225b1 */ tick(s,UINT32_C(0x22651),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225b1);return;} }
case UINT32_C(0x22657): { /* call 0x23a04 */ tick(s,UINT32_C(0x22657),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x2265c),32);s->ip=target;return; }
case UINT32_C(0x2265c): { /* jmp 0x225b1 */ tick(s,UINT32_C(0x2265c),5); s->ip=UINT32_C(0x225b1);return; }
case UINT32_C(0x22661): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x22661),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22668): { /* jne 0x22768 */ tick(s,UINT32_C(0x22668),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22768);return;} }
case UINT32_C(0x2266e): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x2266e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x22675): { /* je 0x226dc */ tick(s,UINT32_C(0x22675),2); if((s->flags&ZF)){s->ip=UINT32_C(0x226dc);return;} }
case UINT32_C(0x22677): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22677),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2267c): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2267c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x22680): { /* jne 0x2268d */ tick(s,UINT32_C(0x22680),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2268d);return;} }
case UINT32_C(0x22682): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x22682),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x22685): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x22685),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22688): { /* cmp edx, 1 */ tick(s,UINT32_C(0x22688),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2268b): { /* ja 0x226a3 */ tick(s,UINT32_C(0x2268b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x226a3);return;} }
case UINT32_C(0x2268d): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2268d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22693): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22693),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x22699): { /* call 0x49e28 */ tick(s,UINT32_C(0x22699),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x2269e),32);s->ip=target;return; }
case UINT32_C(0x2269e): { /* add esp, 8 */ tick(s,UINT32_C(0x2269e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x226a1): { /* jmp 0x226dc */ tick(s,UINT32_C(0x226a1),2); s->ip=UINT32_C(0x226dc);return; }
case UINT32_C(0x226a3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x226a3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x226a5): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x226a5),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x226ab): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x226ab),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x226ad): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x226ad),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x226b0): { /* jne 0x226c4 */ tick(s,UINT32_C(0x226b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x226c4);return;} }
case UINT32_C(0x226b2): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x226b2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x226b8): { /* push 0xa */ tick(s,UINT32_C(0x226b8),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x226ba): { /* call 0x49e28 */ tick(s,UINT32_C(0x226ba),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x226bf),32);s->ip=target;return; }
case UINT32_C(0x226bf): { /* add esp, 8 */ tick(s,UINT32_C(0x226bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x226c2): { /* jmp 0x226dc */ tick(s,UINT32_C(0x226c2),2); s->ip=UINT32_C(0x226dc);return; }
case UINT32_C(0x226c4): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x226c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x226c9): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x226c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x226cd): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x226cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x226d2): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x226d2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x226d5): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x226d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x226da): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x226da),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x226dc): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x226dc),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x226e2),32);s->ip=target;return; }
case UINT32_C(0x226e2): { /* cmp dword ptr [0x6cc44], 0x2f */ tick(s,UINT32_C(0x226e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x226e9): { /* jne 0x225b1 */ tick(s,UINT32_C(0x226e9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225b1);return;} }
case UINT32_C(0x226ef): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x226ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x226f6): { /* je 0x2275d */ tick(s,UINT32_C(0x226f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2275d);return;} }
case UINT32_C(0x226f8): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x226f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x226fd): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x226fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x22701): { /* jne 0x2270e */ tick(s,UINT32_C(0x22701),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2270e);return;} }
case UINT32_C(0x22703): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x22703),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x22706): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x22706),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22709): { /* cmp edx, 1 */ tick(s,UINT32_C(0x22709),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2270c): { /* ja 0x22724 */ tick(s,UINT32_C(0x2270c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22724);return;} }
case UINT32_C(0x2270e): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2270e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22714): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22714),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x2271a): { /* call 0x49e28 */ tick(s,UINT32_C(0x2271a),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x2271f),32);s->ip=target;return; }
case UINT32_C(0x2271f): { /* add esp, 8 */ tick(s,UINT32_C(0x2271f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22722): { /* jmp 0x2275d */ tick(s,UINT32_C(0x22722),2); s->ip=UINT32_C(0x2275d);return; }
case UINT32_C(0x22724): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x22724),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x22726): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22726),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2272c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2272c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2272e): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x2272e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22731): { /* jne 0x22745 */ tick(s,UINT32_C(0x22731),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22745);return;} }
case UINT32_C(0x22733): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22733),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22739): { /* push 0xa */ tick(s,UINT32_C(0x22739),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2273b): { /* call 0x49e28 */ tick(s,UINT32_C(0x2273b),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22740),32);s->ip=target;return; }
case UINT32_C(0x22740): { /* add esp, 8 */ tick(s,UINT32_C(0x22740),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22743): { /* jmp 0x2275d */ tick(s,UINT32_C(0x22743),2); s->ip=UINT32_C(0x2275d);return; }
case UINT32_C(0x22745): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22745),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2274a): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x2274a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x2274e): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2274e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22753): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22753),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x22756): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22756),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2275b): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x2275b),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2275d): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2275d),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22763),32);s->ip=target;return; }
case UINT32_C(0x22763): { /* jmp 0x22813 */ tick(s,UINT32_C(0x22763),5); s->ip=UINT32_C(0x22813);return; }
case UINT32_C(0x22768): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22768),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2276f): { /* jne 0x225b1 */ tick(s,UINT32_C(0x2276f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225b1);return;} }
case UINT32_C(0x22775): { /* jmp 0x2280c */ tick(s,UINT32_C(0x22775),5); s->ip=UINT32_C(0x2280c);return; }
case UINT32_C(0x2277a): { /* mov dword ptr [0x6f48d], 0 */ tick(s,UINT32_C(0x2277a),10); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),UINT32_C(0x0),32); }
case UINT32_C(0x22784): { /* cmp dword ptr [0x6f489], 0x200 */ tick(s,UINT32_C(0x22784),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x2278e): { /* jbe 0x227a3 */ tick(s,UINT32_C(0x2278e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x227a3);return;} }
case UINT32_C(0x22790): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x22790),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x22796): { /* call 0x2008c */ tick(s,UINT32_C(0x22796),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x2279b),32);s->ip=target;return; }
case UINT32_C(0x2279b): { /* add esp, 4 */ tick(s,UINT32_C(0x2279b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2279e): { /* call 0x21430 */ tick(s,UINT32_C(0x2279e),5); uint32_t target=UINT32_C(0x21430);push(s,UINT32_C(0x227a3),32);s->ip=target;return; }
case UINT32_C(0x227a3): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x227a3),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x227a9),32);s->ip=target;return; }
case UINT32_C(0x227a9): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x227a9),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x227b0): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x227b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x227b7): { /* je 0x227e3 */ tick(s,UINT32_C(0x227b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x227e3);return;} }
case UINT32_C(0x227b9): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x227b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x227c0): { /* je 0x227e3 */ tick(s,UINT32_C(0x227c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x227e3);return;} }
case UINT32_C(0x227c2): { /* mov ebx, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x227c2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x227c8): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x227c8),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x227ce),32);s->ip=target;return; }
case UINT32_C(0x227ce): { /* cmp ebx, 0x2f */ tick(s,UINT32_C(0x227ce),3); uint32_t a=s->r[3],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x227d1): { /* jne 0x227b0 */ tick(s,UINT32_C(0x227d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x227b0);return;} }
case UINT32_C(0x227d3): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x227d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x227da): { /* jne 0x227b0 */ tick(s,UINT32_C(0x227da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x227b0);return;} }
case UINT32_C(0x227dc): { /* call 0x23a04 */ tick(s,UINT32_C(0x227dc),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x227e1),32);s->ip=target;return; }
case UINT32_C(0x227e1): { /* jmp 0x227b0 */ tick(s,UINT32_C(0x227e1),2); s->ip=UINT32_C(0x227b0);return; }
case UINT32_C(0x227e3): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x227e3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x227ea): { /* jne 0x22803 */ tick(s,UINT32_C(0x227ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22803);return;} }
case UINT32_C(0x227ec): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x227ec),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x227f2),32);s->ip=target;return; }
case UINT32_C(0x227f2): { /* cmp dword ptr [0x6cc44], 0x2f */ tick(s,UINT32_C(0x227f2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x227f9): { /* jne 0x227b0 */ tick(s,UINT32_C(0x227f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x227b0);return;} }
case UINT32_C(0x227fb): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x227fb),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22801),32);s->ip=target;return; }
case UINT32_C(0x22801): { /* jmp 0x22813 */ tick(s,UINT32_C(0x22801),2); s->ip=UINT32_C(0x22813);return; }
case UINT32_C(0x22803): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22803),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2280a): { /* jne 0x227b0 */ tick(s,UINT32_C(0x2280a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x227b0);return;} }
case UINT32_C(0x2280c): { /* mov byte ptr [0x6f488], 5 */ tick(s,UINT32_C(0x2280c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x5),8); }
case UINT32_C(0x22813): { /* cmp byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x22813),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2281a): { /* je 0x22882 */ tick(s,UINT32_C(0x2281a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22882);return;} }
case UINT32_C(0x2281c): { /* cmp byte ptr [0x6f4a2], 0 */ tick(s,UINT32_C(0x2281c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22823): { /* jne 0x22882 */ tick(s,UINT32_C(0x22823),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22882);return;} }
case UINT32_C(0x22825): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22825),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2282a): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2282a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2282e): { /* jne 0x2283b */ tick(s,UINT32_C(0x2282e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2283b);return;} }
case UINT32_C(0x22830): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x22830),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x22833): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x22833),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22836): { /* cmp edx, 1 */ tick(s,UINT32_C(0x22836),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22839): { /* ja 0x2284d */ tick(s,UINT32_C(0x22839),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2284d);return;} }
case UINT32_C(0x2283b): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2283b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22841): { /* push 0x20 */ tick(s,UINT32_C(0x22841),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x22843): { /* call 0x49e28 */ tick(s,UINT32_C(0x22843),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22848),32);s->ip=target;return; }
case UINT32_C(0x22848): { /* add esp, 8 */ tick(s,UINT32_C(0x22848),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2284b): { /* jmp 0x22882 */ tick(s,UINT32_C(0x2284b),2); s->ip=UINT32_C(0x22882);return; }
case UINT32_C(0x2284d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2284d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2284f): { /* mov byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x2284f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x20),8); }
case UINT32_C(0x22852): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x22852),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22854): { /* cmp al, 0xa */ tick(s,UINT32_C(0x22854),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22856): { /* jne 0x2286a */ tick(s,UINT32_C(0x22856),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2286a);return;} }
case UINT32_C(0x22858): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22858),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2285e): { /* push 0xa */ tick(s,UINT32_C(0x2285e),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x22860): { /* call 0x49e28 */ tick(s,UINT32_C(0x22860),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22865),32);s->ip=target;return; }
case UINT32_C(0x22865): { /* add esp, 8 */ tick(s,UINT32_C(0x22865),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22868): { /* jmp 0x22882 */ tick(s,UINT32_C(0x22868),2); s->ip=UINT32_C(0x22882);return; }
case UINT32_C(0x2286a): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2286a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2286f): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x2286f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x22873): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22873),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22878): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22878),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x2287b): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2287b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22880): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x22880),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x22882): { /* mov byte ptr [0x6cc61], 0 */ tick(s,UINT32_C(0x22882),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc61))),UINT32_C(0x0),8); }
case UINT32_C(0x22889): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22889),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x2288e): { /* cmp dword ptr [0x6cc44], 0x2f */ tick(s,UINT32_C(0x2288e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22895): { /* jne 0x216bf */ tick(s,UINT32_C(0x22895),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x2289b): { /* cmp byte ptr [0x6f4a4], 0 */ tick(s,UINT32_C(0x2289b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x228a2): { /* je 0x216bf */ tick(s,UINT32_C(0x228a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x228a8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x228a8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x228aa): { /* cmp byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x228aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x228b1): { /* je 0x22aa0 */ tick(s,UINT32_C(0x228b1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22aa0);return;} }
case UINT32_C(0x228b7): { /* cmp byte ptr [0x6f4a2], 0 */ tick(s,UINT32_C(0x228b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x228be): { /* je 0x22aa0 */ tick(s,UINT32_C(0x228be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22aa0);return;} }
case UINT32_C(0x228c4): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x228c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x228ca): { /* mov dword ptr [0x6f48d], eax */ tick(s,UINT32_C(0x228ca),5); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[0],32); }
case UINT32_C(0x228cf): { /* movsx eax, byte ptr [edx + eax] */ tick(s,UINT32_C(0x228cf),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),8)); }
case UINT32_C(0x228d3): { /* push eax */ tick(s,UINT32_C(0x228d3),1); push(s,s->r[0],32); }
case UINT32_C(0x228d4): { /* call 0x12414 */ tick(s,UINT32_C(0x228d4),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x228d9),32);s->ip=target;return; }
case UINT32_C(0x228d9): { /* add esp, 4 */ tick(s,UINT32_C(0x228d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x228dc): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x228dc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x228e3): { /* je 0x2294a */ tick(s,UINT32_C(0x228e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2294a);return;} }
case UINT32_C(0x228e5): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x228e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x228ea): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x228ea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x228ee): { /* jne 0x228fb */ tick(s,UINT32_C(0x228ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x228fb);return;} }
case UINT32_C(0x228f0): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x228f0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x228f3): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x228f3),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x228f6): { /* cmp edx, 1 */ tick(s,UINT32_C(0x228f6),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x228f9): { /* ja 0x22911 */ tick(s,UINT32_C(0x228f9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22911);return;} }
case UINT32_C(0x228fb): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x228fb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22901): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22901),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x22907): { /* call 0x49e28 */ tick(s,UINT32_C(0x22907),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x2290c),32);s->ip=target;return; }
case UINT32_C(0x2290c): { /* add esp, 8 */ tick(s,UINT32_C(0x2290c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2290f): { /* jmp 0x2294a */ tick(s,UINT32_C(0x2290f),2); s->ip=UINT32_C(0x2294a);return; }
case UINT32_C(0x22911): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x22911),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x22913): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22913),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22919): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22919),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2291b): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x2291b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2291e): { /* jne 0x22932 */ tick(s,UINT32_C(0x2291e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22932);return;} }
case UINT32_C(0x22920): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22920),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22926): { /* push 0xa */ tick(s,UINT32_C(0x22926),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x22928): { /* call 0x49e28 */ tick(s,UINT32_C(0x22928),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x2292d),32);s->ip=target;return; }
case UINT32_C(0x2292d): { /* add esp, 8 */ tick(s,UINT32_C(0x2292d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22930): { /* jmp 0x2294a */ tick(s,UINT32_C(0x22930),2); s->ip=UINT32_C(0x2294a);return; }
case UINT32_C(0x22932): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22932),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22937): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x22937),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x2293b): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2293b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22940): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22940),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x22943): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22943),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22948): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x22948),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2294a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2294a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22950),32);s->ip=target;return; }
case UINT32_C(0x22950): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x22950),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x22957): { /* je 0x229be */ tick(s,UINT32_C(0x22957),2); if((s->flags&ZF)){s->ip=UINT32_C(0x229be);return;} }
case UINT32_C(0x22959): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22959),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2295e): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2295e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x22962): { /* jne 0x2296f */ tick(s,UINT32_C(0x22962),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2296f);return;} }
case UINT32_C(0x22964): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x22964),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x22967): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x22967),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2296a): { /* cmp edx, 1 */ tick(s,UINT32_C(0x2296a),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2296d): { /* ja 0x22985 */ tick(s,UINT32_C(0x2296d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22985);return;} }
case UINT32_C(0x2296f): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2296f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22975): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22975),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x2297b): { /* call 0x49e28 */ tick(s,UINT32_C(0x2297b),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22980),32);s->ip=target;return; }
case UINT32_C(0x22980): { /* add esp, 8 */ tick(s,UINT32_C(0x22980),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22983): { /* jmp 0x229be */ tick(s,UINT32_C(0x22983),2); s->ip=UINT32_C(0x229be);return; }
case UINT32_C(0x22985): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x22985),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x22987): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22987),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2298d): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x2298d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2298f): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x2298f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22992): { /* jne 0x229a6 */ tick(s,UINT32_C(0x22992),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x229a6);return;} }
case UINT32_C(0x22994): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22994),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2299a): { /* push 0xa */ tick(s,UINT32_C(0x2299a),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2299c): { /* call 0x49e28 */ tick(s,UINT32_C(0x2299c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x229a1),32);s->ip=target;return; }
case UINT32_C(0x229a1): { /* add esp, 8 */ tick(s,UINT32_C(0x229a1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x229a4): { /* jmp 0x229be */ tick(s,UINT32_C(0x229a4),2); s->ip=UINT32_C(0x229be);return; }
case UINT32_C(0x229a6): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x229a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x229ab): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x229ab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x229af): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x229af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x229b4): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x229b4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x229b7): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x229b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x229bc): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x229bc),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x229be): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x229be),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x229c4),32);s->ip=target;return; }
case UINT32_C(0x229c4): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x229c4),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x229cb): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x229cb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x229d2): { /* je 0x216bf */ tick(s,UINT32_C(0x229d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x229d8): { /* mov esi, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x229d8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x229de): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x229de),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x229e1): { /* je 0x22a48 */ tick(s,UINT32_C(0x229e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a48);return;} }
case UINT32_C(0x229e3): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x229e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x229e8): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x229e8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x229ec): { /* jne 0x229f9 */ tick(s,UINT32_C(0x229ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x229f9);return;} }
case UINT32_C(0x229ee): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x229ee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x229f1): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x229f1),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x229f4): { /* cmp edx, 1 */ tick(s,UINT32_C(0x229f4),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x229f7): { /* ja 0x22a0f */ tick(s,UINT32_C(0x229f7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22a0f);return;} }
case UINT32_C(0x229f9): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x229f9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x229ff): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x229ff),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x22a05): { /* call 0x49e28 */ tick(s,UINT32_C(0x22a05),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22a0a),32);s->ip=target;return; }
case UINT32_C(0x22a0a): { /* add esp, 8 */ tick(s,UINT32_C(0x22a0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22a0d): { /* jmp 0x22a48 */ tick(s,UINT32_C(0x22a0d),2); s->ip=UINT32_C(0x22a48);return; }
case UINT32_C(0x22a0f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x22a0f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x22a11): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22a11),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22a17): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22a17),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22a19): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x22a19),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x22a1c): { /* jne 0x22a30 */ tick(s,UINT32_C(0x22a1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a30);return;} }
case UINT32_C(0x22a1e): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22a1e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x22a24): { /* push 0xa */ tick(s,UINT32_C(0x22a24),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x22a26): { /* call 0x49e28 */ tick(s,UINT32_C(0x22a26),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x22a2b),32);s->ip=target;return; }
case UINT32_C(0x22a2b): { /* add esp, 8 */ tick(s,UINT32_C(0x22a2b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22a2e): { /* jmp 0x22a48 */ tick(s,UINT32_C(0x22a2e),2); s->ip=UINT32_C(0x22a48);return; }
case UINT32_C(0x22a30): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22a30),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22a35): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x22a35),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x22a39): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22a39),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22a3e): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x22a3e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x22a41): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x22a41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x22a46): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x22a46),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x22a48): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22a48),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22a4e),32);s->ip=target;return; }
case UINT32_C(0x22a4e): { /* cmp esi, 0x2f */ tick(s,UINT32_C(0x22a4e),3); uint32_t a=s->r[6],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a51): { /* jne 0x22a60 */ tick(s,UINT32_C(0x22a51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a53): { /* cmp esi, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22a53),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a59): { /* jne 0x22a60 */ tick(s,UINT32_C(0x22a59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a5b): { /* call 0x23a04 */ tick(s,UINT32_C(0x22a5b),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x22a60),32);s->ip=target;return; }
case UINT32_C(0x22a60): { /* cmp esi, 0x2f */ tick(s,UINT32_C(0x22a60),3); uint32_t a=s->r[6],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a63): { /* jne 0x22a6f */ tick(s,UINT32_C(0x22a63),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a6f);return;} }
case UINT32_C(0x22a65): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x22a65),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a6c): { /* jne 0x22a6f */ tick(s,UINT32_C(0x22a6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a6f);return;} }
case UINT32_C(0x22a6e): { /* inc ebx */ tick(s,UINT32_C(0x22a6e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x22a6f): { /* cmp esi, 0x2a */ tick(s,UINT32_C(0x22a6f),3); uint32_t a=s->r[6],b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a72): { /* jne 0x22a87 */ tick(s,UINT32_C(0x22a72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a87);return;} }
case UINT32_C(0x22a74): { /* cmp dword ptr [0x6cc44], 0x2f */ tick(s,UINT32_C(0x22a74),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a7b): { /* jne 0x22a87 */ tick(s,UINT32_C(0x22a7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a87);return;} }
case UINT32_C(0x22a7d): { /* test ebx, ebx */ tick(s,UINT32_C(0x22a7d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x22a7f): { /* jle 0x22a87 */ tick(s,UINT32_C(0x22a7f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22a87);return;} }
case UINT32_C(0x22a81): { /* call 0x23a04 */ tick(s,UINT32_C(0x22a81),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x22a86),32);s->ip=target;return; }
case UINT32_C(0x22a86): { /* dec ebx */ tick(s,UINT32_C(0x22a86),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x22a87): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22a87),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a8e): { /* jne 0x229cb */ tick(s,UINT32_C(0x22a8e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x229cb);return;} }
case UINT32_C(0x22a94): { /* mov byte ptr [0x6f488], 5 */ tick(s,UINT32_C(0x22a94),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x5),8); }
case UINT32_C(0x22a9b): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22a9b),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22aa0): { /* mov dword ptr [0x6f48d], 0 */ tick(s,UINT32_C(0x22aa0),10); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),UINT32_C(0x0),32); }
case UINT32_C(0x22aaa): { /* cmp dword ptr [0x6f489], 0x200 */ tick(s,UINT32_C(0x22aaa),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ab4): { /* jbe 0x22ac9 */ tick(s,UINT32_C(0x22ab4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x22ac9);return;} }
case UINT32_C(0x22ab6): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x22ab6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x22abc): { /* call 0x2008c */ tick(s,UINT32_C(0x22abc),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x22ac1),32);s->ip=target;return; }
case UINT32_C(0x22ac1): { /* add esp, 4 */ tick(s,UINT32_C(0x22ac1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22ac4): { /* call 0x21430 */ tick(s,UINT32_C(0x22ac4),5); uint32_t target=UINT32_C(0x21430);push(s,UINT32_C(0x22ac9),32);s->ip=target;return; }
case UINT32_C(0x22ac9): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22ac9),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22acf),32);s->ip=target;return; }
case UINT32_C(0x22acf): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x22acf),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x22ad6): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x22ad6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x22add): { /* je 0x216bf */ tick(s,UINT32_C(0x22add),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x22ae3): { /* mov esi, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22ae3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x22ae9): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22ae9),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22aef),32);s->ip=target;return; }
case UINT32_C(0x22aef): { /* cmp esi, 0x2f */ tick(s,UINT32_C(0x22aef),3); uint32_t a=s->r[6],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22af2): { /* jne 0x22b01 */ tick(s,UINT32_C(0x22af2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b01);return;} }
case UINT32_C(0x22af4): { /* cmp esi, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x22af4),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22afa): { /* jne 0x22b01 */ tick(s,UINT32_C(0x22afa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b01);return;} }
case UINT32_C(0x22afc): { /* call 0x23a04 */ tick(s,UINT32_C(0x22afc),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x22b01),32);s->ip=target;return; }
case UINT32_C(0x22b01): { /* cmp esi, 0x2f */ tick(s,UINT32_C(0x22b01),3); uint32_t a=s->r[6],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b04): { /* jne 0x22b10 */ tick(s,UINT32_C(0x22b04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b10);return;} }
case UINT32_C(0x22b06): { /* cmp dword ptr [0x6cc44], 0x2a */ tick(s,UINT32_C(0x22b06),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b0d): { /* jne 0x22b10 */ tick(s,UINT32_C(0x22b0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b10);return;} }
case UINT32_C(0x22b0f): { /* inc ebx */ tick(s,UINT32_C(0x22b0f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x22b10): { /* cmp esi, 0x2a */ tick(s,UINT32_C(0x22b10),3); uint32_t a=s->r[6],b=UINT32_C(0x2a),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b13): { /* jne 0x22b28 */ tick(s,UINT32_C(0x22b13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b28);return;} }
case UINT32_C(0x22b15): { /* cmp dword ptr [0x6cc44], 0x2f */ tick(s,UINT32_C(0x22b15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b1c): { /* jne 0x22b28 */ tick(s,UINT32_C(0x22b1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b28);return;} }
case UINT32_C(0x22b1e): { /* test ebx, ebx */ tick(s,UINT32_C(0x22b1e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x22b20): { /* jle 0x22b28 */ tick(s,UINT32_C(0x22b20),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22b28);return;} }
case UINT32_C(0x22b22): { /* call 0x23a04 */ tick(s,UINT32_C(0x22b22),5); uint32_t target=UINT32_C(0x23a04);push(s,UINT32_C(0x22b27),32);s->ip=target;return; }
case UINT32_C(0x22b27): { /* dec ebx */ tick(s,UINT32_C(0x22b27),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x22b28): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22b28),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b2f): { /* jne 0x22ad6 */ tick(s,UINT32_C(0x22b2f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22ad6);return;} }
case UINT32_C(0x22b31): { /* mov byte ptr [0x6f488], 5 */ tick(s,UINT32_C(0x22b31),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x5),8); }
case UINT32_C(0x22b38): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22b38),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22b3d): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x22b3d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b44): { /* jne 0x22b52 */ tick(s,UINT32_C(0x22b44),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b52);return;} }
case UINT32_C(0x22b46): { /* mov byte ptr [0x6f488], 3 */ tick(s,UINT32_C(0x22b46),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x3),8); }
case UINT32_C(0x22b4d): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22b4d),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22b52): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x22b52),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b59): { /* jne 0x22b67 */ tick(s,UINT32_C(0x22b59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b67);return;} }
case UINT32_C(0x22b5b): { /* mov byte ptr [0x6f488], 4 */ tick(s,UINT32_C(0x22b5b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x4),8); }
case UINT32_C(0x22b62): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22b62),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22b67): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22b67),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22b6c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22b6c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b72): { /* jb 0x22b79 */ tick(s,UINT32_C(0x22b72),2); if((s->flags&CF)){s->ip=UINT32_C(0x22b79);return;} }
case UINT32_C(0x22b74): { /* call 0x21458 */ tick(s,UINT32_C(0x22b74),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22b79),32);s->ip=target;return; }
case UINT32_C(0x22b79): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22b79),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22b7e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22b7e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22b84): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22b84),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22b87): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22b87),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22b8d): { /* add eax, edx */ tick(s,UINT32_C(0x22b8d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22b8f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22b8f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22b95): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22b95),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22b97): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22b97),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22b9d),32);s->ip=target;return; }
case UINT32_C(0x22b9d): { /* mov byte ptr [0x6f488], 0x14 */ tick(s,UINT32_C(0x22b9d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x14),8); }
case UINT32_C(0x22ba4): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22ba4),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22ba9): { /* cmp dword ptr [0x6cc44], 0x3c */ tick(s,UINT32_C(0x22ba9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x22bb0): { /* jne 0x22c43 */ tick(s,UINT32_C(0x22bb0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c43);return;} }
case UINT32_C(0x22bb6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22bb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22bbb): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22bbb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22bc1): { /* jb 0x22bc8 */ tick(s,UINT32_C(0x22bc1),2); if((s->flags&CF)){s->ip=UINT32_C(0x22bc8);return;} }
case UINT32_C(0x22bc3): { /* call 0x21458 */ tick(s,UINT32_C(0x22bc3),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22bc8),32);s->ip=target;return; }
case UINT32_C(0x22bc8): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22bc8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22bcd): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22bcd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22bd3): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22bd3),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22bd6): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22bd6),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22bdc): { /* add eax, edx */ tick(s,UINT32_C(0x22bdc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22bde): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22bde),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22be4): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22be4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22be6): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22be6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22bec),32);s->ip=target;return; }
case UINT32_C(0x22bec): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22bec),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22bf3): { /* jne 0x22c37 */ tick(s,UINT32_C(0x22bf3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c37);return;} }
case UINT32_C(0x22bf5): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22bf5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22bfa): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22bfa),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22c00): { /* jb 0x22c07 */ tick(s,UINT32_C(0x22c00),2); if((s->flags&CF)){s->ip=UINT32_C(0x22c07);return;} }
case UINT32_C(0x22c02): { /* call 0x21458 */ tick(s,UINT32_C(0x22c02),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22c07),32);s->ip=target;return; }
case UINT32_C(0x22c07): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22c07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22c0c): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22c0c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22c12): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22c12),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22c15): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22c15),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22c1b): { /* add eax, edx */ tick(s,UINT32_C(0x22c1b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22c1d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22c1d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22c23): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22c23),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22c25): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22c25),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22c2b),32);s->ip=target;return; }
case UINT32_C(0x22c2b): { /* mov byte ptr [0x6f488], 0x33 */ tick(s,UINT32_C(0x22c2b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x33),8); }
case UINT32_C(0x22c32): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22c32),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22c37): { /* mov byte ptr [0x6f488], 0x32 */ tick(s,UINT32_C(0x22c37),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x32),8); }
case UINT32_C(0x22c3e): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22c3e),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22c43): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22c43),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22c4a): { /* jne 0x22c8e */ tick(s,UINT32_C(0x22c4a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c8e);return;} }
case UINT32_C(0x22c4c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22c4c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22c51): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22c51),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22c57): { /* jb 0x22c5e */ tick(s,UINT32_C(0x22c57),2); if((s->flags&CF)){s->ip=UINT32_C(0x22c5e);return;} }
case UINT32_C(0x22c59): { /* call 0x21458 */ tick(s,UINT32_C(0x22c59),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22c5e),32);s->ip=target;return; }
case UINT32_C(0x22c5e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22c5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22c63): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22c63),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22c69): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22c69),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22c6c): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22c6c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22c72): { /* add eax, edx */ tick(s,UINT32_C(0x22c72),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22c74): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22c74),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22c7a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22c7a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22c7c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22c7c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22c82),32);s->ip=target;return; }
case UINT32_C(0x22c82): { /* mov byte ptr [0x6f488], 0x34 */ tick(s,UINT32_C(0x22c82),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x34),8); }
case UINT32_C(0x22c89): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22c89),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22c8e): { /* mov byte ptr [0x6f488], 0x31 */ tick(s,UINT32_C(0x22c8e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x31),8); }
case UINT32_C(0x22c95): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22c95),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22c9a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22c9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22c9f): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22c9f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ca5): { /* jb 0x22cac */ tick(s,UINT32_C(0x22ca5),2); if((s->flags&CF)){s->ip=UINT32_C(0x22cac);return;} }
case UINT32_C(0x22ca7): { /* call 0x21458 */ tick(s,UINT32_C(0x22ca7),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22cac),32);s->ip=target;return; }
case UINT32_C(0x22cac): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22cac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22cb1): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22cb1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22cb7): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22cb7),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22cba): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22cba),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22cc0): { /* add eax, edx */ tick(s,UINT32_C(0x22cc0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22cc2): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22cc2),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22cc8): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22cc8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22cca): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22cca),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22cd0),32);s->ip=target;return; }
case UINT32_C(0x22cd0): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22cd0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22cd7): { /* jne 0x22d1b */ tick(s,UINT32_C(0x22cd7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d1b);return;} }
case UINT32_C(0x22cd9): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22cd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22cde): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22cde),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ce4): { /* jb 0x22ceb */ tick(s,UINT32_C(0x22ce4),2); if((s->flags&CF)){s->ip=UINT32_C(0x22ceb);return;} }
case UINT32_C(0x22ce6): { /* call 0x21458 */ tick(s,UINT32_C(0x22ce6),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22ceb),32);s->ip=target;return; }
case UINT32_C(0x22ceb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22ceb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22cf0): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22cf0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22cf6): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22cf6),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22cf9): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22cf9),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22cff): { /* add eax, edx */ tick(s,UINT32_C(0x22cff),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22d01): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22d01),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22d07): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22d07),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22d09): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22d09),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22d0f),32);s->ip=target;return; }
case UINT32_C(0x22d0f): { /* mov byte ptr [0x6f488], 0x17 */ tick(s,UINT32_C(0x22d0f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x17),8); }
case UINT32_C(0x22d16): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22d16),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22d1b): { /* mov byte ptr [0x6f488], 0x16 */ tick(s,UINT32_C(0x22d1b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x16),8); }
case UINT32_C(0x22d22): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22d22),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22d27): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22d27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22d2c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22d2c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d32): { /* jb 0x22d39 */ tick(s,UINT32_C(0x22d32),2); if((s->flags&CF)){s->ip=UINT32_C(0x22d39);return;} }
case UINT32_C(0x22d34): { /* call 0x21458 */ tick(s,UINT32_C(0x22d34),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22d39),32);s->ip=target;return; }
case UINT32_C(0x22d39): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22d39),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22d3e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22d3e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22d44): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22d44),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22d47): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22d47),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22d4d): { /* add eax, edx */ tick(s,UINT32_C(0x22d4d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22d4f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22d4f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22d55): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22d55),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22d57): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22d57),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22d5d),32);s->ip=target;return; }
case UINT32_C(0x22d5d): { /* cmp dword ptr [0x6cc44], 0x23 */ tick(s,UINT32_C(0x22d5d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d64): { /* jne 0x22da8 */ tick(s,UINT32_C(0x22d64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22da8);return;} }
case UINT32_C(0x22d66): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22d66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22d6b): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22d6b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d71): { /* jb 0x22d78 */ tick(s,UINT32_C(0x22d71),2); if((s->flags&CF)){s->ip=UINT32_C(0x22d78);return;} }
case UINT32_C(0x22d73): { /* call 0x21458 */ tick(s,UINT32_C(0x22d73),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22d78),32);s->ip=target;return; }
case UINT32_C(0x22d78): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22d78),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22d7d): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22d7d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22d83): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22d83),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22d86): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22d86),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22d8c): { /* add eax, edx */ tick(s,UINT32_C(0x22d8c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22d8e): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22d8e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22d94): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22d94),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22d96): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22d96),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22d9c),32);s->ip=target;return; }
case UINT32_C(0x22d9c): { /* mov byte ptr [0x6f488], 0x19 */ tick(s,UINT32_C(0x22d9c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x19),8); }
case UINT32_C(0x22da3): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22da3),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22da8): { /* mov byte ptr [0x6f488], 0x18 */ tick(s,UINT32_C(0x22da8),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x18),8); }
case UINT32_C(0x22daf): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22daf),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22db4): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22db4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22db9): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22db9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22dbf): { /* jb 0x22dc6 */ tick(s,UINT32_C(0x22dbf),2); if((s->flags&CF)){s->ip=UINT32_C(0x22dc6);return;} }
case UINT32_C(0x22dc1): { /* call 0x21458 */ tick(s,UINT32_C(0x22dc1),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22dc6),32);s->ip=target;return; }
case UINT32_C(0x22dc6): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22dc6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22dcb): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22dcb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22dd1): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22dd1),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22dd4): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22dd4),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22dda): { /* add eax, edx */ tick(s,UINT32_C(0x22dda),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22ddc): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22ddc),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22de2): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22de2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22de4): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22de4),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22dea),32);s->ip=target;return; }
case UINT32_C(0x22dea): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22dea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22df1): { /* jne 0x22e35 */ tick(s,UINT32_C(0x22df1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22e35);return;} }
case UINT32_C(0x22df3): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22df3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22df8): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22df8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22dfe): { /* jb 0x22e05 */ tick(s,UINT32_C(0x22dfe),2); if((s->flags&CF)){s->ip=UINT32_C(0x22e05);return;} }
case UINT32_C(0x22e00): { /* call 0x21458 */ tick(s,UINT32_C(0x22e00),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22e05),32);s->ip=target;return; }
case UINT32_C(0x22e05): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22e05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22e0a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22e0a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22e10): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22e10),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22e13): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22e13),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22e19): { /* add eax, edx */ tick(s,UINT32_C(0x22e19),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22e1b): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22e1b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e21): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22e21),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22e23): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22e23),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22e29),32);s->ip=target;return; }
case UINT32_C(0x22e29): { /* mov byte ptr [0x6f488], 0x1b */ tick(s,UINT32_C(0x22e29),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1b),8); }
case UINT32_C(0x22e30): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22e30),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22e35): { /* mov byte ptr [0x6f488], 0x1a */ tick(s,UINT32_C(0x22e35),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1a),8); }
case UINT32_C(0x22e3c): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22e3c),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22e41): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22e41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22e46): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22e46),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22e4c): { /* jb 0x22e53 */ tick(s,UINT32_C(0x22e4c),2); if((s->flags&CF)){s->ip=UINT32_C(0x22e53);return;} }
case UINT32_C(0x22e4e): { /* call 0x21458 */ tick(s,UINT32_C(0x22e4e),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22e53),32);s->ip=target;return; }
case UINT32_C(0x22e53): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22e53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22e58): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22e58),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22e5e): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22e5e),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22e61): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22e61),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22e67): { /* add eax, edx */ tick(s,UINT32_C(0x22e67),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22e69): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22e69),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e6f): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22e6f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22e71): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22e71),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22e77),32);s->ip=target;return; }
case UINT32_C(0x22e77): { /* cmp dword ptr [0x6cc44], 0x26 */ tick(s,UINT32_C(0x22e77),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x26),v=alu(s,2,a,b,32); }
case UINT32_C(0x22e7e): { /* jne 0x22ec2 */ tick(s,UINT32_C(0x22e7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22ec2);return;} }
case UINT32_C(0x22e80): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22e80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22e85): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22e85),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22e8b): { /* jb 0x22e92 */ tick(s,UINT32_C(0x22e8b),2); if((s->flags&CF)){s->ip=UINT32_C(0x22e92);return;} }
case UINT32_C(0x22e8d): { /* call 0x21458 */ tick(s,UINT32_C(0x22e8d),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22e92),32);s->ip=target;return; }
case UINT32_C(0x22e92): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22e92),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22e97): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22e97),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22e9d): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22e9d),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22ea0): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22ea0),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22ea6): { /* add eax, edx */ tick(s,UINT32_C(0x22ea6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22ea8): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22ea8),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22eae): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22eae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22eb0): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22eb0),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22eb6),32);s->ip=target;return; }
case UINT32_C(0x22eb6): { /* mov byte ptr [0x6f488], 0x1d */ tick(s,UINT32_C(0x22eb6),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1d),8); }
case UINT32_C(0x22ebd): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22ebd),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22ec2): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22ec2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ec9): { /* jne 0x22f0d */ tick(s,UINT32_C(0x22ec9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f0d);return;} }
case UINT32_C(0x22ecb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22ecb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22ed0): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22ed0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ed6): { /* jb 0x22edd */ tick(s,UINT32_C(0x22ed6),2); if((s->flags&CF)){s->ip=UINT32_C(0x22edd);return;} }
case UINT32_C(0x22ed8): { /* call 0x21458 */ tick(s,UINT32_C(0x22ed8),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22edd),32);s->ip=target;return; }
case UINT32_C(0x22edd): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22edd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22ee2): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22ee2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22ee8): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22ee8),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22eeb): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22eeb),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22ef1): { /* add eax, edx */ tick(s,UINT32_C(0x22ef1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22ef3): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22ef3),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22ef9): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22ef9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22efb): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22efb),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22f01),32);s->ip=target;return; }
case UINT32_C(0x22f01): { /* mov byte ptr [0x6f488], 0x1e */ tick(s,UINT32_C(0x22f01),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1e),8); }
case UINT32_C(0x22f08): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22f08),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22f0d): { /* mov byte ptr [0x6f488], 0x1c */ tick(s,UINT32_C(0x22f0d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1c),8); }
case UINT32_C(0x22f14): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22f14),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22f19): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22f19),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22f1e): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22f1e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22f24): { /* jb 0x22f2b */ tick(s,UINT32_C(0x22f24),2); if((s->flags&CF)){s->ip=UINT32_C(0x22f2b);return;} }
case UINT32_C(0x22f26): { /* call 0x21458 */ tick(s,UINT32_C(0x22f26),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22f2b),32);s->ip=target;return; }
case UINT32_C(0x22f2b): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22f2b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22f30): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22f30),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22f36): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22f36),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22f39): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22f39),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22f3f): { /* add eax, edx */ tick(s,UINT32_C(0x22f3f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22f41): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22f41),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22f47): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22f47),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22f49): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22f49),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22f4f),32);s->ip=target;return; }
case UINT32_C(0x22f4f): { /* mov byte ptr [0x6f488], 0x1f */ tick(s,UINT32_C(0x22f4f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x1f),8); }
case UINT32_C(0x22f56): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22f56),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22f5b): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22f5b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22f60): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22f60),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22f66): { /* jb 0x22f6d */ tick(s,UINT32_C(0x22f66),2); if((s->flags&CF)){s->ip=UINT32_C(0x22f6d);return;} }
case UINT32_C(0x22f68): { /* call 0x21458 */ tick(s,UINT32_C(0x22f68),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22f6d),32);s->ip=target;return; }
case UINT32_C(0x22f6d): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22f6d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22f72): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22f72),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22f78): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22f78),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22f7b): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22f7b),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22f81): { /* add eax, edx */ tick(s,UINT32_C(0x22f81),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22f83): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22f83),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22f89): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22f89),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22f8b): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22f8b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22f91),32);s->ip=target;return; }
case UINT32_C(0x22f91): { /* mov byte ptr [0x6f488], 0x20 */ tick(s,UINT32_C(0x22f91),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x20),8); }
case UINT32_C(0x22f98): { /* jmp 0x216bf */ tick(s,UINT32_C(0x22f98),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x22f9d): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22f9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22fa2): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22fa2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22fa8): { /* jb 0x22faf */ tick(s,UINT32_C(0x22fa8),2); if((s->flags&CF)){s->ip=UINT32_C(0x22faf);return;} }
case UINT32_C(0x22faa): { /* call 0x21458 */ tick(s,UINT32_C(0x22faa),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22faf),32);s->ip=target;return; }
case UINT32_C(0x22faf): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22faf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22fb4): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22fb4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22fba): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22fba),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22fbd): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22fbd),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x22fc3): { /* add eax, edx */ tick(s,UINT32_C(0x22fc3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22fc5): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x22fc5),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22fcb): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x22fcb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22fcd): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x22fcd),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x22fd3),32);s->ip=target;return; }
case UINT32_C(0x22fd3): { /* cmp dword ptr [0x6cc44], 0x3d */ tick(s,UINT32_C(0x22fd3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22fda): { /* jne 0x2301e */ tick(s,UINT32_C(0x22fda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2301e);return;} }
case UINT32_C(0x22fdc): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22fdc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22fe1): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x22fe1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22fe7): { /* jb 0x22fee */ tick(s,UINT32_C(0x22fe7),2); if((s->flags&CF)){s->ip=UINT32_C(0x22fee);return;} }
case UINT32_C(0x22fe9): { /* call 0x21458 */ tick(s,UINT32_C(0x22fe9),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x22fee),32);s->ip=target;return; }
case UINT32_C(0x22fee): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x22fee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x22ff3): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x22ff3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x22ff9): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x22ff9),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x22ffc): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x22ffc),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
s->ip=UINT32_C(0x23002);return;
default: fail(s,"untranslated instruction address"); }}
