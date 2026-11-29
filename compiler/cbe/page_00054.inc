static void page_54(CPU *s) { switch(s->ip) {
case UINT32_C(0x54002): { /* je 0x54021 */ tick(s,UINT32_C(0x54002),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54021);return;} }
case UINT32_C(0x54004): { /* cmp edx, 3 */ tick(s,UINT32_C(0x54004),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x54007): { /* je 0x54021 */ tick(s,UINT32_C(0x54007),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54021);return;} }
case UINT32_C(0x54009): { /* cmp eax, 4 */ tick(s,UINT32_C(0x54009),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x5400c): { /* jne 0x54015 */ tick(s,UINT32_C(0x5400c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54015);return;} }
case UINT32_C(0x5400e): { /* call 0x55976 */ tick(s,UINT32_C(0x5400e),5); uint32_t target=UINT32_C(0x55976);push(s,UINT32_C(0x54013),32);s->ip=target;return; }
case UINT32_C(0x54013): { /* jmp 0x5402b */ tick(s,UINT32_C(0x54013),2); s->ip=UINT32_C(0x5402b);return; }
case UINT32_C(0x54015): { /* cmp eax, 2 */ tick(s,UINT32_C(0x54015),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x54018): { /* jne 0x5402b */ tick(s,UINT32_C(0x54018),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5402b);return;} }
case UINT32_C(0x5401a): { /* call 0x559e8 */ tick(s,UINT32_C(0x5401a),5); uint32_t target=UINT32_C(0x559e8);push(s,UINT32_C(0x5401f),32);s->ip=target;return; }
case UINT32_C(0x5401f): { /* jmp 0x5402b */ tick(s,UINT32_C(0x5401f),2); s->ip=UINT32_C(0x5402b);return; }
case UINT32_C(0x54021): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x54021),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x54024): { /* jne 0x5402b */ tick(s,UINT32_C(0x54024),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5402b);return;} }
case UINT32_C(0x54026): { /* call 0x55901 */ tick(s,UINT32_C(0x54026),5); uint32_t target=UINT32_C(0x55901);push(s,UINT32_C(0x5402b),32);s->ip=target;return; }
case UINT32_C(0x5402b): { /* mov eax, dword ptr [ebx*4 + 0x6b2e8] */ tick(s,UINT32_C(0x5402b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b2e8) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x54032): { /* mov dword ptr [ebx*4 + 0x6b2e8], edx */ tick(s,UINT32_C(0x54032),7); wr(s,(sb(s,3)+(UINT32_C(0x6b2e8) + (s->r[3] * 4u))),s->r[2],32); }
case UINT32_C(0x54039): { /* pop ebx */ tick(s,UINT32_C(0x54039),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5403a): { /* ret  */ tick(s,UINT32_C(0x5403a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5403b): { /* cmp eax, 1 */ tick(s,UINT32_C(0x5403b),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x5403e): { /* je 0x54051 */ tick(s,UINT32_C(0x5403e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54051);return;} }
case UINT32_C(0x54040): { /* jmp 0x53f9a */ tick(s,UINT32_C(0x54040),5); s->ip=UINT32_C(0x53f9a);return; }
case UINT32_C(0x54045): { /* mov eax, 0x8c */ tick(s,UINT32_C(0x54045),5); s->r[0]=(UINT32_C(0x8c)); }
case UINT32_C(0x5404a): { /* call 0x53fa4 */ tick(s,UINT32_C(0x5404a),5); uint32_t target=UINT32_C(0x53fa4);push(s,UINT32_C(0x5404f),32);s->ip=target;return; }
case UINT32_C(0x5404f): { /* jmp 0x54078 */ tick(s,UINT32_C(0x5404f),2); s->ip=UINT32_C(0x54078);return; }
case UINT32_C(0x54051): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x54051),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x54054): { /* je 0x5589c */ tick(s,UINT32_C(0x54054),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5589c);return;} }
case UINT32_C(0x5405a): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x5405a),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x5405d): { /* je 0x54078 */ tick(s,UINT32_C(0x5405d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54078);return;} }
case UINT32_C(0x5405f): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x5405f),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x54062): { /* je 0x54078 */ tick(s,UINT32_C(0x54062),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54078);return;} }
case UINT32_C(0x54064): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x54064),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x54067): { /* je 0x54078 */ tick(s,UINT32_C(0x54067),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54078);return;} }
case UINT32_C(0x54069): { /* mov eax, edx */ tick(s,UINT32_C(0x54069),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5406b): { /* mov dword ptr [edx*4 + 0x6b2e8], 2 */ tick(s,UINT32_C(0x5406b),11); wr(s,(sb(s,3)+(UINT32_C(0x6b2e8) + (s->r[2] * 4u))),UINT32_C(0x2),32); }
case UINT32_C(0x54076): { /* call ebx */ tick(s,UINT32_C(0x54076),2); uint32_t target=s->r[3];push(s,UINT32_C(0x54078),32);s->ip=target;return; }
case UINT32_C(0x54078): { /* xor eax, eax */ tick(s,UINT32_C(0x54078),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5407a): { /* pop edx */ tick(s,UINT32_C(0x5407a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5407b): { /* pop ebx */ tick(s,UINT32_C(0x5407b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5407c): { /* ret  */ tick(s,UINT32_C(0x5407c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5407d): { /* push ecx */ tick(s,UINT32_C(0x5407d),1); push(s,s->r[1],32); }
case UINT32_C(0x5407e): { /* push eax */ tick(s,UINT32_C(0x5407e),1); push(s,s->r[0],32); }
case UINT32_C(0x5407f): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x5407f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54081): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x54081),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54083): { /* cmp cl, 0 */ tick(s,UINT32_C(0x54083),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54086): { /* je 0x5409b */ tick(s,UINT32_C(0x54086),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5409b);return;} }
case UINT32_C(0x54088): { /* mov cl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x54088),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5408b): { /* add edx, 2 */ tick(s,UINT32_C(0x5408b),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5408e): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x5408e),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54091): { /* add eax, 2 */ tick(s,UINT32_C(0x54091),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54096): { /* cmp cl, 0 */ tick(s,UINT32_C(0x54096),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54099): { /* jne 0x5407f */ tick(s,UINT32_C(0x54099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5407f);return;} }
case UINT32_C(0x5409b): { /* pop eax */ tick(s,UINT32_C(0x5409b),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x5409c): { /* pop ecx */ tick(s,UINT32_C(0x5409c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5409d): { /* ret  */ tick(s,UINT32_C(0x5409d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5409e): { /* push ecx */ tick(s,UINT32_C(0x5409e),1); push(s,s->r[1],32); }
case UINT32_C(0x5409f): { /* push esi */ tick(s,UINT32_C(0x5409f),1); push(s,s->r[6],32); }
case UINT32_C(0x540a0): { /* mov esi, eax */ tick(s,UINT32_C(0x540a0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x540a2): { /* jmp 0x540b0 */ tick(s,UINT32_C(0x540a2),2); s->ip=UINT32_C(0x540b0);return; }
case UINT32_C(0x540a4): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x540a4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x540a7): { /* je 0x540b4 */ tick(s,UINT32_C(0x540a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x540b4);return;} }
case UINT32_C(0x540a9): { /* dec ebx */ tick(s,UINT32_C(0x540a9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x540aa): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x540aa),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x540ac): { /* inc edx */ tick(s,UINT32_C(0x540ac),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x540ad): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x540ad),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x540af): { /* inc eax */ tick(s,UINT32_C(0x540af),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x540b0): { /* test ebx, ebx */ tick(s,UINT32_C(0x540b0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x540b2): { /* jne 0x540a4 */ tick(s,UINT32_C(0x540b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x540a4);return;} }
case UINT32_C(0x540b4): { /* test ebx, ebx */ tick(s,UINT32_C(0x540b4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x540b6): { /* je 0x540bf */ tick(s,UINT32_C(0x540b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x540bf);return;} }
case UINT32_C(0x540b8): { /* dec ebx */ tick(s,UINT32_C(0x540b8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x540b9): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x540b9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x540bc): { /* inc eax */ tick(s,UINT32_C(0x540bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x540bd): { /* jmp 0x540b4 */ tick(s,UINT32_C(0x540bd),2); s->ip=UINT32_C(0x540b4);return; }
case UINT32_C(0x540bf): { /* mov eax, esi */ tick(s,UINT32_C(0x540bf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x540c1): { /* pop esi */ tick(s,UINT32_C(0x540c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x540c2): { /* pop ecx */ tick(s,UINT32_C(0x540c2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x540c3): { /* ret  */ tick(s,UINT32_C(0x540c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x540c4): { /* push ebx */ tick(s,UINT32_C(0x540c4),1); push(s,s->r[3],32); }
case UINT32_C(0x540c5): { /* push ecx */ tick(s,UINT32_C(0x540c5),1); push(s,s->r[1],32); }
case UINT32_C(0x540c6): { /* mov cl, dl */ tick(s,UINT32_C(0x540c6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x540c8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x540c8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x540ca): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x540ca),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x540cc): { /* jne 0x540d0 */ tick(s,UINT32_C(0x540cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x540d0);return;} }
case UINT32_C(0x540ce): { /* mov ebx, eax */ tick(s,UINT32_C(0x540ce),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x540d0): { /* mov edx, eax */ tick(s,UINT32_C(0x540d0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x540d2): { /* inc eax */ tick(s,UINT32_C(0x540d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x540d3): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x540d3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x540d6): { /* jne 0x540ca */ tick(s,UINT32_C(0x540d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x540ca);return;} }
case UINT32_C(0x540d8): { /* mov eax, ebx */ tick(s,UINT32_C(0x540d8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x540da): { /* pop ecx */ tick(s,UINT32_C(0x540da),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x540db): { /* pop ebx */ tick(s,UINT32_C(0x540db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x540dc): { /* ret  */ tick(s,UINT32_C(0x540dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x540dd): { /* push ecx */ tick(s,UINT32_C(0x540dd),1); push(s,s->r[1],32); }
case UINT32_C(0x540de): { /* push esi */ tick(s,UINT32_C(0x540de),1); push(s,s->r[6],32); }
case UINT32_C(0x540df): { /* push edi */ tick(s,UINT32_C(0x540df),1); push(s,s->r[7],32); }
case UINT32_C(0x540e0): { /* mov edi, eax */ tick(s,UINT32_C(0x540e0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x540e2): { /* mov esi, edx */ tick(s,UINT32_C(0x540e2),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x540e4): { /* push es */ tick(s,UINT32_C(0x540e4),1); push(s,s->seg[0],32); }
case UINT32_C(0x540e5): { /* mov eax, ds */ tick(s,UINT32_C(0x540e5),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x540e7): { /* mov es, eax */ tick(s,UINT32_C(0x540e7),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x540e9): { /* push edi */ tick(s,UINT32_C(0x540e9),1); push(s,s->r[7],32); }
case UINT32_C(0x540ea): { /* sub ecx, ecx */ tick(s,UINT32_C(0x540ea),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x540ec): { /* dec ecx */ tick(s,UINT32_C(0x540ec),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x540ed): { /* xor eax, eax */ tick(s,UINT32_C(0x540ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x540ef): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x540ef),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x540f1): { /* dec edi */ tick(s,UINT32_C(0x540f1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x540f2): { /* lodsw ax, word ptr [esi] */ tick(s,UINT32_C(0x540f2),2); stringop(s,2,16,0,3,32); }
case UINT32_C(0x540f4): { /* test al, al */ tick(s,UINT32_C(0x540f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x540f6): { /* je 0x5410b */ tick(s,UINT32_C(0x540f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5410b);return;} }
case UINT32_C(0x540f8): { /* stosw word ptr es:[edi], ax */ tick(s,UINT32_C(0x540f8),2); stringop(s,1,16,0,3,32); }
case UINT32_C(0x540fa): { /* test ah, ah */ tick(s,UINT32_C(0x540fa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x540fc): { /* je 0x5410c */ tick(s,UINT32_C(0x540fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5410c);return;} }
case UINT32_C(0x540fe): { /* lodsw ax, word ptr [esi] */ tick(s,UINT32_C(0x540fe),2); stringop(s,2,16,0,3,32); }
case UINT32_C(0x54100): { /* test al, al */ tick(s,UINT32_C(0x54100),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x54102): { /* je 0x5410b */ tick(s,UINT32_C(0x54102),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5410b);return;} }
case UINT32_C(0x54104): { /* stosw word ptr es:[edi], ax */ tick(s,UINT32_C(0x54104),2); stringop(s,1,16,0,3,32); }
case UINT32_C(0x54106): { /* test ah, ah */ tick(s,UINT32_C(0x54106),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x54108): { /* jne 0x540f2 */ tick(s,UINT32_C(0x54108),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x540f2);return;} }
case UINT32_C(0x5410a): { /* test al, 0xaa */ tick(s,UINT32_C(0x5410a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x5410c);return;
case UINT32_C(0x5410b): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x5410b),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x5410c): { /* pop edi */ tick(s,UINT32_C(0x5410c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5410d): { /* pop es */ tick(s,UINT32_C(0x5410d),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5410e): { /* mov eax, edi */ tick(s,UINT32_C(0x5410e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x54110): { /* pop edi */ tick(s,UINT32_C(0x54110),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x54111): { /* pop esi */ tick(s,UINT32_C(0x54111),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54112): { /* pop ecx */ tick(s,UINT32_C(0x54112),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54113): { /* ret  */ tick(s,UINT32_C(0x54113),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54114): { /* push ebx */ tick(s,UINT32_C(0x54114),1); push(s,s->r[3],32); }
case UINT32_C(0x54115): { /* push ecx */ tick(s,UINT32_C(0x54115),1); push(s,s->r[1],32); }
case UINT32_C(0x54116): { /* push edx */ tick(s,UINT32_C(0x54116),1); push(s,s->r[2],32); }
case UINT32_C(0x54117): { /* push ebp */ tick(s,UINT32_C(0x54117),1); push(s,s->r[5],32); }
case UINT32_C(0x54118): { /* mov ebp, esp */ tick(s,UINT32_C(0x54118),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5411a): { /* sub esp, 4 */ tick(s,UINT32_C(0x5411a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5411d): { /* mov edx, eax */ tick(s,UINT32_C(0x5411d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5411f): { /* xor eax, eax */ tick(s,UINT32_C(0x5411f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54121): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x54121),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54123): { /* xor ebx, ebx */ tick(s,UINT32_C(0x54123),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54125): { /* call 0x559ed */ tick(s,UINT32_C(0x54125),5); uint32_t target=UINT32_C(0x559ed);push(s,UINT32_C(0x5412a),32);s->ip=target;return; }
case UINT32_C(0x5412a): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x5412a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5412d): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x5412d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x5412f): { /* je 0x5414b */ tick(s,UINT32_C(0x5412f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5414b);return;} }
case UINT32_C(0x54131): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x54131),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x54133): { /* je 0x5414b */ tick(s,UINT32_C(0x54133),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5414b);return;} }
case UINT32_C(0x54135): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x54135),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x54137): { /* je 0x5414b */ tick(s,UINT32_C(0x54137),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5414b);return;} }
case UINT32_C(0x54139): { /* call 0x551ff */ tick(s,UINT32_C(0x54139),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x5413e),32);s->ip=target;return; }
case UINT32_C(0x5413e): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x5413e),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x54144): { /* xor eax, eax */ tick(s,UINT32_C(0x54144),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54146): { /* jmp 0x541c2 */ tick(s,UINT32_C(0x54146),5); s->ip=UINT32_C(0x541c2);return; }
case UINT32_C(0x5414b): { /* mov eax, ebx */ tick(s,UINT32_C(0x5414b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5414d): { /* or al, 3 */ tick(s,UINT32_C(0x5414d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5414f): { /* cmp byte ptr [edx + 1], 0x2b */ tick(s,UINT32_C(0x5414f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x54153): { /* jne 0x54175 */ tick(s,UINT32_C(0x54153),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54175);return;} }
case UINT32_C(0x54155): { /* mov ebx, eax */ tick(s,UINT32_C(0x54155),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x54157): { /* or al, 0x40 */ tick(s,UINT32_C(0x54157),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54159): { /* cmp byte ptr [edx + 2], 0x62 */ tick(s,UINT32_C(0x54159),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x5415d): { /* je 0x54171 */ tick(s,UINT32_C(0x5415d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54171);return;} }
case UINT32_C(0x5415f): { /* cmp byte ptr [edx + 2], 0x74 */ tick(s,UINT32_C(0x5415f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x54163): { /* je 0x541a7 */ tick(s,UINT32_C(0x54163),2); if((s->flags&ZF)){s->ip=UINT32_C(0x541a7);return;} }
case UINT32_C(0x54165): { /* cmp dword ptr [0x6b2d1], 0x200 */ tick(s,UINT32_C(0x54165),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b2d1))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x5416f): { /* jne 0x541a7 */ tick(s,UINT32_C(0x5416f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x541a7);return;} }
case UINT32_C(0x54171): { /* mov ebx, eax */ tick(s,UINT32_C(0x54171),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x54173): { /* jmp 0x541a7 */ tick(s,UINT32_C(0x54173),2); s->ip=UINT32_C(0x541a7);return; }
case UINT32_C(0x54175): { /* mov ecx, ebx */ tick(s,UINT32_C(0x54175),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x54177): { /* or cl, 0x40 */ tick(s,UINT32_C(0x54177),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5417a): { /* cmp byte ptr [edx + 1], 0x62 */ tick(s,UINT32_C(0x5417a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x5417e): { /* jne 0x5418d */ tick(s,UINT32_C(0x5417e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5418d);return;} }
case UINT32_C(0x54180): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54180),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54182): { /* cmp byte ptr [edx + 2], 0x2b */ tick(s,UINT32_C(0x54182),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x54186): { /* jne 0x541a7 */ tick(s,UINT32_C(0x54186),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x541a7);return;} }
case UINT32_C(0x54188): { /* or cl, 3 */ tick(s,UINT32_C(0x54188),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5418b): { /* jmp 0x541a5 */ tick(s,UINT32_C(0x5418b),2); s->ip=UINT32_C(0x541a5);return; }
case UINT32_C(0x5418d): { /* cmp byte ptr [edx + 1], 0x74 */ tick(s,UINT32_C(0x5418d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x54191): { /* jne 0x54199 */ tick(s,UINT32_C(0x54191),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54199);return;} }
case UINT32_C(0x54193): { /* cmp byte ptr [edx + 2], 0x2b */ tick(s,UINT32_C(0x54193),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x54197): { /* jmp 0x5416f */ tick(s,UINT32_C(0x54197),2); s->ip=UINT32_C(0x5416f);return; }
case UINT32_C(0x54199): { /* cmp dword ptr [0x6b2d1], 0x200 */ tick(s,UINT32_C(0x54199),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b2d1))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x541a3): { /* jne 0x541a7 */ tick(s,UINT32_C(0x541a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x541a7);return;} }
case UINT32_C(0x541a5): { /* mov ebx, ecx */ tick(s,UINT32_C(0x541a5),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x541a7): { /* cmp byte ptr [ebp - 4], 0x77 */ tick(s,UINT32_C(0x541a7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x541ab): { /* jne 0x541b2 */ tick(s,UINT32_C(0x541ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x541b2);return;} }
case UINT32_C(0x541ad): { /* or bl, 2 */ tick(s,UINT32_C(0x541ad),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x541b0): { /* jmp 0x541c0 */ tick(s,UINT32_C(0x541b0),2); s->ip=UINT32_C(0x541c0);return; }
case UINT32_C(0x541b2): { /* cmp byte ptr [ebp - 4], 0x61 */ tick(s,UINT32_C(0x541b2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x541b6): { /* jne 0x541bd */ tick(s,UINT32_C(0x541b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x541bd);return;} }
case UINT32_C(0x541b8): { /* or bl, 0x82 */ tick(s,UINT32_C(0x541b8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x541bb): { /* jmp 0x541c0 */ tick(s,UINT32_C(0x541bb),2); s->ip=UINT32_C(0x541c0);return; }
case UINT32_C(0x541bd): { /* or bl, 1 */ tick(s,UINT32_C(0x541bd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x541c0): { /* mov eax, ebx */ tick(s,UINT32_C(0x541c0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x541c2): { /* mov esp, ebp */ tick(s,UINT32_C(0x541c2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x541c4): { /* pop ebp */ tick(s,UINT32_C(0x541c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x541c5): { /* pop edx */ tick(s,UINT32_C(0x541c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x541c6): { /* pop ecx */ tick(s,UINT32_C(0x541c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x541c7): { /* pop ebx */ tick(s,UINT32_C(0x541c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x541c8): { /* ret  */ tick(s,UINT32_C(0x541c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x541c9): { /* push esi */ tick(s,UINT32_C(0x541c9),1); push(s,s->r[6],32); }
case UINT32_C(0x541ca): { /* mov esi, eax */ tick(s,UINT32_C(0x541ca),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x541cc): { /* mov eax, edx */ tick(s,UINT32_C(0x541cc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x541ce): { /* and byte ptr [ecx + 0xc], 0xfc */ tick(s,UINT32_C(0x541ce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x541d2): { /* call 0x54114 */ tick(s,UINT32_C(0x541d2),5); uint32_t target=UINT32_C(0x54114);push(s,UINT32_C(0x541d7),32);s->ip=target;return; }
case UINT32_C(0x541d7): { /* or dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x541d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,32); }
case UINT32_C(0x541da): { /* xor eax, eax */ tick(s,UINT32_C(0x541da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x541dc): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x541dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x541de): { /* call 0x559ed */ tick(s,UINT32_C(0x541de),5); uint32_t target=UINT32_C(0x559ed);push(s,UINT32_C(0x541e3),32);s->ip=target;return; }
case UINT32_C(0x541e3): { /* mov dl, al */ tick(s,UINT32_C(0x541e3),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x541e5): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x541e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x541e7): { /* jne 0x54216 */ tick(s,UINT32_C(0x541e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54216);return;} }
case UINT32_C(0x541e9): { /* xor eax, eax */ tick(s,UINT32_C(0x541e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x541eb): { /* test byte ptr [ecx + 0xc], 2 */ tick(s,UINT32_C(0x541eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x541ef): { /* je 0x541f6 */ tick(s,UINT32_C(0x541ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x541f6);return;} }
case UINT32_C(0x541f1): { /* mov eax, 2 */ tick(s,UINT32_C(0x541f1),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x541f6): { /* test byte ptr [ecx + 0xc], 0x40 */ tick(s,UINT32_C(0x541f6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x541fa): { /* je 0x54201 */ tick(s,UINT32_C(0x541fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54201);return;} }
case UINT32_C(0x541fc): { /* or ah, 2 */ tick(s,UINT32_C(0x541fc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x541ff): { /* jmp 0x54204 */ tick(s,UINT32_C(0x541ff),2); s->ip=UINT32_C(0x54204);return; }
case UINT32_C(0x54201): { /* or ah, 1 */ tick(s,UINT32_C(0x54201),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x54204): { /* push 0 */ tick(s,UINT32_C(0x54204),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x54206): { /* push ebx */ tick(s,UINT32_C(0x54206),1); push(s,s->r[3],32); }
case UINT32_C(0x54207): { /* push eax */ tick(s,UINT32_C(0x54207),1); push(s,s->r[0],32); }
case UINT32_C(0x54208): { /* push esi */ tick(s,UINT32_C(0x54208),1); push(s,s->r[6],32); }
case UINT32_C(0x54209): { /* call 0x55a1a */ tick(s,UINT32_C(0x54209),5); uint32_t target=UINT32_C(0x55a1a);push(s,UINT32_C(0x5420e),32);s->ip=target;return; }
case UINT32_C(0x5420e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x5420e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x54211): { /* mov dword ptr [ecx + 0x10], eax */ tick(s,UINT32_C(0x54211),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),s->r[0],32); }
case UINT32_C(0x54214): { /* jmp 0x54267 */ tick(s,UINT32_C(0x54214),2); s->ip=UINT32_C(0x54267);return; }
case UINT32_C(0x54216): { /* test byte ptr [ecx + 0xc], 1 */ tick(s,UINT32_C(0x54216),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5421a): { /* setne al */ tick(s,UINT32_C(0x5421a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5421d): { /* movzx eax, al */ tick(s,UINT32_C(0x5421d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54220): { /* add eax, 0x21 */ tick(s,UINT32_C(0x54220),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54223): { /* cmp dl, 0x61 */ tick(s,UINT32_C(0x54223),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x54226): { /* jne 0x5422c */ tick(s,UINT32_C(0x54226),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5422c);return;} }
case UINT32_C(0x54228): { /* or al, 0x10 */ tick(s,UINT32_C(0x54228),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5422a): { /* jmp 0x5422e */ tick(s,UINT32_C(0x5422a),2); s->ip=UINT32_C(0x5422e);return; }
case UINT32_C(0x5422c): { /* or al, 0x40 */ tick(s,UINT32_C(0x5422c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5422e): { /* test byte ptr [ecx + 0xc], 0x40 */ tick(s,UINT32_C(0x5422e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x54232): { /* je 0x54239 */ tick(s,UINT32_C(0x54232),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54239);return;} }
case UINT32_C(0x54234): { /* or ah, 2 */ tick(s,UINT32_C(0x54234),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x54237): { /* jmp 0x5423c */ tick(s,UINT32_C(0x54237),2); s->ip=UINT32_C(0x5423c);return; }
case UINT32_C(0x54239): { /* or ah, 1 */ tick(s,UINT32_C(0x54239),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5423c): { /* push 0x180 */ tick(s,UINT32_C(0x5423c),5); push(s,UINT32_C(0x180),32); }
case UINT32_C(0x54241): { /* push ebx */ tick(s,UINT32_C(0x54241),1); push(s,s->r[3],32); }
case UINT32_C(0x54242): { /* push eax */ tick(s,UINT32_C(0x54242),1); push(s,s->r[0],32); }
case UINT32_C(0x54243): { /* push esi */ tick(s,UINT32_C(0x54243),1); push(s,s->r[6],32); }
case UINT32_C(0x54244): { /* call 0x55a1a */ tick(s,UINT32_C(0x54244),5); uint32_t target=UINT32_C(0x55a1a);push(s,UINT32_C(0x54249),32);s->ip=target;return; }
case UINT32_C(0x54249): { /* add esp, 0x10 */ tick(s,UINT32_C(0x54249),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5424c): { /* mov dword ptr [ecx + 0x10], eax */ tick(s,UINT32_C(0x5424c),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),s->r[0],32); }
case UINT32_C(0x5424f): { /* cmp dl, 0x61 */ tick(s,UINT32_C(0x5424f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x54252): { /* jne 0x54267 */ tick(s,UINT32_C(0x54252),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54267);return;} }
case UINT32_C(0x54254): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54254),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54257): { /* je 0x54267 */ tick(s,UINT32_C(0x54257),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54267);return;} }
case UINT32_C(0x54259): { /* mov ebx, 2 */ tick(s,UINT32_C(0x54259),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x5425e): { /* mov eax, ecx */ tick(s,UINT32_C(0x5425e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54260): { /* xor edx, edx */ tick(s,UINT32_C(0x54260),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54262): { /* call 0x546e0 */ tick(s,UINT32_C(0x54262),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x54267),32);s->ip=target;return; }
case UINT32_C(0x54267): { /* cmp dword ptr [ecx + 0x10], -1 */ tick(s,UINT32_C(0x54267),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5426b): { /* jne 0x54278 */ tick(s,UINT32_C(0x5426b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54278);return;} }
case UINT32_C(0x5426d): { /* mov eax, ecx */ tick(s,UINT32_C(0x5426d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5426f): { /* call 0x55cba */ tick(s,UINT32_C(0x5426f),5); uint32_t target=UINT32_C(0x55cba);push(s,UINT32_C(0x54274),32);s->ip=target;return; }
case UINT32_C(0x54274): { /* xor eax, eax */ tick(s,UINT32_C(0x54274),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54276): { /* jmp 0x5428c */ tick(s,UINT32_C(0x54276),2); s->ip=UINT32_C(0x5428c);return; }
case UINT32_C(0x54278): { /* xor eax, eax */ tick(s,UINT32_C(0x54278),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5427a): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x5427a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x5427d): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x5427d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x54280): { /* mov dword ptr [ecx + 0x14], eax */ tick(s,UINT32_C(0x54280),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),s->r[0],32); }
case UINT32_C(0x54283): { /* mov eax, ecx */ tick(s,UINT32_C(0x54283),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54285): { /* call 0x55d0a */ tick(s,UINT32_C(0x54285),5); uint32_t target=UINT32_C(0x55d0a);push(s,UINT32_C(0x5428a),32);s->ip=target;return; }
case UINT32_C(0x5428a): { /* mov eax, ecx */ tick(s,UINT32_C(0x5428a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5428c): { /* pop esi */ tick(s,UINT32_C(0x5428c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5428d): { /* ret  */ tick(s,UINT32_C(0x5428d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5428e): { /* push ecx */ tick(s,UINT32_C(0x5428e),1); push(s,s->r[1],32); }
case UINT32_C(0x5428f): { /* push esi */ tick(s,UINT32_C(0x5428f),1); push(s,s->r[6],32); }
case UINT32_C(0x54290): { /* mov esi, eax */ tick(s,UINT32_C(0x54290),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x54292): { /* xor eax, eax */ tick(s,UINT32_C(0x54292),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54294): { /* call 0x55c2a */ tick(s,UINT32_C(0x54294),5); uint32_t target=UINT32_C(0x55c2a);push(s,UINT32_C(0x54299),32);s->ip=target;return; }
case UINT32_C(0x54299): { /* mov ecx, eax */ tick(s,UINT32_C(0x54299),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5429b): { /* test eax, eax */ tick(s,UINT32_C(0x5429b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5429d): { /* je 0x542a6 */ tick(s,UINT32_C(0x5429d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x542a6);return;} }
case UINT32_C(0x5429f): { /* mov eax, esi */ tick(s,UINT32_C(0x5429f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x542a1): { /* call 0x541c9 */ tick(s,UINT32_C(0x542a1),5); uint32_t target=UINT32_C(0x541c9);push(s,UINT32_C(0x542a6),32);s->ip=target;return; }
case UINT32_C(0x542a6): { /* pop esi */ tick(s,UINT32_C(0x542a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x542a7): { /* pop ecx */ tick(s,UINT32_C(0x542a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x542a8): { /* ret  */ tick(s,UINT32_C(0x542a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x542a9): { /* push ebx */ tick(s,UINT32_C(0x542a9),1); push(s,s->r[3],32); }
case UINT32_C(0x542aa): { /* xor ebx, ebx */ tick(s,UINT32_C(0x542aa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x542ac): { /* call 0x5428e */ tick(s,UINT32_C(0x542ac),5); uint32_t target=UINT32_C(0x5428e);push(s,UINT32_C(0x542b1),32);s->ip=target;return; }
case UINT32_C(0x542b1): { /* pop ebx */ tick(s,UINT32_C(0x542b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x542b2): { /* ret  */ tick(s,UINT32_C(0x542b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5433c): { /* push edx */ tick(s,UINT32_C(0x5433c),1); push(s,s->r[2],32); }
case UINT32_C(0x5433d): { /* mov edx, eax */ tick(s,UINT32_C(0x5433d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5433f): { /* mov eax, dword ptr [0x7135e] */ tick(s,UINT32_C(0x5433f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7135e))),32)); }
case UINT32_C(0x54344): { /* test eax, eax */ tick(s,UINT32_C(0x54344),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x54346): { /* jne 0x5434f */ tick(s,UINT32_C(0x54346),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5434f);return;} }
case UINT32_C(0x54348): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54348),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5434d): { /* jmp 0x54364 */ tick(s,UINT32_C(0x5434d),2); s->ip=UINT32_C(0x54364);return; }
case UINT32_C(0x5434f): { /* cmp edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5434f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54352): { /* je 0x54358 */ tick(s,UINT32_C(0x54352),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54358);return;} }
case UINT32_C(0x54354): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x54354),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x54356): { /* jmp 0x54344 */ tick(s,UINT32_C(0x54356),2); s->ip=UINT32_C(0x54344);return; }
case UINT32_C(0x54358): { /* mov eax, edx */ tick(s,UINT32_C(0x54358),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5435a): { /* mov edx, 1 */ tick(s,UINT32_C(0x5435a),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x5435f): { /* call 0x54366 */ tick(s,UINT32_C(0x5435f),5); uint32_t target=UINT32_C(0x54366);push(s,UINT32_C(0x54364),32);s->ip=target;return; }
case UINT32_C(0x54364): { /* pop edx */ tick(s,UINT32_C(0x54364),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54365): { /* ret  */ tick(s,UINT32_C(0x54365),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54366): { /* push ebx */ tick(s,UINT32_C(0x54366),1); push(s,s->r[3],32); }
case UINT32_C(0x54367): { /* mov ebx, eax */ tick(s,UINT32_C(0x54367),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x54369): { /* call 0x543f2 */ tick(s,UINT32_C(0x54369),5); uint32_t target=UINT32_C(0x543f2);push(s,UINT32_C(0x5436e),32);s->ip=target;return; }
case UINT32_C(0x5436e): { /* mov edx, eax */ tick(s,UINT32_C(0x5436e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x54370): { /* mov eax, ebx */ tick(s,UINT32_C(0x54370),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x54372): { /* call 0x55cba */ tick(s,UINT32_C(0x54372),5); uint32_t target=UINT32_C(0x55cba);push(s,UINT32_C(0x54377),32);s->ip=target;return; }
case UINT32_C(0x54377): { /* mov eax, edx */ tick(s,UINT32_C(0x54377),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x54379): { /* pop ebx */ tick(s,UINT32_C(0x54379),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5437a): { /* ret  */ tick(s,UINT32_C(0x5437a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5437b): { /* add eax, 0x30 */ tick(s,UINT32_C(0x5437b),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5437e): { /* cmp eax, 0x39 */ tick(s,UINT32_C(0x5437e),3); uint32_t a=s->r[0],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x54381): { /* jle 0x54386 */ tick(s,UINT32_C(0x54381),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x54386);return;} }
case UINT32_C(0x54383): { /* add eax, 0x27 */ tick(s,UINT32_C(0x54383),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54386): { /* ret  */ tick(s,UINT32_C(0x54386),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54387): { /* push ebx */ tick(s,UINT32_C(0x54387),1); push(s,s->r[3],32); }
case UINT32_C(0x54388): { /* push ecx */ tick(s,UINT32_C(0x54388),1); push(s,s->r[1],32); }
case UINT32_C(0x54389): { /* push esi */ tick(s,UINT32_C(0x54389),1); push(s,s->r[6],32); }
case UINT32_C(0x5438a): { /* push edi */ tick(s,UINT32_C(0x5438a),1); push(s,s->r[7],32); }
case UINT32_C(0x5438b): { /* mov ecx, eax */ tick(s,UINT32_C(0x5438b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5438d): { /* mov edi, edx */ tick(s,UINT32_C(0x5438d),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x5438f): { /* call 0x55d2f */ tick(s,UINT32_C(0x5438f),5); uint32_t target=UINT32_C(0x55d2f);push(s,UINT32_C(0x54394),32);s->ip=target;return; }
case UINT32_C(0x54394): { /* mov edx, 4 */ tick(s,UINT32_C(0x54394),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x54399): { /* mov ebx, eax */ tick(s,UINT32_C(0x54399),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5439b): { /* mov esi, ecx */ tick(s,UINT32_C(0x5439b),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x5439d): { /* mov byte ptr [ecx], 0x74 */ tick(s,UINT32_C(0x5439d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x74),8); }
case UINT32_C(0x543a0): { /* add edx, ecx */ tick(s,UINT32_C(0x543a0),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x543a2): { /* jmp 0x543b4 */ tick(s,UINT32_C(0x543a2),2); s->ip=UINT32_C(0x543b4);return; }
case UINT32_C(0x543a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x543a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x543a6): { /* and eax, 0xf */ tick(s,UINT32_C(0x543a6),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x543a9): { /* shr ebx, 4 */ tick(s,UINT32_C(0x543a9),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x543ac): { /* call 0x5437b */ tick(s,UINT32_C(0x543ac),5); uint32_t target=UINT32_C(0x5437b);push(s,UINT32_C(0x543b1),32);s->ip=target;return; }
case UINT32_C(0x543b1): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x543b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x543b3): { /* dec edx */ tick(s,UINT32_C(0x543b3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x543b4): { /* cmp edx, esi */ tick(s,UINT32_C(0x543b4),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x543b6): { /* jne 0x543a4 */ tick(s,UINT32_C(0x543b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x543a4);return;} }
case UINT32_C(0x543b8): { /* mov eax, edi */ tick(s,UINT32_C(0x543b8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x543ba): { /* sar eax, 4 */ tick(s,UINT32_C(0x543ba),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x543bd): { /* and eax, 0xf */ tick(s,UINT32_C(0x543bd),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x543c0): { /* mov byte ptr [ecx + 5], 0x5f */ tick(s,UINT32_C(0x543c0),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1])),UINT32_C(0x5f),8); }
case UINT32_C(0x543c4): { /* call 0x5437b */ tick(s,UINT32_C(0x543c4),5); uint32_t target=UINT32_C(0x5437b);push(s,UINT32_C(0x543c9),32);s->ip=target;return; }
case UINT32_C(0x543c9): { /* mov byte ptr [ecx + 6], al */ tick(s,UINT32_C(0x543c9),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x543cc): { /* mov eax, edi */ tick(s,UINT32_C(0x543cc),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x543ce): { /* and eax, 0xf */ tick(s,UINT32_C(0x543ce),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x543d1): { /* call 0x5437b */ tick(s,UINT32_C(0x543d1),5); uint32_t target=UINT32_C(0x5437b);push(s,UINT32_C(0x543d6),32);s->ip=target;return; }
case UINT32_C(0x543d6): { /* mov byte ptr [ecx + 7], al */ tick(s,UINT32_C(0x543d6),3); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x543d9): { /* mov byte ptr [ecx + 8], 0x2e */ tick(s,UINT32_C(0x543d9),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),UINT32_C(0x2e),8); }
case UINT32_C(0x543dd): { /* mov byte ptr [ecx + 9], 0x74 */ tick(s,UINT32_C(0x543dd),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),UINT32_C(0x74),8); }
case UINT32_C(0x543e1): { /* mov byte ptr [ecx + 0xa], 0x6d */ tick(s,UINT32_C(0x543e1),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),UINT32_C(0x6d),8); }
case UINT32_C(0x543e5): { /* mov byte ptr [ecx + 0xb], 0x70 */ tick(s,UINT32_C(0x543e5),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),UINT32_C(0x70),8); }
case UINT32_C(0x543e9): { /* mov byte ptr [ecx + 0xc], 0 */ tick(s,UINT32_C(0x543e9),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x543ed): { /* pop edi */ tick(s,UINT32_C(0x543ed),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x543ee): { /* pop esi */ tick(s,UINT32_C(0x543ee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x543ef): { /* pop ecx */ tick(s,UINT32_C(0x543ef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x543f0): { /* pop ebx */ tick(s,UINT32_C(0x543f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x543f1): { /* ret  */ tick(s,UINT32_C(0x543f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x543f2): { /* push ebx */ tick(s,UINT32_C(0x543f2),1); push(s,s->r[3],32); }
case UINT32_C(0x543f3): { /* push ecx */ tick(s,UINT32_C(0x543f3),1); push(s,s->r[1],32); }
case UINT32_C(0x543f4): { /* push esi */ tick(s,UINT32_C(0x543f4),1); push(s,s->r[6],32); }
case UINT32_C(0x543f5): { /* push edi */ tick(s,UINT32_C(0x543f5),1); push(s,s->r[7],32); }
case UINT32_C(0x543f6): { /* push ebp */ tick(s,UINT32_C(0x543f6),1); push(s,s->r[5],32); }
case UINT32_C(0x543f7): { /* mov ebp, esp */ tick(s,UINT32_C(0x543f7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x543f9): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x543f9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x543fc): { /* mov ecx, eax */ tick(s,UINT32_C(0x543fc),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x543fe): { /* mov edi, edx */ tick(s,UINT32_C(0x543fe),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x54400): { /* cmp dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x54400),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54404): { /* jne 0x5440d */ tick(s,UINT32_C(0x54404),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5440d);return;} }
case UINT32_C(0x54406): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54406),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5440b): { /* jmp 0x54474 */ tick(s,UINT32_C(0x5440b),2); s->ip=UINT32_C(0x54474);return; }
case UINT32_C(0x5440d): { /* xor esi, esi */ tick(s,UINT32_C(0x5440d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5440f): { /* test byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x5440f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x54413): { /* je 0x5441c */ tick(s,UINT32_C(0x54413),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5441c);return;} }
case UINT32_C(0x54415): { /* call 0x55276 */ tick(s,UINT32_C(0x54415),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x5441a),32);s->ip=target;return; }
case UINT32_C(0x5441a): { /* mov esi, eax */ tick(s,UINT32_C(0x5441a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5441c): { /* mov eax, ecx */ tick(s,UINT32_C(0x5441c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5441e): { /* call 0x546b4 */ tick(s,UINT32_C(0x5441e),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x54423),32);s->ip=target;return; }
case UINT32_C(0x54423): { /* mov edx, eax */ tick(s,UINT32_C(0x54423),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x54425): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54425),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54428): { /* je 0x54434 */ tick(s,UINT32_C(0x54428),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54434);return;} }
case UINT32_C(0x5442a): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x5442a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5442d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5442d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5442f): { /* call 0x55062 */ tick(s,UINT32_C(0x5442f),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x54434),32);s->ip=target;return; }
case UINT32_C(0x54434): { /* test edi, edi */ tick(s,UINT32_C(0x54434),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x54436): { /* je 0x54442 */ tick(s,UINT32_C(0x54436),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54442);return;} }
case UINT32_C(0x54438): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x54438),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5443b): { /* call 0x55d35 */ tick(s,UINT32_C(0x5443b),5); uint32_t target=UINT32_C(0x55d35);push(s,UINT32_C(0x54440),32);s->ip=target;return; }
case UINT32_C(0x54440): { /* or esi, eax */ tick(s,UINT32_C(0x54440),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x54442): { /* test byte ptr [ecx + 0xc], 8 */ tick(s,UINT32_C(0x54442),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x54446): { /* je 0x54457 */ tick(s,UINT32_C(0x54446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54457);return;} }
case UINT32_C(0x54448): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x54448),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x5444b): { /* call 0x53eb9 */ tick(s,UINT32_C(0x5444b),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x54450),32);s->ip=target;return; }
case UINT32_C(0x54450): { /* mov dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x54450),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x54457): { /* test byte ptr [ecx + 0xd], 8 */ tick(s,UINT32_C(0x54457),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x5445b): { /* je 0x54472 */ tick(s,UINT32_C(0x5445b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54472);return;} }
case UINT32_C(0x5445d): { /* xor edx, edx */ tick(s,UINT32_C(0x5445d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5445f): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x5445f),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x54462): { /* mov dl, byte ptr [ecx + 0x19] */ tick(s,UINT32_C(0x54462),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54465): { /* call 0x54387 */ tick(s,UINT32_C(0x54465),5); uint32_t target=UINT32_C(0x54387);push(s,UINT32_C(0x5446a),32);s->ip=target;return; }
case UINT32_C(0x5446a): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x5446a),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x5446d): { /* call 0x55d68 */ tick(s,UINT32_C(0x5446d),5); uint32_t target=UINT32_C(0x55d68);push(s,UINT32_C(0x54472),32);s->ip=target;return; }
case UINT32_C(0x54472): { /* mov eax, esi */ tick(s,UINT32_C(0x54472),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x54474): { /* mov esp, ebp */ tick(s,UINT32_C(0x54474),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x54476): { /* pop ebp */ tick(s,UINT32_C(0x54476),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x54477): { /* pop edi */ tick(s,UINT32_C(0x54477),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x54478): { /* pop esi */ tick(s,UINT32_C(0x54478),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54479): { /* pop ecx */ tick(s,UINT32_C(0x54479),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5447a): { /* pop ebx */ tick(s,UINT32_C(0x5447a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5447b): { /* ret  */ tick(s,UINT32_C(0x5447b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5447c): { /* push edx */ tick(s,UINT32_C(0x5447c),1); push(s,s->r[2],32); }
case UINT32_C(0x5447d): { /* mov edx, eax */ tick(s,UINT32_C(0x5447d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5447f): { /* mov ah, 0x41 */ tick(s,UINT32_C(0x5447f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x54481): { /* int 0x21 */ tick(s,UINT32_C(0x54481),2); interrupt_guest(s,rd(s,UINT32_C(0x54482),8));if(s->halted)return; }
case UINT32_C(0x54483): { /* rcl eax, 1 */ tick(s,UINT32_C(0x54483),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x54485): { /* ror eax, 1 */ tick(s,UINT32_C(0x54485),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x54487): { /* test eax, eax */ tick(s,UINT32_C(0x54487),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x54489): { /* jge 0x54495 */ tick(s,UINT32_C(0x54489),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x54495);return;} }
case UINT32_C(0x5448b): { /* movzx eax, ax */ tick(s,UINT32_C(0x5448b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5448e): { /* call 0x55d8a */ tick(s,UINT32_C(0x5448e),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x54493),32);s->ip=target;return; }
case UINT32_C(0x54493): { /* jmp 0x54497 */ tick(s,UINT32_C(0x54493),2); s->ip=UINT32_C(0x54497);return; }
case UINT32_C(0x54495): { /* xor eax, eax */ tick(s,UINT32_C(0x54495),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54497): { /* pop edx */ tick(s,UINT32_C(0x54497),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54498): { /* ret  */ tick(s,UINT32_C(0x54498),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54499): { /* push ebx */ tick(s,UINT32_C(0x54499),1); push(s,s->r[3],32); }
case UINT32_C(0x5449a): { /* push ecx */ tick(s,UINT32_C(0x5449a),1); push(s,s->r[1],32); }
case UINT32_C(0x5449b): { /* push esi */ tick(s,UINT32_C(0x5449b),1); push(s,s->r[6],32); }
case UINT32_C(0x5449c): { /* push ebp */ tick(s,UINT32_C(0x5449c),1); push(s,s->r[5],32); }
case UINT32_C(0x5449d): { /* mov ebp, esp */ tick(s,UINT32_C(0x5449d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5449f): { /* sub esp, 0x90 */ tick(s,UINT32_C(0x5449f),6); uint32_t a=s->r[4],b=UINT32_C(0x90),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x544a5): { /* sub ebp, 0x10c */ tick(s,UINT32_C(0x544a5),6); uint32_t a=s->r[5],b=UINT32_C(0x10c),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x544ab): { /* mov ebx, eax */ tick(s,UINT32_C(0x544ab),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x544ad): { /* mov ecx, edx */ tick(s,UINT32_C(0x544ad),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x544af): { /* lea esi, [ebp + 0x7f] */ tick(s,UINT32_C(0x544af),3); s->r[6]=((UINT32_C(0x7f) + s->r[5])); }
case UINT32_C(0x544b2): { /* xor dl, dl */ tick(s,UINT32_C(0x544b2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x544b4): { /* mov ah, 0x47 */ tick(s,UINT32_C(0x544b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x47)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x544b6): { /* int 0x21 */ tick(s,UINT32_C(0x544b6),2); interrupt_guest(s,rd(s,UINT32_C(0x544b7),8));if(s->halted)return; }
case UINT32_C(0x544b8): { /* rcl eax, 1 */ tick(s,UINT32_C(0x544b8),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x544ba): { /* ror eax, 1 */ tick(s,UINT32_C(0x544ba),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x544bc): { /* test eax, eax */ tick(s,UINT32_C(0x544bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x544be): { /* jge 0x544cf */ tick(s,UINT32_C(0x544be),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x544cf);return;} }
case UINT32_C(0x544c0): { /* call 0x551ff */ tick(s,UINT32_C(0x544c0),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x544c5),32);s->ip=target;return; }
case UINT32_C(0x544c5): { /* mov dword ptr [eax], 1 */ tick(s,UINT32_C(0x544c5),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x544cb): { /* xor eax, eax */ tick(s,UINT32_C(0x544cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x544cd): { /* jmp 0x54517 */ tick(s,UINT32_C(0x544cd),2); s->ip=UINT32_C(0x54517);return; }
case UINT32_C(0x544cf): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x544cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x544d1): { /* int 0x21 */ tick(s,UINT32_C(0x544d1),2); interrupt_guest(s,rd(s,UINT32_C(0x544d2),8));if(s->halted)return; }
case UINT32_C(0x544d3): { /* add al, 0x41 */ tick(s,UINT32_C(0x544d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x544d5): { /* mov byte ptr [ebp + 0x7c], al */ tick(s,UINT32_C(0x544d5),3); wr(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x544d8): { /* mov byte ptr [ebp + 0x7d], 0x3a */ tick(s,UINT32_C(0x544d8),4); wr(s,(sb(s,2)+(UINT32_C(0x7d) + s->r[5])),UINT32_C(0x3a),8); }
case UINT32_C(0x544dc): { /* lea eax, [ebp + 0x7c] */ tick(s,UINT32_C(0x544dc),3); s->r[0]=((UINT32_C(0x7c) + s->r[5])); }
case UINT32_C(0x544df): { /* mov byte ptr [ebp + 0x7e], 0x5c */ tick(s,UINT32_C(0x544df),4); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),UINT32_C(0x5c),8); }
case UINT32_C(0x544e3): { /* call 0x53c38 */ tick(s,UINT32_C(0x544e3),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x544e8),32);s->ip=target;return; }
case UINT32_C(0x544e8): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x544e8),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x544eb): { /* test ebx, ebx */ tick(s,UINT32_C(0x544eb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x544ed): { /* jne 0x5450b */ tick(s,UINT32_C(0x544ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5450b);return;} }
case UINT32_C(0x544ef): { /* mov eax, edx */ tick(s,UINT32_C(0x544ef),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x544f1): { /* call 0x53e4e */ tick(s,UINT32_C(0x544f1),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x544f6),32);s->ip=target;return; }
case UINT32_C(0x544f6): { /* mov ebx, eax */ tick(s,UINT32_C(0x544f6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x544f8): { /* test eax, eax */ tick(s,UINT32_C(0x544f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x544fa): { /* jne 0x54509 */ tick(s,UINT32_C(0x544fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54509);return;} }
case UINT32_C(0x544fc): { /* call 0x551ff */ tick(s,UINT32_C(0x544fc),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x54501),32);s->ip=target;return; }
case UINT32_C(0x54501): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x54501),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x54507): { /* jmp 0x544cb */ tick(s,UINT32_C(0x54507),2); s->ip=UINT32_C(0x544cb);return; }
case UINT32_C(0x54509): { /* mov ecx, edx */ tick(s,UINT32_C(0x54509),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x5450b): { /* lea edx, [ebp + 0x7c] */ tick(s,UINT32_C(0x5450b),3); s->r[2]=((UINT32_C(0x7c) + s->r[5])); }
case UINT32_C(0x5450e): { /* mov eax, ebx */ tick(s,UINT32_C(0x5450e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x54510): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54510),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54512): { /* call 0x5409e */ tick(s,UINT32_C(0x54512),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x54517),32);s->ip=target;return; }
case UINT32_C(0x54517): { /* lea esp, [ebp + 0x10c] */ tick(s,UINT32_C(0x54517),6); s->r[4]=((UINT32_C(0x10c) + s->r[5])); }
case UINT32_C(0x5451d): { /* pop ebp */ tick(s,UINT32_C(0x5451d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5451e): { /* pop esi */ tick(s,UINT32_C(0x5451e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5451f): { /* pop ecx */ tick(s,UINT32_C(0x5451f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54520): { /* pop ebx */ tick(s,UINT32_C(0x54520),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54521): { /* ret  */ tick(s,UINT32_C(0x54521),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54522): { /* push ebx */ tick(s,UINT32_C(0x54522),1); push(s,s->r[3],32); }
case UINT32_C(0x54523): { /* mov bl, dl */ tick(s,UINT32_C(0x54523),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54525): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x54525),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x54527): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x54527),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x54529): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x54529),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5452b): { /* inc dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x5452b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,32); }
case UINT32_C(0x5452e): { /* pop ebx */ tick(s,UINT32_C(0x5452e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5452f): { /* ret  */ tick(s,UINT32_C(0x5452f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54530): { /* push ebx */ tick(s,UINT32_C(0x54530),1); push(s,s->r[3],32); }
case UINT32_C(0x54531): { /* push ecx */ tick(s,UINT32_C(0x54531),1); push(s,s->r[1],32); }
case UINT32_C(0x54532): { /* push edx */ tick(s,UINT32_C(0x54532),1); push(s,s->r[2],32); }
case UINT32_C(0x54533): { /* push esi */ tick(s,UINT32_C(0x54533),1); push(s,s->r[6],32); }
case UINT32_C(0x54534): { /* push ebp */ tick(s,UINT32_C(0x54534),1); push(s,s->r[5],32); }
case UINT32_C(0x54535): { /* mov ebp, esp */ tick(s,UINT32_C(0x54535),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54537): { /* sub esp, 4 */ tick(s,UINT32_C(0x54537),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5453a): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x5453a),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x5453d): { /* lea eax, [ebp + 0x20] */ tick(s,UINT32_C(0x5453d),3); s->r[0]=((UINT32_C(0x20) + s->r[5])); }
case UINT32_C(0x54540): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x54540),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x54543): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x54543),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x54546): { /* mov ecx, 0x54522 */ tick(s,UINT32_C(0x54546),5); s->r[1]=(UINT32_C(0x54522)); }
case UINT32_C(0x5454b): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x5454b),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x5454e): { /* mov eax, esi */ tick(s,UINT32_C(0x5454e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x54550): { /* call 0x55df5 */ tick(s,UINT32_C(0x54550),5); uint32_t target=UINT32_C(0x55df5);push(s,UINT32_C(0x54555),32);s->ip=target;return; }
case UINT32_C(0x54555): { /* lea ebx, [esi + eax] */ tick(s,UINT32_C(0x54555),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x54558): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x54558),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x5455b): { /* mov esp, ebp */ tick(s,UINT32_C(0x5455b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5455d): { /* pop ebp */ tick(s,UINT32_C(0x5455d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5455e): { /* pop esi */ tick(s,UINT32_C(0x5455e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5455f): { /* pop edx */ tick(s,UINT32_C(0x5455f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54560): { /* pop ecx */ tick(s,UINT32_C(0x54560),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54561): { /* pop ebx */ tick(s,UINT32_C(0x54561),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54562): { /* ret  */ tick(s,UINT32_C(0x54562),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54563): { /* push ebx */ tick(s,UINT32_C(0x54563),1); push(s,s->r[3],32); }
case UINT32_C(0x54564): { /* push edx */ tick(s,UINT32_C(0x54564),1); push(s,s->r[2],32); }
case UINT32_C(0x54565): { /* push ebp */ tick(s,UINT32_C(0x54565),1); push(s,s->r[5],32); }
case UINT32_C(0x54566): { /* mov ebp, esp */ tick(s,UINT32_C(0x54566),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54568): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x54568),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5456b): { /* mov edx, eax */ tick(s,UINT32_C(0x5456b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5456d): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x5456d),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x54570): { /* call 0x566b7 */ tick(s,UINT32_C(0x54570),5); uint32_t target=UINT32_C(0x566b7);push(s,UINT32_C(0x54575),32);s->ip=target;return; }
case UINT32_C(0x54575): { /* cmp eax, 0x1f4 */ tick(s,UINT32_C(0x54575),5); uint32_t a=s->r[0],b=UINT32_C(0x1f4),v=alu(s,2,a,b,32); }
case UINT32_C(0x5457a): { /* jl 0x5457f */ tick(s,UINT32_C(0x5457a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5457f);return;} }
case UINT32_C(0x5457c): { /* inc dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x5457c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x5457f): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x5457f),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x54582): { /* call 0x5675c */ tick(s,UINT32_C(0x54582),5); uint32_t target=UINT32_C(0x5675c);push(s,UINT32_C(0x54587),32);s->ip=target;return; }
case UINT32_C(0x54587): { /* mov ebx, eax */ tick(s,UINT32_C(0x54587),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x54589): { /* test edx, edx */ tick(s,UINT32_C(0x54589),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5458b): { /* je 0x5458f */ tick(s,UINT32_C(0x5458b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5458f);return;} }
case UINT32_C(0x5458d): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x5458d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x5458f): { /* mov esp, ebp */ tick(s,UINT32_C(0x5458f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x54591): { /* pop ebp */ tick(s,UINT32_C(0x54591),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x54592): { /* pop edx */ tick(s,UINT32_C(0x54592),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54593): { /* pop ebx */ tick(s,UINT32_C(0x54593),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54594): { /* ret  */ tick(s,UINT32_C(0x54594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54595): { /* push ebx */ tick(s,UINT32_C(0x54595),1); push(s,s->r[3],32); }
case UINT32_C(0x54596): { /* push ecx */ tick(s,UINT32_C(0x54596),1); push(s,s->r[1],32); }
case UINT32_C(0x54597): { /* push esi */ tick(s,UINT32_C(0x54597),1); push(s,s->r[6],32); }
case UINT32_C(0x54598): { /* push edi */ tick(s,UINT32_C(0x54598),1); push(s,s->r[7],32); }
case UINT32_C(0x54599): { /* mov edi, eax */ tick(s,UINT32_C(0x54599),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x5459b): { /* mov esi, edx */ tick(s,UINT32_C(0x5459b),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x5459d): { /* call 0x56870 */ tick(s,UINT32_C(0x5459d),5); uint32_t target=UINT32_C(0x56870);push(s,UINT32_C(0x545a2),32);s->ip=target;return; }
case UINT32_C(0x545a2): { /* mov eax, 0x63df */ tick(s,UINT32_C(0x545a2),5); s->r[0]=(UINT32_C(0x63df)); }
case UINT32_C(0x545a7): { /* mov ebx, dword ptr [0x6b398] */ tick(s,UINT32_C(0x545a7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32)); }
case UINT32_C(0x545ad): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x545ad),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x545af): { /* mov ecx, esi */ tick(s,UINT32_C(0x545af),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x545b1): { /* mov edx, edi */ tick(s,UINT32_C(0x545b1),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x545b3): { /* call 0x56ae8 */ tick(s,UINT32_C(0x545b3),5); uint32_t target=UINT32_C(0x56ae8);push(s,UINT32_C(0x545b8),32);s->ip=target;return; }
case UINT32_C(0x545b8): { /* mov eax, esi */ tick(s,UINT32_C(0x545b8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x545ba): { /* call 0x56c5d */ tick(s,UINT32_C(0x545ba),5); uint32_t target=UINT32_C(0x56c5d);push(s,UINT32_C(0x545bf),32);s->ip=target;return; }
case UINT32_C(0x545bf): { /* test eax, eax */ tick(s,UINT32_C(0x545bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x545c1): { /* je 0x545dd */ tick(s,UINT32_C(0x545c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x545dd);return;} }
case UINT32_C(0x545c3): { /* mov eax, 0x63df */ tick(s,UINT32_C(0x545c3),5); s->r[0]=(UINT32_C(0x63df)); }
case UINT32_C(0x545c8): { /* mov ebx, dword ptr [0x6b398] */ tick(s,UINT32_C(0x545c8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32)); }
case UINT32_C(0x545ce): { /* mov edx, edi */ tick(s,UINT32_C(0x545ce),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x545d0): { /* mov ecx, esi */ tick(s,UINT32_C(0x545d0),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x545d2): { /* sub ebx, dword ptr [0x6b39c] */ tick(s,UINT32_C(0x545d2),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6b39c))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x545d8): { /* call 0x56ae8 */ tick(s,UINT32_C(0x545d8),5); uint32_t target=UINT32_C(0x56ae8);push(s,UINT32_C(0x545dd),32);s->ip=target;return; }
case UINT32_C(0x545dd): { /* mov eax, esi */ tick(s,UINT32_C(0x545dd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x545df): { /* pop edi */ tick(s,UINT32_C(0x545df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x545e0): { /* pop esi */ tick(s,UINT32_C(0x545e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x545e1): { /* pop ecx */ tick(s,UINT32_C(0x545e1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x545e2): { /* pop ebx */ tick(s,UINT32_C(0x545e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x545e3): { /* ret  */ tick(s,UINT32_C(0x545e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x545e4): { /* push edx */ tick(s,UINT32_C(0x545e4),1); push(s,s->r[2],32); }
case UINT32_C(0x545e5): { /* mov edx, 0x71314 */ tick(s,UINT32_C(0x545e5),5); s->r[2]=(UINT32_C(0x71314)); }
case UINT32_C(0x545ea): { /* call 0x54595 */ tick(s,UINT32_C(0x545ea),5); uint32_t target=UINT32_C(0x54595);push(s,UINT32_C(0x545ef),32);s->ip=target;return; }
case UINT32_C(0x545ef): { /* pop edx */ tick(s,UINT32_C(0x545ef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x545f0): { /* ret  */ tick(s,UINT32_C(0x545f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x545f1): { /* push ecx */ tick(s,UINT32_C(0x545f1),1); push(s,s->r[1],32); }
case UINT32_C(0x545f2): { /* push esi */ tick(s,UINT32_C(0x545f2),1); push(s,s->r[6],32); }
case UINT32_C(0x545f3): { /* push ebp */ tick(s,UINT32_C(0x545f3),1); push(s,s->r[5],32); }
case UINT32_C(0x545f4): { /* mov ebp, esp */ tick(s,UINT32_C(0x545f4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x545f6): { /* sub esp, 4 */ tick(s,UINT32_C(0x545f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x545f9): { /* push eax */ tick(s,UINT32_C(0x545f9),1); push(s,s->r[0],32); }
case UINT32_C(0x545fa): { /* mov esi, edx */ tick(s,UINT32_C(0x545fa),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x545fc): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x545fc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x545ff): { /* and edx, 0x30 */ tick(s,UINT32_C(0x545ff),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54602): { /* and byte ptr [ebx + 0xc], 0xcf */ tick(s,UINT32_C(0x54602),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x54606): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x54606),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x54609): { /* mov edx, eax */ tick(s,UINT32_C(0x54609),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5460b): { /* dec esi */ tick(s,UINT32_C(0x5460b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5460c): { /* test esi, esi */ tick(s,UINT32_C(0x5460c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5460e): { /* jle 0x54626 */ tick(s,UINT32_C(0x5460e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x54626);return;} }
case UINT32_C(0x54610): { /* mov eax, ebx */ tick(s,UINT32_C(0x54610),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x54612): { /* call 0x54f33 */ tick(s,UINT32_C(0x54612),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x54617),32);s->ip=target;return; }
case UINT32_C(0x54617): { /* mov ecx, eax */ tick(s,UINT32_C(0x54617),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x54619): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54619),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5461c): { /* je 0x54626 */ tick(s,UINT32_C(0x5461c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54626);return;} }
case UINT32_C(0x5461e): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x5461e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54620): { /* inc edx */ tick(s,UINT32_C(0x54620),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x54621): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x54621),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x54624): { /* jne 0x5460b */ tick(s,UINT32_C(0x54624),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5460b);return;} }
case UINT32_C(0x54626): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x54626),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54629): { /* jne 0x5463f */ tick(s,UINT32_C(0x54629),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5463f);return;} }
case UINT32_C(0x5462b): { /* cmp edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5462b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5462e): { /* je 0x54636 */ tick(s,UINT32_C(0x5462e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54636);return;} }
case UINT32_C(0x54630): { /* test byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x54630),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54634): { /* je 0x5463f */ tick(s,UINT32_C(0x54634),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5463f);return;} }
case UINT32_C(0x54636): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x54636),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x5463d): { /* jmp 0x54642 */ tick(s,UINT32_C(0x5463d),2); s->ip=UINT32_C(0x54642);return; }
case UINT32_C(0x5463f): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x5463f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x54642): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54642),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x54645): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x54645),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x54648): { /* or dword ptr [ebx + 0xc], edx */ tick(s,UINT32_C(0x54648),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[2],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x5464b): { /* mov esp, ebp */ tick(s,UINT32_C(0x5464b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5464d): { /* pop ebp */ tick(s,UINT32_C(0x5464d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5464e): { /* pop esi */ tick(s,UINT32_C(0x5464e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5464f): { /* pop ecx */ tick(s,UINT32_C(0x5464f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54650): { /* ret  */ tick(s,UINT32_C(0x54650),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54651): { /* push ebx */ tick(s,UINT32_C(0x54651),1); push(s,s->r[3],32); }
case UINT32_C(0x54652): { /* push ecx */ tick(s,UINT32_C(0x54652),1); push(s,s->r[1],32); }
case UINT32_C(0x54653): { /* push esi */ tick(s,UINT32_C(0x54653),1); push(s,s->r[6],32); }
case UINT32_C(0x54654): { /* push edi */ tick(s,UINT32_C(0x54654),1); push(s,s->r[7],32); }
case UINT32_C(0x54655): { /* mov ecx, eax */ tick(s,UINT32_C(0x54655),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x54657): { /* mov ebx, edx */ tick(s,UINT32_C(0x54657),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x54659): { /* cmp dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x54659),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5465d): { /* jne 0x54666 */ tick(s,UINT32_C(0x5465d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54666);return;} }
case UINT32_C(0x5465f): { /* mov eax, edx */ tick(s,UINT32_C(0x5465f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x54661): { /* call 0x5520b */ tick(s,UINT32_C(0x54661),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x54666),32);s->ip=target;return; }
case UINT32_C(0x54666): { /* xor edi, edi */ tick(s,UINT32_C(0x54666),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x54668): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x54668),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5466c): { /* je 0x5467b */ tick(s,UINT32_C(0x5466c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5467b);return;} }
case UINT32_C(0x5466e): { /* and byte ptr [ebx + 0xd], 0xfb */ tick(s,UINT32_C(0x5466e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x54672): { /* mov edi, 1 */ tick(s,UINT32_C(0x54672),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x54677): { /* or byte ptr [ebx + 0xd], 2 */ tick(s,UINT32_C(0x54677),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x5467b): { /* xor esi, esi */ tick(s,UINT32_C(0x5467b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5467d): { /* xor eax, eax */ tick(s,UINT32_C(0x5467d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5467f): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x5467f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54681): { /* inc ecx */ tick(s,UINT32_C(0x54681),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54682): { /* test eax, eax */ tick(s,UINT32_C(0x54682),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x54684): { /* je 0x54694 */ tick(s,UINT32_C(0x54684),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54694);return;} }
case UINT32_C(0x54686): { /* mov edx, ebx */ tick(s,UINT32_C(0x54686),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x54688): { /* call 0x53b02 */ tick(s,UINT32_C(0x54688),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x5468d),32);s->ip=target;return; }
case UINT32_C(0x5468d): { /* cmp eax, -1 */ tick(s,UINT32_C(0x5468d),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54690): { /* jne 0x5467d */ tick(s,UINT32_C(0x54690),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5467d);return;} }
case UINT32_C(0x54692): { /* mov esi, eax */ tick(s,UINT32_C(0x54692),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x54694): { /* test edi, edi */ tick(s,UINT32_C(0x54694),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x54696): { /* je 0x546ad */ tick(s,UINT32_C(0x54696),2); if((s->flags&ZF)){s->ip=UINT32_C(0x546ad);return;} }
case UINT32_C(0x54698): { /* and byte ptr [ebx + 0xd], 0xfd */ tick(s,UINT32_C(0x54698),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x5469c): { /* or byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x5469c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x546a0): { /* test esi, esi */ tick(s,UINT32_C(0x546a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x546a2): { /* jne 0x546ad */ tick(s,UINT32_C(0x546a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x546ad);return;} }
case UINT32_C(0x546a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x546a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x546a6): { /* call 0x55276 */ tick(s,UINT32_C(0x546a6),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x546ab),32);s->ip=target;return; }
case UINT32_C(0x546ab): { /* mov esi, eax */ tick(s,UINT32_C(0x546ab),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x546ad): { /* mov eax, esi */ tick(s,UINT32_C(0x546ad),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x546af): { /* pop edi */ tick(s,UINT32_C(0x546af),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x546b0): { /* pop esi */ tick(s,UINT32_C(0x546b0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x546b1): { /* pop ecx */ tick(s,UINT32_C(0x546b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x546b2): { /* pop ebx */ tick(s,UINT32_C(0x546b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x546b3): { /* ret  */ tick(s,UINT32_C(0x546b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x546b4): { /* push ebx */ tick(s,UINT32_C(0x546b4),1); push(s,s->r[3],32); }
case UINT32_C(0x546b5): { /* push edx */ tick(s,UINT32_C(0x546b5),1); push(s,s->r[2],32); }
case UINT32_C(0x546b6): { /* mov edx, eax */ tick(s,UINT32_C(0x546b6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x546b8): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x546b8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x546bb): { /* call 0x56ed5 */ tick(s,UINT32_C(0x546bb),5); uint32_t target=UINT32_C(0x56ed5);push(s,UINT32_C(0x546c0),32);s->ip=target;return; }
case UINT32_C(0x546c0): { /* mov ebx, eax */ tick(s,UINT32_C(0x546c0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x546c2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x546c2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x546c5): { /* je 0x546dd */ tick(s,UINT32_C(0x546c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x546dd);return;} }
case UINT32_C(0x546c7): { /* cmp dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x546c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x546cb): { /* je 0x546dd */ tick(s,UINT32_C(0x546cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x546dd);return;} }
case UINT32_C(0x546cd): { /* test byte ptr [edx + 0xd], 0x10 */ tick(s,UINT32_C(0x546cd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x546d1): { /* je 0x546da */ tick(s,UINT32_C(0x546d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x546da);return;} }
case UINT32_C(0x546d3): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x546d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x546d6): { /* add eax, ebx */ tick(s,UINT32_C(0x546d6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x546d8): { /* jmp 0x546dd */ tick(s,UINT32_C(0x546d8),2); s->ip=UINT32_C(0x546dd);return; }
case UINT32_C(0x546da): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x546da),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x546dd): { /* pop edx */ tick(s,UINT32_C(0x546dd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x546de): { /* pop ebx */ tick(s,UINT32_C(0x546de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x546df): { /* ret  */ tick(s,UINT32_C(0x546df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x546e0): { /* push ecx */ tick(s,UINT32_C(0x546e0),1); push(s,s->r[1],32); }
case UINT32_C(0x546e1): { /* push esi */ tick(s,UINT32_C(0x546e1),1); push(s,s->r[6],32); }
case UINT32_C(0x546e2): { /* push edi */ tick(s,UINT32_C(0x546e2),1); push(s,s->r[7],32); }
case UINT32_C(0x546e3): { /* push ebp */ tick(s,UINT32_C(0x546e3),1); push(s,s->r[5],32); }
case UINT32_C(0x546e4): { /* mov ebp, esp */ tick(s,UINT32_C(0x546e4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x546e6): { /* sub esp, 4 */ tick(s,UINT32_C(0x546e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x546e9): { /* mov ecx, eax */ tick(s,UINT32_C(0x546e9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x546eb): { /* mov esi, ebx */ tick(s,UINT32_C(0x546eb),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x546ed): { /* test byte ptr [eax + 0xc], 2 */ tick(s,UINT32_C(0x546ed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x546f1): { /* je 0x5475e */ tick(s,UINT32_C(0x546f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5475e);return;} }
case UINT32_C(0x546f7): { /* test ebx, ebx */ tick(s,UINT32_C(0x546f7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x546f9): { /* jne 0x5471f */ tick(s,UINT32_C(0x546f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5471f);return;} }
case UINT32_C(0x546fb): { /* test edx, edx */ tick(s,UINT32_C(0x546fb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x546fd): { /* jge 0x5471f */ tick(s,UINT32_C(0x546fd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5471f);return;} }
case UINT32_C(0x546ff): { /* test byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x546ff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x54703): { /* je 0x5470a */ tick(s,UINT32_C(0x54703),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5470a);return;} }
case UINT32_C(0x54705): { /* call 0x55276 */ tick(s,UINT32_C(0x54705),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x5470a),32);s->ip=target;return; }
case UINT32_C(0x5470a): { /* call 0x551ff */ tick(s,UINT32_C(0x5470a),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x5470f),32);s->ip=target;return; }
case UINT32_C(0x5470f): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x5470f),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x54715): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54715),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5471a): { /* jmp 0x5485a */ tick(s,UINT32_C(0x5471a),5); s->ip=UINT32_C(0x5485a);return; }
case UINT32_C(0x5471f): { /* test byte ptr [ecx + 0xd], 0x10 */ tick(s,UINT32_C(0x5471f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x54723): { /* je 0x5472e */ tick(s,UINT32_C(0x54723),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5472e);return;} }
case UINT32_C(0x54725): { /* mov eax, ecx */ tick(s,UINT32_C(0x54725),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54727): { /* call 0x55276 */ tick(s,UINT32_C(0x54727),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x5472c),32);s->ip=target;return; }
case UINT32_C(0x5472c): { /* jmp 0x54742 */ tick(s,UINT32_C(0x5472c),2); s->ip=UINT32_C(0x54742);return; }
case UINT32_C(0x5472e): { /* cmp esi, 1 */ tick(s,UINT32_C(0x5472e),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x54731): { /* jne 0x54736 */ tick(s,UINT32_C(0x54731),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54736);return;} }
case UINT32_C(0x54733): { /* sub edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x54733),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54736): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x54736),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x54739): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x54739),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x5473b): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x5473b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x54742): { /* and byte ptr [ecx + 0xc], 0xef */ tick(s,UINT32_C(0x54742),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54746): { /* mov ebx, esi */ tick(s,UINT32_C(0x54746),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x54748): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x54748),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5474b): { /* call 0x55062 */ tick(s,UINT32_C(0x5474b),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x54750),32);s->ip=target;return; }
case UINT32_C(0x54750): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54750),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54753): { /* jne 0x54858 */ tick(s,UINT32_C(0x54753),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54858);return;} }
case UINT32_C(0x54759): { /* jmp 0x5485a */ tick(s,UINT32_C(0x54759),5); s->ip=UINT32_C(0x5485a);return; }
case UINT32_C(0x5475e): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x5475e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54762): { /* jne 0x54769 */ tick(s,UINT32_C(0x54762),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54769);return;} }
case UINT32_C(0x54764): { /* call 0x5520b */ tick(s,UINT32_C(0x54764),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x54769),32);s->ip=target;return; }
case UINT32_C(0x54769): { /* cmp dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x54769),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5476d): { /* jne 0x5477c */ tick(s,UINT32_C(0x5476d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5477c);return;} }
case UINT32_C(0x5476f): { /* test byte ptr [ecx + 0xd], 0x20 */ tick(s,UINT32_C(0x5476f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54773): { /* jne 0x5477c */ tick(s,UINT32_C(0x54773),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5477c);return;} }
case UINT32_C(0x54775): { /* mov eax, ecx */ tick(s,UINT32_C(0x54775),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54777): { /* call 0x54fc3 */ tick(s,UINT32_C(0x54777),5); uint32_t target=UINT32_C(0x54fc3);push(s,UINT32_C(0x5477c),32);s->ip=target;return; }
case UINT32_C(0x5477c): { /* test byte ptr [ecx + 0xc], 4 */ tick(s,UINT32_C(0x5477c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x54780): { /* jne 0x5482e */ tick(s,UINT32_C(0x54780),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5482e);return;} }
case UINT32_C(0x54786): { /* cmp esi, 1 */ tick(s,UINT32_C(0x54786),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x54789): { /* jne 0x547a0 */ tick(s,UINT32_C(0x54789),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x547a0);return;} }
case UINT32_C(0x5478b): { /* test edx, edx */ tick(s,UINT32_C(0x5478b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5478d): { /* jle 0x547a0 */ tick(s,UINT32_C(0x5478d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x547a0);return;} }
case UINT32_C(0x5478f): { /* cmp edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x5478f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54792): { /* jge 0x547a0 */ tick(s,UINT32_C(0x54792),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x547a0);return;} }
case UINT32_C(0x54794): { /* add dword ptr [ecx], edx */ tick(s,UINT32_C(0x54794),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x54796): { /* xor eax, eax */ tick(s,UINT32_C(0x54796),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54798): { /* sub dword ptr [ecx + 4], edx */ tick(s,UINT32_C(0x54798),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=s->r[2],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x5479b): { /* jmp 0x5485a */ tick(s,UINT32_C(0x5479b),5); s->ip=UINT32_C(0x5485a);return; }
case UINT32_C(0x547a0): { /* mov eax, ecx */ tick(s,UINT32_C(0x547a0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x547a2): { /* call 0x546b4 */ tick(s,UINT32_C(0x547a2),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x547a7),32);s->ip=target;return; }
case UINT32_C(0x547a7): { /* mov edi, eax */ tick(s,UINT32_C(0x547a7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x547a9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x547a9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x547ac): { /* cmp eax, -1 */ tick(s,UINT32_C(0x547ac),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x547af): { /* je 0x5470a */ tick(s,UINT32_C(0x547af),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5470a);return;} }
case UINT32_C(0x547b5): { /* cmp esi, 1 */ tick(s,UINT32_C(0x547b5),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x547b8): { /* jb 0x547c6 */ tick(s,UINT32_C(0x547b8),2); if((s->flags&CF)){s->ip=UINT32_C(0x547c6);return;} }
case UINT32_C(0x547ba): { /* jbe 0x547cf */ tick(s,UINT32_C(0x547ba),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x547cf);return;} }
case UINT32_C(0x547bc): { /* cmp esi, 2 */ tick(s,UINT32_C(0x547bc),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x547bf): { /* je 0x547dc */ tick(s,UINT32_C(0x547bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x547dc);return;} }
case UINT32_C(0x547c1): { /* jmp 0x5470a */ tick(s,UINT32_C(0x547c1),5); s->ip=UINT32_C(0x5470a);return; }
case UINT32_C(0x547c6): { /* test esi, esi */ tick(s,UINT32_C(0x547c6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x547c8): { /* je 0x547d3 */ tick(s,UINT32_C(0x547c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x547d3);return;} }
case UINT32_C(0x547ca): { /* jmp 0x5470a */ tick(s,UINT32_C(0x547ca),5); s->ip=UINT32_C(0x5470a);return; }
case UINT32_C(0x547cf): { /* add edx, eax */ tick(s,UINT32_C(0x547cf),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x547d1): { /* xor esi, esi */ tick(s,UINT32_C(0x547d1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x547d3): { /* test edx, edx */ tick(s,UINT32_C(0x547d3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x547d5): { /* jge 0x547f9 */ tick(s,UINT32_C(0x547d5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x547f9);return;} }
case UINT32_C(0x547d7): { /* jmp 0x5470a */ tick(s,UINT32_C(0x547d7),5); s->ip=UINT32_C(0x5470a);return; }
case UINT32_C(0x547dc): { /* mov ebx, esi */ tick(s,UINT32_C(0x547dc),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x547de): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x547de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x547e1): { /* call 0x55062 */ tick(s,UINT32_C(0x547e1),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x547e6),32);s->ip=target;return; }
case UINT32_C(0x547e6): { /* cmp eax, -1 */ tick(s,UINT32_C(0x547e6),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x547e9): { /* je 0x5485a */ tick(s,UINT32_C(0x547e9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5485a);return;} }
case UINT32_C(0x547ef): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x547ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x547f2): { /* call 0x56ed5 */ tick(s,UINT32_C(0x547f2),5); uint32_t target=UINT32_C(0x56ed5);push(s,UINT32_C(0x547f7),32);s->ip=target;return; }
case UINT32_C(0x547f7): { /* mov edx, eax */ tick(s,UINT32_C(0x547f7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x547f9): { /* mov edi, edx */ tick(s,UINT32_C(0x547f9),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x547fb): { /* and byte ptr [ecx + 0xc], 0xef */ tick(s,UINT32_C(0x547fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x547ff): { /* sub edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x547ff),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x54802): { /* cmp edi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x54802),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54805): { /* jge 0x5482e */ tick(s,UINT32_C(0x54805),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5482e);return;} }
case UINT32_C(0x54807): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x54807),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x5480a): { /* sub eax, dword ptr [ecx] */ tick(s,UINT32_C(0x5480a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5480c): { /* cmp edi, eax */ tick(s,UINT32_C(0x5480c),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x5480e): { /* jl 0x5482e */ tick(s,UINT32_C(0x5480e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5482e);return;} }
case UINT32_C(0x54810): { /* cmp esi, 2 */ tick(s,UINT32_C(0x54810),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x54813): { /* jne 0x54825 */ tick(s,UINT32_C(0x54813),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54825);return;} }
case UINT32_C(0x54815): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54815),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x54818): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x54818),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5481b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5481b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5481d): { /* add edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x5481d),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54820): { /* call 0x55062 */ tick(s,UINT32_C(0x54820),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x54825),32);s->ip=target;return; }
case UINT32_C(0x54825): { /* add dword ptr [ecx], edi */ tick(s,UINT32_C(0x54825),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x54827): { /* xor eax, eax */ tick(s,UINT32_C(0x54827),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54829): { /* sub dword ptr [ecx + 4], edi */ tick(s,UINT32_C(0x54829),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=s->r[7],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x5482c): { /* jmp 0x5485a */ tick(s,UINT32_C(0x5482c),2); s->ip=UINT32_C(0x5485a);return; }
case UINT32_C(0x5482e): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x5482e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x54831): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x54831),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x54833): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x54833),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x5483a): { /* cmp esi, 2 */ tick(s,UINT32_C(0x5483a),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x5483d): { /* jne 0x54845 */ tick(s,UINT32_C(0x5483d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54845);return;} }
case UINT32_C(0x5483f): { /* test byte ptr [ecx + 0xc], 4 */ tick(s,UINT32_C(0x5483f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x54843): { /* je 0x54858 */ tick(s,UINT32_C(0x54843),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54858);return;} }
case UINT32_C(0x54845): { /* and byte ptr [ecx + 0xc], 0xfb */ tick(s,UINT32_C(0x54845),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54849): { /* mov ebx, esi */ tick(s,UINT32_C(0x54849),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x5484b): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x5484b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x5484e): { /* call 0x55062 */ tick(s,UINT32_C(0x5484e),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x54853),32);s->ip=target;return; }
case UINT32_C(0x54853): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54853),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54856): { /* je 0x5485a */ tick(s,UINT32_C(0x54856),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5485a);return;} }
case UINT32_C(0x54858): { /* xor eax, eax */ tick(s,UINT32_C(0x54858),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5485a): { /* mov esp, ebp */ tick(s,UINT32_C(0x5485a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5485c): { /* pop ebp */ tick(s,UINT32_C(0x5485c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5485d): { /* pop edi */ tick(s,UINT32_C(0x5485d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5485e): { /* pop esi */ tick(s,UINT32_C(0x5485e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5485f): { /* pop ecx */ tick(s,UINT32_C(0x5485f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54860): { /* ret  */ tick(s,UINT32_C(0x54860),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54861): { /* cmp eax, 0x61 */ tick(s,UINT32_C(0x54861),3); uint32_t a=s->r[0],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
case UINT32_C(0x54864): { /* jl 0x5486e */ tick(s,UINT32_C(0x54864),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5486e);return;} }
case UINT32_C(0x54866): { /* cmp eax, 0x7a */ tick(s,UINT32_C(0x54866),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x54869): { /* jg 0x5486e */ tick(s,UINT32_C(0x54869),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x5486e);return;} }
case UINT32_C(0x5486b): { /* sub eax, 0x20 */ tick(s,UINT32_C(0x5486b),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5486e): { /* ret  */ tick(s,UINT32_C(0x5486e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5486f): { /* push ebx */ tick(s,UINT32_C(0x5486f),1); push(s,s->r[3],32); }
case UINT32_C(0x54870): { /* push ecx */ tick(s,UINT32_C(0x54870),1); push(s,s->r[1],32); }
case UINT32_C(0x54871): { /* push esi */ tick(s,UINT32_C(0x54871),1); push(s,s->r[6],32); }
case UINT32_C(0x54872): { /* push ebp */ tick(s,UINT32_C(0x54872),1); push(s,s->r[5],32); }
case UINT32_C(0x54873): { /* mov ebp, esp */ tick(s,UINT32_C(0x54873),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54875): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x54875),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x54878): { /* mov ebx, eax */ tick(s,UINT32_C(0x54878),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5487a): { /* test eax, eax */ tick(s,UINT32_C(0x5487a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5487c): { /* jne 0x5488c */ tick(s,UINT32_C(0x5487c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5488c);return;} }
case UINT32_C(0x5487e): { /* mov ebx, dword ptr [0x6b31c] */ tick(s,UINT32_C(0x5487e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b31c))),32)); }
case UINT32_C(0x54884): { /* test ebx, ebx */ tick(s,UINT32_C(0x54884),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x54886): { /* je 0x548f3 */ tick(s,UINT32_C(0x54886),6); if((s->flags&ZF)){s->ip=UINT32_C(0x548f3);return;} }
case UINT32_C(0x5488c): { /* lea eax, [ebp - 0x20] */ tick(s,UINT32_C(0x5488c),3); s->r[0]=((UINT32_C(0xffffffe0) + s->r[5])); }
case UINT32_C(0x5488f): { /* call 0x56ee6 */ tick(s,UINT32_C(0x5488f),5); uint32_t target=UINT32_C(0x56ee6);push(s,UINT32_C(0x54894),32);s->ip=target;return; }
case UINT32_C(0x54894): { /* jmp 0x548b2 */ tick(s,UINT32_C(0x54894),2); s->ip=UINT32_C(0x548b2);return; }
case UINT32_C(0x54896): { /* mov edx, eax */ tick(s,UINT32_C(0x54896),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x54898): { /* shr edx, 3 */ tick(s,UINT32_C(0x54898),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x5489b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x5489b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5489d): { /* mov cl, byte ptr [ebp + edx - 0x20] */ tick(s,UINT32_C(0x5489d),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5] + (s->r[2] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x548a1): { /* mov edx, eax */ tick(s,UINT32_C(0x548a1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x548a3): { /* and edx, 7 */ tick(s,UINT32_C(0x548a3),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x548a6): { /* movzx edx, byte ptr [edx + 0x669ec] */ tick(s,UINT32_C(0x548a6),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669ec) + s->r[2])),8)); }
case UINT32_C(0x548ad): { /* test ecx, edx */ tick(s,UINT32_C(0x548ad),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x548af): { /* je 0x548ba */ tick(s,UINT32_C(0x548af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x548ba);return;} }
case UINT32_C(0x548b1): { /* inc ebx */ tick(s,UINT32_C(0x548b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x548b2): { /* xor eax, eax */ tick(s,UINT32_C(0x548b2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x548b4): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x548b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x548b6): { /* test eax, eax */ tick(s,UINT32_C(0x548b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x548b8): { /* jne 0x54896 */ tick(s,UINT32_C(0x548b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54896);return;} }
case UINT32_C(0x548ba): { /* test eax, eax */ tick(s,UINT32_C(0x548ba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x548bc): { /* je 0x548f3 */ tick(s,UINT32_C(0x548bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x548f3);return;} }
case UINT32_C(0x548be): { /* mov edx, ebx */ tick(s,UINT32_C(0x548be),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x548c0): { /* jmp 0x548e4 */ tick(s,UINT32_C(0x548c0),2); s->ip=UINT32_C(0x548e4);return; }
case UINT32_C(0x548c2): { /* mov ecx, eax */ tick(s,UINT32_C(0x548c2),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x548c4): { /* shr ecx, 3 */ tick(s,UINT32_C(0x548c4),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x548c7): { /* and eax, 7 */ tick(s,UINT32_C(0x548c7),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x548ca): { /* movzx ecx, byte ptr [ebp + ecx - 0x20] */ tick(s,UINT32_C(0x548ca),5); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5] + (s->r[1] * 1u))),8)); }
case UINT32_C(0x548cf): { /* movzx esi, byte ptr [eax + 0x669ec] */ tick(s,UINT32_C(0x548cf),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x669ec) + s->r[0])),8)); }
case UINT32_C(0x548d6): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x548d6),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x548d9): { /* test ecx, esi */ tick(s,UINT32_C(0x548d9),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x548db): { /* je 0x548e2 */ tick(s,UINT32_C(0x548db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x548e2);return;} }
case UINT32_C(0x548dd): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x548dd),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x548e0): { /* jmp 0x548ec */ tick(s,UINT32_C(0x548e0),2); s->ip=UINT32_C(0x548ec);return; }
case UINT32_C(0x548e2): { /* mov edx, eax */ tick(s,UINT32_C(0x548e2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x548e4): { /* xor eax, eax */ tick(s,UINT32_C(0x548e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x548e6): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x548e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x548e8): { /* test eax, eax */ tick(s,UINT32_C(0x548e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x548ea): { /* jne 0x548c2 */ tick(s,UINT32_C(0x548ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x548c2);return;} }
case UINT32_C(0x548ec): { /* mov dword ptr [0x6b31c], eax */ tick(s,UINT32_C(0x548ec),5); wr(s,(sb(s,3)+(UINT32_C(0x6b31c))),s->r[0],32); }
case UINT32_C(0x548f1): { /* mov eax, ebx */ tick(s,UINT32_C(0x548f1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x548f3): { /* mov esp, ebp */ tick(s,UINT32_C(0x548f3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x548f5): { /* pop ebp */ tick(s,UINT32_C(0x548f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x548f6): { /* pop esi */ tick(s,UINT32_C(0x548f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x548f7): { /* pop ecx */ tick(s,UINT32_C(0x548f7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x548f8): { /* pop ebx */ tick(s,UINT32_C(0x548f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x548f9): { /* ret  */ tick(s,UINT32_C(0x548f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x548fc): { /* jmp 0x54976 */ tick(s,UINT32_C(0x548fc),2); s->ip=UINT32_C(0x54976);return; }
case UINT32_C(0x54970): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x54970),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x54972): { /* arpl word ptr [edi + 0x6e], bp */ tick(s,UINT32_C(0x54972),3); fail(s,"unsupported arpl"); }
case UINT32_C(0x54975): { /* add bl, bh */ tick(s,UINT32_C(0x54975),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x54977);return;
case UINT32_C(0x54976): { /* sti  */ tick(s,UINT32_C(0x54976),1);  }
case UINT32_C(0x54977): { /* and esp, 0xfffffffc */ tick(s,UINT32_C(0x54977),3); uint32_t a=s->r[4],b=UINT32_C(0xfffffffc),v=alu(s,4,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5497a): { /* mov ebx, esp */ tick(s,UINT32_C(0x5497a),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x5497c): { /* mov dword ptr [0x6b404], ebx */ tick(s,UINT32_C(0x5497c),6); wr(s,(sb(s,3)+(UINT32_C(0x6b404))),s->r[3],32); }
case UINT32_C(0x54982): { /* mov dword ptr [0x6b3f0], ebx */ tick(s,UINT32_C(0x54982),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3f0))),s->r[3],32); }
case UINT32_C(0x54988): { /* mov ax, 0x24 */ tick(s,UINT32_C(0x54988),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x24)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5498c): { /* mov word ptr [0x6b3fc], ax */ tick(s,UINT32_C(0x5498c),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3fc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x54992): { /* mov ebx, 0x50484152 */ tick(s,UINT32_C(0x54992),5); s->r[3]=(UINT32_C(0x50484152)); }
case UINT32_C(0x54997): { /* sub eax, eax */ tick(s,UINT32_C(0x54997),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54999): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x54999),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5499b): { /* int 0x21 */ tick(s,UINT32_C(0x5499b),2); interrupt_guest(s,rd(s,UINT32_C(0x5499c),8));if(s->halted)return; }
case UINT32_C(0x5499d): { /* mov byte ptr [0x6b426], al */ tick(s,UINT32_C(0x5499d),5); wr(s,(sb(s,3)+(UINT32_C(0x6b426))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x549a2): { /* mov byte ptr [0x6b427], ah */ tick(s,UINT32_C(0x549a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6b427))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x549a8): { /* mov ecx, eax */ tick(s,UINT32_C(0x549a8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x549aa): { /* sub esi, esi */ tick(s,UINT32_C(0x549aa),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x549ac): { /* mov edi, 0x81 */ tick(s,UINT32_C(0x549ac),5); s->r[7]=(UINT32_C(0x81)); }
case UINT32_C(0x549b1): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x549b1),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x549b4): { /* cmp ax, 0x4458 */ tick(s,UINT32_C(0x549b4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4458),v=alu(s,2,a,b,16); }
case UINT32_C(0x549b8): { /* jne 0x549cb */ tick(s,UINT32_C(0x549b8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x549cb);return;} }
case UINT32_C(0x549be): { /* sub bl, 0x30 */ tick(s,UINT32_C(0x549be),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x549c1): { /* mov al, bl */ tick(s,UINT32_C(0x549c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x549c3): { /* mov ebx, ds */ tick(s,UINT32_C(0x549c3),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x549c5): { /* mov cx, 0x2c */ tick(s,UINT32_C(0x549c5),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x549c9): { /* jmp 0x54a02 */ tick(s,UINT32_C(0x549c9),2); s->ip=UINT32_C(0x54a02);return; }
case UINT32_C(0x549cb): { /* cmp ax, 0x4243 */ tick(s,UINT32_C(0x549cb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4243),v=alu(s,2,a,b,16); }
case UINT32_C(0x549cf): { /* jne 0x54a04 */ tick(s,UINT32_C(0x549cf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54a04);return;} }
case UINT32_C(0x549d5): { /* mov dword ptr [0x6b320], edx */ tick(s,UINT32_C(0x549d5),6); wr(s,(sb(s,3)+(UINT32_C(0x6b320))),s->r[2],32); }
case UINT32_C(0x549db): { /* mov esi, edx */ tick(s,UINT32_C(0x549db),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x549dd): { /* mov edx, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x549dd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x549e0): { /* mov ebx, esp */ tick(s,UINT32_C(0x549e0),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x549e2): { /* sub ebx, edx */ tick(s,UINT32_C(0x549e2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x549e4): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x549e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x549e6): { /* int 0x21 */ tick(s,UINT32_C(0x549e6),2); interrupt_guest(s,rd(s,UINT32_C(0x549e7),8));if(s->halted)return; }
case UINT32_C(0x549e8): { /* mov ebx, ds */ tick(s,UINT32_C(0x549e8),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x549ea): { /* mov word ptr [0x6b3fc], ds */ tick(s,UINT32_C(0x549ea),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3fc))),s->seg[3],16); }
case UINT32_C(0x549f0): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x549f0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x549f3): { /* add edi, eax */ tick(s,UINT32_C(0x549f3),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x549f5): { /* sub esi, esi */ tick(s,UINT32_C(0x549f5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x549f7): { /* mov si, word ptr [eax + 0x2c] */ tick(s,UINT32_C(0x549f7),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x549fb): { /* shl esi, 4 */ tick(s,UINT32_C(0x549fb),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x549fe): { /* mov ecx, ds */ tick(s,UINT32_C(0x549fe),2); s->r[1]=(s->seg[3]); }
case UINT32_C(0x54a00): { /* mov al, 9 */ tick(s,UINT32_C(0x54a00),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a02): { /* jmp 0x54a4b */ tick(s,UINT32_C(0x54a02),2); s->ip=UINT32_C(0x54a4b);return; }
case UINT32_C(0x54a04): { /* mov dx, 0x78 */ tick(s,UINT32_C(0x54a04),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x78)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a08): { /* mov ax, 0xff00 */ tick(s,UINT32_C(0x54a08),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a0c): { /* int 0x21 */ tick(s,UINT32_C(0x54a0c),2); interrupt_guest(s,rd(s,UINT32_C(0x54a0d),8));if(s->halted)return; }
case UINT32_C(0x54a0e): { /* cmp al, 0 */ tick(s,UINT32_C(0x54a0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54a10): { /* je 0x54a34 */ tick(s,UINT32_C(0x54a10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54a34);return;} }
case UINT32_C(0x54a12): { /* mov eax, gs */ tick(s,UINT32_C(0x54a12),2); s->r[0]=(s->seg[5]); }
case UINT32_C(0x54a14): { /* cmp ax, 0 */ tick(s,UINT32_C(0x54a14),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x54a18): { /* je 0x54a20 */ tick(s,UINT32_C(0x54a18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54a20);return;} }
case UINT32_C(0x54a1a): { /* mov word ptr [0x6b324], ax */ tick(s,UINT32_C(0x54a1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b324))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x54a20): { /* mov al, 1 */ tick(s,UINT32_C(0x54a20),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a22): { /* mov ebx, ds */ tick(s,UINT32_C(0x54a22),2); s->r[3]=(s->seg[3]); }
case UINT32_C(0x54a24): { /* mov word ptr [0x6b3fc], es */ tick(s,UINT32_C(0x54a24),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3fc))),s->seg[0],16); }
case UINT32_C(0x54a2a): { /* mov cx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x54a2a),8); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x2c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a32): { /* jmp 0x54a4b */ tick(s,UINT32_C(0x54a32),2); s->ip=UINT32_C(0x54a4b);return; }
case UINT32_C(0x54a34): { /* mov edx, ds */ tick(s,UINT32_C(0x54a34),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x54a36): { /* mov cx, 0x24 */ tick(s,UINT32_C(0x54a36),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x24)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a3a): { /* mov ds, ecx */ tick(s,UINT32_C(0x54a3a),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x54a3c): { /* mov cx, word ptr [0x2c] */ tick(s,UINT32_C(0x54a3c),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a43): { /* mov ds, edx */ tick(s,UINT32_C(0x54a43),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x54a45): { /* mov bx, 0x17 */ tick(s,UINT32_C(0x54a45),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x17)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54a49): { /* mov al, 0 */ tick(s,UINT32_C(0x54a49),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a4b): { /* mov byte ptr [0x6b41e], al */ tick(s,UINT32_C(0x54a4b),5); wr(s,(sb(s,3)+(UINT32_C(0x6b41e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54a50): { /* mov es, ebx */ tick(s,UINT32_C(0x54a50),2); s->seg[0]=(uint16_t)(s->r[3]); }
case UINT32_C(0x54a52): { /* mov word ptr es:[0x54970], ds */ tick(s,UINT32_C(0x54a52),7); wr(s,(sb(s,0)+(UINT32_C(0x54970))),s->seg[3],16); }
case UINT32_C(0x54a59): { /* mov dword ptr [0x6b420], esi */ tick(s,UINT32_C(0x54a59),6); wr(s,(sb(s,3)+(UINT32_C(0x6b420))),s->r[6],32); }
case UINT32_C(0x54a5f): { /* mov word ptr [0x6b424], cx */ tick(s,UINT32_C(0x54a5f),7); wr(s,(sb(s,3)+(UINT32_C(0x6b424))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x54a66): { /* push esi */ tick(s,UINT32_C(0x54a66),1); push(s,s->r[6],32); }
case UINT32_C(0x54a67): { /* mov es, word ptr [0x6b3fc] */ tick(s,UINT32_C(0x54a67),6); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b3fc))),16)); }
case UINT32_C(0x54a6d): { /* mov edx, 0x71394 */ tick(s,UINT32_C(0x54a6d),5); s->r[2]=(UINT32_C(0x71394)); }
case UINT32_C(0x54a72): { /* add edx, 0xf */ tick(s,UINT32_C(0x54a72),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54a75): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x54a75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a78): { /* sub ecx, ecx */ tick(s,UINT32_C(0x54a78),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54a7a): { /* mov cl, byte ptr es:[edi - 1] */ tick(s,UINT32_C(0x54a7a),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0xffffffff) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a7e): { /* cld  */ tick(s,UINT32_C(0x54a7e),1); s->flags&=~DF; }
case UINT32_C(0x54a7f): { /* mov al, 0x20 */ tick(s,UINT32_C(0x54a7f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a81): { /* repe scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x54a81),2); stringop(s,4,8,1,3,32); }
case UINT32_C(0x54a83): { /* lea esi, [edi - 1] */ tick(s,UINT32_C(0x54a83),3); s->r[6]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x54a86): { /* mov edi, edx */ tick(s,UINT32_C(0x54a86),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x54a88): { /* mov ebx, es */ tick(s,UINT32_C(0x54a88),2); s->r[3]=(s->seg[0]); }
case UINT32_C(0x54a8a): { /* mov edx, ds */ tick(s,UINT32_C(0x54a8a),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x54a8c): { /* mov ds, ebx */ tick(s,UINT32_C(0x54a8c),2); s->seg[3]=(uint16_t)(s->r[3]); }
case UINT32_C(0x54a8e): { /* mov es, edx */ tick(s,UINT32_C(0x54a8e),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x54a90): { /* je 0x54a99 */ tick(s,UINT32_C(0x54a90),6); if((s->flags&ZF)){s->ip=UINT32_C(0x54a99);return;} }
case UINT32_C(0x54a96): { /* inc ecx */ tick(s,UINT32_C(0x54a96),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54a97): { /* rep movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x54a97),2); stringop(s,0,8,1,3,32); }
case UINT32_C(0x54a99): { /* sub al, al */ tick(s,UINT32_C(0x54a99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54a9b): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x54a9b),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x54a9c): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x54a9c),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x54a9d): { /* pop esi */ tick(s,UINT32_C(0x54a9d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54a9e): { /* dec edi */ tick(s,UINT32_C(0x54a9e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x54a9f): { /* push edi */ tick(s,UINT32_C(0x54a9f),1); push(s,s->r[7],32); }
case UINT32_C(0x54aa0): { /* push edx */ tick(s,UINT32_C(0x54aa0),1); push(s,s->r[2],32); }
case UINT32_C(0x54aa1): { /* mov ds, word ptr es:[0x6b424] */ tick(s,UINT32_C(0x54aa1),7); s->seg[3]=(uint16_t)(rd(s,(sb(s,0)+(UINT32_C(0x6b424))),16)); }
case UINT32_C(0x54aa8): { /* sub ebp, ebp */ tick(s,UINT32_C(0x54aa8),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x54aaa): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x54aaa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x54aac): { /* or eax, 0x20202020 */ tick(s,UINT32_C(0x54aac),5); uint32_t a=s->r[0],b=UINT32_C(0x20202020),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54ab1): { /* cmp eax, 0x37386f6e */ tick(s,UINT32_C(0x54ab1),5); uint32_t a=s->r[0],b=UINT32_C(0x37386f6e),v=alu(s,2,a,b,32); }
case UINT32_C(0x54ab6): { /* jne 0x54abf */ tick(s,UINT32_C(0x54ab6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54abf);return;} }
case UINT32_C(0x54ab8): { /* cmp byte ptr [esi + 4], 0x3d */ tick(s,UINT32_C(0x54ab8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x54abc): { /* jne 0x54abf */ tick(s,UINT32_C(0x54abc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54abf);return;} }
case UINT32_C(0x54abe): { /* inc ebp */ tick(s,UINT32_C(0x54abe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x54abf): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x54abf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54ac2): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x54ac2),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x54ac3): { /* jne 0x54abf */ tick(s,UINT32_C(0x54ac3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54abf);return;} }
case UINT32_C(0x54ac5): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x54ac5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54ac8): { /* jne 0x54aaa */ tick(s,UINT32_C(0x54ac8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54aaa);return;} }
case UINT32_C(0x54aca): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x54aca),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x54acb): { /* inc esi */ tick(s,UINT32_C(0x54acb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x54acc): { /* inc esi */ tick(s,UINT32_C(0x54acc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x54acd): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x54acd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54ad0): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x54ad0),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x54ad1): { /* jne 0x54acd */ tick(s,UINT32_C(0x54ad1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54acd);return;} }
case UINT32_C(0x54ad3): { /* pop ds */ tick(s,UINT32_C(0x54ad3),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x54ad4): { /* pop esi */ tick(s,UINT32_C(0x54ad4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54ad5): { /* mov ebx, esp */ tick(s,UINT32_C(0x54ad5),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x54ad7): { /* mov word ptr [0x6b41c], bp */ tick(s,UINT32_C(0x54ad7),7); wr(s,(sb(s,3)+(UINT32_C(0x6b41c))),((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x54ade): { /* mov dword ptr [0x6b400], edi */ tick(s,UINT32_C(0x54ade),6); wr(s,(sb(s,3)+(UINT32_C(0x6b400))),s->r[7],32); }
case UINT32_C(0x54ae4): { /* mov dword ptr [0x6b3ec], ebx */ tick(s,UINT32_C(0x54ae4),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3ec))),s->r[3],32); }
case UINT32_C(0x54aea): { /* mov ecx, 0x71394 */ tick(s,UINT32_C(0x54aea),5); s->r[1]=(UINT32_C(0x71394)); }
case UINT32_C(0x54aef): { /* mov edi, 0x6b718 */ tick(s,UINT32_C(0x54aef),5); s->r[7]=(UINT32_C(0x6b718)); }
case UINT32_C(0x54af4): { /* sub ecx, edi */ tick(s,UINT32_C(0x54af4),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54af6): { /* mov dl, cl */ tick(s,UINT32_C(0x54af6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54af8): { /* shr ecx, 2 */ tick(s,UINT32_C(0x54af8),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x54afb): { /* sub eax, eax */ tick(s,UINT32_C(0x54afb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54afd): { /* rep stosd dword ptr es:[edi], eax */ tick(s,UINT32_C(0x54afd),2); stringop(s,1,32,1,3,32); }
case UINT32_C(0x54aff): { /* mov cl, dl */ tick(s,UINT32_C(0x54aff),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54b01): { /* and cl, 3 */ tick(s,UINT32_C(0x54b01),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54b04): { /* rep stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x54b04),2); stringop(s,1,8,1,3,32); }
case UINT32_C(0x54b06): { /* mov eax, 0x71394 */ tick(s,UINT32_C(0x54b06),5); s->r[0]=(UINT32_C(0x71394)); }
case UINT32_C(0x54b0b): { /* add eax, 0xf */ tick(s,UINT32_C(0x54b0b),5); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54b10): { /* and al, 0xf0 */ tick(s,UINT32_C(0x54b10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54b12): { /* mov dword ptr [0x6b3f4], eax */ tick(s,UINT32_C(0x54b12),5); wr(s,(sb(s,3)+(UINT32_C(0x6b3f4))),s->r[0],32); }
case UINT32_C(0x54b17): { /* mov dword ptr [0x6b3f8], esi */ tick(s,UINT32_C(0x54b17),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3f8))),s->r[6],32); }
case UINT32_C(0x54b1d): { /* call 0x56f68 */ tick(s,UINT32_C(0x54b1d),5); uint32_t target=UINT32_C(0x56f68);push(s,UINT32_C(0x54b22),32);s->ip=target;return; }
case UINT32_C(0x54b22): { /* sub ebp, ebp */ tick(s,UINT32_C(0x54b22),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x54b24): { /* call 0x56f1c */ tick(s,UINT32_C(0x54b24),5); uint32_t target=UINT32_C(0x56f1c);push(s,UINT32_C(0x54b29),32);s->ip=target;return; }
case UINT32_C(0x54b29): { /* jmp 0x54b4e */ tick(s,UINT32_C(0x54b29),2); s->ip=UINT32_C(0x54b4e);return; }
case UINT32_C(0x54b2b): { /* push edx */ tick(s,UINT32_C(0x54b2b),1); push(s,s->r[2],32); }
case UINT32_C(0x54b2c): { /* push eax */ tick(s,UINT32_C(0x54b2c),1); push(s,s->r[0],32); }
case UINT32_C(0x54b2d): { /* mov edx, 0x54972 */ tick(s,UINT32_C(0x54b2d),5); s->r[2]=(UINT32_C(0x54972)); }
case UINT32_C(0x54b32): { /* mov ax, 0x3d01 */ tick(s,UINT32_C(0x54b32),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3d01)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54b36): { /* int 0x21 */ tick(s,UINT32_C(0x54b36),2); interrupt_guest(s,rd(s,UINT32_C(0x54b37),8));if(s->halted)return; }
case UINT32_C(0x54b38): { /* mov bx, ax */ tick(s,UINT32_C(0x54b38),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54b3b): { /* pop edx */ tick(s,UINT32_C(0x54b3b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54b3c): { /* mov esi, edx */ tick(s,UINT32_C(0x54b3c),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x54b3e): { /* cld  */ tick(s,UINT32_C(0x54b3e),1); s->flags&=~DF; }
case UINT32_C(0x54b3f): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x54b3f),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x54b40): { /* cmp al, 0 */ tick(s,UINT32_C(0x54b40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x54b42): { /* jne 0x54b3f */ tick(s,UINT32_C(0x54b42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54b3f);return;} }
case UINT32_C(0x54b44): { /* mov ecx, esi */ tick(s,UINT32_C(0x54b44),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x54b46): { /* sub ecx, edx */ tick(s,UINT32_C(0x54b46),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54b48): { /* dec ecx */ tick(s,UINT32_C(0x54b48),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54b49): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x54b49),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x54b4b): { /* int 0x21 */ tick(s,UINT32_C(0x54b4b),2); interrupt_guest(s,rd(s,UINT32_C(0x54b4c),8));if(s->halted)return; }
case UINT32_C(0x54b4d): { /* pop eax */ tick(s,UINT32_C(0x54b4d),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x54b4e): { /* push eax */ tick(s,UINT32_C(0x54b4e),1); push(s,s->r[0],32); }
case UINT32_C(0x54b4f): { /* call 0x56fab */ tick(s,UINT32_C(0x54b4f),5); uint32_t target=UINT32_C(0x56fab);push(s,UINT32_C(0x54b54),32);s->ip=target;return; }
case UINT32_C(0x54b54): { /* pop eax */ tick(s,UINT32_C(0x54b54),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x54b55): { /* mov ah, 0x4c */ tick(s,UINT32_C(0x54b55),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x54b57): { /* int 0x21 */ tick(s,UINT32_C(0x54b57),2); interrupt_guest(s,rd(s,UINT32_C(0x54b58),8));if(s->halted)return; }
case UINT32_C(0x54b59): { /* nop  */ tick(s,UINT32_C(0x54b59),1);  }
case UINT32_C(0x54b5a): { /* nop  */ tick(s,UINT32_C(0x54b5a),1);  }
case UINT32_C(0x54b5b): { /* nop  */ tick(s,UINT32_C(0x54b5b),1);  }
case UINT32_C(0x54b5c): { /* mov ds, word ptr cs:[0x54970] */ tick(s,UINT32_C(0x54b5c),7); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+(UINT32_C(0x54970))),16)); }
case UINT32_C(0x54b63): { /* ret  */ tick(s,UINT32_C(0x54b63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54b64): { /* jmp 0x5518c */ tick(s,UINT32_C(0x54b64),5); s->ip=UINT32_C(0x5518c);return; }
case UINT32_C(0x54b69): { /* push esi */ tick(s,UINT32_C(0x54b69),1); push(s,s->r[6],32); }
case UINT32_C(0x54b6a): { /* push edi */ tick(s,UINT32_C(0x54b6a),1); push(s,s->r[7],32); }
case UINT32_C(0x54b6b): { /* push ebp */ tick(s,UINT32_C(0x54b6b),1); push(s,s->r[5],32); }
case UINT32_C(0x54b6c): { /* mov ebp, esp */ tick(s,UINT32_C(0x54b6c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54b6e): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x54b6e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x54b71): { /* mov edi, eax */ tick(s,UINT32_C(0x54b71),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x54b73): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x54b73),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x54b76): { /* mov esi, ebx */ tick(s,UINT32_C(0x54b76),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x54b78): { /* test byte ptr [ecx + 0xc], 2 */ tick(s,UINT32_C(0x54b78),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x54b7c): { /* jne 0x54b94 */ tick(s,UINT32_C(0x54b7c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54b94);return;} }
case UINT32_C(0x54b7e): { /* call 0x551ff */ tick(s,UINT32_C(0x54b7e),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x54b83),32);s->ip=target;return; }
case UINT32_C(0x54b83): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x54b83),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x54b89): { /* xor eax, eax */ tick(s,UINT32_C(0x54b89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54b8b): { /* or byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x54b8b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54b8f): { /* jmp 0x54cbd */ tick(s,UINT32_C(0x54b8f),5); s->ip=UINT32_C(0x54cbd);return; }
case UINT32_C(0x54b94): { /* imul esi, edx */ tick(s,UINT32_C(0x54b94),3); uint32_t a=s->r[6],b=s->r[2];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x54b97): { /* test esi, esi */ tick(s,UINT32_C(0x54b97),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x54b99): { /* jne 0x54ba2 */ tick(s,UINT32_C(0x54b99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54ba2);return;} }
case UINT32_C(0x54b9b): { /* mov eax, esi */ tick(s,UINT32_C(0x54b9b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x54b9d): { /* jmp 0x54cbd */ tick(s,UINT32_C(0x54b9d),5); s->ip=UINT32_C(0x54cbd);return; }
case UINT32_C(0x54ba2): { /* cmp dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x54ba2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54ba6): { /* jne 0x54baf */ tick(s,UINT32_C(0x54ba6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54baf);return;} }
case UINT32_C(0x54ba8): { /* mov eax, ecx */ tick(s,UINT32_C(0x54ba8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54baa): { /* call 0x5520b */ tick(s,UINT32_C(0x54baa),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x54baf),32);s->ip=target;return; }
case UINT32_C(0x54baf): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x54baf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x54bb2): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x54bb2),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x54bb9): { /* and eax, 0x30 */ tick(s,UINT32_C(0x54bb9),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54bbc): { /* and byte ptr [ecx + 0xc], 0xcf */ tick(s,UINT32_C(0x54bbc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54bc0): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x54bc0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x54bc3): { /* test byte ptr [ecx + 0xc], 0x40 */ tick(s,UINT32_C(0x54bc3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x54bc7): { /* je 0x54c60 */ tick(s,UINT32_C(0x54bc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x54c60);return;} }
case UINT32_C(0x54bcd): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x54bcd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x54bd0): { /* cmp dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x54bd0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54bd4): { /* jne 0x54c13 */ tick(s,UINT32_C(0x54bd4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54c13);return;} }
case UINT32_C(0x54bd6): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54bd6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x54bd9): { /* cmp eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x54bd9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54bdc): { /* jb 0x54c13 */ tick(s,UINT32_C(0x54bdc),2); if((s->flags&CF)){s->ip=UINT32_C(0x54c13);return;} }
case UINT32_C(0x54bde): { /* mov esi, eax */ tick(s,UINT32_C(0x54bde),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x54be0): { /* and si, 0xfe00 */ tick(s,UINT32_C(0x54be0),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfe00),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x54be5): { /* test esi, esi */ tick(s,UINT32_C(0x54be5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x54be7): { /* jne 0x54beb */ tick(s,UINT32_C(0x54be7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54beb);return;} }
case UINT32_C(0x54be9): { /* mov esi, eax */ tick(s,UINT32_C(0x54be9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x54beb): { /* mov edx, edi */ tick(s,UINT32_C(0x54beb),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x54bed): { /* mov ebx, esi */ tick(s,UINT32_C(0x54bed),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x54bef): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x54bef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x54bf2): { /* call 0x5716e */ tick(s,UINT32_C(0x54bf2),5); uint32_t target=UINT32_C(0x5716e);push(s,UINT32_C(0x54bf7),32);s->ip=target;return; }
case UINT32_C(0x54bf7): { /* cmp eax, -1 */ tick(s,UINT32_C(0x54bf7),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x54bfa): { /* jne 0x54c02 */ tick(s,UINT32_C(0x54bfa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54c02);return;} }
case UINT32_C(0x54bfc): { /* or byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x54bfc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54c00): { /* jmp 0x54c4a */ tick(s,UINT32_C(0x54c00),2); s->ip=UINT32_C(0x54c4a);return; }
case UINT32_C(0x54c02): { /* cmp eax, esi */ tick(s,UINT32_C(0x54c02),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x54c04): { /* je 0x54c4a */ tick(s,UINT32_C(0x54c04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54c4a);return;} }
case UINT32_C(0x54c06): { /* call 0x551ff */ tick(s,UINT32_C(0x54c06),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x54c0b),32);s->ip=target;return; }
case UINT32_C(0x54c0b): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x54c0b),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x54c11): { /* jmp 0x54bfc */ tick(s,UINT32_C(0x54c11),2); s->ip=UINT32_C(0x54bfc);return; }
case UINT32_C(0x54c13): { /* mov esi, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x54c13),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x54c16): { /* sub esi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x54c16),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x54c19): { /* cmp esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54c19),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54c1c): { /* jbe 0x54c21 */ tick(s,UINT32_C(0x54c1c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x54c21);return;} }
case UINT32_C(0x54c1e): { /* mov esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54c1e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x54c21): { /* mov edx, edi */ tick(s,UINT32_C(0x54c21),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x54c23): { /* mov ebx, esi */ tick(s,UINT32_C(0x54c23),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x54c25): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x54c25),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x54c27): { /* call 0x53bfb */ tick(s,UINT32_C(0x54c27),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x54c2c),32);s->ip=target;return; }
case UINT32_C(0x54c2c): { /* add dword ptr [ecx], esi */ tick(s,UINT32_C(0x54c2c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x54c2e): { /* add dword ptr [ecx + 4], esi */ tick(s,UINT32_C(0x54c2e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x54c31): { /* or byte ptr [ecx + 0xd], 0x10 */ tick(s,UINT32_C(0x54c31),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),v,8); }
case UINT32_C(0x54c35): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x54c35),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x54c38): { /* cmp eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x54c38),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54c3b): { /* je 0x54c43 */ tick(s,UINT32_C(0x54c3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54c43);return;} }
case UINT32_C(0x54c3d): { /* test byte ptr [ecx + 0xd], 4 */ tick(s,UINT32_C(0x54c3d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x54c41): { /* je 0x54c4a */ tick(s,UINT32_C(0x54c41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54c4a);return;} }
case UINT32_C(0x54c43): { /* mov eax, ecx */ tick(s,UINT32_C(0x54c43),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54c45): { /* call 0x55276 */ tick(s,UINT32_C(0x54c45),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x54c4a),32);s->ip=target;return; }
case UINT32_C(0x54c4a): { /* add dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x54c4a),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x54c4d): { /* add edi, esi */ tick(s,UINT32_C(0x54c4d),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x54c4f): { /* sub dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x54c4f),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[6],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x54c52): { /* je 0x54ca2 */ tick(s,UINT32_C(0x54c52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ca2);return;} }
case UINT32_C(0x54c54): { /* test byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x54c54),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54c58): { /* je 0x54bd0 */ tick(s,UINT32_C(0x54c58),6); if((s->flags&ZF)){s->ip=UINT32_C(0x54bd0);return;} }
case UINT32_C(0x54c5e): { /* jmp 0x54ca2 */ tick(s,UINT32_C(0x54c5e),2); s->ip=UINT32_C(0x54ca2);return; }
case UINT32_C(0x54c60): { /* xor ebx, ebx */ tick(s,UINT32_C(0x54c60),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54c62): { /* test byte ptr [ecx + 0xd], 4 */ tick(s,UINT32_C(0x54c62),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x54c66): { /* je 0x54c75 */ tick(s,UINT32_C(0x54c66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54c75);return;} }
case UINT32_C(0x54c68): { /* and byte ptr [ecx + 0xd], 0xfb */ tick(s,UINT32_C(0x54c68),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),v,8); }
case UINT32_C(0x54c6c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x54c6c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x54c71): { /* or byte ptr [ecx + 0xd], 1 */ tick(s,UINT32_C(0x54c71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),v,8); }
case UINT32_C(0x54c75): { /* xor eax, eax */ tick(s,UINT32_C(0x54c75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54c77): { /* mov edx, ecx */ tick(s,UINT32_C(0x54c77),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x54c79): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x54c79),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54c7b): { /* call 0x53b02 */ tick(s,UINT32_C(0x54c7b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x54c80),32);s->ip=target;return; }
case UINT32_C(0x54c80): { /* inc edi */ tick(s,UINT32_C(0x54c80),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x54c81): { /* test byte ptr [ecx + 0xc], 0x30 */ tick(s,UINT32_C(0x54c81),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x54c85): { /* jne 0x54c8f */ tick(s,UINT32_C(0x54c85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54c8f);return;} }
case UINT32_C(0x54c87): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x54c87),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x54c8a): { /* cmp esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x54c8a),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x54c8d): { /* jne 0x54c75 */ tick(s,UINT32_C(0x54c8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54c75);return;} }
case UINT32_C(0x54c8f): { /* test ebx, ebx */ tick(s,UINT32_C(0x54c8f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x54c91): { /* je 0x54ca2 */ tick(s,UINT32_C(0x54c91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ca2);return;} }
case UINT32_C(0x54c93): { /* and byte ptr [ecx + 0xd], 0xfe */ tick(s,UINT32_C(0x54c93),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),v,8); }
case UINT32_C(0x54c97): { /* mov eax, ecx */ tick(s,UINT32_C(0x54c97),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54c99): { /* or byte ptr [ecx + 0xd], 4 */ tick(s,UINT32_C(0x54c99),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),v,8); }
case UINT32_C(0x54c9d): { /* call 0x55276 */ tick(s,UINT32_C(0x54c9d),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x54ca2),32);s->ip=target;return; }
case UINT32_C(0x54ca2): { /* test byte ptr [ecx + 0xc], 0x20 */ tick(s,UINT32_C(0x54ca2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54ca6): { /* je 0x54caf */ tick(s,UINT32_C(0x54ca6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54caf);return;} }
case UINT32_C(0x54ca8): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x54ca8),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x54caf): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x54caf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x54cb2): { /* xor edx, edx */ tick(s,UINT32_C(0x54cb2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54cb4): { /* or dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x54cb4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,32); }
case UINT32_C(0x54cb7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x54cb7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x54cba): { /* div dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x54cba),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32,0); }
case UINT32_C(0x54cbd): { /* mov esp, ebp */ tick(s,UINT32_C(0x54cbd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x54cbf): { /* pop ebp */ tick(s,UINT32_C(0x54cbf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x54cc0): { /* pop edi */ tick(s,UINT32_C(0x54cc0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x54cc1): { /* pop esi */ tick(s,UINT32_C(0x54cc1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54cc2): { /* ret  */ tick(s,UINT32_C(0x54cc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54cc3): { /* push ecx */ tick(s,UINT32_C(0x54cc3),1); push(s,s->r[1],32); }
case UINT32_C(0x54cc4): { /* push esi */ tick(s,UINT32_C(0x54cc4),1); push(s,s->r[6],32); }
case UINT32_C(0x54cc5): { /* push ebp */ tick(s,UINT32_C(0x54cc5),1); push(s,s->r[5],32); }
case UINT32_C(0x54cc6): { /* mov ebp, esp */ tick(s,UINT32_C(0x54cc6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54cc8): { /* sub esp, 8 */ tick(s,UINT32_C(0x54cc8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x54ccb): { /* mov ecx, edx */ tick(s,UINT32_C(0x54ccb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x54ccd): { /* mov edx, 0xa */ tick(s,UINT32_C(0x54ccd),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x54cd2): { /* lea esi, [ebp - 8] */ tick(s,UINT32_C(0x54cd2),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x54cd5): { /* call 0x57342 */ tick(s,UINT32_C(0x54cd5),5); uint32_t target=UINT32_C(0x57342);push(s,UINT32_C(0x54cda),32);s->ip=target;return; }
case UINT32_C(0x54cda): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x54cda),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54cdd): { /* lea eax, [ebx + ecx] */ tick(s,UINT32_C(0x54cdd),3); s->r[0]=((UINT32_C(0x0) + s->r[3] + (s->r[1] * 1u))); }
case UINT32_C(0x54ce0): { /* add dl, 0x30 */ tick(s,UINT32_C(0x54ce0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54ce3): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x54ce3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54ce5): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x54ce5),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54ce8): { /* add bl, 0x30 */ tick(s,UINT32_C(0x54ce8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54ceb): { /* mov byte ptr [eax + 1], bl */ tick(s,UINT32_C(0x54ceb),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54cee): { /* mov esp, ebp */ tick(s,UINT32_C(0x54cee),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x54cf0): { /* pop ebp */ tick(s,UINT32_C(0x54cf0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x54cf1): { /* pop esi */ tick(s,UINT32_C(0x54cf1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54cf2): { /* pop ecx */ tick(s,UINT32_C(0x54cf2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54cf3): { /* ret  */ tick(s,UINT32_C(0x54cf3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54cf4): { /* push ebx */ tick(s,UINT32_C(0x54cf4),1); push(s,s->r[3],32); }
case UINT32_C(0x54cf5): { /* push ecx */ tick(s,UINT32_C(0x54cf5),1); push(s,s->r[1],32); }
case UINT32_C(0x54cf6): { /* push esi */ tick(s,UINT32_C(0x54cf6),1); push(s,s->r[6],32); }
case UINT32_C(0x54cf7): { /* push ebp */ tick(s,UINT32_C(0x54cf7),1); push(s,s->r[5],32); }
case UINT32_C(0x54cf8): { /* mov ebp, esp */ tick(s,UINT32_C(0x54cf8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x54cfa): { /* sub esp, 8 */ tick(s,UINT32_C(0x54cfa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x54cfd): { /* mov esi, eax */ tick(s,UINT32_C(0x54cfd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x54cff): { /* mov ecx, edx */ tick(s,UINT32_C(0x54cff),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x54d01): { /* mov eax, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x54d01),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x54d04): { /* mov dl, byte ptr [eax + 0x669a0] */ tick(s,UINT32_C(0x54d04),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669a0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d0a): { /* mov byte ptr [ecx], dl */ tick(s,UINT32_C(0x54d0a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d0c): { /* mov dl, byte ptr [eax + 0x669a7] */ tick(s,UINT32_C(0x54d0c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669a7) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d12): { /* mov byte ptr [ecx + 1], dl */ tick(s,UINT32_C(0x54d12),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d15): { /* mov al, byte ptr [eax + 0x669ae] */ tick(s,UINT32_C(0x54d15),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669ae) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d1b): { /* mov byte ptr [ecx + 2], al */ tick(s,UINT32_C(0x54d1b),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d1e): { /* mov byte ptr [ecx + 3], 0x20 */ tick(s,UINT32_C(0x54d1e),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x54d22): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x54d22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x54d25): { /* mov dl, byte ptr [eax + 0x6697c] */ tick(s,UINT32_C(0x54d25),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6697c) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d2b): { /* mov byte ptr [ecx + 4], dl */ tick(s,UINT32_C(0x54d2b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d2e): { /* mov dl, byte ptr [eax + 0x66988] */ tick(s,UINT32_C(0x54d2e),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66988) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d34): { /* mov byte ptr [ecx + 5], dl */ tick(s,UINT32_C(0x54d34),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d37): { /* mov al, byte ptr [eax + 0x66994] */ tick(s,UINT32_C(0x54d37),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66994) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54d3d): { /* mov byte ptr [ecx + 6], al */ tick(s,UINT32_C(0x54d3d),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54d40): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54d40),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54d42): { /* mov byte ptr [ecx + 7], 0x20 */ tick(s,UINT32_C(0x54d42),4); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x54d46): { /* mov edx, 8 */ tick(s,UINT32_C(0x54d46),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x54d4b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x54d4b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x54d4e): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54d4e),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54d53),32);s->ip=target;return; }
case UINT32_C(0x54d53): { /* cmp byte ptr [ecx + 8], 0x30 */ tick(s,UINT32_C(0x54d53),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x54d57): { /* jne 0x54d5d */ tick(s,UINT32_C(0x54d57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54d5d);return;} }
case UINT32_C(0x54d59): { /* mov byte ptr [ecx + 8], 0x20 */ tick(s,UINT32_C(0x54d59),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x54d5d): { /* mov edx, 0xb */ tick(s,UINT32_C(0x54d5d),5); s->r[2]=(UINT32_C(0xb)); }
case UINT32_C(0x54d62): { /* mov byte ptr [ecx + 0xa], 0x20 */ tick(s,UINT32_C(0x54d62),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x54d66): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54d66),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54d68): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x54d68),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x54d6b): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54d6b),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54d70),32);s->ip=target;return; }
case UINT32_C(0x54d70): { /* mov edx, 0xe */ tick(s,UINT32_C(0x54d70),5); s->r[2]=(UINT32_C(0xe)); }
case UINT32_C(0x54d75): { /* mov byte ptr [ecx + 0xd], 0x3a */ tick(s,UINT32_C(0x54d75),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),UINT32_C(0x3a),8); }
case UINT32_C(0x54d79): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54d79),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54d7b): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x54d7b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x54d7e): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54d7e),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54d83),32);s->ip=target;return; }
case UINT32_C(0x54d83): { /* mov edx, 0x11 */ tick(s,UINT32_C(0x54d83),5); s->r[2]=(UINT32_C(0x11)); }
case UINT32_C(0x54d88): { /* mov byte ptr [ecx + 0x10], 0x3a */ tick(s,UINT32_C(0x54d88),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),UINT32_C(0x3a),8); }
case UINT32_C(0x54d8c): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54d8c),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54d8e): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x54d8e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x54d90): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54d90),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54d95),32);s->ip=target;return; }
case UINT32_C(0x54d95): { /* mov byte ptr [ecx + 0x13], 0x20 */ tick(s,UINT32_C(0x54d95),4); wr(s,(sb(s,3)+(UINT32_C(0x13) + s->r[1])),UINT32_C(0x20),8); }
case UINT32_C(0x54d99): { /* mov edx, 0x64 */ tick(s,UINT32_C(0x54d99),5); s->r[2]=(UINT32_C(0x64)); }
case UINT32_C(0x54d9e): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x54d9e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x54da1): { /* lea esi, [ebp - 8] */ tick(s,UINT32_C(0x54da1),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x54da4): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54da4),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54da6): { /* call 0x57342 */ tick(s,UINT32_C(0x54da6),5); uint32_t target=UINT32_C(0x57342);push(s,UINT32_C(0x54dab),32);s->ip=target;return; }
case UINT32_C(0x54dab): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x54dab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x54dae): { /* mov edx, 0x14 */ tick(s,UINT32_C(0x54dae),5); s->r[2]=(UINT32_C(0x14)); }
case UINT32_C(0x54db3): { /* add eax, 0x13 */ tick(s,UINT32_C(0x54db3),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54db6): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54db6),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54dbb),32);s->ip=target;return; }
case UINT32_C(0x54dbb): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x54dbb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x54dbe): { /* mov edx, 0x16 */ tick(s,UINT32_C(0x54dbe),5); s->r[2]=(UINT32_C(0x16)); }
case UINT32_C(0x54dc3): { /* mov ebx, ecx */ tick(s,UINT32_C(0x54dc3),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x54dc5): { /* call 0x54cc3 */ tick(s,UINT32_C(0x54dc5),5); uint32_t target=UINT32_C(0x54cc3);push(s,UINT32_C(0x54dca),32);s->ip=target;return; }
case UINT32_C(0x54dca): { /* mov byte ptr [ecx + 0x18], 0xa */ tick(s,UINT32_C(0x54dca),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),UINT32_C(0xa),8); }
case UINT32_C(0x54dce): { /* mov eax, ecx */ tick(s,UINT32_C(0x54dce),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x54dd0): { /* mov byte ptr [ecx + 0x19], 0 */ tick(s,UINT32_C(0x54dd0),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x54dd4): { /* mov esp, ebp */ tick(s,UINT32_C(0x54dd4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x54dd6): { /* pop ebp */ tick(s,UINT32_C(0x54dd6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x54dd7): { /* pop esi */ tick(s,UINT32_C(0x54dd7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x54dd8): { /* pop ecx */ tick(s,UINT32_C(0x54dd8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54dd9): { /* pop ebx */ tick(s,UINT32_C(0x54dd9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54dda): { /* ret  */ tick(s,UINT32_C(0x54dda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54ddb): { /* push edx */ tick(s,UINT32_C(0x54ddb),1); push(s,s->r[2],32); }
case UINT32_C(0x54ddc): { /* mov edx, 0x71338 */ tick(s,UINT32_C(0x54ddc),5); s->r[2]=(UINT32_C(0x71338)); }
case UINT32_C(0x54de1): { /* call 0x54cf4 */ tick(s,UINT32_C(0x54de1),5); uint32_t target=UINT32_C(0x54cf4);push(s,UINT32_C(0x54de6),32);s->ip=target;return; }
case UINT32_C(0x54de6): { /* pop edx */ tick(s,UINT32_C(0x54de6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54de7): { /* ret  */ tick(s,UINT32_C(0x54de7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54e05): { /* call 0x545e4 */ tick(s,UINT32_C(0x54e05),5); uint32_t target=UINT32_C(0x545e4);push(s,UINT32_C(0x54e0a),32);s->ip=target;return; }
case UINT32_C(0x54e0a): { /* jmp 0x54ddb */ tick(s,UINT32_C(0x54e0a),2); s->ip=UINT32_C(0x54ddb);return; }
case UINT32_C(0x54e0c): { /* push ebx */ tick(s,UINT32_C(0x54e0c),1); push(s,s->r[3],32); }
case UINT32_C(0x54e0d): { /* push ecx */ tick(s,UINT32_C(0x54e0d),1); push(s,s->r[1],32); }
case UINT32_C(0x54e0e): { /* push edx */ tick(s,UINT32_C(0x54e0e),1); push(s,s->r[2],32); }
case UINT32_C(0x54e0f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x54e0f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e11): { /* inc dl */ tick(s,UINT32_C(0x54e11),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e13): { /* movzx edx, dl */ tick(s,UINT32_C(0x54e13),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54e16): { /* test byte ptr [edx + 0x66878], 2 */ tick(s,UINT32_C(0x54e16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x54e1d): { /* je 0x54e22 */ tick(s,UINT32_C(0x54e1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e22);return;} }
case UINT32_C(0x54e1f): { /* inc eax */ tick(s,UINT32_C(0x54e1f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x54e20): { /* jmp 0x54e0f */ tick(s,UINT32_C(0x54e20),2); s->ip=UINT32_C(0x54e0f);return; }
case UINT32_C(0x54e22): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x54e22),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e24): { /* cmp cl, 0x2b */ tick(s,UINT32_C(0x54e24),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x54e27): { /* je 0x54e2e */ tick(s,UINT32_C(0x54e27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e2e);return;} }
case UINT32_C(0x54e29): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x54e29),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x54e2c): { /* jne 0x54e2f */ tick(s,UINT32_C(0x54e2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54e2f);return;} }
case UINT32_C(0x54e2e): { /* inc eax */ tick(s,UINT32_C(0x54e2e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x54e2f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x54e2f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54e31): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x54e31),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e33): { /* inc dl */ tick(s,UINT32_C(0x54e33),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e35): { /* movzx edx, dl */ tick(s,UINT32_C(0x54e35),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54e38): { /* test byte ptr [edx + 0x66878], 0x20 */ tick(s,UINT32_C(0x54e38),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54e3f): { /* je 0x54e50 */ tick(s,UINT32_C(0x54e3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e50);return;} }
case UINT32_C(0x54e41): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x54e41),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x54e44): { /* xor edx, edx */ tick(s,UINT32_C(0x54e44),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54e46): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x54e46),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54e48): { /* add ebx, edx */ tick(s,UINT32_C(0x54e48),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54e4a): { /* inc eax */ tick(s,UINT32_C(0x54e4a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x54e4b): { /* sub ebx, 0x30 */ tick(s,UINT32_C(0x54e4b),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54e4e): { /* jmp 0x54e31 */ tick(s,UINT32_C(0x54e4e),2); s->ip=UINT32_C(0x54e31);return; }
case UINT32_C(0x54e50): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x54e50),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x54e53): { /* jne 0x54e57 */ tick(s,UINT32_C(0x54e53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54e57);return;} }
case UINT32_C(0x54e55): { /* neg ebx */ tick(s,UINT32_C(0x54e55),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x54e57): { /* mov eax, ebx */ tick(s,UINT32_C(0x54e57),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x54e59): { /* pop edx */ tick(s,UINT32_C(0x54e59),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54e5a): { /* pop ecx */ tick(s,UINT32_C(0x54e5a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54e5b): { /* pop ebx */ tick(s,UINT32_C(0x54e5b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54e5c): { /* ret  */ tick(s,UINT32_C(0x54e5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54e60): { /* or ecx, ecx */ tick(s,UINT32_C(0x54e60),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54e62): { /* je 0x54e90 */ tick(s,UINT32_C(0x54e62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e90);return;} }
case UINT32_C(0x54e64): { /* cmp byte ptr [eax], dl */ tick(s,UINT32_C(0x54e64),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x54e66): { /* test al, 3 */ tick(s,UINT32_C(0x54e66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x54e68): { /* je 0x54e73 */ tick(s,UINT32_C(0x54e68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e73);return;} }
case UINT32_C(0x54e6a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x54e6a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54e6c): { /* inc eax */ tick(s,UINT32_C(0x54e6c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x54e6d): { /* ror edx, 8 */ tick(s,UINT32_C(0x54e6d),3); uint32_t v=shift(s,4,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x54e70): { /* dec ecx */ tick(s,UINT32_C(0x54e70),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54e71): { /* jne 0x54e66 */ tick(s,UINT32_C(0x54e71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54e66);return;} }
case UINT32_C(0x54e73): { /* push ecx */ tick(s,UINT32_C(0x54e73),1); push(s,s->r[1],32); }
case UINT32_C(0x54e74): { /* shr ecx, 2 */ tick(s,UINT32_C(0x54e74),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x54e77): { /* call 0x54e97 */ tick(s,UINT32_C(0x54e77),5); uint32_t target=UINT32_C(0x54e97);push(s,UINT32_C(0x54e7c),32);s->ip=target;return; }
case UINT32_C(0x54e7c): { /* pop ecx */ tick(s,UINT32_C(0x54e7c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54e7d): { /* and ecx, 3 */ tick(s,UINT32_C(0x54e7d),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54e80): { /* je 0x54e90 */ tick(s,UINT32_C(0x54e80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e90);return;} }
case UINT32_C(0x54e82): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x54e82),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54e84): { /* dec ecx */ tick(s,UINT32_C(0x54e84),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54e85): { /* je 0x54e90 */ tick(s,UINT32_C(0x54e85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e90);return;} }
case UINT32_C(0x54e87): { /* mov byte ptr [eax + 1], dh */ tick(s,UINT32_C(0x54e87),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x54e8a): { /* dec ecx */ tick(s,UINT32_C(0x54e8a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54e8b): { /* je 0x54e90 */ tick(s,UINT32_C(0x54e8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54e90);return;} }
case UINT32_C(0x54e8d): { /* mov byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x54e8d),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x54e90): { /* ret  */ tick(s,UINT32_C(0x54e90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54e97): { /* or ecx, ecx */ tick(s,UINT32_C(0x54e97),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54e99): { /* je 0x54f02 */ tick(s,UINT32_C(0x54e99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54f02);return;} }
case UINT32_C(0x54e9b): { /* test al, 0x1f */ tick(s,UINT32_C(0x54e9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8); }
case UINT32_C(0x54e9d): { /* je 0x54ea7 */ tick(s,UINT32_C(0x54e9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ea7);return;} }
case UINT32_C(0x54e9f): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54e9f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ea1): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x54ea1),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x54ea4): { /* dec ecx */ tick(s,UINT32_C(0x54ea4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54ea5): { /* jne 0x54e9b */ tick(s,UINT32_C(0x54ea5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54e9b);return;} }
case UINT32_C(0x54ea7): { /* push ecx */ tick(s,UINT32_C(0x54ea7),1); push(s,s->r[1],32); }
case UINT32_C(0x54ea8): { /* shr ecx, 2 */ tick(s,UINT32_C(0x54ea8),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x54eab): { /* je 0x54ee7 */ tick(s,UINT32_C(0x54eab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ee7);return;} }
case UINT32_C(0x54ead): { /* dec ecx */ tick(s,UINT32_C(0x54ead),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54eae): { /* je 0x54ed9 */ tick(s,UINT32_C(0x54eae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ed9);return;} }
case UINT32_C(0x54eb0): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54eb0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54eb2): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x54eb2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54eb5): { /* dec ecx */ tick(s,UINT32_C(0x54eb5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54eb6): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x54eb6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54eb9): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x54eb9),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ebc): { /* je 0x54ed6 */ tick(s,UINT32_C(0x54ebc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54ed6);return;} }
case UINT32_C(0x54ebe): { /* cmp byte ptr [eax + 0x20], dl */ tick(s,UINT32_C(0x54ebe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x54ec1): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x54ec1),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ec4): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x54ec4),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ec7): { /* dec ecx */ tick(s,UINT32_C(0x54ec7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54ec8): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x54ec8),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ecb): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x54ecb),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ece): { /* lea eax, [eax + 0x20] */ tick(s,UINT32_C(0x54ece),3); s->r[0]=((UINT32_C(0x20) + s->r[0])); }
case UINT32_C(0x54ed1): { /* jne 0x54eb0 */ tick(s,UINT32_C(0x54ed1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54eb0);return;} }
case UINT32_C(0x54ed3): { /* lea eax, [eax - 0x10] */ tick(s,UINT32_C(0x54ed3),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[0])); }
case UINT32_C(0x54ed6): { /* lea eax, [eax + 0x10] */ tick(s,UINT32_C(0x54ed6),3); s->r[0]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x54ed9): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54ed9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54edb): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x54edb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ede): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x54ede),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ee1): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x54ee1),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ee4): { /* lea eax, [eax + 0x10] */ tick(s,UINT32_C(0x54ee4),3); s->r[0]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x54ee7): { /* pop ecx */ tick(s,UINT32_C(0x54ee7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54ee8): { /* and ecx, 3 */ tick(s,UINT32_C(0x54ee8),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x54eeb): { /* je 0x54f02 */ tick(s,UINT32_C(0x54eeb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54f02);return;} }
case UINT32_C(0x54eed): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54eed),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54eef): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x54eef),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x54ef2): { /* dec ecx */ tick(s,UINT32_C(0x54ef2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54ef3): { /* je 0x54f02 */ tick(s,UINT32_C(0x54ef3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54f02);return;} }
case UINT32_C(0x54ef5): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54ef5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54ef7): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x54ef7),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x54efa): { /* dec ecx */ tick(s,UINT32_C(0x54efa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x54efb): { /* je 0x54f02 */ tick(s,UINT32_C(0x54efb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54f02);return;} }
case UINT32_C(0x54efd): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x54efd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x54eff): { /* lea eax, [eax + 4] */ tick(s,UINT32_C(0x54eff),3); s->r[0]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x54f02): { /* ret  */ tick(s,UINT32_C(0x54f02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54f03): { /* push ebx */ tick(s,UINT32_C(0x54f03),1); push(s,s->r[3],32); }
case UINT32_C(0x54f04): { /* push edx */ tick(s,UINT32_C(0x54f04),1); push(s,s->r[2],32); }
case UINT32_C(0x54f05): { /* xor edx, edx */ tick(s,UINT32_C(0x54f05),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x54f07): { /* xor ebx, ebx */ tick(s,UINT32_C(0x54f07),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x54f09): { /* and byte ptr [eax + 0xc], 0xcf */ tick(s,UINT32_C(0x54f09),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),v,8); }
case UINT32_C(0x54f0d): { /* call 0x546e0 */ tick(s,UINT32_C(0x54f0d),5); uint32_t target=UINT32_C(0x546e0);push(s,UINT32_C(0x54f12),32);s->ip=target;return; }
case UINT32_C(0x54f12): { /* pop edx */ tick(s,UINT32_C(0x54f12),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54f13): { /* pop ebx */ tick(s,UINT32_C(0x54f13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x54f14): { /* ret  */ tick(s,UINT32_C(0x54f14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54f15): { /* push ecx */ tick(s,UINT32_C(0x54f15),1); push(s,s->r[1],32); }
case UINT32_C(0x54f16): { /* push edi */ tick(s,UINT32_C(0x54f16),1); push(s,s->r[7],32); }
case UINT32_C(0x54f17): { /* mov ecx, ebx */ tick(s,UINT32_C(0x54f17),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x54f19): { /* mov edi, eax */ tick(s,UINT32_C(0x54f19),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x54f1b): { /* mov al, dl */ tick(s,UINT32_C(0x54f1b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54f1d): { /* push es */ tick(s,UINT32_C(0x54f1d),1); push(s,s->seg[0],32); }
case UINT32_C(0x54f1e): { /* jecxz 0x54f2b */ tick(s,UINT32_C(0x54f1e),2); if(!s->r[ECX]){s->ip=UINT32_C(0x54f2b);return;} }
case UINT32_C(0x54f20): { /* mov edx, ds */ tick(s,UINT32_C(0x54f20),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x54f22): { /* mov es, edx */ tick(s,UINT32_C(0x54f22),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x54f24): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x54f24),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x54f26): { /* jne 0x54f2b */ tick(s,UINT32_C(0x54f26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54f2b);return;} }
case UINT32_C(0x54f28): { /* dec edi */ tick(s,UINT32_C(0x54f28),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x54f29): { /* test ax, 0xcf89 */ tick(s,UINT32_C(0x54f29),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xcf89),v=alu(s,4,a,b,16); }
s->ip=UINT32_C(0x54f2d);return;
case UINT32_C(0x54f2b): { /* mov edi, ecx */ tick(s,UINT32_C(0x54f2b),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x54f2d): { /* pop es */ tick(s,UINT32_C(0x54f2d),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x54f2e): { /* mov eax, edi */ tick(s,UINT32_C(0x54f2e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x54f30): { /* pop edi */ tick(s,UINT32_C(0x54f30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x54f31): { /* pop ecx */ tick(s,UINT32_C(0x54f31),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x54f32): { /* ret  */ tick(s,UINT32_C(0x54f32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54f33): { /* push edx */ tick(s,UINT32_C(0x54f33),1); push(s,s->r[2],32); }
case UINT32_C(0x54f34): { /* mov edx, eax */ tick(s,UINT32_C(0x54f34),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x54f36): { /* test byte ptr [eax + 0xc], 1 */ tick(s,UINT32_C(0x54f36),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x54f3a): { /* jne 0x54f52 */ tick(s,UINT32_C(0x54f3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54f52);return;} }
case UINT32_C(0x54f3c): { /* call 0x551ff */ tick(s,UINT32_C(0x54f3c),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x54f41),32);s->ip=target;return; }
case UINT32_C(0x54f41): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x54f41),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x54f47): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54f47),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x54f4c): { /* or byte ptr [edx + 0xc], 0x20 */ tick(s,UINT32_C(0x54f4c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),v,8); }
case UINT32_C(0x54f50): { /* jmp 0x54f6b */ tick(s,UINT32_C(0x54f50),2); s->ip=UINT32_C(0x54f6b);return; }
case UINT32_C(0x54f52): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x54f52),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x54f55): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x54f55),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54f59): { /* jge 0x54f62 */ tick(s,UINT32_C(0x54f59),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x54f62);return;} }
case UINT32_C(0x54f5b): { /* call 0x54fa1 */ tick(s,UINT32_C(0x54f5b),5); uint32_t target=UINT32_C(0x54fa1);push(s,UINT32_C(0x54f60),32);s->ip=target;return; }
case UINT32_C(0x54f60): { /* jmp 0x54f6b */ tick(s,UINT32_C(0x54f60),2); s->ip=UINT32_C(0x54f6b);return; }
case UINT32_C(0x54f62): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x54f62),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x54f64): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x54f64),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54f66): { /* movzx eax, al */ tick(s,UINT32_C(0x54f66),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54f69): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x54f69),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x54f6b): { /* test byte ptr [edx + 0xc], 0x40 */ tick(s,UINT32_C(0x54f6b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x54f6f): { /* jne 0x54f9f */ tick(s,UINT32_C(0x54f6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54f9f);return;} }
case UINT32_C(0x54f71): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x54f71),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x54f74): { /* jne 0x54f91 */ tick(s,UINT32_C(0x54f74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54f91);return;} }
case UINT32_C(0x54f76): { /* dec dword ptr [edx + 4] */ tick(s,UINT32_C(0x54f76),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x54f79): { /* cmp dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x54f79),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54f7d): { /* jge 0x54f88 */ tick(s,UINT32_C(0x54f7d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x54f88);return;} }
case UINT32_C(0x54f7f): { /* mov eax, edx */ tick(s,UINT32_C(0x54f7f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x54f81): { /* call 0x54fa1 */ tick(s,UINT32_C(0x54f81),5); uint32_t target=UINT32_C(0x54fa1);push(s,UINT32_C(0x54f86),32);s->ip=target;return; }
case UINT32_C(0x54f86): { /* jmp 0x54f91 */ tick(s,UINT32_C(0x54f86),2); s->ip=UINT32_C(0x54f91);return; }
case UINT32_C(0x54f88): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x54f88),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x54f8a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x54f8a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54f8c): { /* movzx eax, al */ tick(s,UINT32_C(0x54f8c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54f8f): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x54f8f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x54f91): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x54f91),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x54f94): { /* jne 0x54f9f */ tick(s,UINT32_C(0x54f94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54f9f);return;} }
case UINT32_C(0x54f96): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54f96),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x54f9b): { /* or byte ptr [edx + 0xc], 0x10 */ tick(s,UINT32_C(0x54f9b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),v,8); }
case UINT32_C(0x54f9f): { /* pop edx */ tick(s,UINT32_C(0x54f9f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54fa0): { /* ret  */ tick(s,UINT32_C(0x54fa0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54fa1): { /* push edx */ tick(s,UINT32_C(0x54fa1),1); push(s,s->r[2],32); }
case UINT32_C(0x54fa2): { /* mov edx, eax */ tick(s,UINT32_C(0x54fa2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x54fa4): { /* call 0x54fc3 */ tick(s,UINT32_C(0x54fa4),5); uint32_t target=UINT32_C(0x54fc3);push(s,UINT32_C(0x54fa9),32);s->ip=target;return; }
case UINT32_C(0x54fa9): { /* test eax, eax */ tick(s,UINT32_C(0x54fa9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x54fab): { /* jne 0x54fb4 */ tick(s,UINT32_C(0x54fab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54fb4);return;} }
case UINT32_C(0x54fad): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x54fad),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x54fb2): { /* jmp 0x54fc1 */ tick(s,UINT32_C(0x54fb2),2); s->ip=UINT32_C(0x54fc1);return; }
case UINT32_C(0x54fb4): { /* dec dword ptr [edx + 4] */ tick(s,UINT32_C(0x54fb4),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x54fb7): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x54fb7),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x54fb9): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x54fb9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x54fbb): { /* mov al, byte ptr [eax - 1] */ tick(s,UINT32_C(0x54fbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x54fbe): { /* movzx eax, al */ tick(s,UINT32_C(0x54fbe),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x54fc1): { /* pop edx */ tick(s,UINT32_C(0x54fc1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x54fc2): { /* ret  */ tick(s,UINT32_C(0x54fc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x54fc3): { /* push ebx */ tick(s,UINT32_C(0x54fc3),1); push(s,s->r[3],32); }
case UINT32_C(0x54fc4): { /* push ecx */ tick(s,UINT32_C(0x54fc4),1); push(s,s->r[1],32); }
case UINT32_C(0x54fc5): { /* push edx */ tick(s,UINT32_C(0x54fc5),1); push(s,s->r[2],32); }
case UINT32_C(0x54fc6): { /* mov ecx, eax */ tick(s,UINT32_C(0x54fc6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x54fc8): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x54fc8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x54fcc): { /* jne 0x54fd3 */ tick(s,UINT32_C(0x54fcc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x54fd3);return;} }
case UINT32_C(0x54fce): { /* call 0x5520b */ tick(s,UINT32_C(0x54fce),5); uint32_t target=UINT32_C(0x5520b);push(s,UINT32_C(0x54fd3),32);s->ip=target;return; }
case UINT32_C(0x54fd3): { /* test byte ptr [ecx + 0xd], 0x20 */ tick(s,UINT32_C(0x54fd3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x54fd7): { /* je 0x54fe9 */ tick(s,UINT32_C(0x54fd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54fe9);return;} }
case UINT32_C(0x54fd9): { /* test byte ptr [ecx + 0xd], 6 */ tick(s,UINT32_C(0x54fd9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[1])),8),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x54fdd): { /* je 0x54fe9 */ tick(s,UINT32_C(0x54fdd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x54fe9);return;} }
case UINT32_C(0x54fdf): { /* mov eax, 0x2000 */ tick(s,UINT32_C(0x54fdf),5); s->r[0]=(UINT32_C(0x2000)); }
case UINT32_C(0x54fe4): { /* call 0x5737a */ tick(s,UINT32_C(0x54fe4),5); uint32_t target=UINT32_C(0x5737a);push(s,UINT32_C(0x54fe9),32);s->ip=target;return; }
case UINT32_C(0x54fe9): { /* and byte ptr [ecx + 0xc], 0xfb */ tick(s,UINT32_C(0x54fe9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),v,8); }
case UINT32_C(0x54fed): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x54fed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x54ff0): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x54ff0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x54ff2): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x54ff2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x54ff5): { /* and eax, 0x2400 */ tick(s,UINT32_C(0x54ff5),5); uint32_t a=s->r[0],b=UINT32_C(0x2400),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x54ffa): { /* cmp eax, 0x2400 */ tick(s,UINT32_C(0x54ffa),5); uint32_t a=s->r[0],b=UINT32_C(0x2400),v=alu(s,2,a,b,32); }
case UINT32_C(0x54fff): { /* jne 0x55025 */ tick(s,UINT32_C(0x54fff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x55025);return;} }
s->ip=UINT32_C(0x55001);return;
default: fail(s,"untranslated instruction address"); }}
