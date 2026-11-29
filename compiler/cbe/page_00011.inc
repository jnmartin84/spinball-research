static void page_11(CPU *s) { switch(s->ip) {
case UINT32_C(0x11002): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x11002),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x11005): { /* mov edi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x11005),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1100b): { /* add edx, ebx */ tick(s,UINT32_C(0x1100b),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1100d): { /* mov dword ptr [edi + 0x14], edx */ tick(s,UINT32_C(0x1100d),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),s->r[2],32); }
case UINT32_C(0x11010): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x11010),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x11013): { /* mov dword ptr [edi + 0x18], edx */ tick(s,UINT32_C(0x11013),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[7])),s->r[2],32); }
case UINT32_C(0x11016): { /* mov dl, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x11016),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11019): { /* cmp dl, 0x21 */ tick(s,UINT32_C(0x11019),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x1101c): { /* jne 0x1103c */ tick(s,UINT32_C(0x1101c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1103c);return;} }
case UINT32_C(0x1101e): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x1101e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11022): { /* mov word ptr [edi + 0x10], ax */ tick(s,UINT32_C(0x11022),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11026): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x11026),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x11029): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x11029),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x1102c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1102c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1102f): { /* add eax, edx */ tick(s,UINT32_C(0x1102f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11031): { /* mov dword ptr [edi + 0x1c], eax */ tick(s,UINT32_C(0x11031),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7])),s->r[0],32); }
case UINT32_C(0x11034): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x11034),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x11037): { /* mov dword ptr [edi + 0x20], eax */ tick(s,UINT32_C(0x11037),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7])),s->r[0],32); }
case UINT32_C(0x1103a): { /* jmp 0x1108d */ tick(s,UINT32_C(0x1103a),2); s->ip=UINT32_C(0x1108d);return; }
case UINT32_C(0x1103c): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x1103c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1103f): { /* jne 0x11064 */ tick(s,UINT32_C(0x1103f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11064);return;} }
case UINT32_C(0x11041): { /* mov word ptr [edi + 0x10], 8 */ tick(s,UINT32_C(0x11041),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),UINT32_C(0x8),16); }
case UINT32_C(0x11047): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x11047),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x1104a): { /* mov dword ptr [edi + 0x20], 0 */ tick(s,UINT32_C(0x1104a),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x11051): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x11051),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x11054): { /* mov dword ptr [edi + 0x1c], eax */ tick(s,UINT32_C(0x11054),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7])),s->r[0],32); }
case UINT32_C(0x11057): { /* mov dword ptr [0x6ba08], edi */ tick(s,UINT32_C(0x11057),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[7],32); }
case UINT32_C(0x1105d): { /* mov esp, ebp */ tick(s,UINT32_C(0x1105d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1105f): { /* pop ebp */ tick(s,UINT32_C(0x1105f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11060): { /* pop edi */ tick(s,UINT32_C(0x11060),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11061): { /* pop esi */ tick(s,UINT32_C(0x11061),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11062): { /* pop ecx */ tick(s,UINT32_C(0x11062),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x11063): { /* ret  */ tick(s,UINT32_C(0x11063),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11064): { /* and esi, 0xf */ tick(s,UINT32_C(0x11064),3); uint32_t a=s->r[6],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x11067): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x11067),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1106a): { /* je 0x11071 */ tick(s,UINT32_C(0x1106a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11071);return;} }
case UINT32_C(0x1106c): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x1106c),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x1106f): { /* jne 0x11085 */ tick(s,UINT32_C(0x1106f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11085);return;} }
case UINT32_C(0x11071): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x11071),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x11074): { /* mov edx, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x11074),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x11077): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x11077),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1107a): { /* add edx, eax */ tick(s,UINT32_C(0x1107a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1107c): { /* mov dword ptr [edi + 0x1c], edx */ tick(s,UINT32_C(0x1107c),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7])),s->r[2],32); }
case UINT32_C(0x1107f): { /* mov edx, dword ptr [ecx + 0x20] */ tick(s,UINT32_C(0x1107f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[1])),32)); }
case UINT32_C(0x11082): { /* mov dword ptr [edi + 0x20], edx */ tick(s,UINT32_C(0x11082),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[7])),s->r[2],32); }
case UINT32_C(0x11085): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x11085),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11089): { /* mov word ptr [edi + 0x10], dx */ tick(s,UINT32_C(0x11089),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1108d): { /* mov dword ptr [0x6ba08], edi */ tick(s,UINT32_C(0x1108d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[7],32); }
case UINT32_C(0x11093): { /* mov esp, ebp */ tick(s,UINT32_C(0x11093),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x11095): { /* pop ebp */ tick(s,UINT32_C(0x11095),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11096): { /* pop edi */ tick(s,UINT32_C(0x11096),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11097): { /* pop esi */ tick(s,UINT32_C(0x11097),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11098): { /* pop ecx */ tick(s,UINT32_C(0x11098),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x11099): { /* ret  */ tick(s,UINT32_C(0x11099),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1109c): { /* push ebx */ tick(s,UINT32_C(0x1109c),1); push(s,s->r[3],32); }
case UINT32_C(0x1109d): { /* push edx */ tick(s,UINT32_C(0x1109d),1); push(s,s->r[2],32); }
case UINT32_C(0x1109e): { /* push esi */ tick(s,UINT32_C(0x1109e),1); push(s,s->r[6],32); }
case UINT32_C(0x1109f): { /* push ebp */ tick(s,UINT32_C(0x1109f),1); push(s,s->r[5],32); }
case UINT32_C(0x110a0): { /* mov ebp, esp */ tick(s,UINT32_C(0x110a0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x110a2): { /* mov edx, 0x66a14 */ tick(s,UINT32_C(0x110a2),5); s->r[2]=(UINT32_C(0x66a14)); }
case UINT32_C(0x110a7): { /* mov ebx, 0x66a1a */ tick(s,UINT32_C(0x110a7),5); s->r[3]=(UINT32_C(0x66a1a)); }
case UINT32_C(0x110ac): { /* mov esi, 1 */ tick(s,UINT32_C(0x110ac),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x110b1): { /* mov dword ptr [0x6b71c], edx */ tick(s,UINT32_C(0x110b1),6); wr(s,(sb(s,3)+(UINT32_C(0x6b71c))),s->r[2],32); }
case UINT32_C(0x110b7): { /* mov dword ptr [0x6b720], ebx */ tick(s,UINT32_C(0x110b7),6); wr(s,(sb(s,3)+(UINT32_C(0x6b720))),s->r[3],32); }
case UINT32_C(0x110bd): { /* mov dword ptr [0x6b724], ebx */ tick(s,UINT32_C(0x110bd),6); wr(s,(sb(s,3)+(UINT32_C(0x6b724))),s->r[3],32); }
case UINT32_C(0x110c3): { /* mov dword ptr [0x6b718], esi */ tick(s,UINT32_C(0x110c3),6); wr(s,(sb(s,3)+(UINT32_C(0x6b718))),s->r[6],32); }
case UINT32_C(0x110c9): { /* pop ebp */ tick(s,UINT32_C(0x110c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x110ca): { /* pop esi */ tick(s,UINT32_C(0x110ca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x110cb): { /* pop edx */ tick(s,UINT32_C(0x110cb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x110cc): { /* pop ebx */ tick(s,UINT32_C(0x110cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x110cd): { /* ret  */ tick(s,UINT32_C(0x110cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x110d0): { /* push ebp */ tick(s,UINT32_C(0x110d0),1); push(s,s->r[5],32); }
case UINT32_C(0x110d1): { /* mov ebp, esp */ tick(s,UINT32_C(0x110d1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x110d3): { /* pop ebp */ tick(s,UINT32_C(0x110d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x110d4): { /* ret  */ tick(s,UINT32_C(0x110d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x110d8): { /* push ebp */ tick(s,UINT32_C(0x110d8),1); push(s,s->r[5],32); }
case UINT32_C(0x110d9): { /* mov ebp, esp */ tick(s,UINT32_C(0x110d9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x110db): { /* pop ebp */ tick(s,UINT32_C(0x110db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x110dc): { /* ret  */ tick(s,UINT32_C(0x110dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x110e8): { /* push ebp */ tick(s,UINT32_C(0x110e8),1); push(s,s->r[5],32); }
case UINT32_C(0x110e9): { /* mov ebp, esp */ tick(s,UINT32_C(0x110e9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x110eb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x110eb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x110ed): { /* test eax, eax */ tick(s,UINT32_C(0x110ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x110ef): { /* je 0x110ff */ tick(s,UINT32_C(0x110ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x110ff);return;} }
case UINT32_C(0x110f1): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x110f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x110f5): { /* jne 0x110eb */ tick(s,UINT32_C(0x110f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x110eb);return;} }
case UINT32_C(0x110f7): { /* cmp edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x110f7),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x110fa): { /* jne 0x110eb */ tick(s,UINT32_C(0x110fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x110eb);return;} }
case UINT32_C(0x110fc): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x110fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x110ff): { /* pop ebp */ tick(s,UINT32_C(0x110ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11100): { /* ret  */ tick(s,UINT32_C(0x11100),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11170): { /* push ebx */ tick(s,UINT32_C(0x11170),1); push(s,s->r[3],32); }
case UINT32_C(0x11171): { /* push ecx */ tick(s,UINT32_C(0x11171),1); push(s,s->r[1],32); }
case UINT32_C(0x11172): { /* push edx */ tick(s,UINT32_C(0x11172),1); push(s,s->r[2],32); }
case UINT32_C(0x11173): { /* push esi */ tick(s,UINT32_C(0x11173),1); push(s,s->r[6],32); }
case UINT32_C(0x11174): { /* push edi */ tick(s,UINT32_C(0x11174),1); push(s,s->r[7],32); }
case UINT32_C(0x11175): { /* push ebp */ tick(s,UINT32_C(0x11175),1); push(s,s->r[5],32); }
case UINT32_C(0x11176): { /* mov ebp, esp */ tick(s,UINT32_C(0x11176),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x11178): { /* sub esp, 0xc */ tick(s,UINT32_C(0x11178),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1117b): { /* mov ah, 1 */ tick(s,UINT32_C(0x1117b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1117d): { /* mov edx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x1117d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x11183): { /* mov byte ptr [ebp - 8], ah */ tick(s,UINT32_C(0x11183),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x11186): { /* test edx, edx */ tick(s,UINT32_C(0x11186),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x11188): { /* je 0x1119d */ tick(s,UINT32_C(0x11188),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1119d);return;} }
case UINT32_C(0x1118a): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x1118a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1118c): { /* mov eax, edx */ tick(s,UINT32_C(0x1118c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1118e): { /* test ebx, ebx */ tick(s,UINT32_C(0x1118e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x11190): { /* jne 0x1119d */ tick(s,UINT32_C(0x11190),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1119d);return;} }
case UINT32_C(0x11192): { /* cmp byte ptr [edx + 9], 0xe3 */ tick(s,UINT32_C(0x11192),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x11196): { /* jne 0x1119d */ tick(s,UINT32_C(0x11196),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1119d);return;} }
case UINT32_C(0x11198): { /* xor dh, dh */ tick(s,UINT32_C(0x11198),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1119a): { /* mov byte ptr [ebp - 8], dh */ tick(s,UINT32_C(0x1119a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1119d): { /* mov esi, dword ptr [0x697f4] */ tick(s,UINT32_C(0x1119d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x697f4))),32)); }
case UINT32_C(0x111a3): { /* mov edx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x111a3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x111a9): { /* jmp 0x111bf */ tick(s,UINT32_C(0x111a9),2); s->ip=UINT32_C(0x111bf);return; }
case UINT32_C(0x111ab): { /* cmp byte ptr [edx + 9], 0xc8 */ tick(s,UINT32_C(0x111ab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x111af): { /* jne 0x111b6 */ tick(s,UINT32_C(0x111af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x111b6);return;} }
case UINT32_C(0x111b1): { /* mov dword ptr [edx + 0x14], esi */ tick(s,UINT32_C(0x111b1),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[6],32); }
case UINT32_C(0x111b4): { /* jmp 0x111bd */ tick(s,UINT32_C(0x111b4),2); s->ip=UINT32_C(0x111bd);return; }
case UINT32_C(0x111b6): { /* xor eax, eax */ tick(s,UINT32_C(0x111b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x111b8): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x111b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x111bb): { /* add esi, eax */ tick(s,UINT32_C(0x111bb),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x111bd): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x111bd),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x111bf): { /* test edx, edx */ tick(s,UINT32_C(0x111bf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x111c1): { /* jne 0x111ab */ tick(s,UINT32_C(0x111c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x111ab);return;} }
case UINT32_C(0x111c3): { /* mov eax, dword ptr [0x697f4] */ tick(s,UINT32_C(0x111c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697f4))),32)); }
case UINT32_C(0x111c8): { /* mov edx, esi */ tick(s,UINT32_C(0x111c8),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x111ca): { /* mov bh, byte ptr [0x6a523] */ tick(s,UINT32_C(0x111ca),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x111d0): { /* sub edx, eax */ tick(s,UINT32_C(0x111d0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x111d2): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x111d2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x111d5): { /* mov dword ptr [0x66b54], edx */ tick(s,UINT32_C(0x111d5),6); wr(s,(sb(s,3)+(UINT32_C(0x66b54))),s->r[2],32); }
case UINT32_C(0x111db): { /* test bh, bh */ tick(s,UINT32_C(0x111db),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x111dd): { /* jne 0x11239 */ tick(s,UINT32_C(0x111dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11239);return;} }
case UINT32_C(0x111df): { /* mov al, byte ptr [0x6a528] */ tick(s,UINT32_C(0x111df),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x111e4): { /* mov ecx, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x111e4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32)); }
case UINT32_C(0x111ea): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x111ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x111ed): { /* mov eax, dword ptr [0x6ba10] */ tick(s,UINT32_C(0x111ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba10))),32)); }
case UINT32_C(0x111f2): { /* mov byte ptr [0x6a528], bh */ tick(s,UINT32_C(0x111f2),6); wr(s,(sb(s,3)+(UINT32_C(0x6a528))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x111f8): { /* cmp eax, ecx */ tick(s,UINT32_C(0x111f8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x111fa): { /* je 0x11222 */ tick(s,UINT32_C(0x111fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11222);return;} }
case UINT32_C(0x111fc): { /* mov edi, eax */ tick(s,UINT32_C(0x111fc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x111fe): { /* jmp 0x1121a */ tick(s,UINT32_C(0x111fe),2); s->ip=UINT32_C(0x1121a);return; }
case UINT32_C(0x11200): { /* xor eax, eax */ tick(s,UINT32_C(0x11200),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11202): { /* mov edx, 0xfffffffe */ tick(s,UINT32_C(0x11202),5); s->r[2]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x11207): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x11207),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11209): { /* xor ebx, ebx */ tick(s,UINT32_C(0x11209),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1120b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1120b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1120d): { /* mov eax, dword ptr [eax*4 + 0x67294] */ tick(s,UINT32_C(0x1120d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67294) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11214): { /* inc edi */ tick(s,UINT32_C(0x11214),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x11215): { /* call 0x2a6d4 */ tick(s,UINT32_C(0x11215),5); uint32_t target=UINT32_C(0x2a6d4);push(s,UINT32_C(0x1121a),32);s->ip=target;return; }
case UINT32_C(0x1121a): { /* cmp edi, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x1121a),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x11220): { /* jne 0x11200 */ tick(s,UINT32_C(0x11220),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11200);return;} }
case UINT32_C(0x11222): { /* mov edx, dword ptr [0x697f4] */ tick(s,UINT32_C(0x11222),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697f4))),32)); }
case UINT32_C(0x11228): { /* mov eax, esi */ tick(s,UINT32_C(0x11228),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1122a): { /* sub eax, edx */ tick(s,UINT32_C(0x1122a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1122c): { /* call 0x2a6b0 */ tick(s,UINT32_C(0x1122c),5); uint32_t target=UINT32_C(0x2a6b0);push(s,UINT32_C(0x11231),32);s->ip=target;return; }
case UINT32_C(0x11231): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x11231),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11234): { /* mov byte ptr [0x6a528], al */ tick(s,UINT32_C(0x11234),5); wr(s,(sb(s,3)+(UINT32_C(0x6a528))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11239): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x11239),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11240): { /* je 0x113a8 */ tick(s,UINT32_C(0x11240),6); if((s->flags&ZF)){s->ip=UINT32_C(0x113a8);return;} }
case UINT32_C(0x11246): { /* cmp dword ptr [0x69848], 1 */ tick(s,UINT32_C(0x11246),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1124d): { /* jg 0x1125f */ tick(s,UINT32_C(0x1124d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1125f);return;} }
case UINT32_C(0x1124f): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x1124f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11253): { /* je 0x1125f */ tick(s,UINT32_C(0x11253),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1125f);return;} }
case UINT32_C(0x11255): { /* mov eax, 1 */ tick(s,UINT32_C(0x11255),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1125a): { /* call 0x14418 */ tick(s,UINT32_C(0x1125a),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x1125f),32);s->ip=target;return; }
case UINT32_C(0x1125f): { /* cmp byte ptr [0x6997c], 0 */ tick(s,UINT32_C(0x1125f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6997c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11266): { /* je 0x1127a */ tick(s,UINT32_C(0x11266),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1127a);return;} }
case UINT32_C(0x11268): { /* cmp byte ptr [0x69984], 0 */ tick(s,UINT32_C(0x11268),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69984))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1126f): { /* je 0x1127a */ tick(s,UINT32_C(0x1126f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1127a);return;} }
case UINT32_C(0x11271): { /* cmp byte ptr [0x69988], 0 */ tick(s,UINT32_C(0x11271),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69988))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11278): { /* jne 0x11287 */ tick(s,UINT32_C(0x11278),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11287);return;} }
case UINT32_C(0x1127a): { /* cmp dword ptr [0x69848], 1 */ tick(s,UINT32_C(0x1127a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x11281): { /* jg 0x11338 */ tick(s,UINT32_C(0x11281),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x11338);return;} }
case UINT32_C(0x11287): { /* mov edx, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x11287),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x1128d): { /* xor edi, edi */ tick(s,UINT32_C(0x1128d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1128f): { /* jmp 0x1132c */ tick(s,UINT32_C(0x1128f),5); s->ip=UINT32_C(0x1132c);return; }
case UINT32_C(0x11294): { /* mov bl, byte ptr [edx + 4] */ tick(s,UINT32_C(0x11294),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11297): { /* test bl, 8 */ tick(s,UINT32_C(0x11297),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1129a): { /* je 0x11328 */ tick(s,UINT32_C(0x1129a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11328);return;} }
case UINT32_C(0x112a0): { /* test bl, 0x80 */ tick(s,UINT32_C(0x112a0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x112a3): { /* jne 0x11328 */ tick(s,UINT32_C(0x112a3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11328);return;} }
case UINT32_C(0x112a9): { /* xor eax, eax */ tick(s,UINT32_C(0x112a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x112ab): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x112ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x112ae): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x112ae),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x112b4): { /* shl eax, 2 */ tick(s,UINT32_C(0x112b4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x112b7): { /* add eax, ebx */ tick(s,UINT32_C(0x112b7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x112b9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x112b9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x112bb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x112bb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x112bd): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x112bd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x112c0): { /* add ebx, eax */ tick(s,UINT32_C(0x112c0),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x112c2): { /* call 0x18754 */ tick(s,UINT32_C(0x112c2),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x112c7),32);s->ip=target;return; }
case UINT32_C(0x112c7): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x112c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x112cc): { /* push eax */ tick(s,UINT32_C(0x112cc),1); push(s,s->r[0],32); }
case UINT32_C(0x112cd): { /* push ebx */ tick(s,UINT32_C(0x112cd),1); push(s,s->r[3],32); }
case UINT32_C(0x112ce): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x112ce),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x112d4): { /* push ecx */ tick(s,UINT32_C(0x112d4),1); push(s,s->r[1],32); }
case UINT32_C(0x112d5): { /* push 0x66a5b */ tick(s,UINT32_C(0x112d5),5); push(s,UINT32_C(0x66a5b),32); }
case UINT32_C(0x112da): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x112da),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x112df): { /* push eax */ tick(s,UINT32_C(0x112df),1); push(s,s->r[0],32); }
case UINT32_C(0x112e0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x112e0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x112e5),32);s->ip=target;return; }
case UINT32_C(0x112e5): { /* mov ecx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x112e5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x112eb): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x112eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x112f0): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x112f0),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x112f3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x112f3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x112f6): { /* add esp, 0x14 */ tick(s,UINT32_C(0x112f6),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x112f9): { /* test ecx, eax */ tick(s,UINT32_C(0x112f9),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x112fb): { /* je 0x11324 */ tick(s,UINT32_C(0x112fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11324);return;} }
case UINT32_C(0x112fd): { /* call 0x18754 */ tick(s,UINT32_C(0x112fd),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x11302),32);s->ip=target;return; }
case UINT32_C(0x11302): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x11302),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x11305): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x11305),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x11308): { /* push eax */ tick(s,UINT32_C(0x11308),1); push(s,s->r[0],32); }
case UINT32_C(0x11309): { /* mov ecx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x11309),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x1130f): { /* push ecx */ tick(s,UINT32_C(0x1130f),1); push(s,s->r[1],32); }
case UINT32_C(0x11310): { /* push ebx */ tick(s,UINT32_C(0x11310),1); push(s,s->r[3],32); }
case UINT32_C(0x11311): { /* push 0x66b31 */ tick(s,UINT32_C(0x11311),5); push(s,UINT32_C(0x66b31),32); }
case UINT32_C(0x11316): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11316),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1131b): { /* push eax */ tick(s,UINT32_C(0x1131b),1); push(s,s->r[0],32); }
case UINT32_C(0x1131c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1131c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11321),32);s->ip=target;return; }
case UINT32_C(0x11321): { /* add esp, 0x14 */ tick(s,UINT32_C(0x11321),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11324): { /* or byte ptr [edx + 4], 0x80 */ tick(s,UINT32_C(0x11324),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,8); }
case UINT32_C(0x11328): { /* inc edi */ tick(s,UINT32_C(0x11328),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x11329): { /* add edx, 0xa */ tick(s,UINT32_C(0x11329),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1132c): { /* cmp edi, dword ptr [0x6c3c8] */ tick(s,UINT32_C(0x1132c),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x11332): { /* jl 0x11294 */ tick(s,UINT32_C(0x11332),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11294);return;} }
case UINT32_C(0x11338): { /* mov eax, dword ptr [0x6ba10] */ tick(s,UINT32_C(0x11338),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba10))),32)); }
case UINT32_C(0x1133d): { /* cmp eax, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x1133d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x11343): { /* je 0x11380 */ tick(s,UINT32_C(0x11343),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11380);return;} }
case UINT32_C(0x11345): { /* mov edx, eax */ tick(s,UINT32_C(0x11345),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x11347): { /* jmp 0x11378 */ tick(s,UINT32_C(0x11347),2); s->ip=UINT32_C(0x11378);return; }
case UINT32_C(0x11349): { /* call 0x18754 */ tick(s,UINT32_C(0x11349),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1134e),32);s->ip=target;return; }
case UINT32_C(0x1134e): { /* xor eax, eax */ tick(s,UINT32_C(0x1134e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11350): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x11350),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11352): { /* push 0x66b4d */ tick(s,UINT32_C(0x11352),5); push(s,UINT32_C(0x66b4d),32); }
case UINT32_C(0x11357): { /* mov edi, dword ptr [eax*4 + 0x67294] */ tick(s,UINT32_C(0x11357),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x67294) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1135e): { /* push edi */ tick(s,UINT32_C(0x1135e),1); push(s,s->r[7],32); }
case UINT32_C(0x1135f): { /* push 0x60014 */ tick(s,UINT32_C(0x1135f),5); push(s,UINT32_C(0x60014),32); }
case UINT32_C(0x11364): { /* push 0x66a5b */ tick(s,UINT32_C(0x11364),5); push(s,UINT32_C(0x66a5b),32); }
case UINT32_C(0x11369): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11369),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1136e): { /* push eax */ tick(s,UINT32_C(0x1136e),1); push(s,s->r[0],32); }
case UINT32_C(0x1136f): { /* inc edx */ tick(s,UINT32_C(0x1136f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x11370): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11370),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11375),32);s->ip=target;return; }
case UINT32_C(0x11375): { /* add esp, 0x14 */ tick(s,UINT32_C(0x11375),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11378): { /* cmp edx, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x11378),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1137e): { /* jne 0x11349 */ tick(s,UINT32_C(0x1137e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11349);return;} }
case UINT32_C(0x11380): { /* cmp dword ptr [0x69848], 1 */ tick(s,UINT32_C(0x11380),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69848))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x11387): { /* jl 0x11399 */ tick(s,UINT32_C(0x11387),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11399);return;} }
case UINT32_C(0x11389): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x11389),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1138d): { /* je 0x11399 */ tick(s,UINT32_C(0x1138d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11399);return;} }
case UINT32_C(0x1138f): { /* mov eax, 1 */ tick(s,UINT32_C(0x1138f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x11394): { /* call 0x14418 */ tick(s,UINT32_C(0x11394),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x11399),32);s->ip=target;return; }
case UINT32_C(0x11399): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x11399),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1139c): { /* mov dword ptr [0x697f4], eax */ tick(s,UINT32_C(0x1139c),5); wr(s,(sb(s,3)+(UINT32_C(0x697f4))),s->r[0],32); }
case UINT32_C(0x113a1): { /* xor eax, eax */ tick(s,UINT32_C(0x113a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x113a3): { /* call 0x11524 */ tick(s,UINT32_C(0x113a3),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x113a8),32);s->ip=target;return; }
case UINT32_C(0x113a8): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x113a8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x113af): { /* jne 0x113bb */ tick(s,UINT32_C(0x113af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x113bb);return;} }
case UINT32_C(0x113b1): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x113b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x113b6): { /* call 0x275b4 */ tick(s,UINT32_C(0x113b6),5); uint32_t target=UINT32_C(0x275b4);push(s,UINT32_C(0x113bb),32);s->ip=target;return; }
case UINT32_C(0x113bb): { /* mov eax, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x113bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32)); }
case UINT32_C(0x113c0): { /* mov dword ptr [0x697f4], esi */ tick(s,UINT32_C(0x113c0),6); wr(s,(sb(s,3)+(UINT32_C(0x697f4))),s->r[6],32); }
case UINT32_C(0x113c6): { /* mov dword ptr [0x69914], esi */ tick(s,UINT32_C(0x113c6),6); wr(s,(sb(s,3)+(UINT32_C(0x69914))),s->r[6],32); }
case UINT32_C(0x113cc): { /* mov dword ptr [0x6ba10], eax */ tick(s,UINT32_C(0x113cc),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba10))),s->r[0],32); }
case UINT32_C(0x113d1): { /* mov esp, ebp */ tick(s,UINT32_C(0x113d1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x113d3): { /* pop ebp */ tick(s,UINT32_C(0x113d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x113d4): { /* pop edi */ tick(s,UINT32_C(0x113d4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x113d5): { /* pop esi */ tick(s,UINT32_C(0x113d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x113d6): { /* pop edx */ tick(s,UINT32_C(0x113d6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x113d7): { /* pop ecx */ tick(s,UINT32_C(0x113d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x113d8): { /* pop ebx */ tick(s,UINT32_C(0x113d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x113d9): { /* ret  */ tick(s,UINT32_C(0x113d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x113dc): { /* push ebx */ tick(s,UINT32_C(0x113dc),1); push(s,s->r[3],32); }
case UINT32_C(0x113dd): { /* push ecx */ tick(s,UINT32_C(0x113dd),1); push(s,s->r[1],32); }
case UINT32_C(0x113de): { /* push edx */ tick(s,UINT32_C(0x113de),1); push(s,s->r[2],32); }
case UINT32_C(0x113df): { /* push esi */ tick(s,UINT32_C(0x113df),1); push(s,s->r[6],32); }
case UINT32_C(0x113e0): { /* push ebp */ tick(s,UINT32_C(0x113e0),1); push(s,s->r[5],32); }
case UINT32_C(0x113e1): { /* mov ebp, esp */ tick(s,UINT32_C(0x113e1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x113e3): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x113e3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x113e9): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x113e9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x113ed): { /* jne 0x113fa */ tick(s,UINT32_C(0x113ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x113fa);return;} }
case UINT32_C(0x113ef): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x113ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x113f2): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x113f2),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x113f5): { /* cmp eax, 1 */ tick(s,UINT32_C(0x113f5),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x113f8): { /* ja 0x1140c */ tick(s,UINT32_C(0x113f8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1140c);return;} }
case UINT32_C(0x113fa): { /* mov eax, 0xa */ tick(s,UINT32_C(0x113fa),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x113ff): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x113ff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11405): { /* call 0x53b02 */ tick(s,UINT32_C(0x11405),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1140a),32);s->ip=target;return; }
case UINT32_C(0x1140a): { /* jmp 0x1143c */ tick(s,UINT32_C(0x1140a),2); s->ip=UINT32_C(0x1143c);return; }
case UINT32_C(0x1140c): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1140c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1140e): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x1140e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x11411): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x11411),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11413): { /* cmp al, 0xa */ tick(s,UINT32_C(0x11413),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x11415): { /* jne 0x11427 */ tick(s,UINT32_C(0x11415),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11427);return;} }
case UINT32_C(0x11417): { /* mov eax, 0xa */ tick(s,UINT32_C(0x11417),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1141c): { /* call 0x53b02 */ tick(s,UINT32_C(0x1141c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x11421),32);s->ip=target;return; }
case UINT32_C(0x11421): { /* pop ebp */ tick(s,UINT32_C(0x11421),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11422): { /* pop esi */ tick(s,UINT32_C(0x11422),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11423): { /* pop edx */ tick(s,UINT32_C(0x11423),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x11424): { /* pop ecx */ tick(s,UINT32_C(0x11424),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x11425): { /* pop ebx */ tick(s,UINT32_C(0x11425),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11426): { /* ret  */ tick(s,UINT32_C(0x11426),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11427): { /* mov bl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x11427),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1142a): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1142a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1142d): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x1142d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1142f): { /* or bl, 0x10 */ tick(s,UINT32_C(0x1142f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11432): { /* inc ecx */ tick(s,UINT32_C(0x11432),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x11433): { /* mov byte ptr [edx + 0xd], bl */ tick(s,UINT32_C(0x11433),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11436): { /* inc esi */ tick(s,UINT32_C(0x11436),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x11437): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x11437),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x1143a): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x1143a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x1143c): { /* pop ebp */ tick(s,UINT32_C(0x1143c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1143d): { /* pop esi */ tick(s,UINT32_C(0x1143d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1143e): { /* pop edx */ tick(s,UINT32_C(0x1143e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1143f): { /* pop ecx */ tick(s,UINT32_C(0x1143f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x11440): { /* pop ebx */ tick(s,UINT32_C(0x11440),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11441): { /* ret  */ tick(s,UINT32_C(0x11441),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11444): { /* push edx */ tick(s,UINT32_C(0x11444),1); push(s,s->r[2],32); }
case UINT32_C(0x11445): { /* push ebp */ tick(s,UINT32_C(0x11445),1); push(s,s->r[5],32); }
case UINT32_C(0x11446): { /* mov ebp, esp */ tick(s,UINT32_C(0x11446),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x11448): { /* mov edx, eax */ tick(s,UINT32_C(0x11448),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1144a): { /* and edx, 0x3f */ tick(s,UINT32_C(0x1144a),3); uint32_t a=s->r[2],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1144d): { /* push edx */ tick(s,UINT32_C(0x1144d),1); push(s,s->r[2],32); }
case UINT32_C(0x1144e): { /* sar eax, 6 */ tick(s,UINT32_C(0x1144e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x11451): { /* push eax */ tick(s,UINT32_C(0x11451),1); push(s,s->r[0],32); }
case UINT32_C(0x11452): { /* push 0x60018 */ tick(s,UINT32_C(0x11452),5); push(s,UINT32_C(0x60018),32); }
case UINT32_C(0x11457): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11457),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1145d): { /* push edx */ tick(s,UINT32_C(0x1145d),1); push(s,s->r[2],32); }
case UINT32_C(0x1145e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1145e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11463),32);s->ip=target;return; }
case UINT32_C(0x11463): { /* add esp, 0x10 */ tick(s,UINT32_C(0x11463),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11466): { /* pop ebp */ tick(s,UINT32_C(0x11466),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11467): { /* pop edx */ tick(s,UINT32_C(0x11467),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x11468): { /* ret  */ tick(s,UINT32_C(0x11468),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1146c): { /* cmp al, 0x1c */ tick(s,UINT32_C(0x1146c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1146e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1146e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11470): { /* pushfd  */ tick(s,UINT32_C(0x11470),1); push(s,s->flags|2,32); }
case UINT32_C(0x11471): { /* sbb al, 1 */ tick(s,UINT32_C(0x11471),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11473): { /* add byte ptr [edx + 0x7c00011c], bh */ tick(s,UINT32_C(0x11473),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7c00011c) + s->r[2])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7c00011c) + s->r[2])),v,8); }
case UINT32_C(0x11479): { /* sbb al, 1 */ tick(s,UINT32_C(0x11479),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1147b): { /* add bl, dl */ tick(s,UINT32_C(0x1147b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x1147d);return;
case UINT32_C(0x1147c): { /* rcr dword ptr [0x1e130001], cl */ tick(s,UINT32_C(0x1147c),6); uint32_t v=shift(s,6,rd(s,(sb(s,3)+(UINT32_C(0x1e130001))),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,3)+(UINT32_C(0x1e130001))),v,32); }
s->ip=UINT32_C(0x11482);return;
case UINT32_C(0x1147d): { /* sbb eax, 0x1e130001 */ tick(s,UINT32_C(0x1147d),5); uint32_t a=s->r[0],b=UINT32_C(0x1e130001),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11482): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x11482),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11484): { /* bound ebx, qword ptr [esi] */ tick(s,UINT32_C(0x11484),2); fail(s,"unsupported bound"); }
case UINT32_C(0x11486): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x11486),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11488): { /* stc  */ tick(s,UINT32_C(0x11488),1); s->flags|=CF; }
case UINT32_C(0x11489): { /* sbb eax, 0x1dd30001 */ tick(s,UINT32_C(0x11489),5); uint32_t a=s->r[0],b=UINT32_C(0x1dd30001),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1148e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1148e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11490): { /* inc esp */ tick(s,UINT32_C(0x11490),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x11491): { /* push ds */ tick(s,UINT32_C(0x11491),1); push(s,s->seg[3],32); }
case UINT32_C(0x11492): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x11492),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11494): { /* lahf  */ tick(s,UINT32_C(0x11494),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11495): { /* push ds */ tick(s,UINT32_C(0x11495),1); push(s,s->seg[3],32); }
case UINT32_C(0x11496): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x11496),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11498): { /* xor dword ptr [esi], ebx */ tick(s,UINT32_C(0x11498),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[3],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x1149a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1149a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1149c): { /* dec esp */ tick(s,UINT32_C(0x1149c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x1149d): { /* sub byte ptr [ecx], al */ tick(s,UINT32_C(0x1149d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x1149f): { /* add byte ptr [edi - 0x49fffed6], dl */ tick(s,UINT32_C(0x1149f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb600012a) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb600012a) + s->r[7])),v,8); }
case UINT32_C(0x114a5): { /* sub eax, 0x2c830001 */ tick(s,UINT32_C(0x114a5),5); uint32_t a=s->r[0],b=UINT32_C(0x2c830001),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114aa): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114aa),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x114ac): { /* cld  */ tick(s,UINT32_C(0x114ac),1); s->flags&=~DF; }
case UINT32_C(0x114ad): { /* sub al, 1 */ tick(s,UINT32_C(0x114ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x114af): { /* add byte ptr [eax + 0x2d], al */ tick(s,UINT32_C(0x114af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2d) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2d) + s->r[0])),v,8); }
case UINT32_C(0x114b2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114b2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x114b4): { /* mov dh, 0x2d */ tick(s,UINT32_C(0x114b4),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x114b6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114b6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x114b8): { /* mov dh, 0x2d */ tick(s,UINT32_C(0x114b8),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x114ba): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114ba),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x114bc): { /* mov dh, 0x2d */ tick(s,UINT32_C(0x114bc),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x114be): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114be),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x114c0): { /* mov dh, 0x2d */ tick(s,UINT32_C(0x114c0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x114c2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x114c2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
s->ip=UINT32_C(0x114c4);return;
case UINT32_C(0x11524): { /* push ebx */ tick(s,UINT32_C(0x11524),1); push(s,s->r[3],32); }
case UINT32_C(0x11525): { /* push ecx */ tick(s,UINT32_C(0x11525),1); push(s,s->r[1],32); }
case UINT32_C(0x11526): { /* push edx */ tick(s,UINT32_C(0x11526),1); push(s,s->r[2],32); }
case UINT32_C(0x11527): { /* push esi */ tick(s,UINT32_C(0x11527),1); push(s,s->r[6],32); }
case UINT32_C(0x11528): { /* push edi */ tick(s,UINT32_C(0x11528),1); push(s,s->r[7],32); }
case UINT32_C(0x11529): { /* push ebp */ tick(s,UINT32_C(0x11529),1); push(s,s->r[5],32); }
case UINT32_C(0x1152a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1152a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1152c): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x1152c),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1152f): { /* mov esi, eax */ tick(s,UINT32_C(0x1152f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x11531): { /* xor edx, edx */ tick(s,UINT32_C(0x11531),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11533): { /* xor ah, ah */ tick(s,UINT32_C(0x11533),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11535): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x11535),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x11538): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x11538),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1153b): { /* mov dword ptr [ebp - 0x24], edx */ tick(s,UINT32_C(0x1153b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1153e): { /* test esi, esi */ tick(s,UINT32_C(0x1153e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x11540): { /* sete al */ tick(s,UINT32_C(0x11540),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11543): { /* and eax, 0xff */ tick(s,UINT32_C(0x11543),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11548): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x11548),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1154b): { /* je 0x11553 */ tick(s,UINT32_C(0x1154b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11553);return;} }
case UINT32_C(0x1154d): { /* mov esi, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x1154d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x11553): { /* cmp esi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x11553),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x11559): { /* je 0x11568 */ tick(s,UINT32_C(0x11559),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11568);return;} }
case UINT32_C(0x1155b): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x1155b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11562): { /* jne 0x11568 */ tick(s,UINT32_C(0x11562),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11568);return;} }
case UINT32_C(0x11564): { /* mov al, 1 */ tick(s,UINT32_C(0x11564),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11566): { /* jmp 0x1156a */ tick(s,UINT32_C(0x11566),2); s->ip=UINT32_C(0x1156a);return; }
case UINT32_C(0x11568): { /* xor al, al */ tick(s,UINT32_C(0x11568),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1156a): { /* mov byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x1156a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1156d): { /* test esi, esi */ tick(s,UINT32_C(0x1156d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1156f): { /* jne 0x1157a */ tick(s,UINT32_C(0x1156f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1157a);return;} }
case UINT32_C(0x11571): { /* mov esp, ebp */ tick(s,UINT32_C(0x11571),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x11573): { /* pop ebp */ tick(s,UINT32_C(0x11573),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x11574): { /* pop edi */ tick(s,UINT32_C(0x11574),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11575): { /* pop esi */ tick(s,UINT32_C(0x11575),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11576): { /* pop edx */ tick(s,UINT32_C(0x11576),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x11577): { /* pop ecx */ tick(s,UINT32_C(0x11577),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x11578): { /* pop ebx */ tick(s,UINT32_C(0x11578),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11579): { /* ret  */ tick(s,UINT32_C(0x11579),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1157a): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x1157a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1157d): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x1157d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11580): { /* cmp al, 0xc8 */ tick(s,UINT32_C(0x11580),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x11582): { /* jae 0x1204a */ tick(s,UINT32_C(0x11582),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x1204a);return;} }
case UINT32_C(0x11588): { /* mov bl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x11588),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1158b): { /* call 0x18754 */ tick(s,UINT32_C(0x1158b),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x11590),32);s->ip=target;return; }
case UINT32_C(0x11590): { /* test bl, bl */ tick(s,UINT32_C(0x11590),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x11592): { /* je 0x1159b */ tick(s,UINT32_C(0x11592),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1159b);return;} }
case UINT32_C(0x11594): { /* mov eax, esi */ tick(s,UINT32_C(0x11594),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x11596): { /* call 0x110d0 */ tick(s,UINT32_C(0x11596),5); uint32_t target=UINT32_C(0x110d0);push(s,UINT32_C(0x1159b),32);s->ip=target;return; }
case UINT32_C(0x1159b): { /* mov bh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1159b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1159e): { /* cmp bh, 0x12 */ tick(s,UINT32_C(0x1159e),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,2,a,b,8); }
case UINT32_C(0x115a1): { /* ja 0x115f2 */ tick(s,UINT32_C(0x115a1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x115f2);return;} }
case UINT32_C(0x115a3): { /* cmp byte ptr [esi + 0xb], 0 */ tick(s,UINT32_C(0x115a3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x115a7): { /* je 0x115f2 */ tick(s,UINT32_C(0x115a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x115f2);return;} }
case UINT32_C(0x115a9): { /* cmp bh, 0xc */ tick(s,UINT32_C(0x115a9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x115ac): { /* jne 0x115b5 */ tick(s,UINT32_C(0x115ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x115b5);return;} }
case UINT32_C(0x115ae): { /* mov edi, 0x60024 */ tick(s,UINT32_C(0x115ae),5); s->r[7]=(UINT32_C(0x60024)); }
case UINT32_C(0x115b3): { /* jmp 0x115e4 */ tick(s,UINT32_C(0x115b3),2); s->ip=UINT32_C(0x115e4);return; }
case UINT32_C(0x115b5): { /* cmp bh, 0xd */ tick(s,UINT32_C(0x115b5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x115b8): { /* jne 0x115c1 */ tick(s,UINT32_C(0x115b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x115c1);return;} }
case UINT32_C(0x115ba): { /* mov edi, 0x6002c */ tick(s,UINT32_C(0x115ba),5); s->r[7]=(UINT32_C(0x6002c)); }
case UINT32_C(0x115bf): { /* jmp 0x115e4 */ tick(s,UINT32_C(0x115bf),2); s->ip=UINT32_C(0x115e4);return; }
case UINT32_C(0x115c1): { /* cmp bh, 0xe */ tick(s,UINT32_C(0x115c1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x115c4): { /* jne 0x115cd */ tick(s,UINT32_C(0x115c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x115cd);return;} }
case UINT32_C(0x115c6): { /* mov edi, 0x60034 */ tick(s,UINT32_C(0x115c6),5); s->r[7]=(UINT32_C(0x60034)); }
case UINT32_C(0x115cb): { /* jmp 0x115e4 */ tick(s,UINT32_C(0x115cb),2); s->ip=UINT32_C(0x115e4);return; }
case UINT32_C(0x115cd): { /* cmp bh, 0xf */ tick(s,UINT32_C(0x115cd),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x115d0): { /* jne 0x115d9 */ tick(s,UINT32_C(0x115d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x115d9);return;} }
case UINT32_C(0x115d2): { /* mov edi, 0x6003c */ tick(s,UINT32_C(0x115d2),5); s->r[7]=(UINT32_C(0x6003c)); }
case UINT32_C(0x115d7): { /* jmp 0x115e4 */ tick(s,UINT32_C(0x115d7),2); s->ip=UINT32_C(0x115e4);return; }
case UINT32_C(0x115d9): { /* xor eax, eax */ tick(s,UINT32_C(0x115d9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x115db): { /* mov al, bh */ tick(s,UINT32_C(0x115db),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x115dd): { /* mov edi, dword ptr [eax*8 + 0x66c30] */ tick(s,UINT32_C(0x115dd),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66c30) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x115e4): { /* push edi */ tick(s,UINT32_C(0x115e4),1); push(s,s->r[7],32); }
case UINT32_C(0x115e5): { /* push 0x60044 */ tick(s,UINT32_C(0x115e5),5); push(s,UINT32_C(0x60044),32); }
case UINT32_C(0x115ea): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x115ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x115ef): { /* push eax */ tick(s,UINT32_C(0x115ef),1); push(s,s->r[0],32); }
case UINT32_C(0x115f0): { /* jmp 0x11633 */ tick(s,UINT32_C(0x115f0),2); s->ip=UINT32_C(0x11633);return; }
case UINT32_C(0x115f2): { /* cmp byte ptr [ebp - 0x10], 0x33 */ tick(s,UINT32_C(0x115f2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x115f6): { /* jne 0x11608 */ tick(s,UINT32_C(0x115f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11608);return;} }
case UINT32_C(0x115f8): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x115f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x115fb): { /* and al, 0xf0 */ tick(s,UINT32_C(0x115fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x115fd): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x115fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x115ff): { /* jne 0x11608 */ tick(s,UINT32_C(0x115ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11608);return;} }
case UINT32_C(0x11601): { /* mov edi, 0x6004c */ tick(s,UINT32_C(0x11601),5); s->r[7]=(UINT32_C(0x6004c)); }
case UINT32_C(0x11606): { /* jmp 0x11626 */ tick(s,UINT32_C(0x11606),2); s->ip=UINT32_C(0x11626);return; }
case UINT32_C(0x11608): { /* mov bl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11608),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1160b): { /* cmp bl, 0x80 */ tick(s,UINT32_C(0x1160b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x1160e): { /* jb 0x1161c */ tick(s,UINT32_C(0x1160e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1161c);return;} }
case UINT32_C(0x11610): { /* movzx edi, bl */ tick(s,UINT32_C(0x11610),3); s->r[7]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x11613): { /* mov edi, dword ptr [edi*8 + 0x66b80] */ tick(s,UINT32_C(0x11613),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b80) + (s->r[7] * 8u))),32)); }
case UINT32_C(0x1161a): { /* jmp 0x11626 */ tick(s,UINT32_C(0x1161a),2); s->ip=UINT32_C(0x11626);return; }
case UINT32_C(0x1161c): { /* movzx edi, bl */ tick(s,UINT32_C(0x1161c),3); s->r[7]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1161f): { /* mov edi, dword ptr [edi*8 + 0x66c30] */ tick(s,UINT32_C(0x1161f),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66c30) + (s->r[7] * 8u))),32)); }
case UINT32_C(0x11626): { /* push edi */ tick(s,UINT32_C(0x11626),1); push(s,s->r[7],32); }
case UINT32_C(0x11627): { /* push 0x60050 */ tick(s,UINT32_C(0x11627),5); push(s,UINT32_C(0x60050),32); }
case UINT32_C(0x1162c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1162c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11632): { /* push edx */ tick(s,UINT32_C(0x11632),1); push(s,s->r[2],32); }
case UINT32_C(0x11633): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11633),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11638),32);s->ip=target;return; }
case UINT32_C(0x11638): { /* add esp, 0xc */ tick(s,UINT32_C(0x11638),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1163b): { /* xor eax, eax */ tick(s,UINT32_C(0x1163b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1163d): { /* mov al, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x1163d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11640): { /* and eax, 0x17 */ tick(s,UINT32_C(0x11640),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11643): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x11643),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x11646): { /* jle 0x11672 */ tick(s,UINT32_C(0x11646),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x11672);return;} }
case UINT32_C(0x11648): { /* mov al, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x11648),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1164b): { /* and al, 7 */ tick(s,UINT32_C(0x1164b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1164d): { /* and eax, 0xff */ tick(s,UINT32_C(0x1164d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11652): { /* mov al, byte ptr [eax + 0x60054] */ tick(s,UINT32_C(0x11652),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x60054) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11658): { /* and eax, 0xff */ tick(s,UINT32_C(0x11658),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1165d): { /* push eax */ tick(s,UINT32_C(0x1165d),1); push(s,s->r[0],32); }
case UINT32_C(0x1165e): { /* push 0x6005c */ tick(s,UINT32_C(0x1165e),5); push(s,UINT32_C(0x6005c),32); }
case UINT32_C(0x11663): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11663),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11669): { /* push ebx */ tick(s,UINT32_C(0x11669),1); push(s,s->r[3],32); }
case UINT32_C(0x1166a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1166a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1166f),32);s->ip=target;return; }
case UINT32_C(0x1166f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1166f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11672): { /* xor eax, eax */ tick(s,UINT32_C(0x11672),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11674): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11674),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11677): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x11677),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x1167a): { /* jl 0x11818 */ tick(s,UINT32_C(0x1167a),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11818);return;} }
case UINT32_C(0x11680): { /* cmp eax, 0x58 */ tick(s,UINT32_C(0x11680),3); uint32_t a=s->r[0],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x11683): { /* jg 0x11818 */ tick(s,UINT32_C(0x11683),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x11818);return;} }
case UINT32_C(0x11689): { /* push 0x60060 */ tick(s,UINT32_C(0x11689),5); push(s,UINT32_C(0x60060),32); }
case UINT32_C(0x1168e): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1168e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11694): { /* push ecx */ tick(s,UINT32_C(0x11694),1); push(s,s->r[1],32); }
case UINT32_C(0x11695): { /* mov bh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11695),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11698): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11698),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1169d),32);s->ip=target;return; }
case UINT32_C(0x1169d): { /* add esp, 8 */ tick(s,UINT32_C(0x1169d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x116a0): { /* cmp bh, 0x52 */ tick(s,UINT32_C(0x116a0),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x116a3): { /* je 0x116b4 */ tick(s,UINT32_C(0x116a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x116b4);return;} }
case UINT32_C(0x116a5): { /* cmp bh, 0x53 */ tick(s,UINT32_C(0x116a5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x116a8): { /* je 0x116b4 */ tick(s,UINT32_C(0x116a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x116b4);return;} }
case UINT32_C(0x116aa): { /* cmp bh, 0x57 */ tick(s,UINT32_C(0x116aa),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x116ad): { /* je 0x116b4 */ tick(s,UINT32_C(0x116ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x116b4);return;} }
case UINT32_C(0x116af): { /* cmp bh, 0x58 */ tick(s,UINT32_C(0x116af),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x116b2): { /* jne 0x116d5 */ tick(s,UINT32_C(0x116b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x116d5);return;} }
case UINT32_C(0x116b4): { /* xor eax, eax */ tick(s,UINT32_C(0x116b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x116b6): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x116b6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x116b9): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x116b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x116bc): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x116bc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x116bf): { /* push eax */ tick(s,UINT32_C(0x116bf),1); push(s,s->r[0],32); }
case UINT32_C(0x116c0): { /* xor eax, eax */ tick(s,UINT32_C(0x116c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x116c2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x116c2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x116c4): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x116c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x116c8): { /* call 0x13084 */ tick(s,UINT32_C(0x116c8),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x116cd),32);s->ip=target;return; }
case UINT32_C(0x116cd): { /* mov eax, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x116cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x116d0): { /* call 0x11444 */ tick(s,UINT32_C(0x116d0),5); uint32_t target=UINT32_C(0x11444);push(s,UINT32_C(0x116d5),32);s->ip=target;return; }
case UINT32_C(0x116d5): { /* mov ah, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x116d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x116d8): { /* cmp ah, 0x54 */ tick(s,UINT32_C(0x116d8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x116db): { /* je 0x116e2 */ tick(s,UINT32_C(0x116db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x116e2);return;} }
case UINT32_C(0x116dd): { /* cmp ah, 0x55 */ tick(s,UINT32_C(0x116dd),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x116e0): { /* jne 0x1172c */ tick(s,UINT32_C(0x116e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1172c);return;} }
case UINT32_C(0x116e2): { /* xor eax, eax */ tick(s,UINT32_C(0x116e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x116e4): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x116e4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x116e7): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x116e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x116ea): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x116ea),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x116ed): { /* push eax */ tick(s,UINT32_C(0x116ed),1); push(s,s->r[0],32); }
case UINT32_C(0x116ee): { /* xor eax, eax */ tick(s,UINT32_C(0x116ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x116f0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x116f0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x116f2): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x116f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x116f6): { /* call 0x13084 */ tick(s,UINT32_C(0x116f6),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x116fb),32);s->ip=target;return; }
case UINT32_C(0x116fb): { /* mov eax, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x116fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x116fe): { /* call 0x11444 */ tick(s,UINT32_C(0x116fe),5); uint32_t target=UINT32_C(0x11444);push(s,UINT32_C(0x11703),32);s->ip=target;return; }
case UINT32_C(0x11703): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x11703),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11707): { /* and al, 0x1f */ tick(s,UINT32_C(0x11707),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11709): { /* xor ah, ah */ tick(s,UINT32_C(0x11709),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1170b): { /* and eax, 0xffff */ tick(s,UINT32_C(0x1170b),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11710): { /* mov edx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11710),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11717): { /* push edx */ tick(s,UINT32_C(0x11717),1); push(s,s->r[2],32); }
case UINT32_C(0x11718): { /* push 0x60064 */ tick(s,UINT32_C(0x11718),5); push(s,UINT32_C(0x60064),32); }
case UINT32_C(0x1171d): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1171d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11723): { /* push ebx */ tick(s,UINT32_C(0x11723),1); push(s,s->r[3],32); }
case UINT32_C(0x11724): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11724),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11729),32);s->ip=target;return; }
case UINT32_C(0x11729): { /* add esp, 0xc */ tick(s,UINT32_C(0x11729),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1172c): { /* mov dh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1172c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1172f): { /* cmp dh, 0x56 */ tick(s,UINT32_C(0x1172f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x11732): { /* jne 0x1177c */ tick(s,UINT32_C(0x11732),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1177c);return;} }
case UINT32_C(0x11734): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x11734),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11738): { /* and al, 0x1f */ tick(s,UINT32_C(0x11738),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1173a): { /* xor ah, ah */ tick(s,UINT32_C(0x1173a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1173c): { /* and eax, 0xffff */ tick(s,UINT32_C(0x1173c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11741): { /* mov ecx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11741),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11748): { /* push ecx */ tick(s,UINT32_C(0x11748),1); push(s,s->r[1],32); }
case UINT32_C(0x11749): { /* push 0x60068 */ tick(s,UINT32_C(0x11749),5); push(s,UINT32_C(0x60068),32); }
case UINT32_C(0x1174e): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1174e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11753): { /* push eax */ tick(s,UINT32_C(0x11753),1); push(s,s->r[0],32); }
case UINT32_C(0x11754): { /* xor ecx, ecx */ tick(s,UINT32_C(0x11754),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x11756): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11756),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1175b),32);s->ip=target;return; }
case UINT32_C(0x1175b): { /* xor eax, eax */ tick(s,UINT32_C(0x1175b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1175d): { /* add esp, 0xc */ tick(s,UINT32_C(0x1175d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11760): { /* mov al, dh */ tick(s,UINT32_C(0x11760),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11762): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11762),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11765): { /* push eax */ tick(s,UINT32_C(0x11765),1); push(s,s->r[0],32); }
case UINT32_C(0x11766): { /* xor eax, eax */ tick(s,UINT32_C(0x11766),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11768): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x11768),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x1176b): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x1176b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1176f): { /* call 0x13084 */ tick(s,UINT32_C(0x1176f),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x11774),32);s->ip=target;return; }
case UINT32_C(0x11774): { /* mov eax, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x11774),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x11777): { /* call 0x11444 */ tick(s,UINT32_C(0x11777),5); uint32_t target=UINT32_C(0x11444);push(s,UINT32_C(0x1177c),32);s->ip=target;return; }
case UINT32_C(0x1177c): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x1177c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11783): { /* jne 0x1178e */ tick(s,UINT32_C(0x11783),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1178e);return;} }
case UINT32_C(0x11785): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11785),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1178c): { /* je 0x117a2 */ tick(s,UINT32_C(0x1178c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x117a2);return;} }
case UINT32_C(0x1178e): { /* push 0x6006c */ tick(s,UINT32_C(0x1178e),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x11793): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11793),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11799): { /* push edx */ tick(s,UINT32_C(0x11799),1); push(s,s->r[2],32); }
case UINT32_C(0x1179a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1179a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1179f),32);s->ip=target;return; }
case UINT32_C(0x1179f): { /* add esp, 8 */ tick(s,UINT32_C(0x1179f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x117a2): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x117a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x117a9): { /* je 0x117c6 */ tick(s,UINT32_C(0x117a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x117c6);return;} }
case UINT32_C(0x117ab): { /* mov ebx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x117ab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x117b1): { /* push ebx */ tick(s,UINT32_C(0x117b1),1); push(s,s->r[3],32); }
case UINT32_C(0x117b2): { /* push 0x60070 */ tick(s,UINT32_C(0x117b2),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x117b7): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x117b7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x117bd): { /* push ecx */ tick(s,UINT32_C(0x117bd),1); push(s,s->r[1],32); }
case UINT32_C(0x117be): { /* call 0x53ae0 */ tick(s,UINT32_C(0x117be),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x117c3),32);s->ip=target;return; }
case UINT32_C(0x117c3): { /* add esp, 0xc */ tick(s,UINT32_C(0x117c3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x117c6): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x117c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x117cd): { /* je 0x117fb */ tick(s,UINT32_C(0x117cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x117fb);return;} }
case UINT32_C(0x117cf): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x117cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x117d3): { /* jne 0x117dc */ tick(s,UINT32_C(0x117d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x117dc);return;} }
case UINT32_C(0x117d5): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x117d5),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x117da): { /* jmp 0x117e1 */ tick(s,UINT32_C(0x117da),2); s->ip=UINT32_C(0x117e1);return; }
case UINT32_C(0x117dc): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x117dc),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x117e1): { /* push eax */ tick(s,UINT32_C(0x117e1),1); push(s,s->r[0],32); }
case UINT32_C(0x117e2): { /* xor eax, eax */ tick(s,UINT32_C(0x117e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x117e4): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x117e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x117e7): { /* push eax */ tick(s,UINT32_C(0x117e7),1); push(s,s->r[0],32); }
case UINT32_C(0x117e8): { /* push 0x6008c */ tick(s,UINT32_C(0x117e8),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x117ed): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x117ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x117f2): { /* push eax */ tick(s,UINT32_C(0x117f2),1); push(s,s->r[0],32); }
case UINT32_C(0x117f3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x117f3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x117f8),32);s->ip=target;return; }
case UINT32_C(0x117f8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x117f8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x117fb): { /* xor eax, eax */ tick(s,UINT32_C(0x117fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x117fd): { /* mov edx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x117fd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x11803): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x11803),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11806): { /* add edx, eax */ tick(s,UINT32_C(0x11806),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11808): { /* mov dword ptr [0x66b94], edx */ tick(s,UINT32_C(0x11808),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[2],32); }
case UINT32_C(0x1180e): { /* call 0x113dc */ tick(s,UINT32_C(0x1180e),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x11813),32);s->ip=target;return; }
case UINT32_C(0x11813): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x11813),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x11818): { /* cmp byte ptr [ebp - 0x10], 0x34 */ tick(s,UINT32_C(0x11818),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x1181c): { /* jne 0x1182b */ tick(s,UINT32_C(0x1181c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1182b);return;} }
case UINT32_C(0x1181e): { /* mov al, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x1181e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11821): { /* and al, 7 */ tick(s,UINT32_C(0x11821),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11823): { /* cmp al, 1 */ tick(s,UINT32_C(0x11823),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x11825): { /* je 0x11b05 */ tick(s,UINT32_C(0x11825),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x1182b): { /* xor eax, eax */ tick(s,UINT32_C(0x1182b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1182d): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1182d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11830): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x11830),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x11833): { /* jl 0x1183e */ tick(s,UINT32_C(0x11833),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1183e);return;} }
case UINT32_C(0x11835): { /* cmp eax, 0x58 */ tick(s,UINT32_C(0x11835),3); uint32_t a=s->r[0],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x11838): { /* jle 0x11b05 */ tick(s,UINT32_C(0x11838),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x1183e): { /* xor eax, eax */ tick(s,UINT32_C(0x1183e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11840): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11840),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11843): { /* cmp eax, 0x46 */ tick(s,UINT32_C(0x11843),3); uint32_t a=s->r[0],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x11846): { /* je 0x11b05 */ tick(s,UINT32_C(0x11846),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x1184c): { /* cmp eax, 0x59 */ tick(s,UINT32_C(0x1184c),3); uint32_t a=s->r[0],b=UINT32_C(0x59),v=alu(s,2,a,b,32); }
case UINT32_C(0x1184f): { /* jl 0x1185a */ tick(s,UINT32_C(0x1184f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1185a);return;} }
case UINT32_C(0x11851): { /* cmp eax, 0x66 */ tick(s,UINT32_C(0x11851),3); uint32_t a=s->r[0],b=UINT32_C(0x66),v=alu(s,2,a,b,32); }
case UINT32_C(0x11854): { /* jle 0x11b05 */ tick(s,UINT32_C(0x11854),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x1185a): { /* xor eax, eax */ tick(s,UINT32_C(0x1185a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1185c): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1185c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1185f): { /* cmp eax, 0x4d */ tick(s,UINT32_C(0x1185f),3); uint32_t a=s->r[0],b=UINT32_C(0x4d),v=alu(s,2,a,b,32); }
case UINT32_C(0x11862): { /* jl 0x11869 */ tick(s,UINT32_C(0x11862),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11869);return;} }
case UINT32_C(0x11864): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x11864),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x11867): { /* jle 0x11878 */ tick(s,UINT32_C(0x11867),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x11878);return;} }
case UINT32_C(0x11869): { /* xor eax, eax */ tick(s,UINT32_C(0x11869),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1186b): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1186b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1186e): { /* cmp eax, 0x5e */ tick(s,UINT32_C(0x1186e),3); uint32_t a=s->r[0],b=UINT32_C(0x5e),v=alu(s,2,a,b,32); }
case UINT32_C(0x11871): { /* jl 0x1189b */ tick(s,UINT32_C(0x11871),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1189b);return;} }
case UINT32_C(0x11873): { /* cmp eax, 0x68 */ tick(s,UINT32_C(0x11873),3); uint32_t a=s->r[0],b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x11876): { /* jg 0x1189b */ tick(s,UINT32_C(0x11876),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1189b);return;} }
case UINT32_C(0x11878): { /* cmp byte ptr [ebp - 0x10], 0x50 */ tick(s,UINT32_C(0x11878),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x1187c): { /* jne 0x1188e */ tick(s,UINT32_C(0x1187c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1188e);return;} }
case UINT32_C(0x1187e): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x1187e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11881): { /* and al, 0xf */ tick(s,UINT32_C(0x11881),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11883): { /* cmp al, 7 */ tick(s,UINT32_C(0x11883),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x11885): { /* jne 0x1188e */ tick(s,UINT32_C(0x11885),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1188e);return;} }
case UINT32_C(0x11887): { /* mov eax, 0x6c */ tick(s,UINT32_C(0x11887),5); s->r[0]=(UINT32_C(0x6c)); }
case UINT32_C(0x1188c): { /* jmp 0x11893 */ tick(s,UINT32_C(0x1188c),2); s->ip=UINT32_C(0x11893);return; }
case UINT32_C(0x1188e): { /* mov eax, 0x62 */ tick(s,UINT32_C(0x1188e),5); s->r[0]=(UINT32_C(0x62)); }
case UINT32_C(0x11893): { /* cbw  */ tick(s,UINT32_C(0x11893),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11895): { /* cwde  */ tick(s,UINT32_C(0x11895),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x11896): { /* jmp 0x11af0 */ tick(s,UINT32_C(0x11896),5); s->ip=UINT32_C(0x11af0);return; }
case UINT32_C(0x1189b): { /* mov dh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1189b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1189e): { /* cmp dh, 0x14 */ tick(s,UINT32_C(0x1189e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x118a1): { /* ja 0x119d4 */ tick(s,UINT32_C(0x118a1),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x119d4);return;} }
case UINT32_C(0x118a7): { /* jae 0x118e6 */ tick(s,UINT32_C(0x118a7),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x118e6);return;} }
case UINT32_C(0x118a9): { /* cmp byte ptr [esi + 0xb], 0 */ tick(s,UINT32_C(0x118a9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x118ad): { /* je 0x118b6 */ tick(s,UINT32_C(0x118ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x118b6);return;} }
case UINT32_C(0x118af): { /* mov eax, 0x60098 */ tick(s,UINT32_C(0x118af),5); s->r[0]=(UINT32_C(0x60098)); }
case UINT32_C(0x118b4): { /* jmp 0x118d6 */ tick(s,UINT32_C(0x118b4),2); s->ip=UINT32_C(0x118d6);return; }
case UINT32_C(0x118b6): { /* mov cl, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x118b6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x118b9): { /* cmp cl, 2 */ tick(s,UINT32_C(0x118b9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x118bc): { /* jne 0x118c5 */ tick(s,UINT32_C(0x118bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x118c5);return;} }
case UINT32_C(0x118be): { /* mov eax, 0x600a0 */ tick(s,UINT32_C(0x118be),5); s->r[0]=(UINT32_C(0x600a0)); }
case UINT32_C(0x118c3): { /* jmp 0x118d6 */ tick(s,UINT32_C(0x118c3),2); s->ip=UINT32_C(0x118d6);return; }
case UINT32_C(0x118c5): { /* cmp cl, 4 */ tick(s,UINT32_C(0x118c5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x118c8): { /* jne 0x118d1 */ tick(s,UINT32_C(0x118c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x118d1);return;} }
case UINT32_C(0x118ca): { /* mov eax, 0x60098 */ tick(s,UINT32_C(0x118ca),5); s->r[0]=(UINT32_C(0x60098)); }
case UINT32_C(0x118cf): { /* jmp 0x118d6 */ tick(s,UINT32_C(0x118cf),2); s->ip=UINT32_C(0x118d6);return; }
case UINT32_C(0x118d1): { /* mov eax, 0x6009c */ tick(s,UINT32_C(0x118d1),5); s->r[0]=(UINT32_C(0x6009c)); }
case UINT32_C(0x118d6): { /* push eax */ tick(s,UINT32_C(0x118d6),1); push(s,s->r[0],32); }
case UINT32_C(0x118d7): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x118d7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x118dd): { /* push ecx */ tick(s,UINT32_C(0x118dd),1); push(s,s->r[1],32); }
case UINT32_C(0x118de): { /* call 0x53ae0 */ tick(s,UINT32_C(0x118de),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x118e3),32);s->ip=target;return; }
case UINT32_C(0x118e3): { /* add esp, 8 */ tick(s,UINT32_C(0x118e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x118e6): { /* cmp byte ptr [0x699a4], 0 */ tick(s,UINT32_C(0x118e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x118ed): { /* je 0x11909 */ tick(s,UINT32_C(0x118ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11909);return;} }
case UINT32_C(0x118ef): { /* cmp byte ptr [0x699a3], 0 */ tick(s,UINT32_C(0x118ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x118f6): { /* je 0x11909 */ tick(s,UINT32_C(0x118f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11909);return;} }
case UINT32_C(0x118f8): { /* cmp byte ptr [ebp - 0x10], 0x14 */ tick(s,UINT32_C(0x118f8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x118fc): { /* jne 0x11909 */ tick(s,UINT32_C(0x118fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11909);return;} }
case UINT32_C(0x118fe): { /* cmp byte ptr [esi + 0xb], 6 */ tick(s,UINT32_C(0x118fe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x11902): { /* jne 0x11909 */ tick(s,UINT32_C(0x11902),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11909);return;} }
case UINT32_C(0x11904): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x11904),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x11907): { /* jmp 0x1191b */ tick(s,UINT32_C(0x11907),2); s->ip=UINT32_C(0x1191b);return; }
case UINT32_C(0x11909): { /* cmp byte ptr [ebp - 0x10], 0x14 */ tick(s,UINT32_C(0x11909),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1190d): { /* jne 0x11919 */ tick(s,UINT32_C(0x1190d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11919);return;} }
case UINT32_C(0x1190f): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x1190f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x11912): { /* mov edi, 0x600ac */ tick(s,UINT32_C(0x11912),5); s->r[7]=(UINT32_C(0x600ac)); }
case UINT32_C(0x11917): { /* jmp 0x11920 */ tick(s,UINT32_C(0x11917),2); s->ip=UINT32_C(0x11920);return; }
case UINT32_C(0x11919): { /* xor eax, eax */ tick(s,UINT32_C(0x11919),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1191b): { /* mov edi, 0x600a4 */ tick(s,UINT32_C(0x1191b),5); s->r[7]=(UINT32_C(0x600a4)); }
case UINT32_C(0x11920): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x11920),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x11923): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x11923),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x11926): { /* push edx */ tick(s,UINT32_C(0x11926),1); push(s,s->r[2],32); }
case UINT32_C(0x11927): { /* push edi */ tick(s,UINT32_C(0x11927),1); push(s,s->r[7],32); }
case UINT32_C(0x11928): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11928),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1192e): { /* push ebx */ tick(s,UINT32_C(0x1192e),1); push(s,s->r[3],32); }
case UINT32_C(0x1192f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1192f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11934),32);s->ip=target;return; }
case UINT32_C(0x11934): { /* mov bh, byte ptr [0x6a5c1] */ tick(s,UINT32_C(0x11934),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1193a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1193a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1193d): { /* test bh, bh */ tick(s,UINT32_C(0x1193d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1193f): { /* jne 0x1194a */ tick(s,UINT32_C(0x1193f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1194a);return;} }
case UINT32_C(0x11941): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11941),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11948): { /* je 0x1195e */ tick(s,UINT32_C(0x11948),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1195e);return;} }
case UINT32_C(0x1194a): { /* push 0x6006c */ tick(s,UINT32_C(0x1194a),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x1194f): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1194f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11955): { /* push ecx */ tick(s,UINT32_C(0x11955),1); push(s,s->r[1],32); }
case UINT32_C(0x11956): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11956),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1195b),32);s->ip=target;return; }
case UINT32_C(0x1195b): { /* add esp, 8 */ tick(s,UINT32_C(0x1195b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1195e): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x1195e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11965): { /* je 0x11981 */ tick(s,UINT32_C(0x11965),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11981);return;} }
case UINT32_C(0x11967): { /* mov eax, dword ptr [0x66b94] */ tick(s,UINT32_C(0x11967),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x1196c): { /* push eax */ tick(s,UINT32_C(0x1196c),1); push(s,s->r[0],32); }
case UINT32_C(0x1196d): { /* push 0x60070 */ tick(s,UINT32_C(0x1196d),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x11972): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11972),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11978): { /* push edx */ tick(s,UINT32_C(0x11978),1); push(s,s->r[2],32); }
case UINT32_C(0x11979): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11979),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1197e),32);s->ip=target;return; }
case UINT32_C(0x1197e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1197e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11981): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11981),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11988): { /* je 0x119b7 */ tick(s,UINT32_C(0x11988),2); if((s->flags&ZF)){s->ip=UINT32_C(0x119b7);return;} }
case UINT32_C(0x1198a): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x1198a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1198e): { /* jne 0x11997 */ tick(s,UINT32_C(0x1198e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11997);return;} }
case UINT32_C(0x11990): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x11990),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x11995): { /* jmp 0x1199c */ tick(s,UINT32_C(0x11995),2); s->ip=UINT32_C(0x1199c);return; }
case UINT32_C(0x11997): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x11997),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x1199c): { /* push eax */ tick(s,UINT32_C(0x1199c),1); push(s,s->r[0],32); }
case UINT32_C(0x1199d): { /* xor eax, eax */ tick(s,UINT32_C(0x1199d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1199f): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x1199f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x119a2): { /* push eax */ tick(s,UINT32_C(0x119a2),1); push(s,s->r[0],32); }
case UINT32_C(0x119a3): { /* push 0x6008c */ tick(s,UINT32_C(0x119a3),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x119a8): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x119a8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x119ae): { /* push ebx */ tick(s,UINT32_C(0x119ae),1); push(s,s->r[3],32); }
case UINT32_C(0x119af): { /* call 0x53ae0 */ tick(s,UINT32_C(0x119af),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x119b4),32);s->ip=target;return; }
case UINT32_C(0x119b4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x119b4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x119b7): { /* xor eax, eax */ tick(s,UINT32_C(0x119b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x119b9): { /* mov ecx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x119b9),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x119bf): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x119bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x119c2): { /* add ecx, eax */ tick(s,UINT32_C(0x119c2),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x119c4): { /* mov dword ptr [0x66b94], ecx */ tick(s,UINT32_C(0x119c4),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[1],32); }
case UINT32_C(0x119ca): { /* call 0x113dc */ tick(s,UINT32_C(0x119ca),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x119cf),32);s->ip=target;return; }
case UINT32_C(0x119cf): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x119cf),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x119d4): { /* cmp dh, 0x38 */ tick(s,UINT32_C(0x119d4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,2,a,b,8); }
case UINT32_C(0x119d7): { /* jb 0x11a07 */ tick(s,UINT32_C(0x119d7),2); if((s->flags&CF)){s->ip=UINT32_C(0x11a07);return;} }
case UINT32_C(0x119d9): { /* cmp dh, 0x3b */ tick(s,UINT32_C(0x119d9),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x119dc): { /* ja 0x11a07 */ tick(s,UINT32_C(0x119dc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11a07);return;} }
case UINT32_C(0x119de): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x119de),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x119e1): { /* and al, 0xf0 */ tick(s,UINT32_C(0x119e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x119e3): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x119e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x119e5): { /* jne 0x119ee */ tick(s,UINT32_C(0x119e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x119ee);return;} }
case UINT32_C(0x119e7): { /* mov eax, 0x60098 */ tick(s,UINT32_C(0x119e7),5); s->r[0]=(UINT32_C(0x60098)); }
case UINT32_C(0x119ec): { /* jmp 0x119f3 */ tick(s,UINT32_C(0x119ec),2); s->ip=UINT32_C(0x119f3);return; }
case UINT32_C(0x119ee): { /* mov eax, 0x600bc */ tick(s,UINT32_C(0x119ee),5); s->r[0]=(UINT32_C(0x600bc)); }
case UINT32_C(0x119f3): { /* push eax */ tick(s,UINT32_C(0x119f3),1); push(s,s->r[0],32); }
case UINT32_C(0x119f4): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x119f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x119f9): { /* push eax */ tick(s,UINT32_C(0x119f9),1); push(s,s->r[0],32); }
case UINT32_C(0x119fa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x119fa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x119ff),32);s->ip=target;return; }
case UINT32_C(0x119ff): { /* add esp, 8 */ tick(s,UINT32_C(0x119ff),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11a02): { /* jmp 0x11b05 */ tick(s,UINT32_C(0x11a02),5); s->ip=UINT32_C(0x11b05);return; }
case UINT32_C(0x11a07): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x11a07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a0a): { /* xor edx, edx */ tick(s,UINT32_C(0x11a0a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11a0c): { /* and al, 0xf0 */ tick(s,UINT32_C(0x11a0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a0e): { /* mov dl, al */ tick(s,UINT32_C(0x11a0e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a10): { /* test edx, edx */ tick(s,UINT32_C(0x11a10),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x11a12): { /* je 0x11a83 */ tick(s,UINT32_C(0x11a12),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11a83);return;} }
case UINT32_C(0x11a18): { /* mov bl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11a18),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a1b): { /* cmp bl, 0x80 */ tick(s,UINT32_C(0x11a1b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a1e): { /* setb al */ tick(s,UINT32_C(0x11a1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a21): { /* and eax, 0xff */ tick(s,UINT32_C(0x11a21),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11a26): { /* jne 0x11a32 */ tick(s,UINT32_C(0x11a26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a32);return;} }
case UINT32_C(0x11a28): { /* cmp bl, 0x84 */ tick(s,UINT32_C(0x11a28),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a2b): { /* jb 0x11a57 */ tick(s,UINT32_C(0x11a2b),2); if((s->flags&CF)){s->ip=UINT32_C(0x11a57);return;} }
case UINT32_C(0x11a2d): { /* cmp bl, 0x8b */ tick(s,UINT32_C(0x11a2d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a30): { /* ja 0x11a57 */ tick(s,UINT32_C(0x11a30),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11a57);return;} }
case UINT32_C(0x11a32): { /* mov al, 0x6c */ tick(s,UINT32_C(0x11a32),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a34): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x11a34),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a37): { /* jne 0x11a3d */ tick(s,UINT32_C(0x11a37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a3d);return;} }
case UINT32_C(0x11a39): { /* mov al, 0x62 */ tick(s,UINT32_C(0x11a39),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x62)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a3b): { /* jmp 0x11a6e */ tick(s,UINT32_C(0x11a3b),2); s->ip=UINT32_C(0x11a6e);return; }
case UINT32_C(0x11a3d): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x11a3d),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a40): { /* je 0x11a47 */ tick(s,UINT32_C(0x11a40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11a47);return;} }
case UINT32_C(0x11a42): { /* cmp edx, 0x40 */ tick(s,UINT32_C(0x11a42),3); uint32_t a=s->r[2],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a45): { /* jne 0x11a4b */ tick(s,UINT32_C(0x11a45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a4b);return;} }
case UINT32_C(0x11a47): { /* mov al, 0x6c */ tick(s,UINT32_C(0x11a47),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a49): { /* jmp 0x11a6e */ tick(s,UINT32_C(0x11a49),2); s->ip=UINT32_C(0x11a6e);return; }
case UINT32_C(0x11a4b): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x11a4b),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a51): { /* jne 0x11a6e */ tick(s,UINT32_C(0x11a51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a6e);return;} }
case UINT32_C(0x11a53): { /* mov al, 0x77 */ tick(s,UINT32_C(0x11a53),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x77)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a55): { /* jmp 0x11a6e */ tick(s,UINT32_C(0x11a55),2); s->ip=UINT32_C(0x11a6e);return; }
case UINT32_C(0x11a57): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x11a57),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a5a): { /* jne 0x11a60 */ tick(s,UINT32_C(0x11a5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a60);return;} }
case UINT32_C(0x11a5c): { /* mov al, 0x73 */ tick(s,UINT32_C(0x11a5c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x73)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a5e): { /* jmp 0x11a6e */ tick(s,UINT32_C(0x11a5e),2); s->ip=UINT32_C(0x11a6e);return; }
case UINT32_C(0x11a60): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x11a60),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x11a66): { /* jne 0x11a6c */ tick(s,UINT32_C(0x11a66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11a6c);return;} }
case UINT32_C(0x11a68): { /* mov al, 0x64 */ tick(s,UINT32_C(0x11a68),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x64)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a6a): { /* jmp 0x11a6e */ tick(s,UINT32_C(0x11a6a),2); s->ip=UINT32_C(0x11a6e);return; }
case UINT32_C(0x11a6c): { /* mov al, 0x78 */ tick(s,UINT32_C(0x11a6c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x78)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a6e): { /* cbw  */ tick(s,UINT32_C(0x11a6e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11a70): { /* cwde  */ tick(s,UINT32_C(0x11a70),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x11a71): { /* push eax */ tick(s,UINT32_C(0x11a71),1); push(s,s->r[0],32); }
case UINT32_C(0x11a72): { /* push 0x60094 */ tick(s,UINT32_C(0x11a72),5); push(s,UINT32_C(0x60094),32); }
case UINT32_C(0x11a77): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11a77),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11a7d): { /* push edx */ tick(s,UINT32_C(0x11a7d),1); push(s,s->r[2],32); }
case UINT32_C(0x11a7e): { /* jmp 0x11afd */ tick(s,UINT32_C(0x11a7e),5); s->ip=UINT32_C(0x11afd);return; }
case UINT32_C(0x11a83): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x11a83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a8a): { /* je 0x11ab1 */ tick(s,UINT32_C(0x11a8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11ab1);return;} }
case UINT32_C(0x11a8c): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11a8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a8f): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x11a8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a91): { /* je 0x11a97 */ tick(s,UINT32_C(0x11a91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11a97);return;} }
case UINT32_C(0x11a93): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x11a93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a95): { /* jne 0x11ab1 */ tick(s,UINT32_C(0x11a95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11ab1);return;} }
case UINT32_C(0x11a97): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x11a97),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a9a): { /* and al, 0xf0 */ tick(s,UINT32_C(0x11a9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11a9c): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x11a9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a9e): { /* jne 0x11ab1 */ tick(s,UINT32_C(0x11a9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11ab1);return;} }
case UINT32_C(0x11aa0): { /* push 0x77 */ tick(s,UINT32_C(0x11aa0),2); push(s,UINT32_C(0x77),32); }
case UINT32_C(0x11aa2): { /* push 0x60094 */ tick(s,UINT32_C(0x11aa2),5); push(s,UINT32_C(0x60094),32); }
case UINT32_C(0x11aa7): { /* call 0x53b9b */ tick(s,UINT32_C(0x11aa7),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x11aac),32);s->ip=target;return; }
case UINT32_C(0x11aac): { /* add esp, 8 */ tick(s,UINT32_C(0x11aac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11aaf): { /* jmp 0x11b05 */ tick(s,UINT32_C(0x11aaf),2); s->ip=UINT32_C(0x11b05);return; }
case UINT32_C(0x11ab1): { /* mov dl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11ab1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11ab4): { /* cmp dl, 0x1f */ tick(s,UINT32_C(0x11ab4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ab7): { /* jb 0x11b05 */ tick(s,UINT32_C(0x11ab7),2); if((s->flags&CF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x11ab9): { /* cmp dl, 0x33 */ tick(s,UINT32_C(0x11ab9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x11abc): { /* je 0x11b05 */ tick(s,UINT32_C(0x11abc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x11abe): { /* cmp dl, 0x3e */ tick(s,UINT32_C(0x11abe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ac1): { /* je 0x11b05 */ tick(s,UINT32_C(0x11ac1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x11ac3): { /* cmp dl, 0x45 */ tick(s,UINT32_C(0x11ac3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ac6): { /* je 0x11b05 */ tick(s,UINT32_C(0x11ac6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x11ac8): { /* cmp dl, 0x46 */ tick(s,UINT32_C(0x11ac8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x11acb): { /* je 0x11b05 */ tick(s,UINT32_C(0x11acb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b05);return;} }
case UINT32_C(0x11acd): { /* cmp dl, 0x80 */ tick(s,UINT32_C(0x11acd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ad0): { /* setb al */ tick(s,UINT32_C(0x11ad0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11ad3): { /* and eax, 0xff */ tick(s,UINT32_C(0x11ad3),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11ad8): { /* jne 0x11ae4 */ tick(s,UINT32_C(0x11ad8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11ae4);return;} }
case UINT32_C(0x11ada): { /* cmp dl, 0x84 */ tick(s,UINT32_C(0x11ada),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x11add): { /* jb 0x11aeb */ tick(s,UINT32_C(0x11add),2); if((s->flags&CF)){s->ip=UINT32_C(0x11aeb);return;} }
case UINT32_C(0x11adf): { /* cmp dl, 0x8b */ tick(s,UINT32_C(0x11adf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ae2): { /* ja 0x11aeb */ tick(s,UINT32_C(0x11ae2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11aeb);return;} }
case UINT32_C(0x11ae4): { /* mov eax, 0x6c */ tick(s,UINT32_C(0x11ae4),5); s->r[0]=(UINT32_C(0x6c)); }
case UINT32_C(0x11ae9): { /* jmp 0x11af0 */ tick(s,UINT32_C(0x11ae9),2); s->ip=UINT32_C(0x11af0);return; }
case UINT32_C(0x11aeb): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x11aeb),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x11af0): { /* push eax */ tick(s,UINT32_C(0x11af0),1); push(s,s->r[0],32); }
case UINT32_C(0x11af1): { /* push 0x60094 */ tick(s,UINT32_C(0x11af1),5); push(s,UINT32_C(0x60094),32); }
case UINT32_C(0x11af6): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11af6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11afc): { /* push ebx */ tick(s,UINT32_C(0x11afc),1); push(s,s->r[3],32); }
case UINT32_C(0x11afd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11afd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11b02),32);s->ip=target;return; }
case UINT32_C(0x11b02): { /* add esp, 0xc */ tick(s,UINT32_C(0x11b02),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b05): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x11b05),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11b08): { /* and al, 0xf */ tick(s,UINT32_C(0x11b08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11b0a): { /* mov byte ptr [ebp - 0x14], al */ tick(s,UINT32_C(0x11b0a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11b0d): { /* jne 0x11be9 */ tick(s,UINT32_C(0x11b0d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11be9);return;} }
case UINT32_C(0x11b13): { /* cmp byte ptr [ebp - 0x10], 0x49 */ tick(s,UINT32_C(0x11b13),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b17): { /* jne 0x11b2d */ tick(s,UINT32_C(0x11b17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11b2d);return;} }
case UINT32_C(0x11b19): { /* push 0x600c0 */ tick(s,UINT32_C(0x11b19),5); push(s,UINT32_C(0x600c0),32); }
case UINT32_C(0x11b1e): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11b1e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11b24): { /* push ecx */ tick(s,UINT32_C(0x11b24),1); push(s,s->r[1],32); }
case UINT32_C(0x11b25): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11b25),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11b2a),32);s->ip=target;return; }
case UINT32_C(0x11b2a): { /* add esp, 8 */ tick(s,UINT32_C(0x11b2a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b2d): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x11b2d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b34): { /* jne 0x11b3f */ tick(s,UINT32_C(0x11b34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11b3f);return;} }
case UINT32_C(0x11b36): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11b36),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b3d): { /* je 0x11b52 */ tick(s,UINT32_C(0x11b3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b52);return;} }
case UINT32_C(0x11b3f): { /* push 0x6006c */ tick(s,UINT32_C(0x11b3f),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x11b44): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11b44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11b49): { /* push eax */ tick(s,UINT32_C(0x11b49),1); push(s,s->r[0],32); }
case UINT32_C(0x11b4a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11b4a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11b4f),32);s->ip=target;return; }
case UINT32_C(0x11b4f): { /* add esp, 8 */ tick(s,UINT32_C(0x11b4f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b52): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x11b52),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b59): { /* je 0x11b76 */ tick(s,UINT32_C(0x11b59),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b76);return;} }
case UINT32_C(0x11b5b): { /* mov edx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x11b5b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x11b61): { /* push edx */ tick(s,UINT32_C(0x11b61),1); push(s,s->r[2],32); }
case UINT32_C(0x11b62): { /* push 0x60070 */ tick(s,UINT32_C(0x11b62),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x11b67): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11b67),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11b6d): { /* push ebx */ tick(s,UINT32_C(0x11b6d),1); push(s,s->r[3],32); }
case UINT32_C(0x11b6e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11b6e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11b73),32);s->ip=target;return; }
case UINT32_C(0x11b73): { /* add esp, 0xc */ tick(s,UINT32_C(0x11b73),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b76): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11b76),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b7d): { /* je 0x11bcc */ tick(s,UINT32_C(0x11b7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11bcc);return;} }
case UINT32_C(0x11b7f): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x11b7f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b83): { /* jne 0x11b8c */ tick(s,UINT32_C(0x11b83),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11b8c);return;} }
case UINT32_C(0x11b85): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x11b85),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x11b8a): { /* jmp 0x11b91 */ tick(s,UINT32_C(0x11b8a),2); s->ip=UINT32_C(0x11b91);return; }
case UINT32_C(0x11b8c): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x11b8c),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x11b91): { /* push eax */ tick(s,UINT32_C(0x11b91),1); push(s,s->r[0],32); }
case UINT32_C(0x11b92): { /* xor eax, eax */ tick(s,UINT32_C(0x11b92),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11b94): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x11b94),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11b97): { /* push eax */ tick(s,UINT32_C(0x11b97),1); push(s,s->r[0],32); }
case UINT32_C(0x11b98): { /* push 0x6008c */ tick(s,UINT32_C(0x11b98),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x11b9d): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11b9d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11ba3): { /* push ecx */ tick(s,UINT32_C(0x11ba3),1); push(s,s->r[1],32); }
case UINT32_C(0x11ba4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11ba4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11ba9),32);s->ip=target;return; }
case UINT32_C(0x11ba9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x11ba9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11bac): { /* cmp byte ptr [ebp - 0x10], 0x1d */ tick(s,UINT32_C(0x11bac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x11bb0): { /* jne 0x11bcc */ tick(s,UINT32_C(0x11bb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11bcc);return;} }
case UINT32_C(0x11bb2): { /* mov eax, dword ptr [0x66b94] */ tick(s,UINT32_C(0x11bb2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x11bb7): { /* push eax */ tick(s,UINT32_C(0x11bb7),1); push(s,s->r[0],32); }
case UINT32_C(0x11bb8): { /* push 0x600c8 */ tick(s,UINT32_C(0x11bb8),5); push(s,UINT32_C(0x600c8),32); }
case UINT32_C(0x11bbd): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11bbd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11bc3): { /* push edx */ tick(s,UINT32_C(0x11bc3),1); push(s,s->r[2],32); }
case UINT32_C(0x11bc4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11bc4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11bc9),32);s->ip=target;return; }
case UINT32_C(0x11bc9): { /* add esp, 0xc */ tick(s,UINT32_C(0x11bc9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11bcc): { /* xor eax, eax */ tick(s,UINT32_C(0x11bcc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11bce): { /* mov ebx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x11bce),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x11bd4): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x11bd4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11bd7): { /* add ebx, eax */ tick(s,UINT32_C(0x11bd7),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x11bd9): { /* mov dword ptr [0x66b94], ebx */ tick(s,UINT32_C(0x11bd9),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[3],32); }
case UINT32_C(0x11bdf): { /* call 0x113dc */ tick(s,UINT32_C(0x11bdf),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x11be4),32);s->ip=target;return; }
case UINT32_C(0x11be4): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x11be4),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x11be9): { /* push 0x60060 */ tick(s,UINT32_C(0x11be9),5); push(s,UINT32_C(0x60060),32); }
case UINT32_C(0x11bee): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11bee),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11bf4): { /* push ecx */ tick(s,UINT32_C(0x11bf4),1); push(s,s->r[1],32); }
case UINT32_C(0x11bf5): { /* mov dl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x11bf5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11bf8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11bf8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11bfd),32);s->ip=target;return; }
case UINT32_C(0x11bfd): { /* add esp, 8 */ tick(s,UINT32_C(0x11bfd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c00): { /* cmp dl, 4 */ tick(s,UINT32_C(0x11c00),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c03): { /* ja 0x11db1 */ tick(s,UINT32_C(0x11c03),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11db1);return;} }
case UINT32_C(0x11c09): { /* cmp byte ptr [ebp - 0x10], 0x22 */ tick(s,UINT32_C(0x11c09),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c0d): { /* jne 0x11c22 */ tick(s,UINT32_C(0x11c0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11c22);return;} }
case UINT32_C(0x11c0f): { /* push 0x600d4 */ tick(s,UINT32_C(0x11c0f),5); push(s,UINT32_C(0x600d4),32); }
case UINT32_C(0x11c14): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11c14),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11c19): { /* push eax */ tick(s,UINT32_C(0x11c19),1); push(s,s->r[0],32); }
case UINT32_C(0x11c1a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11c1a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11c1f),32);s->ip=target;return; }
case UINT32_C(0x11c1f): { /* add esp, 8 */ tick(s,UINT32_C(0x11c1f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c22): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x11c22),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11c25): { /* dec al */ tick(s,UINT32_C(0x11c25),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11c27): { /* cmp al, 3 */ tick(s,UINT32_C(0x11c27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c29): { /* ja 0x11d8e */ tick(s,UINT32_C(0x11c29),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11d8e);return;} }
case UINT32_C(0x11c2f): { /* and eax, 0xff */ tick(s,UINT32_C(0x11c2f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11c34): { /* jmp dword ptr cs:[eax*4 + 0x1146c] */ tick(s,UINT32_C(0x11c34),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1146c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x11c3c): { /* cmp byte ptr [ebp - 0x10], 0x95 */ tick(s,UINT32_C(0x11c3c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x95),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c40): { /* jne 0x11c56 */ tick(s,UINT32_C(0x11c40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11c56);return;} }
case UINT32_C(0x11c42): { /* push 0x600dc */ tick(s,UINT32_C(0x11c42),5); push(s,UINT32_C(0x600dc),32); }
case UINT32_C(0x11c47): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11c47),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11c4d): { /* push edx */ tick(s,UINT32_C(0x11c4d),1); push(s,s->r[2],32); }
case UINT32_C(0x11c4e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11c4e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11c53),32);s->ip=target;return; }
case UINT32_C(0x11c53): { /* add esp, 8 */ tick(s,UINT32_C(0x11c53),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c56): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x11c56),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11c5a): { /* and al, 0x1f */ tick(s,UINT32_C(0x11c5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11c5c): { /* xor ah, ah */ tick(s,UINT32_C(0x11c5c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11c5e): { /* and eax, 0xffff */ tick(s,UINT32_C(0x11c5e),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11c63): { /* mov ebx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11c63),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11c6a): { /* push ebx */ tick(s,UINT32_C(0x11c6a),1); push(s,s->r[3],32); }
case UINT32_C(0x11c6b): { /* push 0x600ec */ tick(s,UINT32_C(0x11c6b),5); push(s,UINT32_C(0x600ec),32); }
case UINT32_C(0x11c70): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11c70),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11c76): { /* push ecx */ tick(s,UINT32_C(0x11c76),1); push(s,s->r[1],32); }
case UINT32_C(0x11c77): { /* jmp 0x11d86 */ tick(s,UINT32_C(0x11c77),5); s->ip=UINT32_C(0x11d86);return; }
case UINT32_C(0x11c7c): { /* mov bh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11c7c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11c7f): { /* cmp bh, 0x33 */ tick(s,UINT32_C(0x11c7f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c82): { /* je 0x11c9c */ tick(s,UINT32_C(0x11c82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11c9c);return;} }
case UINT32_C(0x11c84): { /* cmp bh, 0x46 */ tick(s,UINT32_C(0x11c84),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c87): { /* je 0x11c9c */ tick(s,UINT32_C(0x11c87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11c9c);return;} }
case UINT32_C(0x11c89): { /* push 0x600f0 */ tick(s,UINT32_C(0x11c89),5); push(s,UINT32_C(0x600f0),32); }
case UINT32_C(0x11c8e): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11c8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11c93): { /* push eax */ tick(s,UINT32_C(0x11c93),1); push(s,s->r[0],32); }
case UINT32_C(0x11c94): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11c94),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11c99),32);s->ip=target;return; }
case UINT32_C(0x11c99): { /* add esp, 8 */ tick(s,UINT32_C(0x11c99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c9c): { /* xor eax, eax */ tick(s,UINT32_C(0x11c9c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11c9e): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11c9e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11ca1): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11ca1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11ca4): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x11ca4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x11ca7): { /* push eax */ tick(s,UINT32_C(0x11ca7),1); push(s,s->r[0],32); }
case UINT32_C(0x11ca8): { /* xor eax, eax */ tick(s,UINT32_C(0x11ca8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11caa): { /* xor ecx, ecx */ tick(s,UINT32_C(0x11caa),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x11cac): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x11cac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11cb0): { /* call 0x13084 */ tick(s,UINT32_C(0x11cb0),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x11cb5),32);s->ip=target;return; }
case UINT32_C(0x11cb5): { /* jmp 0x11d8e */ tick(s,UINT32_C(0x11cb5),5); s->ip=UINT32_C(0x11d8e);return; }
case UINT32_C(0x11cba): { /* mov ch, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11cba),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11cbd): { /* cmp ch, 0x49 */ tick(s,UINT32_C(0x11cbd),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x11cc0): { /* jne 0x11cdb */ tick(s,UINT32_C(0x11cc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11cdb);return;} }
case UINT32_C(0x11cc2): { /* push 0x600f4 */ tick(s,UINT32_C(0x11cc2),5); push(s,UINT32_C(0x600f4),32); }
case UINT32_C(0x11cc7): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11cc7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11ccd): { /* push edx */ tick(s,UINT32_C(0x11ccd),1); push(s,s->r[2],32); }
case UINT32_C(0x11cce): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11cce),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11cd3),32);s->ip=target;return; }
case UINT32_C(0x11cd3): { /* add esp, 8 */ tick(s,UINT32_C(0x11cd3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11cd6): { /* jmp 0x11d8e */ tick(s,UINT32_C(0x11cd6),5); s->ip=UINT32_C(0x11d8e);return; }
case UINT32_C(0x11cdb): { /* cmp ch, 0x46 */ tick(s,UINT32_C(0x11cdb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x11cde): { /* jne 0x11cf5 */ tick(s,UINT32_C(0x11cde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11cf5);return;} }
case UINT32_C(0x11ce0): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11ce0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11ce3): { /* push ebx */ tick(s,UINT32_C(0x11ce3),1); push(s,s->r[3],32); }
case UINT32_C(0x11ce4): { /* push 0x600fc */ tick(s,UINT32_C(0x11ce4),5); push(s,UINT32_C(0x600fc),32); }
case UINT32_C(0x11ce9): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11ce9),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11cef): { /* push ecx */ tick(s,UINT32_C(0x11cef),1); push(s,s->r[1],32); }
case UINT32_C(0x11cf0): { /* jmp 0x11d86 */ tick(s,UINT32_C(0x11cf0),5); s->ip=UINT32_C(0x11d86);return; }
case UINT32_C(0x11cf5): { /* cmp ch, 0x48 */ tick(s,UINT32_C(0x11cf5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x11cf8): { /* je 0x11cff */ tick(s,UINT32_C(0x11cf8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11cff);return;} }
case UINT32_C(0x11cfa): { /* cmp ch, 0x99 */ tick(s,UINT32_C(0x11cfa),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x99),v=alu(s,2,a,b,8); }
case UINT32_C(0x11cfd): { /* jne 0x11d1f */ tick(s,UINT32_C(0x11cfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11d1f);return;} }
case UINT32_C(0x11cff): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11cff),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11d02): { /* call 0x12de4 */ tick(s,UINT32_C(0x11d02),5); uint32_t target=UINT32_C(0x12de4);push(s,UINT32_C(0x11d07),32);s->ip=target;return; }
case UINT32_C(0x11d07): { /* push 0x60100 */ tick(s,UINT32_C(0x11d07),5); push(s,UINT32_C(0x60100),32); }
case UINT32_C(0x11d0c): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11d0c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11d11): { /* push eax */ tick(s,UINT32_C(0x11d11),1); push(s,s->r[0],32); }
case UINT32_C(0x11d12): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11d12),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11d17),32);s->ip=target;return; }
case UINT32_C(0x11d17): { /* add esp, 8 */ tick(s,UINT32_C(0x11d17),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d1a): { /* jmp 0x11d8e */ tick(s,UINT32_C(0x11d1a),5); s->ip=UINT32_C(0x11d8e);return; }
case UINT32_C(0x11d1f): { /* cmp ch, 0x3e */ tick(s,UINT32_C(0x11d1f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x11d22): { /* jne 0x11d4b */ tick(s,UINT32_C(0x11d22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11d4b);return;} }
case UINT32_C(0x11d24): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11d24),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11d27): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x11d27),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x11d2a): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x11d2a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x11d2f): { /* mov edx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11d2f),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11d36): { /* push edx */ tick(s,UINT32_C(0x11d36),1); push(s,s->r[2],32); }
case UINT32_C(0x11d37): { /* push 0x60068 */ tick(s,UINT32_C(0x11d37),5); push(s,UINT32_C(0x60068),32); }
case UINT32_C(0x11d3c): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11d3c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11d42): { /* push ebx */ tick(s,UINT32_C(0x11d42),1); push(s,s->r[3],32); }
case UINT32_C(0x11d43): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11d43),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11d48),32);s->ip=target;return; }
case UINT32_C(0x11d48): { /* add esp, 0xc */ tick(s,UINT32_C(0x11d48),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d4b): { /* mov bl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11d4b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11d4e): { /* cmp bl, 0x80 */ tick(s,UINT32_C(0x11d4e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11d51): { /* setb al */ tick(s,UINT32_C(0x11d51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11d54): { /* and eax, 0xff */ tick(s,UINT32_C(0x11d54),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11d59): { /* jne 0x11d65 */ tick(s,UINT32_C(0x11d59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11d65);return;} }
case UINT32_C(0x11d5b): { /* cmp bl, 0x84 */ tick(s,UINT32_C(0x11d5b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x11d5e): { /* jb 0x11d76 */ tick(s,UINT32_C(0x11d5e),2); if((s->flags&CF)){s->ip=UINT32_C(0x11d76);return;} }
case UINT32_C(0x11d60): { /* cmp bl, 0x8b */ tick(s,UINT32_C(0x11d60),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11d63): { /* ja 0x11d76 */ tick(s,UINT32_C(0x11d63),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11d76);return;} }
case UINT32_C(0x11d65): { /* mov ecx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11d65),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11d68): { /* push ecx */ tick(s,UINT32_C(0x11d68),1); push(s,s->r[1],32); }
case UINT32_C(0x11d69): { /* push 0x60108 */ tick(s,UINT32_C(0x11d69),5); push(s,UINT32_C(0x60108),32); }
case UINT32_C(0x11d6e): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11d6e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11d73): { /* push eax */ tick(s,UINT32_C(0x11d73),1); push(s,s->r[0],32); }
case UINT32_C(0x11d74): { /* jmp 0x11d86 */ tick(s,UINT32_C(0x11d74),2); s->ip=UINT32_C(0x11d86);return; }
case UINT32_C(0x11d76): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11d76),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11d79): { /* push edx */ tick(s,UINT32_C(0x11d79),1); push(s,s->r[2],32); }
case UINT32_C(0x11d7a): { /* push 0x60110 */ tick(s,UINT32_C(0x11d7a),5); push(s,UINT32_C(0x60110),32); }
case UINT32_C(0x11d7f): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11d7f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11d85): { /* push ebx */ tick(s,UINT32_C(0x11d85),1); push(s,s->r[3],32); }
case UINT32_C(0x11d86): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11d86),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11d8b),32);s->ip=target;return; }
case UINT32_C(0x11d8b): { /* add esp, 0xc */ tick(s,UINT32_C(0x11d8b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d8e): { /* cmp byte ptr [ebp - 0x10], 0x21 */ tick(s,UINT32_C(0x11d8e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x11d92): { /* jne 0x11fae */ tick(s,UINT32_C(0x11d92),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fae);return;} }
case UINT32_C(0x11d98): { /* push 0x60100 */ tick(s,UINT32_C(0x11d98),5); push(s,UINT32_C(0x60100),32); }
case UINT32_C(0x11d9d): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11d9d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11da3): { /* push ecx */ tick(s,UINT32_C(0x11da3),1); push(s,s->r[1],32); }
case UINT32_C(0x11da4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11da4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11da9),32);s->ip=target;return; }
case UINT32_C(0x11da9): { /* add esp, 8 */ tick(s,UINT32_C(0x11da9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11dac): { /* jmp 0x11fae */ tick(s,UINT32_C(0x11dac),5); s->ip=UINT32_C(0x11fae);return; }
case UINT32_C(0x11db1): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x11db1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x11db4): { /* ja 0x11f6d */ tick(s,UINT32_C(0x11db4),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11f6d);return;} }
case UINT32_C(0x11dba): { /* mov al, dl */ tick(s,UINT32_C(0x11dba),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11dbc): { /* sub al, 5 */ tick(s,UINT32_C(0x11dbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11dbe): { /* cmp al, 7 */ tick(s,UINT32_C(0x11dbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x11dc0): { /* ja 0x11ee2 */ tick(s,UINT32_C(0x11dc0),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11ee2);return;} }
case UINT32_C(0x11dc6): { /* and eax, 0xff */ tick(s,UINT32_C(0x11dc6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11dcb): { /* jmp dword ptr cs:[eax*4 + 0x1147c] */ tick(s,UINT32_C(0x11dcb),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1147c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x11dd3): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x11dd3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11dd7): { /* and al, 0x1f */ tick(s,UINT32_C(0x11dd7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11dd9): { /* xor ah, ah */ tick(s,UINT32_C(0x11dd9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11ddb): { /* and eax, 0xffff */ tick(s,UINT32_C(0x11ddb),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11de0): { /* mov edx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11de0),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11de7): { /* push edx */ tick(s,UINT32_C(0x11de7),1); push(s,s->r[2],32); }
case UINT32_C(0x11de8): { /* push 0x600ec */ tick(s,UINT32_C(0x11de8),5); push(s,UINT32_C(0x600ec),32); }
case UINT32_C(0x11ded): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11ded),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11df3): { /* push ebx */ tick(s,UINT32_C(0x11df3),1); push(s,s->r[3],32); }
case UINT32_C(0x11df4): { /* jmp 0x11eda */ tick(s,UINT32_C(0x11df4),5); s->ip=UINT32_C(0x11eda);return; }
case UINT32_C(0x11df9): { /* cmp byte ptr [esi + 9], 0x35 */ tick(s,UINT32_C(0x11df9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x11dfd): { /* je 0x11e13 */ tick(s,UINT32_C(0x11dfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11e13);return;} }
case UINT32_C(0x11dff): { /* push 0x600f0 */ tick(s,UINT32_C(0x11dff),5); push(s,UINT32_C(0x600f0),32); }
case UINT32_C(0x11e04): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11e04),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11e0a): { /* push ecx */ tick(s,UINT32_C(0x11e0a),1); push(s,s->r[1],32); }
case UINT32_C(0x11e0b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11e0b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11e10),32);s->ip=target;return; }
case UINT32_C(0x11e10): { /* add esp, 8 */ tick(s,UINT32_C(0x11e10),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11e13): { /* xor eax, eax */ tick(s,UINT32_C(0x11e13),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11e15): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11e15),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11e18): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11e18),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11e1b): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x11e1b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x11e1e): { /* push eax */ tick(s,UINT32_C(0x11e1e),1); push(s,s->r[0],32); }
case UINT32_C(0x11e1f): { /* xor eax, eax */ tick(s,UINT32_C(0x11e1f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11e21): { /* xor ecx, ecx */ tick(s,UINT32_C(0x11e21),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x11e23): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x11e23),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11e27): { /* call 0x13084 */ tick(s,UINT32_C(0x11e27),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x11e2c),32);s->ip=target;return; }
case UINT32_C(0x11e2c): { /* jmp 0x11ee2 */ tick(s,UINT32_C(0x11e2c),5); s->ip=UINT32_C(0x11ee2);return; }
case UINT32_C(0x11e31): { /* push 0x600f0 */ tick(s,UINT32_C(0x11e31),5); push(s,UINT32_C(0x600f0),32); }
case UINT32_C(0x11e36): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11e36),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11e3b): { /* push eax */ tick(s,UINT32_C(0x11e3b),1); push(s,s->r[0],32); }
case UINT32_C(0x11e3c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11e3c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11e41),32);s->ip=target;return; }
case UINT32_C(0x11e41): { /* add esp, 8 */ tick(s,UINT32_C(0x11e41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11e44): { /* xor eax, eax */ tick(s,UINT32_C(0x11e44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11e46): { /* mov ebx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x11e46),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x11e49): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11e49),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11e4c): { /* mov edx, dword ptr [esi + 0x20] */ tick(s,UINT32_C(0x11e4c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6])),32)); }
case UINT32_C(0x11e4f): { /* push eax */ tick(s,UINT32_C(0x11e4f),1); push(s,s->r[0],32); }
case UINT32_C(0x11e50): { /* xor eax, eax */ tick(s,UINT32_C(0x11e50),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11e52): { /* xor ecx, ecx */ tick(s,UINT32_C(0x11e52),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x11e54): { /* mov ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x11e54),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11e58): { /* call 0x13084 */ tick(s,UINT32_C(0x11e58),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x11e5d),32);s->ip=target;return; }
case UINT32_C(0x11e5d): { /* jmp 0x11ee2 */ tick(s,UINT32_C(0x11e5d),5); s->ip=UINT32_C(0x11ee2);return; }
case UINT32_C(0x11e62): { /* mov dl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11e62),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11e65): { /* cmp dl, 0x80 */ tick(s,UINT32_C(0x11e65),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e68): { /* setb al */ tick(s,UINT32_C(0x11e68),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11e6b): { /* and eax, 0xff */ tick(s,UINT32_C(0x11e6b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11e70): { /* jne 0x11e7c */ tick(s,UINT32_C(0x11e70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11e7c);return;} }
case UINT32_C(0x11e72): { /* cmp dl, 0x84 */ tick(s,UINT32_C(0x11e72),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e75): { /* jb 0x11e8e */ tick(s,UINT32_C(0x11e75),2); if((s->flags&CF)){s->ip=UINT32_C(0x11e8e);return;} }
case UINT32_C(0x11e77): { /* cmp dl, 0x8b */ tick(s,UINT32_C(0x11e77),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e7a): { /* ja 0x11e8e */ tick(s,UINT32_C(0x11e7a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11e8e);return;} }
case UINT32_C(0x11e7c): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11e7c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11e7f): { /* push edx */ tick(s,UINT32_C(0x11e7f),1); push(s,s->r[2],32); }
case UINT32_C(0x11e80): { /* push 0x60108 */ tick(s,UINT32_C(0x11e80),5); push(s,UINT32_C(0x60108),32); }
case UINT32_C(0x11e85): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11e85),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11e8b): { /* push ebx */ tick(s,UINT32_C(0x11e8b),1); push(s,s->r[3],32); }
case UINT32_C(0x11e8c): { /* jmp 0x11eda */ tick(s,UINT32_C(0x11e8c),2); s->ip=UINT32_C(0x11eda);return; }
case UINT32_C(0x11e8e): { /* mov ecx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11e8e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11e91): { /* push ecx */ tick(s,UINT32_C(0x11e91),1); push(s,s->r[1],32); }
case UINT32_C(0x11e92): { /* push 0x60110 */ tick(s,UINT32_C(0x11e92),5); push(s,UINT32_C(0x60110),32); }
case UINT32_C(0x11e97): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11e97),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11e9c): { /* push eax */ tick(s,UINT32_C(0x11e9c),1); push(s,s->r[0],32); }
case UINT32_C(0x11e9d): { /* jmp 0x11eda */ tick(s,UINT32_C(0x11e9d),2); s->ip=UINT32_C(0x11eda);return; }
case UINT32_C(0x11e9f): { /* mov bh, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11e9f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11ea2): { /* cmp bh, 0x80 */ tick(s,UINT32_C(0x11ea2),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ea5): { /* setb al */ tick(s,UINT32_C(0x11ea5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11ea8): { /* and eax, 0xff */ tick(s,UINT32_C(0x11ea8),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11ead): { /* jne 0x11eb9 */ tick(s,UINT32_C(0x11ead),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11eb9);return;} }
case UINT32_C(0x11eaf): { /* cmp bh, 0x84 */ tick(s,UINT32_C(0x11eaf),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x11eb2): { /* jb 0x11ecb */ tick(s,UINT32_C(0x11eb2),2); if((s->flags&CF)){s->ip=UINT32_C(0x11ecb);return;} }
case UINT32_C(0x11eb4): { /* cmp bh, 0x8b */ tick(s,UINT32_C(0x11eb4),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11eb7): { /* ja 0x11ecb */ tick(s,UINT32_C(0x11eb7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11ecb);return;} }
case UINT32_C(0x11eb9): { /* mov edx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x11eb9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x11ebc): { /* push edx */ tick(s,UINT32_C(0x11ebc),1); push(s,s->r[2],32); }
case UINT32_C(0x11ebd): { /* push 0x60108 */ tick(s,UINT32_C(0x11ebd),5); push(s,UINT32_C(0x60108),32); }
case UINT32_C(0x11ec2): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11ec2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11ec8): { /* push ebx */ tick(s,UINT32_C(0x11ec8),1); push(s,s->r[3],32); }
case UINT32_C(0x11ec9): { /* jmp 0x11eda */ tick(s,UINT32_C(0x11ec9),2); s->ip=UINT32_C(0x11eda);return; }
case UINT32_C(0x11ecb): { /* mov ecx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x11ecb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x11ece): { /* push ecx */ tick(s,UINT32_C(0x11ece),1); push(s,s->r[1],32); }
case UINT32_C(0x11ecf): { /* push 0x60110 */ tick(s,UINT32_C(0x11ecf),5); push(s,UINT32_C(0x60110),32); }
case UINT32_C(0x11ed4): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11ed4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11ed9): { /* push eax */ tick(s,UINT32_C(0x11ed9),1); push(s,s->r[0],32); }
case UINT32_C(0x11eda): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11eda),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11edf),32);s->ip=target;return; }
case UINT32_C(0x11edf): { /* add esp, 0xc */ tick(s,UINT32_C(0x11edf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ee2): { /* cmp byte ptr [ebp - 0x14], 8 */ tick(s,UINT32_C(0x11ee2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ee6): { /* ja 0x11f3f */ tick(s,UINT32_C(0x11ee6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11f3f);return;} }
case UINT32_C(0x11ee8): { /* test byte ptr [esi + 0xb], 0xf0 */ tick(s,UINT32_C(0x11ee8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x11eec): { /* jne 0x11f14 */ tick(s,UINT32_C(0x11eec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11f14);return;} }
case UINT32_C(0x11eee): { /* mov dl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11eee),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11ef1): { /* cmp dl, 0x3a */ tick(s,UINT32_C(0x11ef1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ef4): { /* je 0x11efb */ tick(s,UINT32_C(0x11ef4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11efb);return;} }
case UINT32_C(0x11ef6): { /* cmp dl, 0x3b */ tick(s,UINT32_C(0x11ef6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ef9): { /* jne 0x11f14 */ tick(s,UINT32_C(0x11ef9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11f14);return;} }
case UINT32_C(0x11efb): { /* push 0x60118 */ tick(s,UINT32_C(0x11efb),5); push(s,UINT32_C(0x60118),32); }
case UINT32_C(0x11f00): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11f00),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11f06): { /* push edx */ tick(s,UINT32_C(0x11f06),1); push(s,s->r[2],32); }
case UINT32_C(0x11f07): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11f07),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11f0c),32);s->ip=target;return; }
case UINT32_C(0x11f0c): { /* add esp, 8 */ tick(s,UINT32_C(0x11f0c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f0f): { /* jmp 0x11fae */ tick(s,UINT32_C(0x11f0f),5); s->ip=UINT32_C(0x11fae);return; }
case UINT32_C(0x11f14): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x11f14),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11f18): { /* and al, 0x1f */ tick(s,UINT32_C(0x11f18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11f1a): { /* xor ah, ah */ tick(s,UINT32_C(0x11f1a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x11f1c): { /* and eax, 0xffff */ tick(s,UINT32_C(0x11f1c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11f21): { /* mov ebx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11f21),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11f28): { /* push ebx */ tick(s,UINT32_C(0x11f28),1); push(s,s->r[3],32); }
case UINT32_C(0x11f29): { /* push 0x60064 */ tick(s,UINT32_C(0x11f29),5); push(s,UINT32_C(0x60064),32); }
case UINT32_C(0x11f2e): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11f2e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11f34): { /* push ecx */ tick(s,UINT32_C(0x11f34),1); push(s,s->r[1],32); }
case UINT32_C(0x11f35): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11f35),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11f3a),32);s->ip=target;return; }
case UINT32_C(0x11f3a): { /* add esp, 0xc */ tick(s,UINT32_C(0x11f3a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f3d): { /* jmp 0x11fae */ tick(s,UINT32_C(0x11f3d),2); s->ip=UINT32_C(0x11fae);return; }
case UINT32_C(0x11f3f): { /* push 0x60120 */ tick(s,UINT32_C(0x11f3f),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x11f44): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11f44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11f49): { /* push eax */ tick(s,UINT32_C(0x11f49),1); push(s,s->r[0],32); }
case UINT32_C(0x11f4a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x11f4a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x11f4c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11f4c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11f51),32);s->ip=target;return; }
case UINT32_C(0x11f51): { /* xor eax, eax */ tick(s,UINT32_C(0x11f51),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11f53): { /* add esp, 8 */ tick(s,UINT32_C(0x11f53),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f56): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x11f56),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11f59): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11f59),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11f5c): { /* push eax */ tick(s,UINT32_C(0x11f5c),1); push(s,s->r[0],32); }
case UINT32_C(0x11f5d): { /* xor eax, eax */ tick(s,UINT32_C(0x11f5d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11f5f): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x11f5f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x11f62): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x11f62),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11f66): { /* call 0x13084 */ tick(s,UINT32_C(0x11f66),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x11f6b),32);s->ip=target;return; }
case UINT32_C(0x11f6b): { /* jmp 0x11fae */ tick(s,UINT32_C(0x11f6b),2); s->ip=UINT32_C(0x11fae);return; }
case UINT32_C(0x11f6d): { /* cmp dl, 0xf */ tick(s,UINT32_C(0x11f6d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x11f70): { /* jne 0x11fae */ tick(s,UINT32_C(0x11f70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fae);return;} }
case UINT32_C(0x11f72): { /* xor eax, eax */ tick(s,UINT32_C(0x11f72),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11f74): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x11f74),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11f78): { /* mov edx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x11f78),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x11f7f): { /* push edx */ tick(s,UINT32_C(0x11f7f),1); push(s,s->r[2],32); }
case UINT32_C(0x11f80): { /* mov ebx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x11f80),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x11f83): { /* push ebx */ tick(s,UINT32_C(0x11f83),1); push(s,s->r[3],32); }
case UINT32_C(0x11f84): { /* cmp ax, 8 */ tick(s,UINT32_C(0x11f84),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x11f88): { /* jne 0x11f91 */ tick(s,UINT32_C(0x11f88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11f91);return;} }
case UINT32_C(0x11f8a): { /* mov eax, 0x600d4 */ tick(s,UINT32_C(0x11f8a),5); s->r[0]=(UINT32_C(0x600d4)); }
case UINT32_C(0x11f8f): { /* jmp 0x11f96 */ tick(s,UINT32_C(0x11f8f),2); s->ip=UINT32_C(0x11f96);return; }
case UINT32_C(0x11f91): { /* mov eax, 0x60124 */ tick(s,UINT32_C(0x11f91),5); s->r[0]=(UINT32_C(0x60124)); }
case UINT32_C(0x11f96): { /* push eax */ tick(s,UINT32_C(0x11f96),1); push(s,s->r[0],32); }
case UINT32_C(0x11f97): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11f97),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11f9d): { /* push ecx */ tick(s,UINT32_C(0x11f9d),1); push(s,s->r[1],32); }
case UINT32_C(0x11f9e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11f9e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11fa3),32);s->ip=target;return; }
case UINT32_C(0x11fa3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x11fa3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11fa6): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x11fa6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x11fa9): { /* call 0x12de4 */ tick(s,UINT32_C(0x11fa9),5); uint32_t target=UINT32_C(0x12de4);push(s,UINT32_C(0x11fae),32);s->ip=target;return; }
case UINT32_C(0x11fae): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x11fae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11fb5): { /* jne 0x11fc0 */ tick(s,UINT32_C(0x11fb5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fc0);return;} }
case UINT32_C(0x11fb7): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11fb7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11fbe): { /* je 0x11fd3 */ tick(s,UINT32_C(0x11fbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11fd3);return;} }
case UINT32_C(0x11fc0): { /* push 0x6006c */ tick(s,UINT32_C(0x11fc0),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x11fc5): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11fc5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11fca): { /* push eax */ tick(s,UINT32_C(0x11fca),1); push(s,s->r[0],32); }
case UINT32_C(0x11fcb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11fcb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11fd0),32);s->ip=target;return; }
case UINT32_C(0x11fd0): { /* add esp, 8 */ tick(s,UINT32_C(0x11fd0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11fd3): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x11fd3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11fda): { /* je 0x11ff7 */ tick(s,UINT32_C(0x11fda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11ff7);return;} }
case UINT32_C(0x11fdc): { /* mov edx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x11fdc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x11fe2): { /* push edx */ tick(s,UINT32_C(0x11fe2),1); push(s,s->r[2],32); }
case UINT32_C(0x11fe3): { /* push 0x60070 */ tick(s,UINT32_C(0x11fe3),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x11fe8): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x11fe8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x11fee): { /* push ebx */ tick(s,UINT32_C(0x11fee),1); push(s,s->r[3],32); }
case UINT32_C(0x11fef): { /* call 0x53ae0 */ tick(s,UINT32_C(0x11fef),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x11ff4),32);s->ip=target;return; }
case UINT32_C(0x11ff4): { /* add esp, 0xc */ tick(s,UINT32_C(0x11ff4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ff7): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x11ff7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ffe): { /* je 0x1202d */ tick(s,UINT32_C(0x11ffe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1202d);return;} }
s->ip=UINT32_C(0x12000);return;
default: fail(s,"untranslated instruction address"); }}
