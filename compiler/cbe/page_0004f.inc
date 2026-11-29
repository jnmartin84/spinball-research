static void page_4f(CPU *s) { switch(s->ip) {
case UINT32_C(0x4f000): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f000),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f002): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x4f002),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f006): { /* jmp 0x4f03a */ tick(s,UINT32_C(0x4f006),2); s->ip=UINT32_C(0x4f03a);return; }
case UINT32_C(0x4f008): { /* mov eax, edx */ tick(s,UINT32_C(0x4f008),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4f00a): { /* call 0x4eef4 */ tick(s,UINT32_C(0x4f00a),5); uint32_t target=UINT32_C(0x4eef4);push(s,UINT32_C(0x4f00f),32);s->ip=target;return; }
case UINT32_C(0x4f00f): { /* test al, al */ tick(s,UINT32_C(0x4f00f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f011): { /* je 0x4f022 */ tick(s,UINT32_C(0x4f011),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f022);return;} }
case UINT32_C(0x4f013): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f013),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f018): { /* add esi, eax */ tick(s,UINT32_C(0x4f018),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f01a): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f01a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f01c): { /* mov byte ptr [eax + 0xe], 1 */ tick(s,UINT32_C(0x4f01c),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f020): { /* jmp 0x4f03a */ tick(s,UINT32_C(0x4f020),2); s->ip=UINT32_C(0x4f03a);return; }
case UINT32_C(0x4f022): { /* mov eax, edx */ tick(s,UINT32_C(0x4f022),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4f024): { /* call 0x4ef4c */ tick(s,UINT32_C(0x4f024),5); uint32_t target=UINT32_C(0x4ef4c);push(s,UINT32_C(0x4f029),32);s->ip=target;return; }
case UINT32_C(0x4f029): { /* test al, al */ tick(s,UINT32_C(0x4f029),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f02b): { /* je 0x4f03f */ tick(s,UINT32_C(0x4f02b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f03f);return;} }
case UINT32_C(0x4f02d): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f02d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f032): { /* add esi, eax */ tick(s,UINT32_C(0x4f032),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f034): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f034),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f036): { /* mov byte ptr [eax + 0x10], 1 */ tick(s,UINT32_C(0x4f036),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f03a): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f03a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f03c): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x4f03c),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4f03f): { /* cmp byte ptr [0x712b2], 0 */ tick(s,UINT32_C(0x4f03f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f046): { /* je 0x4f06d */ tick(s,UINT32_C(0x4f046),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f06d);return;} }
case UINT32_C(0x4f048): { /* mov eax, edx */ tick(s,UINT32_C(0x4f048),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4f04a): { /* call 0x4ef24 */ tick(s,UINT32_C(0x4f04a),5); uint32_t target=UINT32_C(0x4ef24);push(s,UINT32_C(0x4f04f),32);s->ip=target;return; }
case UINT32_C(0x4f04f): { /* test al, al */ tick(s,UINT32_C(0x4f04f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f051): { /* je 0x4f06d */ tick(s,UINT32_C(0x4f051),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f06d);return;} }
case UINT32_C(0x4f053): { /* mov esi, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f053),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f059): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x4f059),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x4f060): { /* add esi, eax */ tick(s,UINT32_C(0x4f060),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f062): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f062),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f064): { /* mov byte ptr [eax + 0xf], 1 */ tick(s,UINT32_C(0x4f064),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f068): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f068),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f06a): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x4f06a),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4f06d): { /* test ebx, ebx */ tick(s,UINT32_C(0x4f06d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f06f): { /* je 0x4f07a */ tick(s,UINT32_C(0x4f06f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f07a);return;} }
case UINT32_C(0x4f071): { /* dec ecx */ tick(s,UINT32_C(0x4f071),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f072): { /* test ecx, ecx */ tick(s,UINT32_C(0x4f072),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f074): { /* jge 0x4efb6 */ tick(s,UINT32_C(0x4f074),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4efb6);return;} }
case UINT32_C(0x4f07a): { /* pop ebp */ tick(s,UINT32_C(0x4f07a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f07b): { /* pop esi */ tick(s,UINT32_C(0x4f07b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f07c): { /* pop edx */ tick(s,UINT32_C(0x4f07c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f07d): { /* pop ecx */ tick(s,UINT32_C(0x4f07d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f07e): { /* pop ebx */ tick(s,UINT32_C(0x4f07e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f07f): { /* ret  */ tick(s,UINT32_C(0x4f07f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f080): { /* push ebx */ tick(s,UINT32_C(0x4f080),1); push(s,s->r[3],32); }
case UINT32_C(0x4f081): { /* push ecx */ tick(s,UINT32_C(0x4f081),1); push(s,s->r[1],32); }
case UINT32_C(0x4f082): { /* push edx */ tick(s,UINT32_C(0x4f082),1); push(s,s->r[2],32); }
case UINT32_C(0x4f083): { /* push esi */ tick(s,UINT32_C(0x4f083),1); push(s,s->r[6],32); }
case UINT32_C(0x4f084): { /* push edi */ tick(s,UINT32_C(0x4f084),1); push(s,s->r[7],32); }
case UINT32_C(0x4f085): { /* push ebp */ tick(s,UINT32_C(0x4f085),1); push(s,s->r[5],32); }
case UINT32_C(0x4f086): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f086),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f088): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4f088),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f08b): { /* mov esi, eax */ tick(s,UINT32_C(0x4f08b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4f08d): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4f08d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f094): { /* jne 0x4f0a3 */ tick(s,UINT32_C(0x4f094),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f0a3);return;} }
case UINT32_C(0x4f096): { /* push 0x664a4 */ tick(s,UINT32_C(0x4f096),5); push(s,UINT32_C(0x664a4),32); }
case UINT32_C(0x4f09b): { /* call 0x53b9b */ tick(s,UINT32_C(0x4f09b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4f0a0),32);s->ip=target;return; }
case UINT32_C(0x4f0a0): { /* add esp, 4 */ tick(s,UINT32_C(0x4f0a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f0a3): { /* test esi, esi */ tick(s,UINT32_C(0x4f0a3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f0a5): { /* je 0x4f1bb */ tick(s,UINT32_C(0x4f0a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f1bb);return;} }
case UINT32_C(0x4f0ab): { /* mov eax, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f0ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f0b0): { /* mov edi, dword ptr [0x71280] */ tick(s,UINT32_C(0x4f0b0),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x71280))),32)); }
case UINT32_C(0x4f0b6): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4f0b6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f0b9): { /* dec edi */ tick(s,UINT32_C(0x4f0b9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4f0ba): { /* test edi, edi */ tick(s,UINT32_C(0x4f0ba),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f0bc): { /* jge 0x4f0c7 */ tick(s,UINT32_C(0x4f0bc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4f0c7);return;} }
case UINT32_C(0x4f0be): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f0be),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f0c0): { /* pop ebp */ tick(s,UINT32_C(0x4f0c0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f0c1): { /* pop edi */ tick(s,UINT32_C(0x4f0c1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f0c2): { /* pop esi */ tick(s,UINT32_C(0x4f0c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f0c3): { /* pop edx */ tick(s,UINT32_C(0x4f0c3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f0c4): { /* pop ecx */ tick(s,UINT32_C(0x4f0c4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f0c5): { /* pop ebx */ tick(s,UINT32_C(0x4f0c5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f0c6): { /* ret  */ tick(s,UINT32_C(0x4f0c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f0c7): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f0c7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f0cd): { /* mov eax, dword ptr [ebx + edi*4] */ tick(s,UINT32_C(0x4f0cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x4f0d0): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x4f0d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0d4): { /* je 0x4f1b2 */ tick(s,UINT32_C(0x4f0d4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f1b2);return;} }
case UINT32_C(0x4f0da): { /* cmp byte ptr [esi], 0x98 */ tick(s,UINT32_C(0x4f0da),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0dd): { /* jne 0x4f0ee */ tick(s,UINT32_C(0x4f0dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f0ee);return;} }
case UINT32_C(0x4f0df): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4f0df),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4f0e2): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f0e2),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f0e7),32);s->ip=target;return; }
case UINT32_C(0x4f0e7): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f0e7),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f0e9): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4f0e9),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4f0ec): { /* jmp 0x4f0f9 */ tick(s,UINT32_C(0x4f0ec),2); s->ip=UINT32_C(0x4f0f9);return; }
case UINT32_C(0x4f0ee): { /* mov eax, esi */ tick(s,UINT32_C(0x4f0ee),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4f0f0): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f0f0),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f0f5),32);s->ip=target;return; }
case UINT32_C(0x4f0f5): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f0f5),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f0f7): { /* xor esi, esi */ tick(s,UINT32_C(0x4f0f7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f0f9): { /* mov eax, edi */ tick(s,UINT32_C(0x4f0f9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f0fb): { /* call 0x4e940 */ tick(s,UINT32_C(0x4f0fb),5); uint32_t target=UINT32_C(0x4e940);push(s,UINT32_C(0x4f100),32);s->ip=target;return; }
case UINT32_C(0x4f100): { /* test al, al */ tick(s,UINT32_C(0x4f100),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f102): { /* jne 0x4f1ae */ tick(s,UINT32_C(0x4f102),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f1ae);return;} }
case UINT32_C(0x4f108): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f108),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f10e): { /* mov eax, dword ptr [ebx + edi*4] */ tick(s,UINT32_C(0x4f10e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x4f111): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f111),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f114): { /* mov al, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x4f114),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f117): { /* and eax, 0xff */ tick(s,UINT32_C(0x4f117),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f11c): { /* mov edx, ebx */ tick(s,UINT32_C(0x4f11c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4f11e): { /* call 0x42bfc */ tick(s,UINT32_C(0x4f11e),5); uint32_t target=UINT32_C(0x42bfc);push(s,UINT32_C(0x4f123),32);s->ip=target;return; }
case UINT32_C(0x4f123): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f123),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f125): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f125),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f128): { /* cmp byte ptr [0x6ad00], 0 */ tick(s,UINT32_C(0x4f128),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad00))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f12f): { /* je 0x4f13f */ tick(s,UINT32_C(0x4f12f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f13f);return;} }
case UINT32_C(0x4f131): { /* cmp byte ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x4f131),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f135): { /* jne 0x4f13f */ tick(s,UINT32_C(0x4f135),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f13f);return;} }
case UINT32_C(0x4f137): { /* cmp byte ptr [ecx], 0x4b */ tick(s,UINT32_C(0x4f137),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f13a): { /* jne 0x4f13f */ tick(s,UINT32_C(0x4f13a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f13f);return;} }
case UINT32_C(0x4f13c): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4f13c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4f13f): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f13f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f144): { /* mov eax, dword ptr [eax + edi*4] */ tick(s,UINT32_C(0x4f144),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x4f147): { /* mov dx, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x4f147),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f14b): { /* cmp dx, 8 */ tick(s,UINT32_C(0x4f14b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f14f): { /* jl 0x4f15e */ tick(s,UINT32_C(0x4f14f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4f15e);return;} }
case UINT32_C(0x4f151): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x4f151),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f155): { /* jg 0x4f15e */ tick(s,UINT32_C(0x4f155),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4f15e);return;} }
case UINT32_C(0x4f157): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x4f157),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x4f15c): { /* jmp 0x4f163 */ tick(s,UINT32_C(0x4f15c),2); s->ip=UINT32_C(0x4f163);return; }
case UINT32_C(0x4f15e): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x4f15e),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4f163): { /* lea ebx, [edi*4] */ tick(s,UINT32_C(0x4f163),7); s->r[3]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4f16a): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x4f16a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f16d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f16d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4f170): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f170),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f176): { /* add ebx, edx */ tick(s,UINT32_C(0x4f176),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f178): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4f178),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4f17a): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4f17a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4f17d): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4f17d),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4f180): { /* mov edx, ebx */ tick(s,UINT32_C(0x4f180),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4f182): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f182),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f185): { /* call 0x18228 */ tick(s,UINT32_C(0x4f185),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4f18a),32);s->ip=target;return; }
case UINT32_C(0x4f18a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f18a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f18c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f18c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f18f): { /* mov edx, ecx */ tick(s,UINT32_C(0x4f18f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4f191): { /* call 0x42cf8 */ tick(s,UINT32_C(0x4f191),5); uint32_t target=UINT32_C(0x42cf8);push(s,UINT32_C(0x4f196),32);s->ip=target;return; }
case UINT32_C(0x4f196): { /* mov dh, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x4f196),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f19c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4f19c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f19f): { /* test dh, dh */ tick(s,UINT32_C(0x4f19f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f1a1): { /* jne 0x4f1ae */ tick(s,UINT32_C(0x4f1a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f1ae);return;} }
case UINT32_C(0x4f1a3): { /* mov eax, ecx */ tick(s,UINT32_C(0x4f1a3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4f1a5): { /* xor edx, edx */ tick(s,UINT32_C(0x4f1a5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f1a7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f1a7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f1a9): { /* call 0x3d890 */ tick(s,UINT32_C(0x4f1a9),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x4f1ae),32);s->ip=target;return; }
case UINT32_C(0x4f1ae): { /* test esi, esi */ tick(s,UINT32_C(0x4f1ae),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f1b0): { /* je 0x4f1bb */ tick(s,UINT32_C(0x4f1b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f1bb);return;} }
case UINT32_C(0x4f1b2): { /* dec edi */ tick(s,UINT32_C(0x4f1b2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4f1b3): { /* test edi, edi */ tick(s,UINT32_C(0x4f1b3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f1b5): { /* jge 0x4f0c7 */ tick(s,UINT32_C(0x4f1b5),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4f0c7);return;} }
case UINT32_C(0x4f1bb): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f1bb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f1bd): { /* pop ebp */ tick(s,UINT32_C(0x4f1bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f1be): { /* pop edi */ tick(s,UINT32_C(0x4f1be),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f1bf): { /* pop esi */ tick(s,UINT32_C(0x4f1bf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f1c0): { /* pop edx */ tick(s,UINT32_C(0x4f1c0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f1c1): { /* pop ecx */ tick(s,UINT32_C(0x4f1c1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f1c2): { /* pop ebx */ tick(s,UINT32_C(0x4f1c2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f1c3): { /* ret  */ tick(s,UINT32_C(0x4f1c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f1c4): { /* push ecx */ tick(s,UINT32_C(0x4f1c4),1); push(s,s->r[1],32); }
case UINT32_C(0x4f1c5): { /* push esi */ tick(s,UINT32_C(0x4f1c5),1); push(s,s->r[6],32); }
case UINT32_C(0x4f1c6): { /* push edi */ tick(s,UINT32_C(0x4f1c6),1); push(s,s->r[7],32); }
case UINT32_C(0x4f1c7): { /* push ebp */ tick(s,UINT32_C(0x4f1c7),1); push(s,s->r[5],32); }
case UINT32_C(0x4f1c8): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f1c8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f1ca): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x4f1ca),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f1cd): { /* mov dword ptr [ebp - 0x20], ebx */ tick(s,UINT32_C(0x4f1cd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f1d0): { /* mov ah, 1 */ tick(s,UINT32_C(0x4f1d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f1d2): { /* mov ebx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f1d2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f1d8): { /* xor dl, dl */ tick(s,UINT32_C(0x4f1d8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f1da): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f1da),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f1dc): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x4f1dc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f1df): { /* mov byte ptr [ebp - 0xc], dl */ tick(s,UINT32_C(0x4f1df),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f1e2): { /* mov dword ptr [0x71258], ecx */ tick(s,UINT32_C(0x4f1e2),6); wr(s,(sb(s,3)+(UINT32_C(0x71258))),s->r[1],32); }
case UINT32_C(0x4f1e8): { /* mov edx, 3 */ tick(s,UINT32_C(0x4f1e8),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x4f1ed): { /* mov eax, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f1ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f1f2): { /* mov dword ptr [ebp - 0x30], edx */ tick(s,UINT32_C(0x4f1f2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4f1f5): { /* xor dh, dh */ tick(s,UINT32_C(0x4f1f5),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f1f7): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x4f1f7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f1fa): { /* mov byte ptr [ebp - 8], dh */ tick(s,UINT32_C(0x4f1fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f1fd): { /* test eax, eax */ tick(s,UINT32_C(0x4f1fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f1ff): { /* je 0x4f21c */ tick(s,UINT32_C(0x4f1ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f21c);return;} }
case UINT32_C(0x4f201): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f201),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f204): { /* cmp byte ptr [edx], 0xa6 */ tick(s,UINT32_C(0x4f204),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f207): { /* jne 0x4f214 */ tick(s,UINT32_C(0x4f207),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f214);return;} }
case UINT32_C(0x4f209): { /* cmp byte ptr [edx + 1], 0 */ tick(s,UINT32_C(0x4f209),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f20d): { /* jne 0x4f214 */ tick(s,UINT32_C(0x4f20d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f214);return;} }
case UINT32_C(0x4f20f): { /* mov dword ptr [0x71258], eax */ tick(s,UINT32_C(0x4f20f),5); wr(s,(sb(s,3)+(UINT32_C(0x71258))),s->r[0],32); }
case UINT32_C(0x4f214): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4f214),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4f216): { /* je 0x4f21c */ tick(s,UINT32_C(0x4f216),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f21c);return;} }
case UINT32_C(0x4f218): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4f218),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4f21a): { /* jmp 0x4f1fd */ tick(s,UINT32_C(0x4f21a),2); s->ip=UINT32_C(0x4f1fd);return; }
case UINT32_C(0x4f21c): { /* cmp dword ptr [0x71258], 0 */ tick(s,UINT32_C(0x4f21c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71258))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f223): { /* je 0x4f452 */ tick(s,UINT32_C(0x4f223),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f229): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4f229),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4f22c): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f22c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f22f): { /* cmp byte ptr [edx + 1], 0 */ tick(s,UINT32_C(0x4f22f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f233): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f233),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f239): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4f239),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4f23c): { /* mov edx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4f23c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4f23f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f23f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f241): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4f241),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4f244): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4f244),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f247): { /* mov dword ptr [ebp - 0x2c], edx */ tick(s,UINT32_C(0x4f247),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4f24a): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4f24a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f24c): { /* mov dword ptr [ebp - 0x24], ebx */ tick(s,UINT32_C(0x4f24c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f24f): { /* cmp dl, 0x17 */ tick(s,UINT32_C(0x4f24f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f252): { /* jne 0x4f25b */ tick(s,UINT32_C(0x4f252),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f25b);return;} }
case UINT32_C(0x4f254): { /* mov edi, 0x17 */ tick(s,UINT32_C(0x4f254),5); s->r[7]=(UINT32_C(0x17)); }
case UINT32_C(0x4f259): { /* jmp 0x4f267 */ tick(s,UINT32_C(0x4f259),2); s->ip=UINT32_C(0x4f267);return; }
case UINT32_C(0x4f25b): { /* movzx edi, dl */ tick(s,UINT32_C(0x4f25b),3); s->r[7]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4f25e): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4f25e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4f261): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f261),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f264): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x4f264),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4f267): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x4f267),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f269): { /* cmp dh, 0x3c */ tick(s,UINT32_C(0x4f269),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f26c): { /* je 0x4f277 */ tick(s,UINT32_C(0x4f26c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f277);return;} }
case UINT32_C(0x4f26e): { /* cmp dh, 0x17 */ tick(s,UINT32_C(0x4f26e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f271): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f271),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f277): { /* mov esi, dword ptr [0x71258] */ tick(s,UINT32_C(0x4f277),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x71258))),32)); }
case UINT32_C(0x4f27d): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4f27d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f27f): { /* test esi, esi */ tick(s,UINT32_C(0x4f27f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f281): { /* je 0x4f3d9 */ tick(s,UINT32_C(0x4f281),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3d9);return;} }
case UINT32_C(0x4f287): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f287),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f28a): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x4f28a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f28c): { /* cmp bh, 0xa9 */ tick(s,UINT32_C(0x4f28c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f28f): { /* je 0x4f3d9 */ tick(s,UINT32_C(0x4f28f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3d9);return;} }
case UINT32_C(0x4f295): { /* cmp bh, 0xb8 */ tick(s,UINT32_C(0x4f295),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f298): { /* jne 0x4f29c */ tick(s,UINT32_C(0x4f298),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f29c);return;} }
case UINT32_C(0x4f29a): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4f29a),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f29c): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f29c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f29f): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4f29f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f2a1): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4f2a1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f2a4): { /* cmp ch, 0xa9 */ tick(s,UINT32_C(0x4f2a4),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2a7): { /* je 0x4f3d9 */ tick(s,UINT32_C(0x4f2a7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3d9);return;} }
case UINT32_C(0x4f2ad): { /* cmp ch, 0xa8 */ tick(s,UINT32_C(0x4f2ad),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2b0): { /* jne 0x4f3d1 */ tick(s,UINT32_C(0x4f2b0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f3d1);return;} }
case UINT32_C(0x4f2b6): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4f2b6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4f2b9): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4f2b9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2bc): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f2bc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f2c2): { /* cmp edi, 0x17 */ tick(s,UINT32_C(0x4f2c2),3); uint32_t a=s->r[7],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f2c5): { /* jne 0x4f2d5 */ tick(s,UINT32_C(0x4f2c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f2d5);return;} }
case UINT32_C(0x4f2c7): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x4f2c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f2cb): { /* sete al */ tick(s,UINT32_C(0x4f2cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f2ce): { /* and eax, 0xff */ tick(s,UINT32_C(0x4f2ce),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f2d3): { /* jmp 0x4f2f4 */ tick(s,UINT32_C(0x4f2d3),2); s->ip=UINT32_C(0x4f2f4);return; }
case UINT32_C(0x4f2d5): { /* push 4 */ tick(s,UINT32_C(0x4f2d5),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4f2d7): { /* mov edx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4f2d7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4f2da): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x4f2da),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x4f2dd): { /* push 4 */ tick(s,UINT32_C(0x4f2dd),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4f2df): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f2df),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f2e2): { /* mov eax, edi */ tick(s,UINT32_C(0x4f2e2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f2e4): { /* call 0x3c310 */ tick(s,UINT32_C(0x4f2e4),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x4f2e9),32);s->ip=target;return; }
case UINT32_C(0x4f2e9): { /* test eax, eax */ tick(s,UINT32_C(0x4f2e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f2eb): { /* je 0x4f454 */ tick(s,UINT32_C(0x4f2eb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f454);return;} }
case UINT32_C(0x4f2f1): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f2f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f2f4): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4f2f4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2f8): { /* je 0x4f334 */ tick(s,UINT32_C(0x4f2f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f334);return;} }
case UINT32_C(0x4f2fa): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x4f2fa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f2fd): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4f2fd),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f300): { /* jne 0x4f306 */ tick(s,UINT32_C(0x4f300),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f306);return;} }
case UINT32_C(0x4f302): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4f302),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4f306): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f306),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f308): { /* call 0x4d980 */ tick(s,UINT32_C(0x4f308),5); uint32_t target=UINT32_C(0x4d980);push(s,UINT32_C(0x4f30d),32);s->ip=target;return; }
case UINT32_C(0x4f30d): { /* mov edx, eax */ tick(s,UINT32_C(0x4f30d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f30f): { /* mov esi, eax */ tick(s,UINT32_C(0x4f30f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4f311): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f311),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f314): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x4f314),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f317): { /* jne 0x4f31b */ tick(s,UINT32_C(0x4f317),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f31b);return;} }
case UINT32_C(0x4f319): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x4f319),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4f31b): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f31b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f31e): { /* cmp byte ptr [eax], 0xa5 */ tick(s,UINT32_C(0x4f31e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f321): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f321),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f327): { /* xor al, al */ tick(s,UINT32_C(0x4f327),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f329): { /* mov dword ptr [ebp - 0x14], esi */ tick(s,UINT32_C(0x4f329),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f32c): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x4f32c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f32f): { /* jmp 0x4f3d1 */ tick(s,UINT32_C(0x4f32f),5); s->ip=UINT32_C(0x4f3d1);return; }
case UINT32_C(0x4f334): { /* cmp edi, 0x17 */ tick(s,UINT32_C(0x4f334),3); uint32_t a=s->r[7],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f337): { /* jne 0x4f34d */ tick(s,UINT32_C(0x4f337),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f34d);return;} }
case UINT32_C(0x4f339): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f339),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4f33c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4f33c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4f33f): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x4f33f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f343): { /* sete al */ tick(s,UINT32_C(0x4f343),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f346): { /* and eax, 0xff */ tick(s,UINT32_C(0x4f346),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f34b): { /* jmp 0x4f372 */ tick(s,UINT32_C(0x4f34b),2); s->ip=UINT32_C(0x4f372);return; }
case UINT32_C(0x4f34d): { /* push 4 */ tick(s,UINT32_C(0x4f34d),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4f34f): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f34f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4f352): { /* mov edx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x4f352),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x4f355): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x4f355),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x4f358): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4f358),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4f35b): { /* push 4 */ tick(s,UINT32_C(0x4f35b),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4f35d): { /* mov eax, edi */ tick(s,UINT32_C(0x4f35d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f35f): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4f35f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4f362): { /* call 0x3c310 */ tick(s,UINT32_C(0x4f362),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x4f367),32);s->ip=target;return; }
case UINT32_C(0x4f367): { /* test eax, eax */ tick(s,UINT32_C(0x4f367),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f369): { /* je 0x4f454 */ tick(s,UINT32_C(0x4f369),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f454);return;} }
case UINT32_C(0x4f36f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f36f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f372): { /* mov ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x4f372),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x4f375): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4f375),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4f377): { /* jne 0x4f380 */ tick(s,UINT32_C(0x4f377),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f380);return;} }
case UINT32_C(0x4f379): { /* xor eax, ecx */ tick(s,UINT32_C(0x4f379),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f37b): { /* jmp 0x4f454 */ tick(s,UINT32_C(0x4f37b),5); s->ip=UINT32_C(0x4f454);return; }
case UINT32_C(0x4f380): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4f380),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4f383): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4f383),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f386): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f386),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f388): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f388),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f38b): { /* cmp byte ptr [eax], 0xae */ tick(s,UINT32_C(0x4f38b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f38e): { /* jne 0x4f3a2 */ tick(s,UINT32_C(0x4f38e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f3a2);return;} }
case UINT32_C(0x4f390): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f390),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f395),32);s->ip=target;return; }
case UINT32_C(0x4f395): { /* mov edx, eax */ tick(s,UINT32_C(0x4f395),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f397): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4f397),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4f39a): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f39a),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f39f),32);s->ip=target;return; }
case UINT32_C(0x4f39f): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4f39f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f3a2): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f3a2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f3a4): { /* call 0x4d980 */ tick(s,UINT32_C(0x4f3a4),5); uint32_t target=UINT32_C(0x4d980);push(s,UINT32_C(0x4f3a9),32);s->ip=target;return; }
case UINT32_C(0x4f3a9): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f3a9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f3ac): { /* cmp byte ptr [edx], 0xa4 */ tick(s,UINT32_C(0x4f3ac),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3af): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f3af),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f3b5): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x4f3b5),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4f3b7): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f3b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f3ba): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x4f3ba),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3bd): { /* jne 0x4f3c1 */ tick(s,UINT32_C(0x4f3bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f3c1);return;} }
case UINT32_C(0x4f3bf): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4f3bf),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f3c1): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f3c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f3c4): { /* cmp byte ptr [eax], 0xa9 */ tick(s,UINT32_C(0x4f3c4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3c7): { /* jne 0x4f452 */ tick(s,UINT32_C(0x4f3c7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f3cd): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x4f3cd),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4f3d1): { /* mov dword ptr [ebp - 0x1c], esi */ tick(s,UINT32_C(0x4f3d1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f3d4): { /* jmp 0x4f27d */ tick(s,UINT32_C(0x4f3d4),5); s->ip=UINT32_C(0x4f27d);return; }
case UINT32_C(0x4f3d9): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x4f3d9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3dd): { /* je 0x4f452 */ tick(s,UINT32_C(0x4f3dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f452);return;} }
case UINT32_C(0x4f3df): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4f3df),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3e3): { /* je 0x4f42a */ tick(s,UINT32_C(0x4f3e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f42a);return;} }
case UINT32_C(0x4f3e5): { /* mov eax, dword ptr [0x71258] */ tick(s,UINT32_C(0x4f3e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71258))),32)); }
case UINT32_C(0x4f3ea): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4f3ea),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4f3ed): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4f3ed),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4f3ef): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f3ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f3f2): { /* mov eax, dword ptr [eax + 2] */ tick(s,UINT32_C(0x4f3f2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x4f3f5): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4f3f5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4f3f8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f3f8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f3fa): { /* call 0x42430 */ tick(s,UINT32_C(0x4f3fa),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x4f3ff),32);s->ip=target;return; }
case UINT32_C(0x4f3ff): { /* mov edx, eax */ tick(s,UINT32_C(0x4f3ff),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f401): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4f401),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4f404): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f404),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f406): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f406),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f40b),32);s->ip=target;return; }
case UINT32_C(0x4f40b): { /* mov eax, 0xa5 */ tick(s,UINT32_C(0x4f40b),5); s->r[0]=(UINT32_C(0xa5)); }
case UINT32_C(0x4f410): { /* xor edx, edx */ tick(s,UINT32_C(0x4f410),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f412): { /* call 0x18228 */ tick(s,UINT32_C(0x4f412),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4f417),32);s->ip=target;return; }
case UINT32_C(0x4f417): { /* mov edx, eax */ tick(s,UINT32_C(0x4f417),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f419): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x4f419),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x4f41c): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x4f41c),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f420): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4f420),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4f423): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f423),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f428),32);s->ip=target;return; }
case UINT32_C(0x4f428): { /* jmp 0x4f441 */ tick(s,UINT32_C(0x4f428),2); s->ip=UINT32_C(0x4f441);return; }
case UINT32_C(0x4f42a): { /* mov eax, dword ptr [0x71258] */ tick(s,UINT32_C(0x4f42a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71258))),32)); }
case UINT32_C(0x4f42f): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4f42f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4f432): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4f432),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4f434): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f434),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f437): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x4f437),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x4f43a): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x4f43a),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f43e): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4f43e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4f441): { /* mov dword ptr [0x71294], eax */ tick(s,UINT32_C(0x4f441),5); wr(s,(sb(s,3)+(UINT32_C(0x71294))),s->r[0],32); }
case UINT32_C(0x4f446): { /* mov eax, 1 */ tick(s,UINT32_C(0x4f446),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4f44b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f44b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f44d): { /* pop ebp */ tick(s,UINT32_C(0x4f44d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f44e): { /* pop edi */ tick(s,UINT32_C(0x4f44e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f44f): { /* pop esi */ tick(s,UINT32_C(0x4f44f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f450): { /* pop ecx */ tick(s,UINT32_C(0x4f450),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f451): { /* ret  */ tick(s,UINT32_C(0x4f451),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f452): { /* xor eax, eax */ tick(s,UINT32_C(0x4f452),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f454): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f454),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f456): { /* pop ebp */ tick(s,UINT32_C(0x4f456),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f457): { /* pop edi */ tick(s,UINT32_C(0x4f457),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f458): { /* pop esi */ tick(s,UINT32_C(0x4f458),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f459): { /* pop ecx */ tick(s,UINT32_C(0x4f459),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f45a): { /* ret  */ tick(s,UINT32_C(0x4f45a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f45c): { /* push ebx */ tick(s,UINT32_C(0x4f45c),1); push(s,s->r[3],32); }
case UINT32_C(0x4f45d): { /* push ecx */ tick(s,UINT32_C(0x4f45d),1); push(s,s->r[1],32); }
case UINT32_C(0x4f45e): { /* push edx */ tick(s,UINT32_C(0x4f45e),1); push(s,s->r[2],32); }
case UINT32_C(0x4f45f): { /* push esi */ tick(s,UINT32_C(0x4f45f),1); push(s,s->r[6],32); }
case UINT32_C(0x4f460): { /* push edi */ tick(s,UINT32_C(0x4f460),1); push(s,s->r[7],32); }
case UINT32_C(0x4f461): { /* push ebp */ tick(s,UINT32_C(0x4f461),1); push(s,s->r[5],32); }
case UINT32_C(0x4f462): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f462),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f464): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4f464),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f467): { /* mov edi, eax */ tick(s,UINT32_C(0x4f467),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4f469): { /* mov esi, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f469),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f46f): { /* mov eax, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f46f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f474): { /* xor edx, edx */ tick(s,UINT32_C(0x4f474),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f476): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4f476),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f479): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4f479),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f47c): { /* mov dword ptr [0x71264], edx */ tick(s,UINT32_C(0x4f47c),6); wr(s,(sb(s,3)+(UINT32_C(0x71264))),s->r[2],32); }
case UINT32_C(0x4f482): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x4f482),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4f485): { /* test esi, esi */ tick(s,UINT32_C(0x4f485),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f487): { /* je 0x4f57a */ tick(s,UINT32_C(0x4f487),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f57a);return;} }
case UINT32_C(0x4f48d): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f48d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f490): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4f490),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f492): { /* cmp dl, 0xa8 */ tick(s,UINT32_C(0x4f492),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f495): { /* je 0x4f4a0 */ tick(s,UINT32_C(0x4f495),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f4a0);return;} }
case UINT32_C(0x4f497): { /* cmp dl, 0xa9 */ tick(s,UINT32_C(0x4f497),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f49a): { /* jne 0x4f56b */ tick(s,UINT32_C(0x4f49a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f56b);return;} }
case UINT32_C(0x4f4a0): { /* cmp dword ptr [esi], 0 */ tick(s,UINT32_C(0x4f4a0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f4a3): { /* je 0x4f4a8 */ tick(s,UINT32_C(0x4f4a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f4a8);return;} }
case UINT32_C(0x4f4a5): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f4a5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4f4a8): { /* mov eax, 0xa5 */ tick(s,UINT32_C(0x4f4a8),5); s->r[0]=(UINT32_C(0xa5)); }
case UINT32_C(0x4f4ad): { /* xor edx, edx */ tick(s,UINT32_C(0x4f4ad),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f4af): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f4af),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f4b1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f4b1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f4b3): { /* call 0x18228 */ tick(s,UINT32_C(0x4f4b3),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4f4b8),32);s->ip=target;return; }
case UINT32_C(0x4f4b8): { /* mov edx, eax */ tick(s,UINT32_C(0x4f4b8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f4ba): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f4ba),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f4bd): { /* mov ax, word ptr [0x71290] */ tick(s,UINT32_C(0x4f4bd),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x71290))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f4c3): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x4f4c3),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f4c7): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f4c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f4ca): { /* cmp byte ptr [eax], 0xa8 */ tick(s,UINT32_C(0x4f4ca),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f4cd): { /* jne 0x4f527 */ tick(s,UINT32_C(0x4f4cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f527);return;} }
case UINT32_C(0x4f4cf): { /* test edi, edi */ tick(s,UINT32_C(0x4f4cf),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f4d1): { /* je 0x4f50b */ tick(s,UINT32_C(0x4f4d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f50b);return;} }
case UINT32_C(0x4f4d3): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4f4d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4f4d6): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f4d6),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f4db),32);s->ip=target;return; }
case UINT32_C(0x4f4db): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f4db),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f4dd): { /* mov eax, edi */ tick(s,UINT32_C(0x4f4dd),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f4df): { /* xor edx, edx */ tick(s,UINT32_C(0x4f4df),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f4e1): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f4e1),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f4e6),32);s->ip=target;return; }
case UINT32_C(0x4f4e6): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x4f4e6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f4e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f4e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f4eb): { /* cmp dl, 8 */ tick(s,UINT32_C(0x4f4eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f4ee): { /* jb 0x4f4fc */ tick(s,UINT32_C(0x4f4ee),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f4fc);return;} }
case UINT32_C(0x4f4f0): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x4f4f0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f4f3): { /* ja 0x4f4fc */ tick(s,UINT32_C(0x4f4f3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f4fc);return;} }
case UINT32_C(0x4f4f5): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x4f4f5),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x4f4fa): { /* jmp 0x4f501 */ tick(s,UINT32_C(0x4f4fa),2); s->ip=UINT32_C(0x4f501);return; }
case UINT32_C(0x4f4fc): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x4f4fc),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4f501): { /* call 0x18228 */ tick(s,UINT32_C(0x4f501),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4f506),32);s->ip=target;return; }
case UINT32_C(0x4f506): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f506),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f509): { /* jmp 0x4f513 */ tick(s,UINT32_C(0x4f509),2); s->ip=UINT32_C(0x4f513);return; }
case UINT32_C(0x4f50b): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4f50b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4f50e): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f50e),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f513),32);s->ip=target;return; }
case UINT32_C(0x4f513): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x4f513),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4f516): { /* mov eax, esi */ tick(s,UINT32_C(0x4f516),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4f518): { /* mov dword ptr [0x71264], esi */ tick(s,UINT32_C(0x4f518),6); wr(s,(sb(s,3)+(UINT32_C(0x71264))),s->r[6],32); }
case UINT32_C(0x4f51e): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f51e),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f523),32);s->ip=target;return; }
case UINT32_C(0x4f523): { /* mov esi, eax */ tick(s,UINT32_C(0x4f523),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4f525): { /* jmp 0x4f56b */ tick(s,UINT32_C(0x4f525),2); s->ip=UINT32_C(0x4f56b);return; }
case UINT32_C(0x4f527): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x4f527),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f52e): { /* jne 0x4f539 */ tick(s,UINT32_C(0x4f52e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f539);return;} }
case UINT32_C(0x4f530): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x4f530),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f537): { /* je 0x4f565 */ tick(s,UINT32_C(0x4f537),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f565);return;} }
case UINT32_C(0x4f539): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f539),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f53c): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f53c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f53f): { /* cmp byte ptr [eax], 0xb8 */ tick(s,UINT32_C(0x4f53f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f542): { /* jne 0x4f565 */ tick(s,UINT32_C(0x4f542),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f565);return;} }
case UINT32_C(0x4f544): { /* cmp esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f544),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f547): { /* je 0x4f565 */ tick(s,UINT32_C(0x4f547),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f565);return;} }
case UINT32_C(0x4f549): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f549),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f54c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f54c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f54f): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4f54f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f552): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f552),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f554): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4f554),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f556): { /* cmp esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f556),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f559): { /* je 0x4f57a */ tick(s,UINT32_C(0x4f559),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f57a);return;} }
case UINT32_C(0x4f55b): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4f55b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f55e): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4f55e),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f560): { /* jmp 0x4f485 */ tick(s,UINT32_C(0x4f560),5); s->ip=UINT32_C(0x4f485);return; }
case UINT32_C(0x4f565): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f565),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f568): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x4f568),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4f56b): { /* cmp esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f56b),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f56e): { /* je 0x4f57a */ tick(s,UINT32_C(0x4f56e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f57a);return;} }
case UINT32_C(0x4f570): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x4f570),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f573): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4f573),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f575): { /* jmp 0x4f485 */ tick(s,UINT32_C(0x4f575),5); s->ip=UINT32_C(0x4f485);return; }
case UINT32_C(0x4f57a): { /* cmp dword ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4f57a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f57e): { /* jle 0x4f588 */ tick(s,UINT32_C(0x4f57e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4f588);return;} }
case UINT32_C(0x4f580): { /* xor esi, esi */ tick(s,UINT32_C(0x4f580),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f582): { /* mov dword ptr [0x71264], esi */ tick(s,UINT32_C(0x4f582),6); wr(s,(sb(s,3)+(UINT32_C(0x71264))),s->r[6],32); }
case UINT32_C(0x4f588): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f588),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f58a): { /* pop ebp */ tick(s,UINT32_C(0x4f58a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f58b): { /* pop edi */ tick(s,UINT32_C(0x4f58b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f58c): { /* pop esi */ tick(s,UINT32_C(0x4f58c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f58d): { /* pop edx */ tick(s,UINT32_C(0x4f58d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f58e): { /* pop ecx */ tick(s,UINT32_C(0x4f58e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f58f): { /* pop ebx */ tick(s,UINT32_C(0x4f58f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f590): { /* ret  */ tick(s,UINT32_C(0x4f590),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f594): { /* push ebx */ tick(s,UINT32_C(0x4f594),1); push(s,s->r[3],32); }
case UINT32_C(0x4f595): { /* push ecx */ tick(s,UINT32_C(0x4f595),1); push(s,s->r[1],32); }
case UINT32_C(0x4f596): { /* push ebp */ tick(s,UINT32_C(0x4f596),1); push(s,s->r[5],32); }
case UINT32_C(0x4f597): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f597),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f599): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f599),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f59b): { /* test ecx, ecx */ tick(s,UINT32_C(0x4f59b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f59d): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f59d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5a3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f5a3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f5a5): { /* mov bl, byte ptr [ecx] */ tick(s,UINT32_C(0x4f5a5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f5a7): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x4f5a7),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5aa): { /* je 0x4f5b1 */ tick(s,UINT32_C(0x4f5aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f5b1);return;} }
case UINT32_C(0x4f5ac): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x4f5ac),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5af): { /* jne 0x4f5dd */ tick(s,UINT32_C(0x4f5af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f5dd);return;} }
case UINT32_C(0x4f5b1): { /* test dl, dl */ tick(s,UINT32_C(0x4f5b1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f5b3): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5b3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5b9): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4f5b9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4f5bc): { /* call 0x4ebd4 */ tick(s,UINT32_C(0x4f5bc),5); uint32_t target=UINT32_C(0x4ebd4);push(s,UINT32_C(0x4f5c1),32);s->ip=target;return; }
case UINT32_C(0x4f5c1): { /* movsx ebx, ax */ tick(s,UINT32_C(0x4f5c1),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4f5c4): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x4f5c4),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5c7): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5c7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5cd): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f5cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f5d2): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x4f5d2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4f5d5): { /* mov byte ptr [eax + 0xc], 1 */ tick(s,UINT32_C(0x4f5d5),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f5d9): { /* pop ebp */ tick(s,UINT32_C(0x4f5d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f5da): { /* pop ecx */ tick(s,UINT32_C(0x4f5da),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f5db): { /* pop ebx */ tick(s,UINT32_C(0x4f5db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f5dc): { /* ret  */ tick(s,UINT32_C(0x4f5dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f5dd): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4f5dd),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5e0): { /* jle 0x4f63c */ tick(s,UINT32_C(0x4f5e0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5e2): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4f5e2),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5e5): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5e7): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4f5e7),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5ed): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5ef): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4f5ef),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5f5): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5f7): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4f5f7),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f5fd): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f5fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f5ff): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4f5ff),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f605): { /* jle 0x4f60f */ tick(s,UINT32_C(0x4f605),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4f60f);return;} }
case UINT32_C(0x4f607): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4f607),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f60d): { /* jne 0x4f63c */ tick(s,UINT32_C(0x4f60d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f60f): { /* test byte ptr [ebx + 0x6abe4], 4 */ tick(s,UINT32_C(0x4f60f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f616): { /* setne al */ tick(s,UINT32_C(0x4f616),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f619): { /* and eax, 0xff */ tick(s,UINT32_C(0x4f619),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f61e): { /* movsx edx, al */ tick(s,UINT32_C(0x4f61e),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x4f621): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4f621),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4f624): { /* call 0x4f594 */ tick(s,UINT32_C(0x4f624),5); uint32_t target=UINT32_C(0x4f594);push(s,UINT32_C(0x4f629),32);s->ip=target;return; }
case UINT32_C(0x4f629): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4f629),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f630): { /* je 0x4f63c */ tick(s,UINT32_C(0x4f630),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f63c);return;} }
case UINT32_C(0x4f632): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4f632),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4f635): { /* xor dl, dl */ tick(s,UINT32_C(0x4f635),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f637): { /* jmp 0x4f59b */ tick(s,UINT32_C(0x4f637),5); s->ip=UINT32_C(0x4f59b);return; }
case UINT32_C(0x4f63c): { /* pop ebp */ tick(s,UINT32_C(0x4f63c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f63d): { /* pop ecx */ tick(s,UINT32_C(0x4f63d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f63e): { /* pop ebx */ tick(s,UINT32_C(0x4f63e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f63f): { /* ret  */ tick(s,UINT32_C(0x4f63f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f640): { /* push ebx */ tick(s,UINT32_C(0x4f640),1); push(s,s->r[3],32); }
case UINT32_C(0x4f641): { /* push ecx */ tick(s,UINT32_C(0x4f641),1); push(s,s->r[1],32); }
case UINT32_C(0x4f642): { /* push edx */ tick(s,UINT32_C(0x4f642),1); push(s,s->r[2],32); }
case UINT32_C(0x4f643): { /* push ebp */ tick(s,UINT32_C(0x4f643),1); push(s,s->r[5],32); }
case UINT32_C(0x4f644): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f644),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f646): { /* mov ebx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f646),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f64c): { /* mov ecx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f64c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f652): { /* test ebx, ebx */ tick(s,UINT32_C(0x4f652),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f654): { /* je 0x4f668 */ tick(s,UINT32_C(0x4f654),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f668);return;} }
case UINT32_C(0x4f656): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4f656),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4f659): { /* xor edx, edx */ tick(s,UINT32_C(0x4f659),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f65b): { /* call 0x4f594 */ tick(s,UINT32_C(0x4f65b),5); uint32_t target=UINT32_C(0x4f594);push(s,UINT32_C(0x4f660),32);s->ip=target;return; }
case UINT32_C(0x4f660): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x4f660),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4f662): { /* je 0x4f668 */ tick(s,UINT32_C(0x4f662),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f668);return;} }
case UINT32_C(0x4f664): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4f664),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4f666): { /* jmp 0x4f652 */ tick(s,UINT32_C(0x4f666),2); s->ip=UINT32_C(0x4f652);return; }
case UINT32_C(0x4f668): { /* pop ebp */ tick(s,UINT32_C(0x4f668),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f669): { /* pop edx */ tick(s,UINT32_C(0x4f669),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f66a): { /* pop ecx */ tick(s,UINT32_C(0x4f66a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f66b): { /* pop ebx */ tick(s,UINT32_C(0x4f66b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f66c): { /* ret  */ tick(s,UINT32_C(0x4f66c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f670): { /* push ebx */ tick(s,UINT32_C(0x4f670),1); push(s,s->r[3],32); }
case UINT32_C(0x4f671): { /* push ecx */ tick(s,UINT32_C(0x4f671),1); push(s,s->r[1],32); }
case UINT32_C(0x4f672): { /* push edx */ tick(s,UINT32_C(0x4f672),1); push(s,s->r[2],32); }
case UINT32_C(0x4f673): { /* push ebp */ tick(s,UINT32_C(0x4f673),1); push(s,s->r[5],32); }
case UINT32_C(0x4f674): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f674),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f676): { /* test eax, eax */ tick(s,UINT32_C(0x4f676),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f678): { /* je 0x4f6bb */ tick(s,UINT32_C(0x4f678),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f6bb);return;} }
case UINT32_C(0x4f67a): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4f67a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f67d): { /* jne 0x4f6bb */ tick(s,UINT32_C(0x4f67d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f6bb);return;} }
case UINT32_C(0x4f67f): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4f67f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f682): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x4f682),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f685): { /* je 0x4f691 */ tick(s,UINT32_C(0x4f685),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f691);return;} }
case UINT32_C(0x4f687): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x4f687),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f68a): { /* je 0x4f691 */ tick(s,UINT32_C(0x4f68a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f691);return;} }
case UINT32_C(0x4f68c): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x4f68c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f68f): { /* jne 0x4f6bb */ tick(s,UINT32_C(0x4f68f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f6bb);return;} }
case UINT32_C(0x4f691): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4f691),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4f694): { /* xor eax, eax */ tick(s,UINT32_C(0x4f694),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f696): { /* jmp 0x4f6b3 */ tick(s,UINT32_C(0x4f696),2); s->ip=UINT32_C(0x4f6b3);return; }
case UINT32_C(0x4f698): { /* mov ecx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f698),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f69e): { /* mov edx, dword ptr [ecx + eax*4] */ tick(s,UINT32_C(0x4f69e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4f6a1): { /* cmp ebx, dword ptr [edx] */ tick(s,UINT32_C(0x4f6a1),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f6a3): { /* jne 0x4f6b2 */ tick(s,UINT32_C(0x4f6a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f6b2);return;} }
case UINT32_C(0x4f6a5): { /* cmp byte ptr [edx + 0xd], 0 */ tick(s,UINT32_C(0x4f6a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f6a9): { /* je 0x4f6bb */ tick(s,UINT32_C(0x4f6a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f6bb);return;} }
case UINT32_C(0x4f6ab): { /* mov al, 1 */ tick(s,UINT32_C(0x4f6ab),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6ad): { /* pop ebp */ tick(s,UINT32_C(0x4f6ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f6ae): { /* pop edx */ tick(s,UINT32_C(0x4f6ae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f6af): { /* pop ecx */ tick(s,UINT32_C(0x4f6af),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f6b0): { /* pop ebx */ tick(s,UINT32_C(0x4f6b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f6b1): { /* ret  */ tick(s,UINT32_C(0x4f6b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f6b2): { /* inc eax */ tick(s,UINT32_C(0x4f6b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f6b3): { /* cmp eax, dword ptr [0x71280] */ tick(s,UINT32_C(0x4f6b3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x71280))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f6b9): { /* jl 0x4f698 */ tick(s,UINT32_C(0x4f6b9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4f698);return;} }
case UINT32_C(0x4f6bb): { /* xor al, al */ tick(s,UINT32_C(0x4f6bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6bd): { /* pop ebp */ tick(s,UINT32_C(0x4f6bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f6be): { /* pop edx */ tick(s,UINT32_C(0x4f6be),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f6bf): { /* pop ecx */ tick(s,UINT32_C(0x4f6bf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f6c0): { /* pop ebx */ tick(s,UINT32_C(0x4f6c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f6c1): { /* ret  */ tick(s,UINT32_C(0x4f6c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f6c4): { /* push ebx */ tick(s,UINT32_C(0x4f6c4),1); push(s,s->r[3],32); }
case UINT32_C(0x4f6c5): { /* push ecx */ tick(s,UINT32_C(0x4f6c5),1); push(s,s->r[1],32); }
case UINT32_C(0x4f6c6): { /* push edx */ tick(s,UINT32_C(0x4f6c6),1); push(s,s->r[2],32); }
case UINT32_C(0x4f6c7): { /* push esi */ tick(s,UINT32_C(0x4f6c7),1); push(s,s->r[6],32); }
case UINT32_C(0x4f6c8): { /* push edi */ tick(s,UINT32_C(0x4f6c8),1); push(s,s->r[7],32); }
case UINT32_C(0x4f6c9): { /* push ebp */ tick(s,UINT32_C(0x4f6c9),1); push(s,s->r[5],32); }
case UINT32_C(0x4f6ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f6ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f6cc): { /* sub esp, 4 */ tick(s,UINT32_C(0x4f6cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f6cf): { /* mov edx, eax */ tick(s,UINT32_C(0x4f6cf),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f6d1): { /* cmp byte ptr [0x6a571], 0 */ tick(s,UINT32_C(0x4f6d1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a571))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f6d8): { /* je 0x4f6e1 */ tick(s,UINT32_C(0x4f6d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f6e1);return;} }
case UINT32_C(0x4f6da): { /* mov al, 1 */ tick(s,UINT32_C(0x4f6da),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6dc): { /* jmp 0x4f7fb */ tick(s,UINT32_C(0x4f6dc),5); s->ip=UINT32_C(0x4f7fb);return; }
case UINT32_C(0x4f6e1): { /* mov ebx, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4f6e1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4f6e7): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4f6e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4f6ec): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x4f6ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4f6ef): { /* mov bl, byte ptr [eax + 0x1b] */ tick(s,UINT32_C(0x4f6ef),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6f2): { /* test bl, bl */ tick(s,UINT32_C(0x4f6f2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f6f4): { /* je 0x4f701 */ tick(s,UINT32_C(0x4f6f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f701);return;} }
case UINT32_C(0x4f6f6): { /* mov al, 1 */ tick(s,UINT32_C(0x4f6f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6f8): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f6f8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f6fa): { /* pop ebp */ tick(s,UINT32_C(0x4f6fa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f6fb): { /* pop edi */ tick(s,UINT32_C(0x4f6fb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f6fc): { /* pop esi */ tick(s,UINT32_C(0x4f6fc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f6fd): { /* pop edx */ tick(s,UINT32_C(0x4f6fd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f6fe): { /* pop ecx */ tick(s,UINT32_C(0x4f6fe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f6ff): { /* pop ebx */ tick(s,UINT32_C(0x4f6ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f700): { /* ret  */ tick(s,UINT32_C(0x4f700),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f701): { /* test edx, edx */ tick(s,UINT32_C(0x4f701),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f703): { /* je 0x4f7f9 */ tick(s,UINT32_C(0x4f703),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7f9);return;} }
case UINT32_C(0x4f709): { /* mov ecx, dword ptr [0x71280] */ tick(s,UINT32_C(0x4f709),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71280))),32)); }
case UINT32_C(0x4f70f): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x4f70f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f712): { /* jmp 0x4f797 */ tick(s,UINT32_C(0x4f712),5); s->ip=UINT32_C(0x4f797);return; }
case UINT32_C(0x4f717): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f717),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f71d): { /* mov eax, dword ptr [ebx + ecx*4] */ tick(s,UINT32_C(0x4f71d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4f720): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x4f720),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f724): { /* je 0x4f797 */ tick(s,UINT32_C(0x4f724),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f797);return;} }
case UINT32_C(0x4f72a): { /* cmp byte ptr [edx], 0x98 */ tick(s,UINT32_C(0x4f72a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f72d): { /* jne 0x4f73e */ tick(s,UINT32_C(0x4f72d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f73e);return;} }
case UINT32_C(0x4f72f): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4f72f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4f732): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f732),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f737),32);s->ip=target;return; }
case UINT32_C(0x4f737): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f737),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f739): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4f739),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4f73c): { /* jmp 0x4f749 */ tick(s,UINT32_C(0x4f73c),2); s->ip=UINT32_C(0x4f749);return; }
case UINT32_C(0x4f73e): { /* mov eax, edx */ tick(s,UINT32_C(0x4f73e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4f740): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f740),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f745),32);s->ip=target;return; }
case UINT32_C(0x4f745): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f745),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f747): { /* xor edx, edx */ tick(s,UINT32_C(0x4f747),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f749): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f749),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f74e): { /* lea esi, [ecx*4] */ tick(s,UINT32_C(0x4f74e),7); s->r[6]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x4f755): { /* mov edi, dword ptr [esi + eax] */ tick(s,UINT32_C(0x4f755),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4f758): { /* mov byte ptr [edi + 0xd], 0 */ tick(s,UINT32_C(0x4f758),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x4f75c): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x4f75c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4f75f): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x4f75f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4f763): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f763),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f765): { /* call 0x426bc */ tick(s,UINT32_C(0x4f765),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4f76a),32);s->ip=target;return; }
case UINT32_C(0x4f76a): { /* test al, al */ tick(s,UINT32_C(0x4f76a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f76c): { /* je 0x4f77c */ tick(s,UINT32_C(0x4f76c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f77c);return;} }
case UINT32_C(0x4f76e): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f76e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f773): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x4f773),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4f776): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x4f776),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f77a): { /* jmp 0x4f793 */ tick(s,UINT32_C(0x4f77a),2); s->ip=UINT32_C(0x4f793);return; }
case UINT32_C(0x4f77c): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f77c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f77e): { /* call 0x4ef64 */ tick(s,UINT32_C(0x4f77e),5); uint32_t target=UINT32_C(0x4ef64);push(s,UINT32_C(0x4f783),32);s->ip=target;return; }
case UINT32_C(0x4f783): { /* test al, al */ tick(s,UINT32_C(0x4f783),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f785): { /* je 0x4f793 */ tick(s,UINT32_C(0x4f785),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f793);return;} }
case UINT32_C(0x4f787): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f787),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f78c): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x4f78c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4f78f): { /* mov byte ptr [eax + 0x10], 1 */ tick(s,UINT32_C(0x4f78f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f793): { /* test edx, edx */ tick(s,UINT32_C(0x4f793),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f795): { /* je 0x4f7a0 */ tick(s,UINT32_C(0x4f795),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7a0);return;} }
case UINT32_C(0x4f797): { /* dec ecx */ tick(s,UINT32_C(0x4f797),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f798): { /* test ecx, ecx */ tick(s,UINT32_C(0x4f798),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f79a): { /* jge 0x4f717 */ tick(s,UINT32_C(0x4f79a),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4f717);return;} }
case UINT32_C(0x4f7a0): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4f7a0),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7a3): { /* test cl, cl */ tick(s,UINT32_C(0x4f7a3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f7a5): { /* je 0x4f7b2 */ tick(s,UINT32_C(0x4f7a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7b2);return;} }
case UINT32_C(0x4f7a7): { /* mov al, 1 */ tick(s,UINT32_C(0x4f7a7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7a9): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f7a9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f7ab): { /* pop ebp */ tick(s,UINT32_C(0x4f7ab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f7ac): { /* pop edi */ tick(s,UINT32_C(0x4f7ac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f7ad): { /* pop esi */ tick(s,UINT32_C(0x4f7ad),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f7ae): { /* pop edx */ tick(s,UINT32_C(0x4f7ae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f7af): { /* pop ecx */ tick(s,UINT32_C(0x4f7af),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f7b0): { /* pop ebx */ tick(s,UINT32_C(0x4f7b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f7b1): { /* ret  */ tick(s,UINT32_C(0x4f7b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f7b2): { /* mov edx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f7b2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f7b8): { /* mov ebx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f7b8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f7be): { /* mov byte ptr [0x712b6], cl */ tick(s,UINT32_C(0x4f7be),6); wr(s,(sb(s,3)+(UINT32_C(0x712b6))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f7c4): { /* test edx, edx */ tick(s,UINT32_C(0x4f7c4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f7c6): { /* je 0x4f7f9 */ tick(s,UINT32_C(0x4f7c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7f9);return;} }
case UINT32_C(0x4f7c8): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f7c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f7cb): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4f7cb),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7cd): { /* cmp cl, 0xa6 */ tick(s,UINT32_C(0x4f7cd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f7d0): { /* je 0x4f7d7 */ tick(s,UINT32_C(0x4f7d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7d7);return;} }
case UINT32_C(0x4f7d2): { /* cmp cl, 0xa7 */ tick(s,UINT32_C(0x4f7d2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa7),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f7d5): { /* jne 0x4f7f1 */ tick(s,UINT32_C(0x4f7d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f7f1);return;} }
case UINT32_C(0x4f7d7): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4f7d7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4f7da): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4f7da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4f7dd): { /* call 0x4f670 */ tick(s,UINT32_C(0x4f7dd),5); uint32_t target=UINT32_C(0x4f670);push(s,UINT32_C(0x4f7e2),32);s->ip=target;return; }
case UINT32_C(0x4f7e2): { /* test al, al */ tick(s,UINT32_C(0x4f7e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f7e4): { /* je 0x4f7f1 */ tick(s,UINT32_C(0x4f7e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7f1);return;} }
case UINT32_C(0x4f7e6): { /* mov al, 1 */ tick(s,UINT32_C(0x4f7e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7e8): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f7e8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f7ea): { /* pop ebp */ tick(s,UINT32_C(0x4f7ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f7eb): { /* pop edi */ tick(s,UINT32_C(0x4f7eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f7ec): { /* pop esi */ tick(s,UINT32_C(0x4f7ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f7ed): { /* pop edx */ tick(s,UINT32_C(0x4f7ed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f7ee): { /* pop ecx */ tick(s,UINT32_C(0x4f7ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f7ef): { /* pop ebx */ tick(s,UINT32_C(0x4f7ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f7f0): { /* ret  */ tick(s,UINT32_C(0x4f7f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f7f1): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4f7f1),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4f7f3): { /* je 0x4f7f9 */ tick(s,UINT32_C(0x4f7f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f7f9);return;} }
case UINT32_C(0x4f7f5): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4f7f5),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4f7f7): { /* jmp 0x4f7c4 */ tick(s,UINT32_C(0x4f7f7),2); s->ip=UINT32_C(0x4f7c4);return; }
case UINT32_C(0x4f7f9): { /* xor al, al */ tick(s,UINT32_C(0x4f7f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7fb): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f7fb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f7fd): { /* pop ebp */ tick(s,UINT32_C(0x4f7fd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f7fe): { /* pop edi */ tick(s,UINT32_C(0x4f7fe),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f7ff): { /* pop esi */ tick(s,UINT32_C(0x4f7ff),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f800): { /* pop edx */ tick(s,UINT32_C(0x4f800),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f801): { /* pop ecx */ tick(s,UINT32_C(0x4f801),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f802): { /* pop ebx */ tick(s,UINT32_C(0x4f802),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f803): { /* ret  */ tick(s,UINT32_C(0x4f803),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f804): { /* push esi */ tick(s,UINT32_C(0x4f804),1); push(s,s->r[6],32); }
case UINT32_C(0x4f805): { /* push edi */ tick(s,UINT32_C(0x4f805),1); push(s,s->r[7],32); }
case UINT32_C(0x4f806): { /* push ebp */ tick(s,UINT32_C(0x4f806),1); push(s,s->r[5],32); }
case UINT32_C(0x4f807): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f807),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f809): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x4f809),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f80c): { /* mov esi, eax */ tick(s,UINT32_C(0x4f80c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4f80e): { /* mov edi, edx */ tick(s,UINT32_C(0x4f80e),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4f810): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x4f810),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f813): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x4f813),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4f816): { /* mov eax, dword ptr [0x71278] */ tick(s,UINT32_C(0x4f816),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4f81b): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4f81b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f81d): { /* cmp byte ptr [ebp + 0x10], 0 */ tick(s,UINT32_C(0x4f81d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f821): { /* je 0x4f82f */ tick(s,UINT32_C(0x4f821),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f82f);return;} }
case UINT32_C(0x4f823): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f823),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f825): { /* mov edx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f825),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f82b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4f82b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4f82d): { /* jmp 0x4f84a */ tick(s,UINT32_C(0x4f82d),2); s->ip=UINT32_C(0x4f84a);return; }
case UINT32_C(0x4f82f): { /* test bl, bl */ tick(s,UINT32_C(0x4f82f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f831): { /* je 0x4f83c */ tick(s,UINT32_C(0x4f831),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f83c);return;} }
case UINT32_C(0x4f833): { /* mov eax, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f833),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f838): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x4f838),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4f83a): { /* jmp 0x4f84c */ tick(s,UINT32_C(0x4f83a),2); s->ip=UINT32_C(0x4f84c);return; }
case UINT32_C(0x4f83c): { /* mov edx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f83c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f842): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4f842),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4f845): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4f845),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f848): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4f848),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4f84a): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x4f84a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f84c): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x4f84c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f853): { /* jne 0x4f862 */ tick(s,UINT32_C(0x4f853),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f862);return;} }
case UINT32_C(0x4f855): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x4f855),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f85c): { /* je 0x4f92c */ tick(s,UINT32_C(0x4f85c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4f92c);return;} }
case UINT32_C(0x4f862): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x4f862),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x4f867): { /* call 0x17f98 */ tick(s,UINT32_C(0x4f867),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4f86c),32);s->ip=target;return; }
case UINT32_C(0x4f86c): { /* xor edx, edx */ tick(s,UINT32_C(0x4f86c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f86e): { /* mov eax, 0xbb */ tick(s,UINT32_C(0x4f86e),5); s->r[0]=(UINT32_C(0xbb)); }
case UINT32_C(0x4f873): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f873),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f875): { /* call 0x181dc */ tick(s,UINT32_C(0x4f875),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x4f87a),32);s->ip=target;return; }
case UINT32_C(0x4f87a): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x4f87a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4f87d): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x4f87d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4f880): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f880),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f882): { /* mov edx, eax */ tick(s,UINT32_C(0x4f882),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f884): { /* mov byte ptr [eax], 0xbb */ tick(s,UINT32_C(0x4f884),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbb),8); }
case UINT32_C(0x4f887): { /* xor ebx, eax */ tick(s,UINT32_C(0x4f887),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f889): { /* mov byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x4f889),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4f88d): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x4f88d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f890): { /* jmp 0x4f8cd */ tick(s,UINT32_C(0x4f890),2); s->ip=UINT32_C(0x4f8cd);return; }
case UINT32_C(0x4f892): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x4f892),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x4f897): { /* call 0x17f98 */ tick(s,UINT32_C(0x4f897),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4f89c),32);s->ip=target;return; }
case UINT32_C(0x4f89c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f89c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f89e): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f89e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f8a1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f8a1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4f8a4): { /* mov ecx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f8a4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f8aa): { /* shl eax, 2 */ tick(s,UINT32_C(0x4f8aa),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4f8ad): { /* add ecx, eax */ tick(s,UINT32_C(0x4f8ad),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f8af): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x4f8af),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4f8b1): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4f8b1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4f8b3): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4f8b3),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f8b6): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x4f8b6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4f8b8): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4f8b8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4f8bb): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4f8bb),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f8be): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f8be),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4f8c1): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x4f8c1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f8c4): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4f8c4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f8c6): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f8c6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4f8c9): { /* inc ebx */ tick(s,UINT32_C(0x4f8c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4f8ca): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x4f8ca),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4f8cd): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f8cd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4f8d0): { /* cmp eax, dword ptr [0x71280] */ tick(s,UINT32_C(0x4f8d0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x71280))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f8d6): { /* jl 0x4f892 */ tick(s,UINT32_C(0x4f8d6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4f892);return;} }
case UINT32_C(0x4f8d8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f8d8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f8db): { /* mov ebx, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4f8db),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4f8e1): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4f8e1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f8e4): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4f8e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4f8e9): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x4f8e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x4f8ec): { /* mov eax, dword ptr [eax + 0x2c] */ tick(s,UINT32_C(0x4f8ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),32)); }
case UINT32_C(0x4f8ef): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4f8ef),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f8f2): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4f8f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4f8f5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f8f5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f8f7): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4f8f7),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4f8fa): { /* mov eax, edi */ tick(s,UINT32_C(0x4f8fa),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f8fc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f8fc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f8fe): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f8fe),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f903),32);s->ip=target;return; }
case UINT32_C(0x4f903): { /* mov eax, 0xbc */ tick(s,UINT32_C(0x4f903),5); s->r[0]=(UINT32_C(0xbc)); }
case UINT32_C(0x4f908): { /* xor edx, edx */ tick(s,UINT32_C(0x4f908),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f90a): { /* call 0x18228 */ tick(s,UINT32_C(0x4f90a),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4f90f),32);s->ip=target;return; }
case UINT32_C(0x4f90f): { /* mov bh, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4f90f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f912): { /* mov edx, eax */ tick(s,UINT32_C(0x4f912),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f914): { /* test bh, bh */ tick(s,UINT32_C(0x4f914),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f916): { /* jne 0x4f922 */ tick(s,UINT32_C(0x4f916),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f922);return;} }
case UINT32_C(0x4f918): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4f918),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f91c): { /* je 0x4f922 */ tick(s,UINT32_C(0x4f91c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f922);return;} }
case UINT32_C(0x4f91e): { /* mov eax, esi */ tick(s,UINT32_C(0x4f91e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4f920): { /* jmp 0x4f927 */ tick(s,UINT32_C(0x4f920),2); s->ip=UINT32_C(0x4f927);return; }
case UINT32_C(0x4f922): { /* mov eax, dword ptr [0x71294] */ tick(s,UINT32_C(0x4f922),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4f927): { /* call 0x42cdc */ tick(s,UINT32_C(0x4f927),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x4f92c),32);s->ip=target;return; }
case UINT32_C(0x4f92c): { /* mov esp, ebp */ tick(s,UINT32_C(0x4f92c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4f92e): { /* pop ebp */ tick(s,UINT32_C(0x4f92e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f92f): { /* pop edi */ tick(s,UINT32_C(0x4f92f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f930): { /* pop esi */ tick(s,UINT32_C(0x4f930),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f931): { /* ret 4 */ tick(s,UINT32_C(0x4f931),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x4f974): { /* push ebx */ tick(s,UINT32_C(0x4f974),1); push(s,s->r[3],32); }
case UINT32_C(0x4f975): { /* push ecx */ tick(s,UINT32_C(0x4f975),1); push(s,s->r[1],32); }
case UINT32_C(0x4f976): { /* push edx */ tick(s,UINT32_C(0x4f976),1); push(s,s->r[2],32); }
case UINT32_C(0x4f977): { /* push ebp */ tick(s,UINT32_C(0x4f977),1); push(s,s->r[5],32); }
case UINT32_C(0x4f978): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f978),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f97a): { /* test eax, eax */ tick(s,UINT32_C(0x4f97a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f97c): { /* je 0x4f9d0 */ tick(s,UINT32_C(0x4f97c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9d0);return;} }
case UINT32_C(0x4f97e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4f97e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f981): { /* jne 0x4f9ce */ tick(s,UINT32_C(0x4f981),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f9ce);return;} }
case UINT32_C(0x4f983): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x4f983),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f986): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x4f986),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f989): { /* je 0x4f995 */ tick(s,UINT32_C(0x4f989),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f995);return;} }
case UINT32_C(0x4f98b): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x4f98b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f98e): { /* je 0x4f995 */ tick(s,UINT32_C(0x4f98e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f995);return;} }
case UINT32_C(0x4f990): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x4f990),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f993): { /* jne 0x4f9ce */ tick(s,UINT32_C(0x4f993),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f9ce);return;} }
case UINT32_C(0x4f995): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4f995),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4f998): { /* xor eax, eax */ tick(s,UINT32_C(0x4f998),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f99a): { /* jmp 0x4f9c1 */ tick(s,UINT32_C(0x4f99a),2); s->ip=UINT32_C(0x4f9c1);return; }
case UINT32_C(0x4f99c): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4f99c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4f9a2): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4f9a2),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4f9a9): { /* mov ebx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x4f9a9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x4f9ac): { /* cmp ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x4f9ac),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f9ae): { /* jne 0x4f9c0 */ tick(s,UINT32_C(0x4f9ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f9c0);return;} }
case UINT32_C(0x4f9b0): { /* mov eax, dword ptr [edx + 0x70d7c] */ tick(s,UINT32_C(0x4f9b0),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70d7c) + s->r[2])),32)); }
case UINT32_C(0x4f9b6): { /* call 0x42e30 */ tick(s,UINT32_C(0x4f9b6),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4f9bb),32);s->ip=target;return; }
case UINT32_C(0x4f9bb): { /* pop ebp */ tick(s,UINT32_C(0x4f9bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f9bc): { /* pop edx */ tick(s,UINT32_C(0x4f9bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f9bd): { /* pop ecx */ tick(s,UINT32_C(0x4f9bd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f9be): { /* pop ebx */ tick(s,UINT32_C(0x4f9be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f9bf): { /* ret  */ tick(s,UINT32_C(0x4f9bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f9c0): { /* inc eax */ tick(s,UINT32_C(0x4f9c0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f9c1): { /* mov edx, dword ptr [0x712a2] */ tick(s,UINT32_C(0x4f9c1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712a2))),32)); }
case UINT32_C(0x4f9c7): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4f9c7),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4f9ca): { /* cmp eax, edx */ tick(s,UINT32_C(0x4f9ca),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4f9cc): { /* jl 0x4f99c */ tick(s,UINT32_C(0x4f9cc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4f99c);return;} }
case UINT32_C(0x4f9ce): { /* xor eax, eax */ tick(s,UINT32_C(0x4f9ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f9d0): { /* pop ebp */ tick(s,UINT32_C(0x4f9d0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f9d1): { /* pop edx */ tick(s,UINT32_C(0x4f9d1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4f9d2): { /* pop ecx */ tick(s,UINT32_C(0x4f9d2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4f9d3): { /* pop ebx */ tick(s,UINT32_C(0x4f9d3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f9d4): { /* ret  */ tick(s,UINT32_C(0x4f9d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f9d8): { /* push ebx */ tick(s,UINT32_C(0x4f9d8),1); push(s,s->r[3],32); }
case UINT32_C(0x4f9d9): { /* push ecx */ tick(s,UINT32_C(0x4f9d9),1); push(s,s->r[1],32); }
case UINT32_C(0x4f9da): { /* push edx */ tick(s,UINT32_C(0x4f9da),1); push(s,s->r[2],32); }
case UINT32_C(0x4f9db): { /* push esi */ tick(s,UINT32_C(0x4f9db),1); push(s,s->r[6],32); }
case UINT32_C(0x4f9dc): { /* push ebp */ tick(s,UINT32_C(0x4f9dc),1); push(s,s->r[5],32); }
case UINT32_C(0x4f9dd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f9dd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f9df): { /* mov edx, eax */ tick(s,UINT32_C(0x4f9df),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f9e1): { /* test edx, edx */ tick(s,UINT32_C(0x4f9e1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f9e3): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4f9e3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4f9e9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4f9e9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f9eb): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4f9eb),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f9ed): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4f9ed),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f9f0): { /* jle 0x4faa0 */ tick(s,UINT32_C(0x4f9f0),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4f9f6): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4f9f6),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f9f9): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4f9f9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4f9ff): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4f9ff),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa05): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4fa05),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4fa0b): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4fa0b),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa11): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4fa11),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4fa17): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4fa17),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa1d): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4fa1d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4fa23): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4fa23),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa29): { /* jle 0x4fa37 */ tick(s,UINT32_C(0x4fa29),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4fa37);return;} }
case UINT32_C(0x4fa2b): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4fa2b),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa31): { /* jne 0x4faa0 */ tick(s,UINT32_C(0x4fa31),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4fa37): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4fa37),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4fa3a): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fa3a),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fa3f),32);s->ip=target;return; }
case UINT32_C(0x4fa3f): { /* mov ecx, eax */ tick(s,UINT32_C(0x4fa3f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4fa41): { /* mov esi, eax */ tick(s,UINT32_C(0x4fa41),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4fa43): { /* test eax, eax */ tick(s,UINT32_C(0x4fa43),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fa45): { /* je 0x4fa60 */ tick(s,UINT32_C(0x4fa45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fa60);return;} }
case UINT32_C(0x4fa47): { /* xor eax, eax */ tick(s,UINT32_C(0x4fa47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fa49): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x4fa49),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fa4b): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x4fa4b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fa52): { /* je 0x4fa5b */ tick(s,UINT32_C(0x4fa52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fa5b);return;} }
case UINT32_C(0x4fa54): { /* cmp al, byte ptr [ecx] */ tick(s,UINT32_C(0x4fa54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fa56): { /* jne 0x4fa5b */ tick(s,UINT32_C(0x4fa56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa5b);return;} }
case UINT32_C(0x4fa58): { /* mov esi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4fa58),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4fa5b): { /* mov dword ptr [edx + 8], esi */ tick(s,UINT32_C(0x4fa5b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[6],32); }
case UINT32_C(0x4fa5e): { /* jmp 0x4fa68 */ tick(s,UINT32_C(0x4fa5e),2); s->ip=UINT32_C(0x4fa68);return; }
case UINT32_C(0x4fa60): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4fa60),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4fa63): { /* call 0x4f9d8 */ tick(s,UINT32_C(0x4fa63),5); uint32_t target=UINT32_C(0x4f9d8);push(s,UINT32_C(0x4fa68),32);s->ip=target;return; }
case UINT32_C(0x4fa68): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4fa68),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fa6f): { /* je 0x4faa0 */ tick(s,UINT32_C(0x4fa6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4faa0);return;} }
case UINT32_C(0x4fa71): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4fa71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4fa74): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fa74),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fa79),32);s->ip=target;return; }
case UINT32_C(0x4fa79): { /* mov ebx, eax */ tick(s,UINT32_C(0x4fa79),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4fa7b): { /* test eax, eax */ tick(s,UINT32_C(0x4fa7b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fa7d): { /* je 0x4fa98 */ tick(s,UINT32_C(0x4fa7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fa98);return;} }
case UINT32_C(0x4fa7f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4fa7f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4fa81): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x4fa81),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fa83): { /* test byte ptr [ecx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x4fa83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fa8a): { /* je 0x4fa93 */ tick(s,UINT32_C(0x4fa8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fa93);return;} }
case UINT32_C(0x4fa8c): { /* cmp cl, byte ptr [eax] */ tick(s,UINT32_C(0x4fa8c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fa8e): { /* jne 0x4fa93 */ tick(s,UINT32_C(0x4fa8e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa93);return;} }
case UINT32_C(0x4fa90): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4fa90),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4fa93): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x4fa93),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4fa96): { /* jmp 0x4faa0 */ tick(s,UINT32_C(0x4fa96),2); s->ip=UINT32_C(0x4faa0);return; }
case UINT32_C(0x4fa98): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4fa98),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4fa9b): { /* jmp 0x4f9e1 */ tick(s,UINT32_C(0x4fa9b),5); s->ip=UINT32_C(0x4f9e1);return; }
case UINT32_C(0x4faa0): { /* pop ebp */ tick(s,UINT32_C(0x4faa0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4faa1): { /* pop esi */ tick(s,UINT32_C(0x4faa1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4faa2): { /* pop edx */ tick(s,UINT32_C(0x4faa2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4faa3): { /* pop ecx */ tick(s,UINT32_C(0x4faa3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4faa4): { /* pop ebx */ tick(s,UINT32_C(0x4faa4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4faa5): { /* ret  */ tick(s,UINT32_C(0x4faa5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4facc): { /* push ebx */ tick(s,UINT32_C(0x4facc),1); push(s,s->r[3],32); }
case UINT32_C(0x4facd): { /* push ecx */ tick(s,UINT32_C(0x4facd),1); push(s,s->r[1],32); }
case UINT32_C(0x4face): { /* push edx */ tick(s,UINT32_C(0x4face),1); push(s,s->r[2],32); }
case UINT32_C(0x4facf): { /* push ebp */ tick(s,UINT32_C(0x4facf),1); push(s,s->r[5],32); }
case UINT32_C(0x4fad0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4fad0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4fad2): { /* mov edx, eax */ tick(s,UINT32_C(0x4fad2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4fad4): { /* test eax, eax */ tick(s,UINT32_C(0x4fad4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fad6): { /* je 0x4fb2f */ tick(s,UINT32_C(0x4fad6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fb2f);return;} }
case UINT32_C(0x4fad8): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4fad8),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4fadd): { /* jmp 0x4fb23 */ tick(s,UINT32_C(0x4fadd),2); s->ip=UINT32_C(0x4fb23);return; }
case UINT32_C(0x4fadf): { /* cmp byte ptr [edx], 0x98 */ tick(s,UINT32_C(0x4fadf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fae2): { /* jne 0x4fb03 */ tick(s,UINT32_C(0x4fae2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fb03);return;} }
case UINT32_C(0x4fae4): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4fae4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4fae7): { /* call 0x42e30 */ tick(s,UINT32_C(0x4fae7),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4faec),32);s->ip=target;return; }
case UINT32_C(0x4faec): { /* mov ecx, dword ptr [0x712a2] */ tick(s,UINT32_C(0x4faec),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x712a2))),32)); }
case UINT32_C(0x4faf2): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x4faf2),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4faf5): { /* sub ecx, ebx */ tick(s,UINT32_C(0x4faf5),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4faf7): { /* mov dword ptr [ecx*4 + 0x70d7c], eax */ tick(s,UINT32_C(0x4faf7),7); wr(s,(sb(s,3)+(UINT32_C(0x70d7c) + (s->r[1] * 4u))),s->r[0],32); }
case UINT32_C(0x4fafe): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4fafe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4fb01): { /* jmp 0x4fb1e */ tick(s,UINT32_C(0x4fb01),2); s->ip=UINT32_C(0x4fb1e);return; }
case UINT32_C(0x4fb03): { /* mov eax, edx */ tick(s,UINT32_C(0x4fb03),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4fb05): { /* call 0x42e30 */ tick(s,UINT32_C(0x4fb05),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4fb0a),32);s->ip=target;return; }
case UINT32_C(0x4fb0a): { /* mov edx, dword ptr [0x712a2] */ tick(s,UINT32_C(0x4fb0a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712a2))),32)); }
case UINT32_C(0x4fb10): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4fb10),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4fb13): { /* sub edx, ebx */ tick(s,UINT32_C(0x4fb13),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fb15): { /* mov dword ptr [edx*4 + 0x70d7c], eax */ tick(s,UINT32_C(0x4fb15),7); wr(s,(sb(s,3)+(UINT32_C(0x70d7c) + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x4fb1c): { /* xor edx, edx */ tick(s,UINT32_C(0x4fb1c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fb1e): { /* test edx, edx */ tick(s,UINT32_C(0x4fb1e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fb20): { /* je 0x4fb2f */ tick(s,UINT32_C(0x4fb20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fb2f);return;} }
case UINT32_C(0x4fb22): { /* inc ebx */ tick(s,UINT32_C(0x4fb22),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4fb23): { /* mov eax, dword ptr [0x712a2] */ tick(s,UINT32_C(0x4fb23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712a2))),32)); }
case UINT32_C(0x4fb28): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4fb28),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4fb2b): { /* cmp ebx, eax */ tick(s,UINT32_C(0x4fb2b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb2d): { /* jle 0x4fadf */ tick(s,UINT32_C(0x4fb2d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4fadf);return;} }
case UINT32_C(0x4fb2f): { /* pop ebp */ tick(s,UINT32_C(0x4fb2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fb30): { /* pop edx */ tick(s,UINT32_C(0x4fb30),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fb31): { /* pop ecx */ tick(s,UINT32_C(0x4fb31),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fb32): { /* pop ebx */ tick(s,UINT32_C(0x4fb32),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fb33): { /* ret  */ tick(s,UINT32_C(0x4fb33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb34): { /* push ebx */ tick(s,UINT32_C(0x4fb34),1); push(s,s->r[3],32); }
case UINT32_C(0x4fb35): { /* push ecx */ tick(s,UINT32_C(0x4fb35),1); push(s,s->r[1],32); }
case UINT32_C(0x4fb36): { /* push edx */ tick(s,UINT32_C(0x4fb36),1); push(s,s->r[2],32); }
case UINT32_C(0x4fb37): { /* push esi */ tick(s,UINT32_C(0x4fb37),1); push(s,s->r[6],32); }
case UINT32_C(0x4fb38): { /* push ebp */ tick(s,UINT32_C(0x4fb38),1); push(s,s->r[5],32); }
case UINT32_C(0x4fb39): { /* mov ebp, esp */ tick(s,UINT32_C(0x4fb39),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4fb3b): { /* mov esi, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4fb3b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4fb41): { /* mov ebx, eax */ tick(s,UINT32_C(0x4fb41),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4fb43): { /* mov edx, dword ptr [0x70ac8] */ tick(s,UINT32_C(0x4fb43),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ac8))),32)); }
case UINT32_C(0x4fb49): { /* cmp eax, edx */ tick(s,UINT32_C(0x4fb49),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb4b): { /* jne 0x4fb54 */ tick(s,UINT32_C(0x4fb4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fb54);return;} }
case UINT32_C(0x4fb4d): { /* xor al, dl */ tick(s,UINT32_C(0x4fb4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fb4f): { /* jmp 0x4fbf1 */ tick(s,UINT32_C(0x4fb4f),5); s->ip=UINT32_C(0x4fbf1);return; }
case UINT32_C(0x4fb54): { /* cmp dword ptr [0x70e4c], 0x28 */ tick(s,UINT32_C(0x4fb54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70e4c))),32),b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb5b): { /* jge 0x4fbef */ tick(s,UINT32_C(0x4fb5b),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4fbef);return;} }
case UINT32_C(0x4fb61): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4fb61),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4fb66): { /* xor eax, eax */ tick(s,UINT32_C(0x4fb66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fb68): { /* jmp 0x4fb92 */ tick(s,UINT32_C(0x4fb68),2); s->ip=UINT32_C(0x4fb92);return; }
case UINT32_C(0x4fb6a): { /* mov edx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4fb6a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4fb70): { /* mov edx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x4fb70),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4fb73): { /* cmp ebx, dword ptr [edx] */ tick(s,UINT32_C(0x4fb73),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb75): { /* jne 0x4fb91 */ tick(s,UINT32_C(0x4fb75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fb91);return;} }
case UINT32_C(0x4fb77): { /* mov cx, word ptr [edx + 0x18] */ tick(s,UINT32_C(0x4fb77),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb7b): { /* cmp cx, 0xb */ tick(s,UINT32_C(0x4fb7b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fb7f): { /* jle 0x4fb8d */ tick(s,UINT32_C(0x4fb7f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4fb8d);return;} }
case UINT32_C(0x4fb81): { /* cmp cx, 0x20 */ tick(s,UINT32_C(0x4fb81),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fb85): { /* je 0x4fb8d */ tick(s,UINT32_C(0x4fb85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fb8d);return;} }
case UINT32_C(0x4fb87): { /* cmp cx, 0x22 */ tick(s,UINT32_C(0x4fb87),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x22),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fb8b): { /* jne 0x4fb91 */ tick(s,UINT32_C(0x4fb8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fb91);return;} }
case UINT32_C(0x4fb8d): { /* mov esi, eax */ tick(s,UINT32_C(0x4fb8d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4fb8f): { /* jmp 0x4fb9a */ tick(s,UINT32_C(0x4fb8f),2); s->ip=UINT32_C(0x4fb9a);return; }
case UINT32_C(0x4fb91): { /* inc eax */ tick(s,UINT32_C(0x4fb91),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4fb92): { /* cmp eax, dword ptr [0x70ad8] */ tick(s,UINT32_C(0x4fb92),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70ad8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb98): { /* jl 0x4fb6a */ tick(s,UINT32_C(0x4fb98),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4fb6a);return;} }
case UINT32_C(0x4fb9a): { /* cmp esi, -1 */ tick(s,UINT32_C(0x4fb9a),3); uint32_t a=s->r[6],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fb9d): { /* je 0x4fbef */ tick(s,UINT32_C(0x4fb9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fbef);return;} }
case UINT32_C(0x4fb9f): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4fb9f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4fba4): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x4fba4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x4fba7): { /* cmp byte ptr [eax + 0x1c], 0 */ tick(s,UINT32_C(0x4fba7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fbab): { /* je 0x4fbef */ tick(s,UINT32_C(0x4fbab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fbef);return;} }
case UINT32_C(0x4fbad): { /* mov eax, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x4fbad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x4fbb0): { /* mov dword ptr [0x70e48], esi */ tick(s,UINT32_C(0x4fbb0),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[6],32); }
case UINT32_C(0x4fbb6): { /* call 0x42e30 */ tick(s,UINT32_C(0x4fbb6),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4fbbb),32);s->ip=target;return; }
case UINT32_C(0x4fbbb): { /* mov esi, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4fbbb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4fbc1): { /* mov dword ptr [0x71268], eax */ tick(s,UINT32_C(0x4fbc1),5); wr(s,(sb(s,3)+(UINT32_C(0x71268))),s->r[0],32); }
case UINT32_C(0x4fbc6): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4fbc6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4fbcb): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x4fbcb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x4fbce): { /* mov edx, dword ptr [eax + 0x24] */ tick(s,UINT32_C(0x4fbce),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),32)); }
case UINT32_C(0x4fbd1): { /* mov ax, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x4fbd1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fbd5): { /* mov dword ptr [0x70af0], edx */ tick(s,UINT32_C(0x4fbd5),6); wr(s,(sb(s,3)+(UINT32_C(0x70af0))),s->r[2],32); }
case UINT32_C(0x4fbdb): { /* mov word ptr [0x712a4], ax */ tick(s,UINT32_C(0x4fbdb),6); wr(s,(sb(s,3)+(UINT32_C(0x712a4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4fbe1): { /* mov al, 1 */ tick(s,UINT32_C(0x4fbe1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fbe3): { /* mov dword ptr [0x70e48], esi */ tick(s,UINT32_C(0x4fbe3),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[6],32); }
case UINT32_C(0x4fbe9): { /* pop ebp */ tick(s,UINT32_C(0x4fbe9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fbea): { /* pop esi */ tick(s,UINT32_C(0x4fbea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fbeb): { /* pop edx */ tick(s,UINT32_C(0x4fbeb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fbec): { /* pop ecx */ tick(s,UINT32_C(0x4fbec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fbed): { /* pop ebx */ tick(s,UINT32_C(0x4fbed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fbee): { /* ret  */ tick(s,UINT32_C(0x4fbee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbef): { /* xor al, al */ tick(s,UINT32_C(0x4fbef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fbf1): { /* mov dword ptr [0x70e48], esi */ tick(s,UINT32_C(0x4fbf1),6); wr(s,(sb(s,3)+(UINT32_C(0x70e48))),s->r[6],32); }
case UINT32_C(0x4fbf7): { /* pop ebp */ tick(s,UINT32_C(0x4fbf7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fbf8): { /* pop esi */ tick(s,UINT32_C(0x4fbf8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fbf9): { /* pop edx */ tick(s,UINT32_C(0x4fbf9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fbfa): { /* pop ecx */ tick(s,UINT32_C(0x4fbfa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fbfb): { /* pop ebx */ tick(s,UINT32_C(0x4fbfb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fbfc): { /* ret  */ tick(s,UINT32_C(0x4fbfc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc00): { /* push ebx */ tick(s,UINT32_C(0x4fc00),1); push(s,s->r[3],32); }
case UINT32_C(0x4fc01): { /* push ecx */ tick(s,UINT32_C(0x4fc01),1); push(s,s->r[1],32); }
case UINT32_C(0x4fc02): { /* push esi */ tick(s,UINT32_C(0x4fc02),1); push(s,s->r[6],32); }
case UINT32_C(0x4fc03): { /* push edi */ tick(s,UINT32_C(0x4fc03),1); push(s,s->r[7],32); }
case UINT32_C(0x4fc04): { /* push ebp */ tick(s,UINT32_C(0x4fc04),1); push(s,s->r[5],32); }
case UINT32_C(0x4fc05): { /* mov ebp, esp */ tick(s,UINT32_C(0x4fc05),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4fc07): { /* sub esp, 4 */ tick(s,UINT32_C(0x4fc07),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4fc0a): { /* mov esi, eax */ tick(s,UINT32_C(0x4fc0a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4fc0c): { /* mov ebx, edx */ tick(s,UINT32_C(0x4fc0c),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4fc0e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4fc0e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fc10): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fc10),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc16): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4fc16),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4fc18): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4fc18),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc1a): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x4fc1a),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc1d): { /* jle 0x4fda8 */ tick(s,UINT32_C(0x4fc1d),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc23): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4fc23),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc26): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fc26),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc2c): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x4fc2c),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc32): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fc32),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc38): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x4fc38),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc3e): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fc3e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc44): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4fc44),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc4a): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fc4a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc50): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4fc50),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc56): { /* jle 0x4fc64 */ tick(s,UINT32_C(0x4fc56),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4fc64);return;} }
case UINT32_C(0x4fc58): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x4fc58),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fc5e): { /* jne 0x4fda8 */ tick(s,UINT32_C(0x4fc5e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fc64): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4fc64),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4fc67): { /* test edx, edx */ tick(s,UINT32_C(0x4fc67),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fc69): { /* je 0x4fcf6 */ tick(s,UINT32_C(0x4fc69),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fcf6);return;} }
case UINT32_C(0x4fc6f): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x4fc6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fc72): { /* jne 0x4fcf6 */ tick(s,UINT32_C(0x4fc72),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fcf6);return;} }
case UINT32_C(0x4fc78): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4fc78),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4fc7b): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4fc7b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fc7e): { /* jne 0x4fcf6 */ tick(s,UINT32_C(0x4fc7e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fcf6);return;} }
case UINT32_C(0x4fc84): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4fc84),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4fc87): { /* movzx edi, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4fc87),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)); }
case UINT32_C(0x4fc8b): { /* shl edi, 2 */ tick(s,UINT32_C(0x4fc8b),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x2),32);s->r[7]=(v); }
case UINT32_C(0x4fc8e): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x4fc8e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x4fc91): { /* mov edi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4fc91),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4fc97): { /* add edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4fc97),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4fc9a): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4fc9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fc9d): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4fc9d),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fca2): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4fca2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4fca5): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x4fca5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4fca7): { /* add eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4fca7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fcaa): { /* call 0x4fb34 */ tick(s,UINT32_C(0x4fcaa),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x4fcaf),32);s->ip=target;return; }
case UINT32_C(0x4fcaf): { /* test al, al */ tick(s,UINT32_C(0x4fcaf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fcb1): { /* je 0x4fcf6 */ tick(s,UINT32_C(0x4fcb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fcf6);return;} }
case UINT32_C(0x4fcb3): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4fcb3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4fcb6): { /* call 0x4facc */ tick(s,UINT32_C(0x4fcb6),5); uint32_t target=UINT32_C(0x4facc);push(s,UINT32_C(0x4fcbb),32);s->ip=target;return; }
case UINT32_C(0x4fcbb): { /* mov eax, dword ptr [0x71268] */ tick(s,UINT32_C(0x4fcbb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71268))),32)); }
case UINT32_C(0x4fcc0): { /* call 0x42e30 */ tick(s,UINT32_C(0x4fcc0),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4fcc5),32);s->ip=target;return; }
case UINT32_C(0x4fcc5): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4fcc5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4fcc8): { /* mov eax, ebx */ tick(s,UINT32_C(0x4fcc8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4fcca): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fcca),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fccf),32);s->ip=target;return; }
case UINT32_C(0x4fccf): { /* test eax, eax */ tick(s,UINT32_C(0x4fccf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fcd1): { /* je 0x4fcd6 */ tick(s,UINT32_C(0x4fcd1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fcd6);return;} }
case UINT32_C(0x4fcd3): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x4fcd3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4fcd6): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4fcd6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4fcd9): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fcd9),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fcde),32);s->ip=target;return; }
case UINT32_C(0x4fcde): { /* test eax, eax */ tick(s,UINT32_C(0x4fcde),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fce0): { /* je 0x4fce7 */ tick(s,UINT32_C(0x4fce0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fce7);return;} }
case UINT32_C(0x4fce2): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4fce2),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4fce5): { /* jmp 0x4fcef */ tick(s,UINT32_C(0x4fce5),2); s->ip=UINT32_C(0x4fcef);return; }
case UINT32_C(0x4fce7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4fce7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4fcea): { /* call 0x4f9d8 */ tick(s,UINT32_C(0x4fcea),5); uint32_t target=UINT32_C(0x4f9d8);push(s,UINT32_C(0x4fcef),32);s->ip=target;return; }
case UINT32_C(0x4fcef): { /* mov byte ptr [0x712b3], 1 */ tick(s,UINT32_C(0x4fcef),7); wr(s,(sb(s,3)+(UINT32_C(0x712b3))),UINT32_C(0x1),8); }
case UINT32_C(0x4fcf6): { /* mov eax, esi */ tick(s,UINT32_C(0x4fcf6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4fcf8): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4fcf8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4fcfb): { /* call 0x4fc00 */ tick(s,UINT32_C(0x4fcfb),5); uint32_t target=UINT32_C(0x4fc00);push(s,UINT32_C(0x4fd00),32);s->ip=target;return; }
case UINT32_C(0x4fd00): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4fd00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fd07): { /* je 0x4fda8 */ tick(s,UINT32_C(0x4fd07),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda8);return;} }
case UINT32_C(0x4fd0d): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4fd0d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4fd10): { /* test eax, eax */ tick(s,UINT32_C(0x4fd10),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fd12): { /* je 0x4fda0 */ tick(s,UINT32_C(0x4fd12),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda0);return;} }
case UINT32_C(0x4fd18): { /* mov ecx, eax */ tick(s,UINT32_C(0x4fd18),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4fd1a): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x4fd1a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fd1d): { /* jne 0x4fda0 */ tick(s,UINT32_C(0x4fd1d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fda0);return;} }
case UINT32_C(0x4fd23): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4fd23),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4fd26): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4fd26),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fd29): { /* jne 0x4fda0 */ tick(s,UINT32_C(0x4fd29),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fda0);return;} }
case UINT32_C(0x4fd2f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4fd2f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4fd32): { /* xor edx, edx */ tick(s,UINT32_C(0x4fd32),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fd34): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x4fd34),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fd37): { /* shl edx, 2 */ tick(s,UINT32_C(0x4fd37),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4fd3a): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4fd3a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4fd3d): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4fd3d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4fd40): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x4fd40),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x4fd46): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4fd46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fd49): { /* add edx, edi */ tick(s,UINT32_C(0x4fd49),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fd4b): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4fd4b),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fd50): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4fd50),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4fd52): { /* add eax, edx */ tick(s,UINT32_C(0x4fd52),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fd54): { /* call 0x4fb34 */ tick(s,UINT32_C(0x4fd54),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x4fd59),32);s->ip=target;return; }
case UINT32_C(0x4fd59): { /* test al, al */ tick(s,UINT32_C(0x4fd59),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fd5b): { /* je 0x4fda0 */ tick(s,UINT32_C(0x4fd5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fda0);return;} }
case UINT32_C(0x4fd5d): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4fd5d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4fd60): { /* call 0x4facc */ tick(s,UINT32_C(0x4fd60),5); uint32_t target=UINT32_C(0x4facc);push(s,UINT32_C(0x4fd65),32);s->ip=target;return; }
case UINT32_C(0x4fd65): { /* mov eax, dword ptr [0x71268] */ tick(s,UINT32_C(0x4fd65),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71268))),32)); }
case UINT32_C(0x4fd6a): { /* call 0x42e30 */ tick(s,UINT32_C(0x4fd6a),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4fd6f),32);s->ip=target;return; }
case UINT32_C(0x4fd6f): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4fd6f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4fd72): { /* mov eax, ebx */ tick(s,UINT32_C(0x4fd72),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4fd74): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fd74),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fd79),32);s->ip=target;return; }
case UINT32_C(0x4fd79): { /* test eax, eax */ tick(s,UINT32_C(0x4fd79),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fd7b): { /* je 0x4fd80 */ tick(s,UINT32_C(0x4fd7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fd80);return;} }
case UINT32_C(0x4fd7d): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x4fd7d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4fd80): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4fd80),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4fd83): { /* call 0x4f974 */ tick(s,UINT32_C(0x4fd83),5); uint32_t target=UINT32_C(0x4f974);push(s,UINT32_C(0x4fd88),32);s->ip=target;return; }
case UINT32_C(0x4fd88): { /* test eax, eax */ tick(s,UINT32_C(0x4fd88),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fd8a): { /* je 0x4fd91 */ tick(s,UINT32_C(0x4fd8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fd91);return;} }
case UINT32_C(0x4fd8c): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4fd8c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4fd8f): { /* jmp 0x4fd99 */ tick(s,UINT32_C(0x4fd8f),2); s->ip=UINT32_C(0x4fd99);return; }
case UINT32_C(0x4fd91): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4fd91),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4fd94): { /* call 0x4f9d8 */ tick(s,UINT32_C(0x4fd94),5); uint32_t target=UINT32_C(0x4f9d8);push(s,UINT32_C(0x4fd99),32);s->ip=target;return; }
case UINT32_C(0x4fd99): { /* mov byte ptr [0x712b3], 1 */ tick(s,UINT32_C(0x4fd99),7); wr(s,(sb(s,3)+(UINT32_C(0x712b3))),UINT32_C(0x1),8); }
case UINT32_C(0x4fda0): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4fda0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4fda3): { /* jmp 0x4fc0e */ tick(s,UINT32_C(0x4fda3),5); s->ip=UINT32_C(0x4fc0e);return; }
case UINT32_C(0x4fda8): { /* mov esp, ebp */ tick(s,UINT32_C(0x4fda8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4fdaa): { /* pop ebp */ tick(s,UINT32_C(0x4fdaa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fdab): { /* pop edi */ tick(s,UINT32_C(0x4fdab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4fdac): { /* pop esi */ tick(s,UINT32_C(0x4fdac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fdad): { /* pop ecx */ tick(s,UINT32_C(0x4fdad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fdae): { /* pop ebx */ tick(s,UINT32_C(0x4fdae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fdaf): { /* ret  */ tick(s,UINT32_C(0x4fdaf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fe30): { /* push ebx */ tick(s,UINT32_C(0x4fe30),1); push(s,s->r[3],32); }
case UINT32_C(0x4fe31): { /* push ecx */ tick(s,UINT32_C(0x4fe31),1); push(s,s->r[1],32); }
case UINT32_C(0x4fe32): { /* push edx */ tick(s,UINT32_C(0x4fe32),1); push(s,s->r[2],32); }
case UINT32_C(0x4fe33): { /* push esi */ tick(s,UINT32_C(0x4fe33),1); push(s,s->r[6],32); }
case UINT32_C(0x4fe34): { /* push edi */ tick(s,UINT32_C(0x4fe34),1); push(s,s->r[7],32); }
case UINT32_C(0x4fe35): { /* push ebp */ tick(s,UINT32_C(0x4fe35),1); push(s,s->r[5],32); }
case UINT32_C(0x4fe36): { /* mov ebp, esp */ tick(s,UINT32_C(0x4fe36),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4fe38): { /* mov ecx, dword ptr [0x70e48] */ tick(s,UINT32_C(0x4fe38),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x4fe3e): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4fe3e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4fe43): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x4fe43),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x4fe46): { /* xor esi, esi */ tick(s,UINT32_C(0x4fe46),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fe48): { /* mov edi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x4fe48),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x4fe4b): { /* mov eax, dword ptr [eax + 0x28] */ tick(s,UINT32_C(0x4fe4b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),32)); }
case UINT32_C(0x4fe4e): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x4fe4e),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x4fe51): { /* mov dword ptr [0x70ad4], eax */ tick(s,UINT32_C(0x4fe51),5); wr(s,(sb(s,3)+(UINT32_C(0x70ad4))),s->r[0],32); }
case UINT32_C(0x4fe56): { /* cmp esi, edi */ tick(s,UINT32_C(0x4fe56),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4fe58): { /* jl 0x4fe61 */ tick(s,UINT32_C(0x4fe58),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4fe61);return;} }
case UINT32_C(0x4fe5a): { /* pop ebp */ tick(s,UINT32_C(0x4fe5a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fe5b): { /* pop edi */ tick(s,UINT32_C(0x4fe5b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4fe5c): { /* pop esi */ tick(s,UINT32_C(0x4fe5c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fe5d): { /* pop edx */ tick(s,UINT32_C(0x4fe5d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fe5e): { /* pop ecx */ tick(s,UINT32_C(0x4fe5e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fe5f): { /* pop ebx */ tick(s,UINT32_C(0x4fe5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fe60): { /* ret  */ tick(s,UINT32_C(0x4fe60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fe61): { /* cmp esi, 0x1e */ tick(s,UINT32_C(0x4fe61),3); uint32_t a=s->r[6],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fe64): { /* jge 0x4fe8a */ tick(s,UINT32_C(0x4fe64),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4fe8a);return;} }
case UINT32_C(0x4fe66): { /* mov ecx, dword ptr [0x70ad4] */ tick(s,UINT32_C(0x4fe66),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70ad4))),32)); }
case UINT32_C(0x4fe6c): { /* mov eax, dword ptr [ecx + esi*4] */ tick(s,UINT32_C(0x4fe6c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x4fe6f): { /* push -1 */ tick(s,UINT32_C(0x4fe6f),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4fe71): { /* mov ebx, 2 */ tick(s,UINT32_C(0x4fe71),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x4fe76): { /* mov ecx, dword ptr [eax + 1] */ tick(s,UINT32_C(0x4fe76),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32)); }
case UINT32_C(0x4fe79): { /* xor edx, edx */ tick(s,UINT32_C(0x4fe79),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fe7b): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4fe7b),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4fe7e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4fe7e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4fe80): { /* inc esi */ tick(s,UINT32_C(0x4fe80),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fe81): { /* call 0x50a5c */ tick(s,UINT32_C(0x4fe81),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x4fe86),32);s->ip=target;return; }
case UINT32_C(0x4fe86): { /* cmp esi, edi */ tick(s,UINT32_C(0x4fe86),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4fe88): { /* jl 0x4fe61 */ tick(s,UINT32_C(0x4fe88),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4fe61);return;} }
case UINT32_C(0x4fe8a): { /* pop ebp */ tick(s,UINT32_C(0x4fe8a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4fe8b): { /* pop edi */ tick(s,UINT32_C(0x4fe8b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4fe8c): { /* pop esi */ tick(s,UINT32_C(0x4fe8c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fe8d): { /* pop edx */ tick(s,UINT32_C(0x4fe8d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fe8e): { /* pop ecx */ tick(s,UINT32_C(0x4fe8e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fe8f): { /* pop ebx */ tick(s,UINT32_C(0x4fe8f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4fe90): { /* ret  */ tick(s,UINT32_C(0x4fe90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fe94): { /* push ebx */ tick(s,UINT32_C(0x4fe94),1); push(s,s->r[3],32); }
case UINT32_C(0x4fe95): { /* push ecx */ tick(s,UINT32_C(0x4fe95),1); push(s,s->r[1],32); }
case UINT32_C(0x4fe96): { /* push edx */ tick(s,UINT32_C(0x4fe96),1); push(s,s->r[2],32); }
case UINT32_C(0x4fe97): { /* push esi */ tick(s,UINT32_C(0x4fe97),1); push(s,s->r[6],32); }
case UINT32_C(0x4fe98): { /* push edi */ tick(s,UINT32_C(0x4fe98),1); push(s,s->r[7],32); }
case UINT32_C(0x4fe99): { /* push ebp */ tick(s,UINT32_C(0x4fe99),1); push(s,s->r[5],32); }
case UINT32_C(0x4fe9a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4fe9a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4fe9c): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x4fe9c),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4fe9f): { /* mov ecx, 0x6b9d0 */ tick(s,UINT32_C(0x4fe9f),5); s->r[1]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4fea4): { /* xor edx, edx */ tick(s,UINT32_C(0x4fea4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fea6): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4fea6),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4feab): { /* mov dword ptr [0x7125c], edx */ tick(s,UINT32_C(0x4feab),6); wr(s,(sb(s,3)+(UINT32_C(0x7125c))),s->r[2],32); }
case UINT32_C(0x4feb1): { /* mov dword ptr [0x70ae0], ebx */ tick(s,UINT32_C(0x4feb1),6); wr(s,(sb(s,3)+(UINT32_C(0x70ae0))),s->r[3],32); }
case UINT32_C(0x4feb7): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x4feb7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4feba): { /* mov esi, ecx */ tick(s,UINT32_C(0x4feba),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x4febc): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x4febc),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4febe): { /* test ecx, ecx */ tick(s,UINT32_C(0x4febe),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fec0): { /* je 0x4fed5 */ tick(s,UINT32_C(0x4fec0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fed5);return;} }
case UINT32_C(0x4fec2): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4fec2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4fec5): { /* call 0x42644 */ tick(s,UINT32_C(0x4fec5),5); uint32_t target=UINT32_C(0x42644);push(s,UINT32_C(0x4feca),32);s->ip=target;return; }
case UINT32_C(0x4feca): { /* test eax, eax */ tick(s,UINT32_C(0x4feca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fecc): { /* je 0x4feba */ tick(s,UINT32_C(0x4fecc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4feba);return;} }
case UINT32_C(0x4fece): { /* cmp eax, 0xaa */ tick(s,UINT32_C(0x4fece),5); uint32_t a=s->r[0],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fed3): { /* jne 0x4feba */ tick(s,UINT32_C(0x4fed3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4feba);return;} }
case UINT32_C(0x4fed5): { /* xor eax, eax */ tick(s,UINT32_C(0x4fed5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4fed7): { /* mov dword ptr [0x70e4c], eax */ tick(s,UINT32_C(0x4fed7),5); wr(s,(sb(s,3)+(UINT32_C(0x70e4c))),s->r[0],32); }
case UINT32_C(0x4fedc): { /* xor ah, ah */ tick(s,UINT32_C(0x4fedc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fede): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x4fede),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4fee1): { /* mov dword ptr [ebp - 0x18], esi */ tick(s,UINT32_C(0x4fee1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4fee4): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4fee4),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fee6): { /* test esi, esi */ tick(s,UINT32_C(0x4fee6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4fee8): { /* je 0x502e2 */ tick(s,UINT32_C(0x4fee8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x502e2);return;} }
case UINT32_C(0x4feee): { /* cmp dword ptr [ebp - 0x14], 0x78 */ tick(s,UINT32_C(0x4feee),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fef2): { /* jge 0x502e2 */ tick(s,UINT32_C(0x4fef2),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x502e2);return;} }
case UINT32_C(0x4fef8): { /* mov ecx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4fef8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4fefb): { /* mov eax, ecx */ tick(s,UINT32_C(0x4fefb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4fefd): { /* call 0x42644 */ tick(s,UINT32_C(0x4fefd),5); uint32_t target=UINT32_C(0x42644);push(s,UINT32_C(0x4ff02),32);s->ip=target;return; }
case UINT32_C(0x4ff02): { /* test eax, eax */ tick(s,UINT32_C(0x4ff02),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ff04): { /* je 0x4fee1 */ tick(s,UINT32_C(0x4ff04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x4ff06): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4ff06),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4ff09): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4ff09),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4ff0c): { /* test ebx, ebx */ tick(s,UINT32_C(0x4ff0c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ff0e): { /* je 0x4ff1a */ tick(s,UINT32_C(0x4ff0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ff1a);return;} }
case UINT32_C(0x4ff10): { /* cmp byte ptr [ebx], 0xb8 */ tick(s,UINT32_C(0x4ff10),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff13): { /* jne 0x4ff1a */ tick(s,UINT32_C(0x4ff13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ff1a);return;} }
case UINT32_C(0x4ff15): { /* cmp eax, 0xaa */ tick(s,UINT32_C(0x4ff15),5); uint32_t a=s->r[0],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ff1a): { /* xor bl, bl */ tick(s,UINT32_C(0x4ff1a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ff1c): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x4ff1c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ff1e): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x4ff1e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ff21): { /* mov byte ptr [ebp - 0xc], bl */ tick(s,UINT32_C(0x4ff21),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ff24): { /* cmp ah, 0xaa */ tick(s,UINT32_C(0x4ff24),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff27): { /* jne 0x4ff33 */ tick(s,UINT32_C(0x4ff27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ff33);return;} }
case UINT32_C(0x4ff29): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ff29),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ff2c): { /* mov dword ptr [0x70ac8], eax */ tick(s,UINT32_C(0x4ff2c),5); wr(s,(sb(s,3)+(UINT32_C(0x70ac8))),s->r[0],32); }
case UINT32_C(0x4ff31): { /* jmp 0x4fee1 */ tick(s,UINT32_C(0x4ff31),2); s->ip=UINT32_C(0x4fee1);return; }
case UINT32_C(0x4ff33): { /* cmp ah, 0x1d */ tick(s,UINT32_C(0x4ff33),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff36): { /* je 0x4ff3d */ tick(s,UINT32_C(0x4ff36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ff3d);return;} }
case UINT32_C(0x4ff38): { /* cmp ah, 0x7f */ tick(s,UINT32_C(0x4ff38),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff3b): { /* jne 0x4ff80 */ tick(s,UINT32_C(0x4ff3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ff80);return;} }
case UINT32_C(0x4ff3d): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ff3d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4ff40): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x4ff40),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ff42): { /* cmp bh, 0xa0 */ tick(s,UINT32_C(0x4ff42),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff45): { /* jne 0x4ff54 */ tick(s,UINT32_C(0x4ff45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ff54);return;} }
case UINT32_C(0x4ff47): { /* mov bl, 1 */ tick(s,UINT32_C(0x4ff47),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ff49): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4ff49),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ff4c): { /* mov edi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ff4c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ff4f): { /* jmp 0x50026 */ tick(s,UINT32_C(0x4ff4f),5); s->ip=UINT32_C(0x50026);return; }
case UINT32_C(0x4ff54): { /* xor edx, edx */ tick(s,UINT32_C(0x4ff54),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ff56): { /* mov dl, bh */ tick(s,UINT32_C(0x4ff56),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ff58): { /* mov bh, byte ptr [edx + 0x6a3b8] */ tick(s,UINT32_C(0x4ff58),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ff5e): { /* test bh, 2 */ tick(s,UINT32_C(0x4ff5e),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ff61): { /* je 0x50026 */ tick(s,UINT32_C(0x4ff61),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50026);return;} }
case UINT32_C(0x4ff67): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ff67),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ff6a): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x4ff6a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff6d): { /* jne 0x50026 */ tick(s,UINT32_C(0x4ff6d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50026);return;} }
case UINT32_C(0x4ff73): { /* mov bl, 1 */ tick(s,UINT32_C(0x4ff73),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ff75): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4ff75),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ff78): { /* mov byte ptr [ebp - 0xc], bl */ tick(s,UINT32_C(0x4ff78),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ff7b): { /* jmp 0x50026 */ tick(s,UINT32_C(0x4ff7b),5); s->ip=UINT32_C(0x50026);return; }
case UINT32_C(0x4ff80): { /* cmp ah, 0xa0 */ tick(s,UINT32_C(0x4ff80),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff83): { /* jne 0x4ff91 */ tick(s,UINT32_C(0x4ff83),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ff91);return;} }
case UINT32_C(0x4ff85): { /* mov bl, 1 */ tick(s,UINT32_C(0x4ff85),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ff87): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x4ff87),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4ff8a): { /* xor edi, edi */ tick(s,UINT32_C(0x4ff8a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ff8c): { /* jmp 0x50026 */ tick(s,UINT32_C(0x4ff8c),5); s->ip=UINT32_C(0x50026);return; }
case UINT32_C(0x4ff91): { /* cmp ah, 0xa8 */ tick(s,UINT32_C(0x4ff91),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff94): { /* jne 0x4ffaf */ tick(s,UINT32_C(0x4ff94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ffaf);return;} }
case UINT32_C(0x4ff96): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ff96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ff99): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x4ff99),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ff9c): { /* jne 0x50026 */ tick(s,UINT32_C(0x4ff9c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50026);return;} }
case UINT32_C(0x4ffa2): { /* mov bl, 1 */ tick(s,UINT32_C(0x4ffa2),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ffa4): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4ffa4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ffa7): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x4ffa7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4ffaa): { /* jmp 0x50026 */ tick(s,UINT32_C(0x4ffaa),5); s->ip=UINT32_C(0x50026);return; }
case UINT32_C(0x4ffaf): { /* cmp ah, 0xa6 */ tick(s,UINT32_C(0x4ffaf),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffb2): { /* jne 0x50026 */ tick(s,UINT32_C(0x4ffb2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50026);return;} }
case UINT32_C(0x4ffb8): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ffb8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ffbb): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4ffbb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ffbd): { /* cmp dl, 0xa0 */ tick(s,UINT32_C(0x4ffbd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffc0): { /* jne 0x4ffc9 */ tick(s,UINT32_C(0x4ffc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ffc9);return;} }
case UINT32_C(0x4ffc2): { /* mov bl, 1 */ tick(s,UINT32_C(0x4ffc2),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ffc4): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4ffc4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ffc7): { /* jmp 0x5001e */ tick(s,UINT32_C(0x4ffc7),2); s->ip=UINT32_C(0x5001e);return; }
case UINT32_C(0x4ffc9): { /* cmp dl, 0x3c */ tick(s,UINT32_C(0x4ffc9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffcc): { /* jb 0x50004 */ tick(s,UINT32_C(0x4ffcc),2); if((s->flags&CF)){s->ip=UINT32_C(0x50004);return;} }
case UINT32_C(0x4ffce): { /* cmp dl, 0x45 */ tick(s,UINT32_C(0x4ffce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffd1): { /* ja 0x50004 */ tick(s,UINT32_C(0x4ffd1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x50004);return;} }
case UINT32_C(0x4ffd3): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4ffd3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4ffd6): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x4ffd6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffd9): { /* je 0x4ffe3 */ tick(s,UINT32_C(0x4ffd9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ffe3);return;} }
case UINT32_C(0x4ffdb): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4ffdb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4ffde): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x4ffde),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffe1): { /* jne 0x5001e */ tick(s,UINT32_C(0x4ffe1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5001e);return;} }
case UINT32_C(0x4ffe3): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ffe3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ffe6): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4ffe6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4ffe9): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x4ffe9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ffec): { /* je 0x4fff1 */ tick(s,UINT32_C(0x4ffec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fff1);return;} }
case UINT32_C(0x4ffee): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4ffee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4fff1): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4fff1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4fff4): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4fff4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4fff7): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4fff7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fffa): { /* jne 0x50000 */ tick(s,UINT32_C(0x4fffa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50000);return;} }
case UINT32_C(0x4fffc): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4fffc),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x50000);return;
default: fail(s,"untranslated instruction address"); }}
