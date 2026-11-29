static void page_39(CPU *s) { switch(s->ip) {
case UINT32_C(0x39000): { /* ret  */ tick(s,UINT32_C(0x39000),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39001): { /* test al, 0x20 */ tick(s,UINT32_C(0x39001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x39003): { /* je 0x39019 */ tick(s,UINT32_C(0x39003),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39019);return;} }
case UINT32_C(0x39005): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x39005),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3900a): { /* push eax */ tick(s,UINT32_C(0x3900a),1); push(s,s->r[0],32); }
case UINT32_C(0x3900b): { /* push 0x39 */ tick(s,UINT32_C(0x3900b),2); push(s,UINT32_C(0x39),32); }
case UINT32_C(0x3900d): { /* call 0x2f6c0 */ tick(s,UINT32_C(0x3900d),5); uint32_t target=UINT32_C(0x2f6c0);push(s,UINT32_C(0x39012),32);s->ip=target;return; }
case UINT32_C(0x39012): { /* add esp, 8 */ tick(s,UINT32_C(0x39012),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39015): { /* and byte ptr [ebx + 4], 0xdf */ tick(s,UINT32_C(0x39015),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x39019): { /* pop ebx */ tick(s,UINT32_C(0x39019),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3901a): { /* ret  */ tick(s,UINT32_C(0x3901a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3901c): { /* push ebx */ tick(s,UINT32_C(0x3901c),1); push(s,s->r[3],32); }
case UINT32_C(0x3901d): { /* sub esp, 4 */ tick(s,UINT32_C(0x3901d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39020): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x39020),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x39024): { /* push ebx */ tick(s,UINT32_C(0x39024),1); push(s,s->r[3],32); }
case UINT32_C(0x39025): { /* call 0x16a54 */ tick(s,UINT32_C(0x39025),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3902a),32);s->ip=target;return; }
case UINT32_C(0x3902a): { /* add esp, 4 */ tick(s,UINT32_C(0x3902a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3902d): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x3902d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x39031): { /* je 0x39071 */ tick(s,UINT32_C(0x39031),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39071);return;} }
case UINT32_C(0x39033): { /* push ebx */ tick(s,UINT32_C(0x39033),1); push(s,s->r[3],32); }
case UINT32_C(0x39034): { /* call 0x16ba8 */ tick(s,UINT32_C(0x39034),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x39039),32);s->ip=target;return; }
case UINT32_C(0x39039): { /* add esp, 4 */ tick(s,UINT32_C(0x39039),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3903c): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3903c),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3903f): { /* test al, 8 */ tick(s,UINT32_C(0x3903f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x39041): { /* je 0x39057 */ tick(s,UINT32_C(0x39041),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39057);return;} }
case UINT32_C(0x39043): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x39043),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x39048): { /* push eax */ tick(s,UINT32_C(0x39048),1); push(s,s->r[0],32); }
case UINT32_C(0x39049): { /* push 0x37 */ tick(s,UINT32_C(0x39049),2); push(s,UINT32_C(0x37),32); }
case UINT32_C(0x3904b): { /* call 0x2f6c0 */ tick(s,UINT32_C(0x3904b),5); uint32_t target=UINT32_C(0x2f6c0);push(s,UINT32_C(0x39050),32);s->ip=target;return; }
case UINT32_C(0x39050): { /* add esp, 8 */ tick(s,UINT32_C(0x39050),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39053): { /* and byte ptr [ebx + 4], 0xf7 */ tick(s,UINT32_C(0x39053),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x39057): { /* test byte ptr [esp], 4 */ tick(s,UINT32_C(0x39057),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3905b): { /* je 0x39071 */ tick(s,UINT32_C(0x3905b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39071);return;} }
case UINT32_C(0x3905d): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3905d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x39062): { /* push eax */ tick(s,UINT32_C(0x39062),1); push(s,s->r[0],32); }
case UINT32_C(0x39063): { /* push 0x36 */ tick(s,UINT32_C(0x39063),2); push(s,UINT32_C(0x36),32); }
case UINT32_C(0x39065): { /* call 0x2f6c0 */ tick(s,UINT32_C(0x39065),5); uint32_t target=UINT32_C(0x2f6c0);push(s,UINT32_C(0x3906a),32);s->ip=target;return; }
case UINT32_C(0x3906a): { /* add esp, 8 */ tick(s,UINT32_C(0x3906a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3906d): { /* and byte ptr [ebx + 4], 0xfb */ tick(s,UINT32_C(0x3906d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,8); }
case UINT32_C(0x39071): { /* add esp, 4 */ tick(s,UINT32_C(0x39071),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39074): { /* pop ebx */ tick(s,UINT32_C(0x39074),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39075): { /* ret  */ tick(s,UINT32_C(0x39075),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39078): { /* push esi */ tick(s,UINT32_C(0x39078),1); push(s,s->r[6],32); }
case UINT32_C(0x39079): { /* push edi */ tick(s,UINT32_C(0x39079),1); push(s,s->r[7],32); }
case UINT32_C(0x3907a): { /* cmp dword ptr [0x6c0e0], 0 */ tick(s,UINT32_C(0x3907a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0e0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39081): { /* je 0x39093 */ tick(s,UINT32_C(0x39081),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39093);return;} }
case UINT32_C(0x39083): { /* mov eax, dword ptr [0x6c0e0] */ tick(s,UINT32_C(0x39083),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0e0))),32)); }
case UINT32_C(0x39088): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x39088),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x3908b): { /* mov dword ptr [0x6c0e0], edx */ tick(s,UINT32_C(0x3908b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0e0))),s->r[2],32); }
case UINT32_C(0x39091): { /* jmp 0x3909d */ tick(s,UINT32_C(0x39091),2); s->ip=UINT32_C(0x3909d);return; }
case UINT32_C(0x39093): { /* push 0xa */ tick(s,UINT32_C(0x39093),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x39095): { /* call 0x20050 */ tick(s,UINT32_C(0x39095),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3909a),32);s->ip=target;return; }
case UINT32_C(0x3909a): { /* add esp, 4 */ tick(s,UINT32_C(0x3909a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3909d): { /* mov edi, eax */ tick(s,UINT32_C(0x3909d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3909f): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x3909f),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x390a3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x390a3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x390a4): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x390a4),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x390a5): { /* mov dl, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x390a5),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a9): { /* mov byte ptr [eax + 5], dl */ tick(s,UINT32_C(0x390a9),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390ac): { /* mov edx, dword ptr [0x6c0dc] */ tick(s,UINT32_C(0x390ac),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0dc))),32)); }
case UINT32_C(0x390b2): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x390b2),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x390b5): { /* mov dword ptr [0x6c0dc], eax */ tick(s,UINT32_C(0x390b5),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0dc))),s->r[0],32); }
case UINT32_C(0x390ba): { /* pop edi */ tick(s,UINT32_C(0x390ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x390bb): { /* pop esi */ tick(s,UINT32_C(0x390bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x390bc): { /* ret  */ tick(s,UINT32_C(0x390bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x390c0): { /* mov eax, dword ptr [0x6c0dc] */ tick(s,UINT32_C(0x390c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0dc))),32)); }
case UINT32_C(0x390c5): { /* mov edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x390c5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x390c8): { /* mov dword ptr [0x6c0dc], edx */ tick(s,UINT32_C(0x390c8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0dc))),s->r[2],32); }
case UINT32_C(0x390ce): { /* mov edx, dword ptr [0x6c0e0] */ tick(s,UINT32_C(0x390ce),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0e0))),32)); }
case UINT32_C(0x390d4): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x390d4),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x390d7): { /* mov dword ptr [0x6c0e0], eax */ tick(s,UINT32_C(0x390d7),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0e0))),s->r[0],32); }
case UINT32_C(0x390dc): { /* ret  */ tick(s,UINT32_C(0x390dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x390e0): { /* push edi */ tick(s,UINT32_C(0x390e0),1); push(s,s->r[7],32); }
case UINT32_C(0x390e1): { /* sub esp, 8 */ tick(s,UINT32_C(0x390e1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x390e4): { /* mov eax, esi */ tick(s,UINT32_C(0x390e4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x390e6): { /* mov esi, dword ptr [0x6c0dc] */ tick(s,UINT32_C(0x390e6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0dc))),32)); }
case UINT32_C(0x390ec): { /* mov edi, esp */ tick(s,UINT32_C(0x390ec),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x390ee): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x390ee),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x390ef): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x390ef),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x390f0): { /* mov edi, eax */ tick(s,UINT32_C(0x390f0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x390f2): { /* mov esi, esp */ tick(s,UINT32_C(0x390f2),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x390f4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x390f4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x390f5): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x390f5),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x390f6): { /* add esp, 8 */ tick(s,UINT32_C(0x390f6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x390f9): { /* pop edi */ tick(s,UINT32_C(0x390f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x390fa): { /* ret  */ tick(s,UINT32_C(0x390fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x390fc): { /* mov eax, dword ptr [0x6c0dc] */ tick(s,UINT32_C(0x390fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0dc))),32)); }
case UINT32_C(0x39101): { /* movsx eax, byte ptr [eax + 5] */ tick(s,UINT32_C(0x39101),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),8),8)); }
case UINT32_C(0x39105): { /* ret  */ tick(s,UINT32_C(0x39105),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39108): { /* cmp dword ptr [0x6c0dc], 0 */ tick(s,UINT32_C(0x39108),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0dc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3910f): { /* sete al */ tick(s,UINT32_C(0x3910f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39112): { /* movzx eax, al */ tick(s,UINT32_C(0x39112),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x39115): { /* ret  */ tick(s,UINT32_C(0x39115),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39118): { /* adc byte ptr [ecx - 0x6eb6fffd], 3 */ tick(s,UINT32_C(0x39118),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x91490003) + s->r[1])),8),b=UINT32_C(0x3),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x91490003) + s->r[1])),v,8); }
case UINT32_C(0x3911f): { /* add byte ptr [edx - 0x6f], dl */ tick(s,UINT32_C(0x3911f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff91) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff91) + s->r[2])),v,8); }
case UINT32_C(0x39122): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39122),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39124): { /* pop ebx */ tick(s,UINT32_C(0x39124),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39125): { /* xchg ecx, eax */ tick(s,UINT32_C(0x39125),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x39126): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x39126),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39128): { /* xchg ecx, eax */ tick(s,UINT32_C(0x39128),2); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x3912a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3912a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3912c): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x3912c),1); fail(s,"unsupported insd"); }
case UINT32_C(0x3912d): { /* xchg ecx, eax */ tick(s,UINT32_C(0x3912d),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x3912e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3912e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39130): { /* push ebx */ tick(s,UINT32_C(0x39130),1); push(s,s->r[3],32); }
case UINT32_C(0x39131): { /* push esi */ tick(s,UINT32_C(0x39131),1); push(s,s->r[6],32); }
case UINT32_C(0x39132): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x39132),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x39136): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x39136),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3913a): { /* cmp al, 5 */ tick(s,UINT32_C(0x3913a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3913c): { /* ja 0x39180 */ tick(s,UINT32_C(0x3913c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x39180);return;} }
case UINT32_C(0x3913e): { /* movzx ebx, al */ tick(s,UINT32_C(0x3913e),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x39141): { /* jmp dword ptr cs:[ebx*4 + 0x39118] */ tick(s,UINT32_C(0x39141),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x39118) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x39149): { /* push 0x57 */ tick(s,UINT32_C(0x39149),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3914b): { /* push 0x64210 */ tick(s,UINT32_C(0x3914b),5); push(s,UINT32_C(0x64210),32); }
case UINT32_C(0x39150): { /* jmp 0x39174 */ tick(s,UINT32_C(0x39150),2); s->ip=UINT32_C(0x39174);return; }
case UINT32_C(0x39152): { /* push 0x57 */ tick(s,UINT32_C(0x39152),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x39154): { /* push 0x64218 */ tick(s,UINT32_C(0x39154),5); push(s,UINT32_C(0x64218),32); }
case UINT32_C(0x39159): { /* jmp 0x39174 */ tick(s,UINT32_C(0x39159),2); s->ip=UINT32_C(0x39174);return; }
case UINT32_C(0x3915b): { /* push 0x57 */ tick(s,UINT32_C(0x3915b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3915d): { /* push 0x64220 */ tick(s,UINT32_C(0x3915d),5); push(s,UINT32_C(0x64220),32); }
case UINT32_C(0x39162): { /* jmp 0x39174 */ tick(s,UINT32_C(0x39162),2); s->ip=UINT32_C(0x39174);return; }
case UINT32_C(0x39164): { /* push 0x57 */ tick(s,UINT32_C(0x39164),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x39166): { /* push 0x64228 */ tick(s,UINT32_C(0x39166),5); push(s,UINT32_C(0x64228),32); }
case UINT32_C(0x3916b): { /* jmp 0x39174 */ tick(s,UINT32_C(0x3916b),2); s->ip=UINT32_C(0x39174);return; }
case UINT32_C(0x3916d): { /* push 0x57 */ tick(s,UINT32_C(0x3916d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3916f): { /* push 0x64234 */ tick(s,UINT32_C(0x3916f),5); push(s,UINT32_C(0x64234),32); }
case UINT32_C(0x39174): { /* movzx eax, si */ tick(s,UINT32_C(0x39174),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x39177): { /* push eax */ tick(s,UINT32_C(0x39177),1); push(s,s->r[0],32); }
case UINT32_C(0x39178): { /* call 0x2fe64 */ tick(s,UINT32_C(0x39178),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x3917d),32);s->ip=target;return; }
case UINT32_C(0x3917d): { /* add esp, 0xc */ tick(s,UINT32_C(0x3917d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39180): { /* mov ebx, dword ptr [esp + 0x11] */ tick(s,UINT32_C(0x39180),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),32)); }
case UINT32_C(0x39184): { /* cmp word ptr [ebx], 0xc */ tick(s,UINT32_C(0x39184),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x39188): { /* jne 0x39221 */ tick(s,UINT32_C(0x39188),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39221);return;} }
case UINT32_C(0x3918e): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3918e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x39191): { /* test bl, 1 */ tick(s,UINT32_C(0x39191),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x39194): { /* je 0x391a9 */ tick(s,UINT32_C(0x39194),2); if((s->flags&ZF)){s->ip=UINT32_C(0x391a9);return;} }
case UINT32_C(0x39196): { /* push 0x57 */ tick(s,UINT32_C(0x39196),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x39198): { /* push 0x641dc */ tick(s,UINT32_C(0x39198),5); push(s,UINT32_C(0x641dc),32); }
case UINT32_C(0x3919d): { /* movzx eax, si */ tick(s,UINT32_C(0x3919d),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x391a0): { /* push eax */ tick(s,UINT32_C(0x391a0),1); push(s,s->r[0],32); }
case UINT32_C(0x391a1): { /* call 0x2fe64 */ tick(s,UINT32_C(0x391a1),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x391a6),32);s->ip=target;return; }
case UINT32_C(0x391a6): { /* add esp, 0xc */ tick(s,UINT32_C(0x391a6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x391a9): { /* test bl, 2 */ tick(s,UINT32_C(0x391a9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x391ac): { /* je 0x391c1 */ tick(s,UINT32_C(0x391ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x391c1);return;} }
case UINT32_C(0x391ae): { /* push 0x45 */ tick(s,UINT32_C(0x391ae),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x391b0): { /* push 0x641e4 */ tick(s,UINT32_C(0x391b0),5); push(s,UINT32_C(0x641e4),32); }
case UINT32_C(0x391b5): { /* movzx eax, si */ tick(s,UINT32_C(0x391b5),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x391b8): { /* push eax */ tick(s,UINT32_C(0x391b8),1); push(s,s->r[0],32); }
case UINT32_C(0x391b9): { /* call 0x2fe64 */ tick(s,UINT32_C(0x391b9),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x391be),32);s->ip=target;return; }
case UINT32_C(0x391be): { /* add esp, 0xc */ tick(s,UINT32_C(0x391be),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x391c1): { /* test bl, 4 */ tick(s,UINT32_C(0x391c1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x391c4): { /* je 0x391d9 */ tick(s,UINT32_C(0x391c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x391d9);return;} }
case UINT32_C(0x391c6): { /* push 0x57 */ tick(s,UINT32_C(0x391c6),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x391c8): { /* push 0x641f0 */ tick(s,UINT32_C(0x391c8),5); push(s,UINT32_C(0x641f0),32); }
case UINT32_C(0x391cd): { /* movzx eax, si */ tick(s,UINT32_C(0x391cd),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x391d0): { /* push eax */ tick(s,UINT32_C(0x391d0),1); push(s,s->r[0],32); }
case UINT32_C(0x391d1): { /* call 0x2fe64 */ tick(s,UINT32_C(0x391d1),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x391d6),32);s->ip=target;return; }
case UINT32_C(0x391d6): { /* add esp, 0xc */ tick(s,UINT32_C(0x391d6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x391d9): { /* test bl, 8 */ tick(s,UINT32_C(0x391d9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x391dc): { /* je 0x391f1 */ tick(s,UINT32_C(0x391dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x391f1);return;} }
case UINT32_C(0x391de): { /* push 0x57 */ tick(s,UINT32_C(0x391de),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x391e0): { /* push 0x641f8 */ tick(s,UINT32_C(0x391e0),5); push(s,UINT32_C(0x641f8),32); }
case UINT32_C(0x391e5): { /* movzx eax, si */ tick(s,UINT32_C(0x391e5),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x391e8): { /* push eax */ tick(s,UINT32_C(0x391e8),1); push(s,s->r[0],32); }
case UINT32_C(0x391e9): { /* call 0x2fe64 */ tick(s,UINT32_C(0x391e9),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x391ee),32);s->ip=target;return; }
case UINT32_C(0x391ee): { /* add esp, 0xc */ tick(s,UINT32_C(0x391ee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x391f1): { /* test bl, 0x10 */ tick(s,UINT32_C(0x391f1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x391f4): { /* je 0x39209 */ tick(s,UINT32_C(0x391f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39209);return;} }
case UINT32_C(0x391f6): { /* push 0x57 */ tick(s,UINT32_C(0x391f6),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x391f8): { /* push 0x64204 */ tick(s,UINT32_C(0x391f8),5); push(s,UINT32_C(0x64204),32); }
case UINT32_C(0x391fd): { /* movzx eax, si */ tick(s,UINT32_C(0x391fd),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x39200): { /* push eax */ tick(s,UINT32_C(0x39200),1); push(s,s->r[0],32); }
case UINT32_C(0x39201): { /* call 0x2fe64 */ tick(s,UINT32_C(0x39201),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x39206),32);s->ip=target;return; }
case UINT32_C(0x39206): { /* add esp, 0xc */ tick(s,UINT32_C(0x39206),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39209): { /* test bl, 0x20 */ tick(s,UINT32_C(0x39209),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3920c): { /* je 0x39221 */ tick(s,UINT32_C(0x3920c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39221);return;} }
case UINT32_C(0x3920e): { /* push 0x57 */ tick(s,UINT32_C(0x3920e),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x39210): { /* push 0x6420c */ tick(s,UINT32_C(0x39210),5); push(s,UINT32_C(0x6420c),32); }
case UINT32_C(0x39215): { /* movzx ebx, si */ tick(s,UINT32_C(0x39215),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x39218): { /* push ebx */ tick(s,UINT32_C(0x39218),1); push(s,s->r[3],32); }
case UINT32_C(0x39219): { /* call 0x2fe64 */ tick(s,UINT32_C(0x39219),5); uint32_t target=UINT32_C(0x2fe64);push(s,UINT32_C(0x3921e),32);s->ip=target;return; }
case UINT32_C(0x3921e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3921e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39221): { /* pop esi */ tick(s,UINT32_C(0x39221),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39222): { /* pop ebx */ tick(s,UINT32_C(0x39222),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39223): { /* ret  */ tick(s,UINT32_C(0x39223),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39230): { /* call 0x17b70 */ tick(s,UINT32_C(0x39230),5); uint32_t target=UINT32_C(0x17b70);push(s,UINT32_C(0x39235),32);s->ip=target;return; }
case UINT32_C(0x39235): { /* call 0x395cc */ tick(s,UINT32_C(0x39235),5); uint32_t target=UINT32_C(0x395cc);push(s,UINT32_C(0x3923a),32);s->ip=target;return; }
case UINT32_C(0x3923a): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3923a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3923f): { /* mov dword ptr [0x6cc34], eax */ tick(s,UINT32_C(0x3923f),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc34))),s->r[0],32); }
case UINT32_C(0x39244): { /* mov al, byte ptr [0x6ff48] */ tick(s,UINT32_C(0x39244),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff48))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39249): { /* mov byte ptr [0x6cc3a], al */ tick(s,UINT32_C(0x39249),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc3a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3924e): { /* mov al, byte ptr [0x6ff4d] */ tick(s,UINT32_C(0x3924e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff4d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39253): { /* mov byte ptr [0x6f4a3], al */ tick(s,UINT32_C(0x39253),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a3))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39258): { /* mov al, byte ptr [0x6ff4e] */ tick(s,UINT32_C(0x39258),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff4e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3925d): { /* mov byte ptr [0x6f4a4], al */ tick(s,UINT32_C(0x3925d),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39262): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x39262),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39269): { /* je 0x392aa */ tick(s,UINT32_C(0x39269),2); if((s->flags&ZF)){s->ip=UINT32_C(0x392aa);return;} }
case UINT32_C(0x3926b): { /* cmp byte ptr [0x6ff48], 0 */ tick(s,UINT32_C(0x3926b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39272): { /* jne 0x392aa */ tick(s,UINT32_C(0x39272),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x392aa);return;} }
case UINT32_C(0x39274): { /* mov byte ptr [0x6cc39], 1 */ tick(s,UINT32_C(0x39274),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),UINT32_C(0x1),8); }
case UINT32_C(0x3927b): { /* mov al, byte ptr [0x6ff4a] */ tick(s,UINT32_C(0x3927b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff4a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39280): { /* mov byte ptr [0x6cc38], al */ tick(s,UINT32_C(0x39280),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc38))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39285): { /* mov al, byte ptr [0x6ff56] */ tick(s,UINT32_C(0x39285),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff56))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3928a): { /* mov byte ptr [0x6cc3b], al */ tick(s,UINT32_C(0x3928a),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc3b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3928f): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3928f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x39294): { /* mov dword ptr [0x6f49d], eax */ tick(s,UINT32_C(0x39294),5); wr(s,(sb(s,3)+(UINT32_C(0x6f49d))),s->r[0],32); }
case UINT32_C(0x39299): { /* mov byte ptr [0x6f4a1], 1 */ tick(s,UINT32_C(0x39299),7); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),UINT32_C(0x1),8); }
case UINT32_C(0x392a0): { /* mov al, byte ptr [0x6ff4c] */ tick(s,UINT32_C(0x392a0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff4c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x392a5): { /* mov byte ptr [0x6f4a2], al */ tick(s,UINT32_C(0x392a5),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a2))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x392aa): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x392aa),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x392ae): { /* call 0x246e4 */ tick(s,UINT32_C(0x392ae),5); uint32_t target=UINT32_C(0x246e4);push(s,UINT32_C(0x392b3),32);s->ip=target;return; }
case UINT32_C(0x392b3): { /* add esp, 4 */ tick(s,UINT32_C(0x392b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x392b6): { /* ret  */ tick(s,UINT32_C(0x392b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x392b8): { /* movzx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x392b8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)); }
case UINT32_C(0x392bd): { /* push eax */ tick(s,UINT32_C(0x392bd),1); push(s,s->r[0],32); }
case UINT32_C(0x392be): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x392be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x392c2): { /* call 0x26f04 */ tick(s,UINT32_C(0x392c2),5); uint32_t target=UINT32_C(0x26f04);push(s,UINT32_C(0x392c7),32);s->ip=target;return; }
case UINT32_C(0x392c7): { /* add esp, 8 */ tick(s,UINT32_C(0x392c7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x392ca): { /* ret  */ tick(s,UINT32_C(0x392ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x392cc): { /* sub esp, 4 */ tick(s,UINT32_C(0x392cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x392cf): { /* call 0x247a4 */ tick(s,UINT32_C(0x392cf),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x392d4),32);s->ip=target;return; }
case UINT32_C(0x392d4): { /* cmp byte ptr [0x6f488], 0x18 */ tick(s,UINT32_C(0x392d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x392db): { /* je 0x392ef */ tick(s,UINT32_C(0x392db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x392ef);return;} }
case UINT32_C(0x392dd): { /* cmp byte ptr [0x6f488], 0x19 */ tick(s,UINT32_C(0x392dd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x392e4): { /* jne 0x392ff */ tick(s,UINT32_C(0x392e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x392ff);return;} }
case UINT32_C(0x392e6): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x392e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x392ed): { /* je 0x392ff */ tick(s,UINT32_C(0x392ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x392ff);return;} }
case UINT32_C(0x392ef): { /* cmp byte ptr [0x6f496], 0 */ tick(s,UINT32_C(0x392ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f496))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x392f6): { /* je 0x392ff */ tick(s,UINT32_C(0x392f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x392ff);return;} }
case UINT32_C(0x392f8): { /* call 0x3c9cc */ tick(s,UINT32_C(0x392f8),5); uint32_t target=UINT32_C(0x3c9cc);push(s,UINT32_C(0x392fd),32);s->ip=target;return; }
case UINT32_C(0x392fd): { /* jmp 0x392d4 */ tick(s,UINT32_C(0x392fd),2); s->ip=UINT32_C(0x392d4);return; }
case UINT32_C(0x392ff): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x392ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x39306): { /* jne 0x39373 */ tick(s,UINT32_C(0x39306),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39373);return;} }
case UINT32_C(0x39308): { /* mov eax, esp */ tick(s,UINT32_C(0x39308),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3930a): { /* push eax */ tick(s,UINT32_C(0x3930a),1); push(s,s->r[0],32); }
case UINT32_C(0x3930b): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3930b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x39311): { /* call 0x395e0 */ tick(s,UINT32_C(0x39311),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x39316),32);s->ip=target;return; }
case UINT32_C(0x39316): { /* add esp, 8 */ tick(s,UINT32_C(0x39316),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39319): { /* test al, al */ tick(s,UINT32_C(0x39319),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3931b): { /* je 0x39373 */ tick(s,UINT32_C(0x3931b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39373);return;} }
case UINT32_C(0x3931d): { /* cmp byte ptr [0x6cc4c], 0 */ tick(s,UINT32_C(0x3931d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39324): { /* jne 0x3932f */ tick(s,UINT32_C(0x39324),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3932f);return;} }
case UINT32_C(0x39326): { /* cmp byte ptr [0x6c0fc], 0 */ tick(s,UINT32_C(0x39326),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3932d): { /* je 0x39373 */ tick(s,UINT32_C(0x3932d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39373);return;} }
case UINT32_C(0x3932f): { /* cmp byte ptr [0x6ff55], 0 */ tick(s,UINT32_C(0x3932f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff55))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39336): { /* je 0x3935e */ tick(s,UINT32_C(0x39336),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3935e);return;} }
case UINT32_C(0x39338): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x39338),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x3933f): { /* push eax */ tick(s,UINT32_C(0x3933f),1); push(s,s->r[0],32); }
case UINT32_C(0x39340): { /* movzx eax, byte ptr [0x6cc49] */ tick(s,UINT32_C(0x39340),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8)); }
case UINT32_C(0x39347): { /* push eax */ tick(s,UINT32_C(0x39347),1); push(s,s->r[0],32); }
case UINT32_C(0x39348): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x39348),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x3934f): { /* push eax */ tick(s,UINT32_C(0x3934f),1); push(s,s->r[0],32); }
case UINT32_C(0x39350): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x39350),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x39356): { /* call 0x48b0c */ tick(s,UINT32_C(0x39356),5); uint32_t target=UINT32_C(0x48b0c);push(s,UINT32_C(0x3935b),32);s->ip=target;return; }
case UINT32_C(0x3935b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3935b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3935e): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3935e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x39361): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x39361),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x39363): { /* call 0x3a2c4 */ tick(s,UINT32_C(0x39363),5); uint32_t target=UINT32_C(0x3a2c4);push(s,UINT32_C(0x39368),32);s->ip=target;return; }
case UINT32_C(0x39368): { /* add esp, 4 */ tick(s,UINT32_C(0x39368),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3936b): { /* test al, al */ tick(s,UINT32_C(0x3936b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3936d): { /* je 0x392cf */ tick(s,UINT32_C(0x3936d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x392cf);return;} }
case UINT32_C(0x39373): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x39373),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3937a): { /* jne 0x39381 */ tick(s,UINT32_C(0x3937a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39381);return;} }
case UINT32_C(0x3937c): { /* call 0x3c9cc */ tick(s,UINT32_C(0x3937c),5); uint32_t target=UINT32_C(0x3c9cc);push(s,UINT32_C(0x39381),32);s->ip=target;return; }
case UINT32_C(0x39381): { /* mov byte ptr [0x6c0fc], 0 */ tick(s,UINT32_C(0x39381),7); wr(s,(sb(s,3)+(UINT32_C(0x6c0fc))),UINT32_C(0x0),8); }
case UINT32_C(0x39388): { /* add esp, 4 */ tick(s,UINT32_C(0x39388),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3938b): { /* ret  */ tick(s,UINT32_C(0x3938b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3938c): { /* push ebx */ tick(s,UINT32_C(0x3938c),1); push(s,s->r[3],32); }
case UINT32_C(0x3938d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3938d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x39391): { /* call 0x49de3 */ tick(s,UINT32_C(0x39391),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x39396),32);s->ip=target;return; }
case UINT32_C(0x39396): { /* add esp, 4 */ tick(s,UINT32_C(0x39396),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39399): { /* add eax, 0x1e */ tick(s,UINT32_C(0x39399),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3939c): { /* push eax */ tick(s,UINT32_C(0x3939c),1); push(s,s->r[0],32); }
case UINT32_C(0x3939d): { /* call 0x20050 */ tick(s,UINT32_C(0x3939d),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x393a2),32);s->ip=target;return; }
case UINT32_C(0x393a2): { /* mov ebx, eax */ tick(s,UINT32_C(0x393a2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x393a4): { /* add esp, 4 */ tick(s,UINT32_C(0x393a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x393a7): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x393a7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x393ab): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x393ab),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x393af): { /* push 0x6423c */ tick(s,UINT32_C(0x393af),5); push(s,UINT32_C(0x6423c),32); }
case UINT32_C(0x393b4): { /* push eax */ tick(s,UINT32_C(0x393b4),1); push(s,s->r[0],32); }
case UINT32_C(0x393b5): { /* call 0x4a279 */ tick(s,UINT32_C(0x393b5),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x393ba),32);s->ip=target;return; }
case UINT32_C(0x393ba): { /* add esp, 0x10 */ tick(s,UINT32_C(0x393ba),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x393bd): { /* push ebx */ tick(s,UINT32_C(0x393bd),1); push(s,s->r[3],32); }
case UINT32_C(0x393be): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x393be),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x393c4): { /* call 0x11d10 */ tick(s,UINT32_C(0x393c4),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x393c9),32);s->ip=target;return; }
case UINT32_C(0x393c9): { /* add esp, 8 */ tick(s,UINT32_C(0x393c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x393cc): { /* pop ebx */ tick(s,UINT32_C(0x393cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x393cd): { /* ret  */ tick(s,UINT32_C(0x393cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x393d0): { /* push ebx */ tick(s,UINT32_C(0x393d0),1); push(s,s->r[3],32); }
case UINT32_C(0x393d1): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x393d1),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x393d6): { /* jne 0x393e0 */ tick(s,UINT32_C(0x393d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x393e0);return;} }
case UINT32_C(0x393d8): { /* mov dword ptr [esp + 0xc], 0x6424c */ tick(s,UINT32_C(0x393d8),8); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x6424c),32); }
case UINT32_C(0x393e0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x393e0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x393e4): { /* call 0x49de3 */ tick(s,UINT32_C(0x393e4),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x393e9),32);s->ip=target;return; }
case UINT32_C(0x393e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x393e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x393eb): { /* add esp, 4 */ tick(s,UINT32_C(0x393eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x393ee): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x393ee),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x393f2): { /* call 0x49de3 */ tick(s,UINT32_C(0x393f2),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x393f7),32);s->ip=target;return; }
case UINT32_C(0x393f7): { /* add esp, 4 */ tick(s,UINT32_C(0x393f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x393fa): { /* add eax, ebx */ tick(s,UINT32_C(0x393fa),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x393fc): { /* add eax, 0x14 */ tick(s,UINT32_C(0x393fc),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x393ff): { /* push eax */ tick(s,UINT32_C(0x393ff),1); push(s,s->r[0],32); }
case UINT32_C(0x39400): { /* call 0x20050 */ tick(s,UINT32_C(0x39400),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x39405),32);s->ip=target;return; }
case UINT32_C(0x39405): { /* mov ebx, eax */ tick(s,UINT32_C(0x39405),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x39407): { /* add esp, 4 */ tick(s,UINT32_C(0x39407),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3940a): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3940a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3940e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3940e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x39412): { /* push 0x64254 */ tick(s,UINT32_C(0x39412),5); push(s,UINT32_C(0x64254),32); }
case UINT32_C(0x39417): { /* push eax */ tick(s,UINT32_C(0x39417),1); push(s,s->r[0],32); }
case UINT32_C(0x39418): { /* call 0x4a279 */ tick(s,UINT32_C(0x39418),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3941d),32);s->ip=target;return; }
case UINT32_C(0x3941d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3941d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39420): { /* push ebx */ tick(s,UINT32_C(0x39420),1); push(s,s->r[3],32); }
case UINT32_C(0x39421): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x39421),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x39427): { /* call 0x11d10 */ tick(s,UINT32_C(0x39427),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x3942c),32);s->ip=target;return; }
case UINT32_C(0x3942c): { /* add esp, 8 */ tick(s,UINT32_C(0x3942c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3942f): { /* pop ebx */ tick(s,UINT32_C(0x3942f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39430): { /* ret  */ tick(s,UINT32_C(0x39430),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39434): { /* push 0x3d */ tick(s,UINT32_C(0x39434),2); push(s,UINT32_C(0x3d),32); }
case UINT32_C(0x39436): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39436),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3943a): { /* call 0x4afc1 */ tick(s,UINT32_C(0x3943a),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x3943f),32);s->ip=target;return; }
case UINT32_C(0x3943f): { /* add esp, 8 */ tick(s,UINT32_C(0x3943f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39442): { /* test eax, eax */ tick(s,UINT32_C(0x39442),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x39444): { /* je 0x39458 */ tick(s,UINT32_C(0x39444),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39458);return;} }
case UINT32_C(0x39446): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x39446),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x39449): { /* inc eax */ tick(s,UINT32_C(0x39449),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3944a): { /* push eax */ tick(s,UINT32_C(0x3944a),1); push(s,s->r[0],32); }
case UINT32_C(0x3944b): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3944b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3944f): { /* call 0x393d0 */ tick(s,UINT32_C(0x3944f),5); uint32_t target=UINT32_C(0x393d0);push(s,UINT32_C(0x39454),32);s->ip=target;return; }
case UINT32_C(0x39454): { /* add esp, 8 */ tick(s,UINT32_C(0x39454),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39457): { /* ret  */ tick(s,UINT32_C(0x39457),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39458): { /* push 1 */ tick(s,UINT32_C(0x39458),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3945a): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3945a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3945e): { /* call 0x3938c */ tick(s,UINT32_C(0x3945e),5); uint32_t target=UINT32_C(0x3938c);push(s,UINT32_C(0x39463),32);s->ip=target;return; }
case UINT32_C(0x39463): { /* add esp, 8 */ tick(s,UINT32_C(0x39463),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39466): { /* ret  */ tick(s,UINT32_C(0x39466),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39468): { /* push ebx */ tick(s,UINT32_C(0x39468),1); push(s,s->r[3],32); }
case UINT32_C(0x39469): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39469),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3946d): { /* call 0x49de3 */ tick(s,UINT32_C(0x3946d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x39472),32);s->ip=target;return; }
case UINT32_C(0x39472): { /* add esp, 4 */ tick(s,UINT32_C(0x39472),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39475): { /* add eax, 0xa */ tick(s,UINT32_C(0x39475),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39478): { /* push eax */ tick(s,UINT32_C(0x39478),1); push(s,s->r[0],32); }
case UINT32_C(0x39479): { /* call 0x20050 */ tick(s,UINT32_C(0x39479),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3947e),32);s->ip=target;return; }
case UINT32_C(0x3947e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3947e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x39480): { /* add esp, 4 */ tick(s,UINT32_C(0x39480),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39483): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39483),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x39487): { /* push 0x64264 */ tick(s,UINT32_C(0x39487),5); push(s,UINT32_C(0x64264),32); }
case UINT32_C(0x3948c): { /* push eax */ tick(s,UINT32_C(0x3948c),1); push(s,s->r[0],32); }
case UINT32_C(0x3948d): { /* call 0x4a279 */ tick(s,UINT32_C(0x3948d),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x39492),32);s->ip=target;return; }
case UINT32_C(0x39492): { /* add esp, 0xc */ tick(s,UINT32_C(0x39492),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39495): { /* push ebx */ tick(s,UINT32_C(0x39495),1); push(s,s->r[3],32); }
case UINT32_C(0x39496): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x39496),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x3949c): { /* call 0x11d10 */ tick(s,UINT32_C(0x3949c),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x394a1),32);s->ip=target;return; }
case UINT32_C(0x394a1): { /* add esp, 8 */ tick(s,UINT32_C(0x394a1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x394a4): { /* pop ebx */ tick(s,UINT32_C(0x394a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x394a5): { /* ret  */ tick(s,UINT32_C(0x394a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x394a8): { /* push ebx */ tick(s,UINT32_C(0x394a8),1); push(s,s->r[3],32); }
case UINT32_C(0x394a9): { /* call 0x392cc */ tick(s,UINT32_C(0x394a9),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x394ae),32);s->ip=target;return; }
case UINT32_C(0x394ae): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x394ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x394b5): { /* je 0x394a4 */ tick(s,UINT32_C(0x394b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394a4);return;} }
case UINT32_C(0x394b7): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x394b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x394be): { /* je 0x394a9 */ tick(s,UINT32_C(0x394be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394a9);return;} }
case UINT32_C(0x394c0): { /* cmp byte ptr [0x6f488], 0x75 */ tick(s,UINT32_C(0x394c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x394c7): { /* je 0x394a9 */ tick(s,UINT32_C(0x394c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394a9);return;} }
case UINT32_C(0x394c9): { /* mov ebx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x394c9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x394cf): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x394cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x394d2): { /* je 0x394a9 */ tick(s,UINT32_C(0x394d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x394a9);return;} }
case UINT32_C(0x394d4): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x394d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x394d9): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x394d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x394dd): { /* jne 0x394ea */ tick(s,UINT32_C(0x394dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394ea);return;} }
case UINT32_C(0x394df): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x394df),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x394e2): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x394e2),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x394e5): { /* cmp edx, 1 */ tick(s,UINT32_C(0x394e5),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x394e8): { /* ja 0x394ff */ tick(s,UINT32_C(0x394e8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x394ff);return;} }
case UINT32_C(0x394ea): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x394ea),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x394f0): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x394f0),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x394f3): { /* push eax */ tick(s,UINT32_C(0x394f3),1); push(s,s->r[0],32); }
case UINT32_C(0x394f4): { /* inc ebx */ tick(s,UINT32_C(0x394f4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x394f5): { /* call 0x49e28 */ tick(s,UINT32_C(0x394f5),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x394fa),32);s->ip=target;return; }
case UINT32_C(0x394fa): { /* add esp, 8 */ tick(s,UINT32_C(0x394fa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x394fd): { /* jmp 0x394cf */ tick(s,UINT32_C(0x394fd),2); s->ip=UINT32_C(0x394cf);return; }
case UINT32_C(0x394ff): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x394ff),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x39501): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x39501),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39503): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x39503),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39505): { /* inc ebx */ tick(s,UINT32_C(0x39505),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x39506): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x39506),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x39509): { /* jne 0x3951d */ tick(s,UINT32_C(0x39509),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3951d);return;} }
case UINT32_C(0x3950b): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3950b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39511): { /* push 0xa */ tick(s,UINT32_C(0x39511),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x39513): { /* call 0x49e28 */ tick(s,UINT32_C(0x39513),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x39518),32);s->ip=target;return; }
case UINT32_C(0x39518): { /* add esp, 8 */ tick(s,UINT32_C(0x39518),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3951b): { /* jmp 0x394cf */ tick(s,UINT32_C(0x3951b),2); s->ip=UINT32_C(0x394cf);return; }
case UINT32_C(0x3951d): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3951d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x39522): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x39522),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x39526): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x39526),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3952b): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3952b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3952e): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3952e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x39533): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x39533),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x39535): { /* jmp 0x394cf */ tick(s,UINT32_C(0x39535),2); s->ip=UINT32_C(0x394cf);return; }
case UINT32_C(0x39538): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x39538),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3953f): { /* je 0x394a5 */ tick(s,UINT32_C(0x3953f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x394a5);return;} }
case UINT32_C(0x39545): { /* call 0x247a4 */ tick(s,UINT32_C(0x39545),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3954a),32);s->ip=target;return; }
case UINT32_C(0x3954a): { /* jmp 0x39538 */ tick(s,UINT32_C(0x3954a),2); s->ip=UINT32_C(0x39538);return; }
case UINT32_C(0x3954c): { /* call 0x392cc */ tick(s,UINT32_C(0x3954c),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x39551),32);s->ip=target;return; }
case UINT32_C(0x39551): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x39551),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x39558): { /* jne 0x3954c */ tick(s,UINT32_C(0x39558),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3954c);return;} }
case UINT32_C(0x3955a): { /* ret  */ tick(s,UINT32_C(0x3955a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39560): { /* mov dword ptr [0x6ff7c], 0x200 */ tick(s,UINT32_C(0x39560),10); wr(s,(sb(s,3)+(UINT32_C(0x6ff7c))),UINT32_C(0x200),32); }
case UINT32_C(0x3956a): { /* push 0x800 */ tick(s,UINT32_C(0x3956a),5); push(s,UINT32_C(0x800),32); }
case UINT32_C(0x3956f): { /* call 0x20050 */ tick(s,UINT32_C(0x3956f),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x39574),32);s->ip=target;return; }
case UINT32_C(0x39574): { /* add esp, 4 */ tick(s,UINT32_C(0x39574),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39577): { /* mov dword ptr [0x6ff80], eax */ tick(s,UINT32_C(0x39577),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff80))),s->r[0],32); }
case UINT32_C(0x3957c): { /* xor eax, eax */ tick(s,UINT32_C(0x3957c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3957e): { /* cmp eax, dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x3957e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39584): { /* jb 0x39587 */ tick(s,UINT32_C(0x39584),2); if((s->flags&CF)){s->ip=UINT32_C(0x39587);return;} }
case UINT32_C(0x39586): { /* ret  */ tick(s,UINT32_C(0x39586),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39587): { /* mov edx, dword ptr [0x6ff80] */ tick(s,UINT32_C(0x39587),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff80))),32)); }
case UINT32_C(0x3958d): { /* mov dword ptr [edx + eax*4], 0 */ tick(s,UINT32_C(0x3958d),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x39594): { /* inc eax */ tick(s,UINT32_C(0x39594),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x39595): { /* cmp eax, dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x39595),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3959b): { /* jb 0x39587 */ tick(s,UINT32_C(0x3959b),2); if((s->flags&CF)){s->ip=UINT32_C(0x39587);return;} }
case UINT32_C(0x3959d): { /* ret  */ tick(s,UINT32_C(0x3959d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x395cc): { /* call 0x39560 */ tick(s,UINT32_C(0x395cc),5); uint32_t target=UINT32_C(0x39560);push(s,UINT32_C(0x395d1),32);s->ip=target;return; }
case UINT32_C(0x395d1): { /* lea eax, [eax] */ tick(s,UINT32_C(0x395d1),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x395d4): { /* push ebx */ tick(s,UINT32_C(0x395d4),1); push(s,s->r[3],32); }
case UINT32_C(0x395d5): { /* push esi */ tick(s,UINT32_C(0x395d5),1); push(s,s->r[6],32); }
case UINT32_C(0x395d6): { /* sub esp, 8 */ tick(s,UINT32_C(0x395d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x395d9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x395d9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x395db): { /* jmp 0x39700 */ tick(s,UINT32_C(0x395db),5); s->ip=UINT32_C(0x39700);return; }
case UINT32_C(0x395e0): { /* push ebx */ tick(s,UINT32_C(0x395e0),1); push(s,s->r[3],32); }
case UINT32_C(0x395e1): { /* push esi */ tick(s,UINT32_C(0x395e1),1); push(s,s->r[6],32); }
case UINT32_C(0x395e2): { /* push edi */ tick(s,UINT32_C(0x395e2),1); push(s,s->r[7],32); }
case UINT32_C(0x395e3): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x395e3),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x395e7): { /* mov cl, 1 */ tick(s,UINT32_C(0x395e7),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x395e9): { /* mov eax, edi */ tick(s,UINT32_C(0x395e9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x395eb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x395eb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x395ed): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x395ed),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x395f0): { /* je 0x39603 */ tick(s,UINT32_C(0x395f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39603);return;} }
case UINT32_C(0x395f2): { /* movsx edx, byte ptr [eax] */ tick(s,UINT32_C(0x395f2),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x395f5): { /* lea esi, [ebx*2] */ tick(s,UINT32_C(0x395f5),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x395fc): { /* xor esi, edx */ tick(s,UINT32_C(0x395fc),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x395fe): { /* xor ebx, esi */ tick(s,UINT32_C(0x395fe),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x39600): { /* inc eax */ tick(s,UINT32_C(0x39600),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x39601): { /* jmp 0x395ed */ tick(s,UINT32_C(0x39601),2); s->ip=UINT32_C(0x395ed);return; }
case UINT32_C(0x39603): { /* xor edx, edx */ tick(s,UINT32_C(0x39603),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39605): { /* mov eax, ebx */ tick(s,UINT32_C(0x39605),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x39607): { /* div dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x39607),6); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),32,0); }
case UINT32_C(0x3960d): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x3960d),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x39614): { /* mov esi, dword ptr [0x6ff80] */ tick(s,UINT32_C(0x39614),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff80))),32)); }
case UINT32_C(0x3961a): { /* add esi, ebx */ tick(s,UINT32_C(0x3961a),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3961c): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x3961c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3961e): { /* test ebx, ebx */ tick(s,UINT32_C(0x3961e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x39620): { /* je 0x39638 */ tick(s,UINT32_C(0x39620),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39638);return;} }
case UINT32_C(0x39622): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x39622),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x39624): { /* push edi */ tick(s,UINT32_C(0x39624),1); push(s,s->r[7],32); }
case UINT32_C(0x39625): { /* call 0x4a050 */ tick(s,UINT32_C(0x39625),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3962a),32);s->ip=target;return; }
case UINT32_C(0x3962a): { /* add esp, 8 */ tick(s,UINT32_C(0x3962a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3962d): { /* mov cl, al */ tick(s,UINT32_C(0x3962d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3962f): { /* test al, al */ tick(s,UINT32_C(0x3962f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x39631): { /* jle 0x39638 */ tick(s,UINT32_C(0x39631),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x39638);return;} }
case UINT32_C(0x39633): { /* lea esi, [ebx + 0x12] */ tick(s,UINT32_C(0x39633),3); s->r[6]=((UINT32_C(0x12) + s->r[3])); }
case UINT32_C(0x39636): { /* jmp 0x3961c */ tick(s,UINT32_C(0x39636),2); s->ip=UINT32_C(0x3961c);return; }
case UINT32_C(0x39638): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x39638),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3963c): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x3963c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3963e): { /* test cl, cl */ tick(s,UINT32_C(0x3963e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x39640): { /* sete al */ tick(s,UINT32_C(0x39640),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39643): { /* pop edi */ tick(s,UINT32_C(0x39643),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x39644): { /* pop esi */ tick(s,UINT32_C(0x39644),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39645): { /* pop ebx */ tick(s,UINT32_C(0x39645),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39646): { /* ret  */ tick(s,UINT32_C(0x39646),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39648): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x39648),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3964c): { /* mov ecx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3964c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x39650): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x39650),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x39652): { /* mov dword ptr [ecx + 0x12], eax */ tick(s,UINT32_C(0x39652),3); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[1])),s->r[0],32); }
case UINT32_C(0x39655): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x39655),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x39657): { /* ret  */ tick(s,UINT32_C(0x39657),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39658): { /* push ebx */ tick(s,UINT32_C(0x39658),1); push(s,s->r[3],32); }
case UINT32_C(0x39659): { /* sub esp, 8 */ tick(s,UINT32_C(0x39659),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3965c): { /* mov eax, esp */ tick(s,UINT32_C(0x3965c),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3965e): { /* push eax */ tick(s,UINT32_C(0x3965e),1); push(s,s->r[0],32); }
case UINT32_C(0x3965f): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3965f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x39663): { /* call 0x395e0 */ tick(s,UINT32_C(0x39663),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x39668),32);s->ip=target;return; }
case UINT32_C(0x39668): { /* mov dl, al */ tick(s,UINT32_C(0x39668),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3966a): { /* add esp, 8 */ tick(s,UINT32_C(0x3966a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3966d): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3966d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x39670): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x39670),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x39672): { /* test dl, dl */ tick(s,UINT32_C(0x39672),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x39674): { /* je 0x3968f */ tick(s,UINT32_C(0x39674),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3968f);return;} }
case UINT32_C(0x39676): { /* mov edx, dword ptr [eax + 0x12] */ tick(s,UINT32_C(0x39676),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),32)); }
case UINT32_C(0x39679): { /* mov dword ptr [esp + 4], edx */ tick(s,UINT32_C(0x39679),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[2],32); }
case UINT32_C(0x3967d): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x3967d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x39680): { /* mov ebx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x39680),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x39684): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x39684),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x39686): { /* push eax */ tick(s,UINT32_C(0x39686),1); push(s,s->r[0],32); }
case UINT32_C(0x39687): { /* call 0x39844 */ tick(s,UINT32_C(0x39687),5); uint32_t target=UINT32_C(0x39844);push(s,UINT32_C(0x3968c),32);s->ip=target;return; }
case UINT32_C(0x3968c): { /* add esp, 4 */ tick(s,UINT32_C(0x3968c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3968f): { /* add esp, 8 */ tick(s,UINT32_C(0x3968f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39692): { /* pop ebx */ tick(s,UINT32_C(0x39692),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39693): { /* ret  */ tick(s,UINT32_C(0x39693),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39694): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x39694),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x39698): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x39698),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x3969b): { /* jb 0x396a4 */ tick(s,UINT32_C(0x3969b),2); if((s->flags&CF)){s->ip=UINT32_C(0x396a4);return;} }
case UINT32_C(0x3969d): { /* jbe 0x396a4 */ tick(s,UINT32_C(0x3969d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x396a4);return;} }
case UINT32_C(0x3969f): { /* cmp eax, 0x78 */ tick(s,UINT32_C(0x3969f),3); uint32_t a=s->r[0],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x396a2): { /* je 0x396bd */ tick(s,UINT32_C(0x396a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396bd);return;} }
case UINT32_C(0x396a4): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x396a4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x396a9): { /* je 0x396b2 */ tick(s,UINT32_C(0x396a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396b2);return;} }
case UINT32_C(0x396ab): { /* mov eax, 0x642c0 */ tick(s,UINT32_C(0x396ab),5); s->r[0]=(UINT32_C(0x642c0)); }
case UINT32_C(0x396b0): { /* jmp 0x396b7 */ tick(s,UINT32_C(0x396b0),2); s->ip=UINT32_C(0x396b7);return; }
case UINT32_C(0x396b2): { /* mov eax, 0x64328 */ tick(s,UINT32_C(0x396b2),5); s->r[0]=(UINT32_C(0x64328)); }
case UINT32_C(0x396b7): { /* mov dword ptr [0x6c1ec], eax */ tick(s,UINT32_C(0x396b7),5); wr(s,(sb(s,3)+(UINT32_C(0x6c1ec))),s->r[0],32); }
case UINT32_C(0x396bc): { /* ret  */ tick(s,UINT32_C(0x396bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x396bd): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x396bd),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x396c2): { /* je 0x396cb */ tick(s,UINT32_C(0x396c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x396cb);return;} }
case UINT32_C(0x396c4): { /* mov eax, 0x642cc */ tick(s,UINT32_C(0x396c4),5); s->r[0]=(UINT32_C(0x642cc)); }
case UINT32_C(0x396c9): { /* jmp 0x396d0 */ tick(s,UINT32_C(0x396c9),2); s->ip=UINT32_C(0x396d0);return; }
case UINT32_C(0x396cb): { /* mov eax, 0x64328 */ tick(s,UINT32_C(0x396cb),5); s->r[0]=(UINT32_C(0x64328)); }
case UINT32_C(0x396d0): { /* mov dword ptr [0x6c202], eax */ tick(s,UINT32_C(0x396d0),5); wr(s,(sb(s,3)+(UINT32_C(0x6c202))),s->r[0],32); }
case UINT32_C(0x396d5): { /* ret  */ tick(s,UINT32_C(0x396d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x396d6): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x396d6),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x396da): { /* push esi */ tick(s,UINT32_C(0x396da),1); push(s,s->r[6],32); }
case UINT32_C(0x396db): { /* imul esi, ebx, 0x16 */ tick(s,UINT32_C(0x396db),3); uint32_t a=s->r[3],b=UINT32_C(0x16);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x396de): { /* push dword ptr [esi + 0x6c194] */ tick(s,UINT32_C(0x396de),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c194) + s->r[6])),32),32); }
case UINT32_C(0x396e4): { /* call 0x395e0 */ tick(s,UINT32_C(0x396e4),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x396e9),32);s->ip=target;return; }
case UINT32_C(0x396e9): { /* add esp, 8 */ tick(s,UINT32_C(0x396e9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x396ec): { /* add esi, 0x6c194 */ tick(s,UINT32_C(0x396ec),6); uint32_t a=s->r[6],b=UINT32_C(0x6c194),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x396f2): { /* push esi */ tick(s,UINT32_C(0x396f2),1); push(s,s->r[6],32); }
case UINT32_C(0x396f3): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x396f3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x396f7): { /* call 0x39648 */ tick(s,UINT32_C(0x396f7),5); uint32_t target=UINT32_C(0x39648);push(s,UINT32_C(0x396fc),32);s->ip=target;return; }
case UINT32_C(0x396fc): { /* add esp, 8 */ tick(s,UINT32_C(0x396fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x396ff): { /* inc ebx */ tick(s,UINT32_C(0x396ff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x39700): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x39700),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x39703): { /* jb 0x396d6 */ tick(s,UINT32_C(0x39703),2); if((s->flags&CF)){s->ip=UINT32_C(0x396d6);return;} }
case UINT32_C(0x39705): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x39705),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3970c): { /* je 0x39732 */ tick(s,UINT32_C(0x3970c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39732);return;} }
case UINT32_C(0x3970e): { /* lea ebx, [esp + 4] */ tick(s,UINT32_C(0x3970e),4); s->r[3]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x39712): { /* push ebx */ tick(s,UINT32_C(0x39712),1); push(s,s->r[3],32); }
case UINT32_C(0x39713): { /* push dword ptr [0x6c1ec] */ tick(s,UINT32_C(0x39713),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c1ec))),32),32); }
case UINT32_C(0x39719): { /* call 0x395e0 */ tick(s,UINT32_C(0x39719),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3971e),32);s->ip=target;return; }
case UINT32_C(0x3971e): { /* add esp, 8 */ tick(s,UINT32_C(0x3971e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39721): { /* push 0x6c1ec */ tick(s,UINT32_C(0x39721),5); push(s,UINT32_C(0x6c1ec),32); }
case UINT32_C(0x39726): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39726),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3972a): { /* call 0x39648 */ tick(s,UINT32_C(0x3972a),5); uint32_t target=UINT32_C(0x39648);push(s,UINT32_C(0x3972f),32);s->ip=target;return; }
case UINT32_C(0x3972f): { /* add esp, 8 */ tick(s,UINT32_C(0x3972f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39732): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x39732),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39739): { /* je 0x3975f */ tick(s,UINT32_C(0x39739),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3975f);return;} }
case UINT32_C(0x3973b): { /* lea ebx, [esp + 4] */ tick(s,UINT32_C(0x3973b),4); s->r[3]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3973f): { /* push ebx */ tick(s,UINT32_C(0x3973f),1); push(s,s->r[3],32); }
case UINT32_C(0x39740): { /* push dword ptr [0x6c202] */ tick(s,UINT32_C(0x39740),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c202))),32),32); }
case UINT32_C(0x39746): { /* call 0x395e0 */ tick(s,UINT32_C(0x39746),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3974b),32);s->ip=target;return; }
case UINT32_C(0x3974b): { /* add esp, 8 */ tick(s,UINT32_C(0x3974b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3974e): { /* push 0x6c202 */ tick(s,UINT32_C(0x3974e),5); push(s,UINT32_C(0x6c202),32); }
case UINT32_C(0x39753): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39753),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x39757): { /* call 0x39648 */ tick(s,UINT32_C(0x39757),5); uint32_t target=UINT32_C(0x39648);push(s,UINT32_C(0x3975c),32);s->ip=target;return; }
case UINT32_C(0x3975c): { /* add esp, 8 */ tick(s,UINT32_C(0x3975c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3975f): { /* mov ebx, 6 */ tick(s,UINT32_C(0x3975f),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x39764): { /* jmp 0x39790 */ tick(s,UINT32_C(0x39764),2); s->ip=UINT32_C(0x39790);return; }
case UINT32_C(0x39766): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x39766),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x3976a): { /* push esi */ tick(s,UINT32_C(0x3976a),1); push(s,s->r[6],32); }
case UINT32_C(0x3976b): { /* imul esi, ebx, 0x16 */ tick(s,UINT32_C(0x3976b),3); uint32_t a=s->r[3],b=UINT32_C(0x16);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x3976e): { /* push dword ptr [esi + 0x6c194] */ tick(s,UINT32_C(0x3976e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c194) + s->r[6])),32),32); }
case UINT32_C(0x39774): { /* call 0x395e0 */ tick(s,UINT32_C(0x39774),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x39779),32);s->ip=target;return; }
case UINT32_C(0x39779): { /* add esp, 8 */ tick(s,UINT32_C(0x39779),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3977c): { /* add esi, 0x6c194 */ tick(s,UINT32_C(0x3977c),6); uint32_t a=s->r[6],b=UINT32_C(0x6c194),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x39782): { /* push esi */ tick(s,UINT32_C(0x39782),1); push(s,s->r[6],32); }
case UINT32_C(0x39783): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x39783),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x39787): { /* call 0x39648 */ tick(s,UINT32_C(0x39787),5); uint32_t target=UINT32_C(0x39648);push(s,UINT32_C(0x3978c),32);s->ip=target;return; }
case UINT32_C(0x3978c): { /* add esp, 8 */ tick(s,UINT32_C(0x3978c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3978f): { /* inc ebx */ tick(s,UINT32_C(0x3978f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x39790): { /* cmp ebx, 0xb */ tick(s,UINT32_C(0x39790),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x39793): { /* jb 0x39766 */ tick(s,UINT32_C(0x39793),2); if((s->flags&CF)){s->ip=UINT32_C(0x39766);return;} }
case UINT32_C(0x39795): { /* mov ebx, esp */ tick(s,UINT32_C(0x39795),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x39797): { /* push ebx */ tick(s,UINT32_C(0x39797),1); push(s,s->r[3],32); }
case UINT32_C(0x39798): { /* call 0x4ad9c */ tick(s,UINT32_C(0x39798),5); uint32_t target=UINT32_C(0x4ad9c);push(s,UINT32_C(0x3979d),32);s->ip=target;return; }
case UINT32_C(0x3979d): { /* add esp, 4 */ tick(s,UINT32_C(0x3979d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x397a0): { /* mov ebx, esp */ tick(s,UINT32_C(0x397a0),2); s->r[3]=(s->r[4]); }
case UINT32_C(0x397a2): { /* push ebx */ tick(s,UINT32_C(0x397a2),1); push(s,s->r[3],32); }
case UINT32_C(0x397a3): { /* call 0x4af3e */ tick(s,UINT32_C(0x397a3),5); uint32_t target=UINT32_C(0x4af3e);push(s,UINT32_C(0x397a8),32);s->ip=target;return; }
case UINT32_C(0x397a8): { /* mov ebx, eax */ tick(s,UINT32_C(0x397a8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x397aa): { /* add esp, 4 */ tick(s,UINT32_C(0x397aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x397ad): { /* lea esi, [eax + 0x14] */ tick(s,UINT32_C(0x397ad),3); s->r[6]=((UINT32_C(0x14) + s->r[0])); }
case UINT32_C(0x397b0): { /* push esi */ tick(s,UINT32_C(0x397b0),1); push(s,s->r[6],32); }
case UINT32_C(0x397b1): { /* lea esi, [eax + 4] */ tick(s,UINT32_C(0x397b1),3); s->r[6]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x397b4): { /* push esi */ tick(s,UINT32_C(0x397b4),1); push(s,s->r[6],32); }
case UINT32_C(0x397b5): { /* push 0x6432c */ tick(s,UINT32_C(0x397b5),5); push(s,UINT32_C(0x6432c),32); }
case UINT32_C(0x397ba): { /* push 0x6ff8f */ tick(s,UINT32_C(0x397ba),5); push(s,UINT32_C(0x6ff8f),32); }
case UINT32_C(0x397bf): { /* call 0x4a279 */ tick(s,UINT32_C(0x397bf),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x397c4),32);s->ip=target;return; }
case UINT32_C(0x397c4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x397c4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x397c7): { /* add ebx, 0xb */ tick(s,UINT32_C(0x397c7),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x397ca): { /* push ebx */ tick(s,UINT32_C(0x397ca),1); push(s,s->r[3],32); }
case UINT32_C(0x397cb): { /* push 0x6433c */ tick(s,UINT32_C(0x397cb),5); push(s,UINT32_C(0x6433c),32); }
case UINT32_C(0x397d0): { /* push 0x6ff84 */ tick(s,UINT32_C(0x397d0),5); push(s,UINT32_C(0x6ff84),32); }
case UINT32_C(0x397d5): { /* call 0x4a279 */ tick(s,UINT32_C(0x397d5),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x397da),32);s->ip=target;return; }
case UINT32_C(0x397da): { /* add esp, 0xc */ tick(s,UINT32_C(0x397da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x397dd): { /* mov dword ptr [0x6c11c], 0x6ff8f */ tick(s,UINT32_C(0x397dd),10); wr(s,(sb(s,3)+(UINT32_C(0x6c11c))),UINT32_C(0x6ff8f),32); }
case UINT32_C(0x397e7): { /* mov dword ptr [0x6c128], 0x6ff84 */ tick(s,UINT32_C(0x397e7),10); wr(s,(sb(s,3)+(UINT32_C(0x6c128))),UINT32_C(0x6ff84),32); }
case UINT32_C(0x397f1): { /* mov dword ptr [0x6c134], 0x64344 */ tick(s,UINT32_C(0x397f1),10); wr(s,(sb(s,3)+(UINT32_C(0x6c134))),UINT32_C(0x64344),32); }
case UINT32_C(0x397fb): { /* mov dword ptr [0x6c140], 0x64344 */ tick(s,UINT32_C(0x397fb),10); wr(s,(sb(s,3)+(UINT32_C(0x6c140))),UINT32_C(0x64344),32); }
case UINT32_C(0x39805): { /* add esp, 8 */ tick(s,UINT32_C(0x39805),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39808): { /* pop esi */ tick(s,UINT32_C(0x39808),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39809): { /* pop ebx */ tick(s,UINT32_C(0x39809),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3980a): { /* ret  */ tick(s,UINT32_C(0x3980a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3980c): { /* push 0x16 */ tick(s,UINT32_C(0x3980c),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x3980e): { /* call 0x20050 */ tick(s,UINT32_C(0x3980e),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x39813),32);s->ip=target;return; }
case UINT32_C(0x39813): { /* add esp, 4 */ tick(s,UINT32_C(0x39813),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39816): { /* mov byte ptr [eax + 5], 0 */ tick(s,UINT32_C(0x39816),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3981a): { /* mov dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x3981a),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x39821): { /* mov dword ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x39821),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x39828): { /* ret  */ tick(s,UINT32_C(0x39828),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3982c): { /* push 0xc */ tick(s,UINT32_C(0x3982c),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x3982e): { /* call 0x20050 */ tick(s,UINT32_C(0x3982e),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x39833),32);s->ip=target;return; }
case UINT32_C(0x39833): { /* add esp, 4 */ tick(s,UINT32_C(0x39833),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39836): { /* ret  */ tick(s,UINT32_C(0x39836),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39838): { /* push 8 */ tick(s,UINT32_C(0x39838),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x3983a): { /* call 0x20050 */ tick(s,UINT32_C(0x3983a),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3983f),32);s->ip=target;return; }
case UINT32_C(0x3983f): { /* add esp, 4 */ tick(s,UINT32_C(0x3983f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39842): { /* ret  */ tick(s,UINT32_C(0x39842),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39844): { /* push ebx */ tick(s,UINT32_C(0x39844),1); push(s,s->r[3],32); }
case UINT32_C(0x39845): { /* push esi */ tick(s,UINT32_C(0x39845),1); push(s,s->r[6],32); }
case UINT32_C(0x39846): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x39846),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3984a): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3984a),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3984c): { /* call 0x2008c */ tick(s,UINT32_C(0x3984c),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x39851),32);s->ip=target;return; }
case UINT32_C(0x39851): { /* add esp, 4 */ tick(s,UINT32_C(0x39851),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39854): { /* cmp dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x39854),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39858): { /* je 0x39866 */ tick(s,UINT32_C(0x39858),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39866);return;} }
case UINT32_C(0x3985a): { /* mov esi, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3985a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3985d): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3985d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39860): { /* mov dword ptr [ebx + 0xa], eax */ tick(s,UINT32_C(0x39860),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),s->r[0],32); }
case UINT32_C(0x39863): { /* push esi */ tick(s,UINT32_C(0x39863),1); push(s,s->r[6],32); }
case UINT32_C(0x39864): { /* jmp 0x3984c */ tick(s,UINT32_C(0x39864),2); s->ip=UINT32_C(0x3984c);return; }
case UINT32_C(0x39866): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x39866),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3986a): { /* je 0x39808 */ tick(s,UINT32_C(0x3986a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39808);return;} }
case UINT32_C(0x3986c): { /* mov esi, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x3986c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x3986f): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3986f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x39872): { /* mov dword ptr [ebx + 0xe], eax */ tick(s,UINT32_C(0x39872),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),s->r[0],32); }
case UINT32_C(0x39875): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x39875),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x39878): { /* call 0x2008c */ tick(s,UINT32_C(0x39878),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3987d),32);s->ip=target;return; }
case UINT32_C(0x3987d): { /* add esp, 4 */ tick(s,UINT32_C(0x3987d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39880): { /* push esi */ tick(s,UINT32_C(0x39880),1); push(s,s->r[6],32); }
case UINT32_C(0x39881): { /* call 0x2008c */ tick(s,UINT32_C(0x39881),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x39886),32);s->ip=target;return; }
case UINT32_C(0x39886): { /* add esp, 4 */ tick(s,UINT32_C(0x39886),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39889): { /* jmp 0x39866 */ tick(s,UINT32_C(0x39889),2); s->ip=UINT32_C(0x39866);return; }
case UINT32_C(0x3988c): { /* push ebx */ tick(s,UINT32_C(0x3988c),1); push(s,s->r[3],32); }
case UINT32_C(0x3988d): { /* push esi */ tick(s,UINT32_C(0x3988d),1); push(s,s->r[6],32); }
case UINT32_C(0x3988e): { /* push edi */ tick(s,UINT32_C(0x3988e),1); push(s,s->r[7],32); }
case UINT32_C(0x3988f): { /* push ebp */ tick(s,UINT32_C(0x3988f),1); push(s,s->r[5],32); }
case UINT32_C(0x39890): { /* sub esp, 4 */ tick(s,UINT32_C(0x39890),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39893): { /* cmp byte ptr [0x6ff50], 0 */ tick(s,UINT32_C(0x39893),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff50))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3989a): { /* je 0x399a6 */ tick(s,UINT32_C(0x3989a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x399a6);return;} }
case UINT32_C(0x398a0): { /* cmp byte ptr [0x6c286], 0 */ tick(s,UINT32_C(0x398a0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c286))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x398a7): { /* je 0x399a6 */ tick(s,UINT32_C(0x398a7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x399a6);return;} }
case UINT32_C(0x398ad): { /* mov byte ptr [0x6c286], 0 */ tick(s,UINT32_C(0x398ad),7); wr(s,(sb(s,3)+(UINT32_C(0x6c286))),UINT32_C(0x0),8); }
case UINT32_C(0x398b4): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x398b4),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x398bb): { /* jmp 0x39997 */ tick(s,UINT32_C(0x398bb),5); s->ip=UINT32_C(0x39997);return; }
case UINT32_C(0x398c0): { /* mov ebx, eax */ tick(s,UINT32_C(0x398c0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x398c2): { /* mov eax, dword ptr [0x6ff80] */ tick(s,UINT32_C(0x398c2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff80))),32)); }
case UINT32_C(0x398c7): { /* mov ebx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x398c7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x398ca): { /* test ebx, ebx */ tick(s,UINT32_C(0x398ca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x398cc): { /* je 0x39994 */ tick(s,UINT32_C(0x398cc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39994);return;} }
case UINT32_C(0x398d2): { /* cmp byte ptr [ebx + 5], 0 */ tick(s,UINT32_C(0x398d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x398d6): { /* je 0x3998c */ tick(s,UINT32_C(0x398d6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3998c);return;} }
case UINT32_C(0x398dc): { /* push ebx */ tick(s,UINT32_C(0x398dc),1); push(s,s->r[3],32); }
case UINT32_C(0x398dd): { /* call 0x399b0 */ tick(s,UINT32_C(0x398dd),5); uint32_t target=UINT32_C(0x399b0);push(s,UINT32_C(0x398e2),32);s->ip=target;return; }
case UINT32_C(0x398e2): { /* add esp, 4 */ tick(s,UINT32_C(0x398e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x398e5): { /* push eax */ tick(s,UINT32_C(0x398e5),1); push(s,s->r[0],32); }
case UINT32_C(0x398e6): { /* push ebx */ tick(s,UINT32_C(0x398e6),1); push(s,s->r[3],32); }
case UINT32_C(0x398e7): { /* call 0x399b0 */ tick(s,UINT32_C(0x398e7),5); uint32_t target=UINT32_C(0x399b0);push(s,UINT32_C(0x398ec),32);s->ip=target;return; }
case UINT32_C(0x398ec): { /* add esp, 4 */ tick(s,UINT32_C(0x398ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x398ef): { /* push eax */ tick(s,UINT32_C(0x398ef),1); push(s,s->r[0],32); }
case UINT32_C(0x398f0): { /* call 0x49de3 */ tick(s,UINT32_C(0x398f0),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x398f5),32);s->ip=target;return; }
case UINT32_C(0x398f5): { /* add esp, 4 */ tick(s,UINT32_C(0x398f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x398f8): { /* inc eax */ tick(s,UINT32_C(0x398f8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x398f9): { /* push eax */ tick(s,UINT32_C(0x398f9),1); push(s,s->r[0],32); }
case UINT32_C(0x398fa): { /* call 0x20050 */ tick(s,UINT32_C(0x398fa),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x398ff),32);s->ip=target;return; }
case UINT32_C(0x398ff): { /* add esp, 4 */ tick(s,UINT32_C(0x398ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39902): { /* push eax */ tick(s,UINT32_C(0x39902),1); push(s,s->r[0],32); }
case UINT32_C(0x39903): { /* call 0x49dff */ tick(s,UINT32_C(0x39903),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x39908),32);s->ip=target;return; }
case UINT32_C(0x39908): { /* mov esi, eax */ tick(s,UINT32_C(0x39908),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3990a): { /* add esp, 8 */ tick(s,UINT32_C(0x3990a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3990d): { /* mov ebp, eax */ tick(s,UINT32_C(0x3990d),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x3990f): { /* push ebx */ tick(s,UINT32_C(0x3990f),1); push(s,s->r[3],32); }
case UINT32_C(0x39910): { /* call 0x39c34 */ tick(s,UINT32_C(0x39910),5); uint32_t target=UINT32_C(0x39c34);push(s,UINT32_C(0x39915),32);s->ip=target;return; }
case UINT32_C(0x39915): { /* mov edi, eax */ tick(s,UINT32_C(0x39915),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x39917): { /* add esp, 4 */ tick(s,UINT32_C(0x39917),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3991a): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3991a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39921): { /* je 0x39982 */ tick(s,UINT32_C(0x39921),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39982);return;} }
case UINT32_C(0x39923): { /* cmp byte ptr [0x6ff4b], 0 */ tick(s,UINT32_C(0x39923),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff4b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3992a): { /* je 0x39982 */ tick(s,UINT32_C(0x3992a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39982);return;} }
case UINT32_C(0x3992c): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3992c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39932): { /* push 0x64348 */ tick(s,UINT32_C(0x39932),5); push(s,UINT32_C(0x64348),32); }
case UINT32_C(0x39937): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x39937),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x3993c),32);s->ip=target;return; }
case UINT32_C(0x3993c): { /* add esp, 8 */ tick(s,UINT32_C(0x3993c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3993f): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3993f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39945): { /* push esi */ tick(s,UINT32_C(0x39945),1); push(s,s->r[6],32); }
case UINT32_C(0x39946): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x39946),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x3994b),32);s->ip=target;return; }
case UINT32_C(0x3994b): { /* add esp, 8 */ tick(s,UINT32_C(0x3994b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3994e): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3994e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39954): { /* push 0x64360 */ tick(s,UINT32_C(0x39954),5); push(s,UINT32_C(0x64360),32); }
case UINT32_C(0x39959): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x39959),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x3995e),32);s->ip=target;return; }
case UINT32_C(0x3995e): { /* add esp, 8 */ tick(s,UINT32_C(0x3995e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39961): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x39961),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39967): { /* push edi */ tick(s,UINT32_C(0x39967),1); push(s,s->r[7],32); }
case UINT32_C(0x39968): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x39968),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x3996d),32);s->ip=target;return; }
case UINT32_C(0x3996d): { /* add esp, 8 */ tick(s,UINT32_C(0x3996d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39970): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x39970),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x39976): { /* push 0x64364 */ tick(s,UINT32_C(0x39976),5); push(s,UINT32_C(0x64364),32); }
case UINT32_C(0x3997b): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x3997b),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x39980),32);s->ip=target;return; }
case UINT32_C(0x39980): { /* jmp 0x39989 */ tick(s,UINT32_C(0x39980),2); s->ip=UINT32_C(0x39989);return; }
case UINT32_C(0x39982): { /* push eax */ tick(s,UINT32_C(0x39982),1); push(s,s->r[0],32); }
case UINT32_C(0x39983): { /* push ebp */ tick(s,UINT32_C(0x39983),1); push(s,s->r[5],32); }
case UINT32_C(0x39984): { /* call 0x34b84 */ tick(s,UINT32_C(0x39984),5); uint32_t target=UINT32_C(0x34b84);push(s,UINT32_C(0x39989),32);s->ip=target;return; }
case UINT32_C(0x39989): { /* add esp, 8 */ tick(s,UINT32_C(0x39989),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3998c): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x3998c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x3998f): { /* jmp 0x398ca */ tick(s,UINT32_C(0x3998f),5); s->ip=UINT32_C(0x398ca);return; }
case UINT32_C(0x39994): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x39994),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x39997): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x39997),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3999a): { /* cmp eax, dword ptr [0x6ff7c] */ tick(s,UINT32_C(0x3999a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ff7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x399a0): { /* jb 0x398c0 */ tick(s,UINT32_C(0x399a0),6); if((s->flags&CF)){s->ip=UINT32_C(0x398c0);return;} }
case UINT32_C(0x399a6): { /* add esp, 4 */ tick(s,UINT32_C(0x399a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x399a9): { /* pop ebp */ tick(s,UINT32_C(0x399a9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x399aa): { /* pop edi */ tick(s,UINT32_C(0x399aa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x399ab): { /* pop esi */ tick(s,UINT32_C(0x399ab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x399ac): { /* pop ebx */ tick(s,UINT32_C(0x399ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x399ad): { /* ret  */ tick(s,UINT32_C(0x399ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x399b0): { /* push ebx */ tick(s,UINT32_C(0x399b0),1); push(s,s->r[3],32); }
case UINT32_C(0x399b1): { /* push esi */ tick(s,UINT32_C(0x399b1),1); push(s,s->r[6],32); }
case UINT32_C(0x399b2): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x399b2),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x399b6): { /* cmp byte ptr [esi + 4], 0 */ tick(s,UINT32_C(0x399b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x399ba): { /* jne 0x399c1 */ tick(s,UINT32_C(0x399ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x399c1);return;} }
case UINT32_C(0x399bc): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x399bc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x399be): { /* pop esi */ tick(s,UINT32_C(0x399be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x399bf): { /* pop ebx */ tick(s,UINT32_C(0x399bf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x399c0): { /* ret  */ tick(s,UINT32_C(0x399c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x399c1): { /* call 0x17bbc */ tick(s,UINT32_C(0x399c1),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x399c6),32);s->ip=target;return; }
case UINT32_C(0x399c6): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x399c6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x399c8): { /* mov dword ptr [0x6ffa0], eax */ tick(s,UINT32_C(0x399c8),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffa0))),s->r[0],32); }
case UINT32_C(0x399cd): { /* mov eax, dword ptr [0x6ffa0] */ tick(s,UINT32_C(0x399cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa0))),32)); }
case UINT32_C(0x399d2): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x399d2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x399d5): { /* je 0x39a13 */ tick(s,UINT32_C(0x399d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39a13);return;} }
case UINT32_C(0x399d7): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x399d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x399dc): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x399dc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x399e2): { /* jb 0x399e9 */ tick(s,UINT32_C(0x399e2),2); if((s->flags&CF)){s->ip=UINT32_C(0x399e9);return;} }
case UINT32_C(0x399e4): { /* call 0x17b98 */ tick(s,UINT32_C(0x399e4),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x399e9),32);s->ip=target;return; }
case UINT32_C(0x399e9): { /* mov eax, dword ptr [0x6ffa0] */ tick(s,UINT32_C(0x399e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa0))),32)); }
case UINT32_C(0x399ee): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x399ee),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x399f4): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x399f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x399fa): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x399fa),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x399fd): { /* mov dword ptr [0x6ffa0], ecx */ tick(s,UINT32_C(0x399fd),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffa0))),s->r[1],32); }
case UINT32_C(0x39a03): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39a03),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39a06): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39a06),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39a0c): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39a0c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39a0e): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39a0e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39a11): { /* jmp 0x399cd */ tick(s,UINT32_C(0x39a11),2); s->ip=UINT32_C(0x399cd);return; }
case UINT32_C(0x39a13): { /* mov dword ptr [0x6ffa4], 0x64368 */ tick(s,UINT32_C(0x39a13),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffa4))),UINT32_C(0x64368),32); }
case UINT32_C(0x39a1d): { /* mov eax, dword ptr [0x6ffa4] */ tick(s,UINT32_C(0x39a1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa4))),32)); }
case UINT32_C(0x39a22): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39a22),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a25): { /* je 0x39a63 */ tick(s,UINT32_C(0x39a25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39a63);return;} }
case UINT32_C(0x39a27): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39a27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39a2c): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39a2c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39a32): { /* jb 0x39a39 */ tick(s,UINT32_C(0x39a32),2); if((s->flags&CF)){s->ip=UINT32_C(0x39a39);return;} }
case UINT32_C(0x39a34): { /* call 0x17b98 */ tick(s,UINT32_C(0x39a34),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39a39),32);s->ip=target;return; }
case UINT32_C(0x39a39): { /* mov eax, dword ptr [0x6ffa4] */ tick(s,UINT32_C(0x39a39),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa4))),32)); }
case UINT32_C(0x39a3e): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39a3e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39a44): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39a44),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39a4a): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39a4a),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39a4d): { /* mov dword ptr [0x6ffa4], ecx */ tick(s,UINT32_C(0x39a4d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffa4))),s->r[1],32); }
case UINT32_C(0x39a53): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39a53),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39a56): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39a56),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39a5c): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39a5c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39a5e): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39a5e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39a61): { /* jmp 0x39a1d */ tick(s,UINT32_C(0x39a61),2); s->ip=UINT32_C(0x39a1d);return; }
case UINT32_C(0x39a63): { /* mov esi, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x39a63),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x39a66): { /* test esi, esi */ tick(s,UINT32_C(0x39a66),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x39a68): { /* je 0x39b12 */ tick(s,UINT32_C(0x39a68),6); if((s->flags&ZF)){s->ip=UINT32_C(0x39b12);return;} }
case UINT32_C(0x39a6e): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x39a6e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x39a70): { /* mov dword ptr [0x6ffa8], eax */ tick(s,UINT32_C(0x39a70),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffa8))),s->r[0],32); }
case UINT32_C(0x39a75): { /* mov eax, dword ptr [0x6ffa8] */ tick(s,UINT32_C(0x39a75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa8))),32)); }
case UINT32_C(0x39a7a): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39a7a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39a7d): { /* je 0x39abb */ tick(s,UINT32_C(0x39a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39abb);return;} }
case UINT32_C(0x39a7f): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39a7f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39a84): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39a84),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39a8a): { /* jb 0x39a91 */ tick(s,UINT32_C(0x39a8a),2); if((s->flags&CF)){s->ip=UINT32_C(0x39a91);return;} }
case UINT32_C(0x39a8c): { /* call 0x17b98 */ tick(s,UINT32_C(0x39a8c),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39a91),32);s->ip=target;return; }
case UINT32_C(0x39a91): { /* mov eax, dword ptr [0x6ffa8] */ tick(s,UINT32_C(0x39a91),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffa8))),32)); }
case UINT32_C(0x39a96): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39a96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39a9c): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39a9c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39aa2): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39aa2),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39aa5): { /* mov dword ptr [0x6ffa8], ecx */ tick(s,UINT32_C(0x39aa5),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffa8))),s->r[1],32); }
case UINT32_C(0x39aab): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39aab),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39aae): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39aae),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39ab4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39ab4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39ab6): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39ab6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39ab9): { /* jmp 0x39a75 */ tick(s,UINT32_C(0x39ab9),2); s->ip=UINT32_C(0x39a75);return; }
case UINT32_C(0x39abb): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39abb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39abe): { /* test esi, esi */ tick(s,UINT32_C(0x39abe),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x39ac0): { /* je 0x39b12 */ tick(s,UINT32_C(0x39ac0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39b12);return;} }
case UINT32_C(0x39ac2): { /* mov dword ptr [0x6ffac], 0x6436c */ tick(s,UINT32_C(0x39ac2),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffac))),UINT32_C(0x6436c),32); }
case UINT32_C(0x39acc): { /* mov eax, dword ptr [0x6ffac] */ tick(s,UINT32_C(0x39acc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffac))),32)); }
case UINT32_C(0x39ad1): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39ad1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ad4): { /* je 0x39a66 */ tick(s,UINT32_C(0x39ad4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39a66);return;} }
case UINT32_C(0x39ad6): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39ad6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39adb): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39adb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39ae1): { /* jb 0x39ae8 */ tick(s,UINT32_C(0x39ae1),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ae8);return;} }
case UINT32_C(0x39ae3): { /* call 0x17b98 */ tick(s,UINT32_C(0x39ae3),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39ae8),32);s->ip=target;return; }
case UINT32_C(0x39ae8): { /* mov eax, dword ptr [0x6ffac] */ tick(s,UINT32_C(0x39ae8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffac))),32)); }
case UINT32_C(0x39aed): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39aed),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39af3): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39af3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39af9): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39af9),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39afc): { /* mov dword ptr [0x6ffac], ecx */ tick(s,UINT32_C(0x39afc),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffac))),s->r[1],32); }
case UINT32_C(0x39b02): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39b02),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39b05): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39b05),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39b0b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39b0b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b0d): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39b0d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39b10): { /* jmp 0x39acc */ tick(s,UINT32_C(0x39b10),2); s->ip=UINT32_C(0x39acc);return; }
case UINT32_C(0x39b12): { /* mov dword ptr [0x6ffb0], 0x64370 */ tick(s,UINT32_C(0x39b12),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffb0))),UINT32_C(0x64370),32); }
case UINT32_C(0x39b1c): { /* mov eax, dword ptr [0x6ffb0] */ tick(s,UINT32_C(0x39b1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb0))),32)); }
case UINT32_C(0x39b21): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39b21),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39b24): { /* je 0x39b62 */ tick(s,UINT32_C(0x39b24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39b62);return;} }
case UINT32_C(0x39b26): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39b26),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39b2b): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39b2b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39b31): { /* jb 0x39b38 */ tick(s,UINT32_C(0x39b31),2); if((s->flags&CF)){s->ip=UINT32_C(0x39b38);return;} }
case UINT32_C(0x39b33): { /* call 0x17b98 */ tick(s,UINT32_C(0x39b33),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39b38),32);s->ip=target;return; }
case UINT32_C(0x39b38): { /* mov eax, dword ptr [0x6ffb0] */ tick(s,UINT32_C(0x39b38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb0))),32)); }
case UINT32_C(0x39b3d): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39b3d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39b43): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39b43),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39b49): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39b49),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39b4c): { /* mov dword ptr [0x6ffb0], ecx */ tick(s,UINT32_C(0x39b4c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffb0))),s->r[1],32); }
case UINT32_C(0x39b52): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39b52),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39b55): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39b55),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39b5b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39b5b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39b5d): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39b5d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39b60): { /* jmp 0x39b1c */ tick(s,UINT32_C(0x39b60),2); s->ip=UINT32_C(0x39b1c);return; }
case UINT32_C(0x39b62): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39b62),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39b67): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39b67),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39b6d): { /* jb 0x39b74 */ tick(s,UINT32_C(0x39b6d),2); if((s->flags&CF)){s->ip=UINT32_C(0x39b74);return;} }
case UINT32_C(0x39b6f): { /* call 0x17b98 */ tick(s,UINT32_C(0x39b6f),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39b74),32);s->ip=target;return; }
case UINT32_C(0x39b74): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39b74),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39b79): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39b79),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39b7f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x39b7f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39b82): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x39b82),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x39b88): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x39b88),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x39b8c): { /* mov eax, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39b8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39b91): { /* pop esi */ tick(s,UINT32_C(0x39b91),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39b92): { /* pop ebx */ tick(s,UINT32_C(0x39b92),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39b93): { /* ret  */ tick(s,UINT32_C(0x39b93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39b94): { /* push ebx */ tick(s,UINT32_C(0x39b94),1); push(s,s->r[3],32); }
case UINT32_C(0x39b95): { /* push esi */ tick(s,UINT32_C(0x39b95),1); push(s,s->r[6],32); }
case UINT32_C(0x39b96): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x39b96),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x39b9a): { /* mov eax, dword ptr [0x6c288] */ tick(s,UINT32_C(0x39b9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32)); }
case UINT32_C(0x39b9f): { /* mov edx, eax */ tick(s,UINT32_C(0x39b9f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x39ba1): { /* sub edx, dword ptr [0x6c288] */ tick(s,UINT32_C(0x39ba1),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x39ba7): { /* mov esi, dword ptr [0x6c28c] */ tick(s,UINT32_C(0x39ba7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c28c))),32)); }
case UINT32_C(0x39bad): { /* sub esi, 0xa */ tick(s,UINT32_C(0x39bad),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x39bb0): { /* cmp edx, esi */ tick(s,UINT32_C(0x39bb0),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x39bb2): { /* jl 0x39bf9 */ tick(s,UINT32_C(0x39bb2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x39bf9);return;} }
case UINT32_C(0x39bb4): { /* mov esi, edx */ tick(s,UINT32_C(0x39bb4),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x39bb6): { /* mov eax, dword ptr [0x6c28c] */ tick(s,UINT32_C(0x39bb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c28c))),32)); }
case UINT32_C(0x39bbb): { /* add eax, 0xc8 */ tick(s,UINT32_C(0x39bbb),5); uint32_t a=s->r[0],b=UINT32_C(0xc8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39bc0): { /* cmp dword ptr [0x6c288], 0 */ tick(s,UINT32_C(0x39bc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39bc7): { /* je 0x39bdf */ tick(s,UINT32_C(0x39bc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39bdf);return;} }
case UINT32_C(0x39bc9): { /* mov dword ptr [0x6c28c], eax */ tick(s,UINT32_C(0x39bc9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c28c))),s->r[0],32); }
case UINT32_C(0x39bce): { /* push eax */ tick(s,UINT32_C(0x39bce),1); push(s,s->r[0],32); }
case UINT32_C(0x39bcf): { /* push dword ptr [0x6c288] */ tick(s,UINT32_C(0x39bcf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32),32); }
case UINT32_C(0x39bd5): { /* call 0x2006c */ tick(s,UINT32_C(0x39bd5),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x39bda),32);s->ip=target;return; }
case UINT32_C(0x39bda): { /* add esp, 8 */ tick(s,UINT32_C(0x39bda),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39bdd): { /* jmp 0x39bed */ tick(s,UINT32_C(0x39bdd),2); s->ip=UINT32_C(0x39bed);return; }
case UINT32_C(0x39bdf): { /* mov dword ptr [0x6c28c], eax */ tick(s,UINT32_C(0x39bdf),5); wr(s,(sb(s,3)+(UINT32_C(0x6c28c))),s->r[0],32); }
case UINT32_C(0x39be4): { /* push eax */ tick(s,UINT32_C(0x39be4),1); push(s,s->r[0],32); }
case UINT32_C(0x39be5): { /* call 0x20050 */ tick(s,UINT32_C(0x39be5),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x39bea),32);s->ip=target;return; }
case UINT32_C(0x39bea): { /* add esp, 4 */ tick(s,UINT32_C(0x39bea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39bed): { /* mov dword ptr [0x6c288], eax */ tick(s,UINT32_C(0x39bed),5); wr(s,(sb(s,3)+(UINT32_C(0x6c288))),s->r[0],32); }
case UINT32_C(0x39bf2): { /* mov eax, dword ptr [0x6c288] */ tick(s,UINT32_C(0x39bf2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32)); }
case UINT32_C(0x39bf7): { /* add eax, esi */ tick(s,UINT32_C(0x39bf7),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x39bf9): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x39bf9),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39bfb): { /* inc ebx */ tick(s,UINT32_C(0x39bfb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x39bfc): { /* cmp dl, 0x27 */ tick(s,UINT32_C(0x39bfc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x39bff): { /* jb 0x39c11 */ tick(s,UINT32_C(0x39bff),2); if((s->flags&CF)){s->ip=UINT32_C(0x39c11);return;} }
case UINT32_C(0x39c01): { /* jbe 0x39c1a */ tick(s,UINT32_C(0x39c01),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c1a);return;} }
case UINT32_C(0x39c03): { /* cmp dl, 0x3f */ tick(s,UINT32_C(0x39c03),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c06): { /* jb 0x39c1e */ tick(s,UINT32_C(0x39c06),2); if((s->flags&CF)){s->ip=UINT32_C(0x39c1e);return;} }
case UINT32_C(0x39c08): { /* jbe 0x39c1a */ tick(s,UINT32_C(0x39c08),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c1a);return;} }
case UINT32_C(0x39c0a): { /* cmp dl, 0x5c */ tick(s,UINT32_C(0x39c0a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c0d): { /* je 0x39c1a */ tick(s,UINT32_C(0x39c0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39c1a);return;} }
case UINT32_C(0x39c0f): { /* jmp 0x39c1e */ tick(s,UINT32_C(0x39c0f),2); s->ip=UINT32_C(0x39c1e);return; }
case UINT32_C(0x39c11): { /* test dl, dl */ tick(s,UINT32_C(0x39c11),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x39c13): { /* jbe 0x39c26 */ tick(s,UINT32_C(0x39c13),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x39c26);return;} }
case UINT32_C(0x39c15): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x39c15),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c18): { /* jne 0x39c1e */ tick(s,UINT32_C(0x39c18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39c1e);return;} }
case UINT32_C(0x39c1a): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x39c1a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x39c1d): { /* inc eax */ tick(s,UINT32_C(0x39c1d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x39c1e): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x39c1e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39c20): { /* inc eax */ tick(s,UINT32_C(0x39c20),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x39c21): { /* jmp 0x39b9f */ tick(s,UINT32_C(0x39c21),5); s->ip=UINT32_C(0x39b9f);return; }
case UINT32_C(0x39c26): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x39c26),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x39c29): { /* mov eax, dword ptr [0x6c288] */ tick(s,UINT32_C(0x39c29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c288))),32)); }
case UINT32_C(0x39c2e): { /* pop esi */ tick(s,UINT32_C(0x39c2e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x39c2f): { /* pop ebx */ tick(s,UINT32_C(0x39c2f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x39c30): { /* ret  */ tick(s,UINT32_C(0x39c30),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x39c34): { /* push ebx */ tick(s,UINT32_C(0x39c34),1); push(s,s->r[3],32); }
case UINT32_C(0x39c35): { /* push esi */ tick(s,UINT32_C(0x39c35),1); push(s,s->r[6],32); }
case UINT32_C(0x39c36): { /* call 0x17bbc */ tick(s,UINT32_C(0x39c36),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x39c3b),32);s->ip=target;return; }
case UINT32_C(0x39c3b): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x39c3b),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x39c3f): { /* mov esi, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x39c3f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x39c42): { /* jmp 0x3a01d */ tick(s,UINT32_C(0x39c42),5); s->ip=UINT32_C(0x3a01d);return; }
case UINT32_C(0x39c47): { /* cmp byte ptr [esi + 2], 0 */ tick(s,UINT32_C(0x39c47),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c4b): { /* je 0x39c9d */ tick(s,UINT32_C(0x39c4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39c9d);return;} }
case UINT32_C(0x39c4d): { /* mov dword ptr [0x6ffb4], 0x64360 */ tick(s,UINT32_C(0x39c4d),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffb4))),UINT32_C(0x64360),32); }
case UINT32_C(0x39c57): { /* mov eax, dword ptr [0x6ffb4] */ tick(s,UINT32_C(0x39c57),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb4))),32)); }
case UINT32_C(0x39c5c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39c5c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39c5f): { /* je 0x39c9d */ tick(s,UINT32_C(0x39c5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39c9d);return;} }
case UINT32_C(0x39c61): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39c61),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39c66): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39c66),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39c6c): { /* jb 0x39c73 */ tick(s,UINT32_C(0x39c6c),2); if((s->flags&CF)){s->ip=UINT32_C(0x39c73);return;} }
case UINT32_C(0x39c6e): { /* call 0x17b98 */ tick(s,UINT32_C(0x39c6e),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39c73),32);s->ip=target;return; }
case UINT32_C(0x39c73): { /* mov eax, dword ptr [0x6ffb4] */ tick(s,UINT32_C(0x39c73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb4))),32)); }
case UINT32_C(0x39c78): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39c78),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39c7e): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39c7e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39c84): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39c84),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39c87): { /* mov dword ptr [0x6ffb4], ecx */ tick(s,UINT32_C(0x39c87),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffb4))),s->r[1],32); }
case UINT32_C(0x39c8d): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39c8d),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39c90): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39c90),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39c96): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39c96),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39c98): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39c98),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39c9b): { /* jmp 0x39c57 */ tick(s,UINT32_C(0x39c9b),2); s->ip=UINT32_C(0x39c57);return; }
case UINT32_C(0x39c9d): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x39c9d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x39ca1): { /* je 0x39cf5 */ tick(s,UINT32_C(0x39ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39cf5);return;} }
case UINT32_C(0x39ca3): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x39ca3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x39ca6): { /* mov dword ptr [0x6ffb8], eax */ tick(s,UINT32_C(0x39ca6),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffb8))),s->r[0],32); }
case UINT32_C(0x39cab): { /* mov eax, dword ptr [0x6ffb8] */ tick(s,UINT32_C(0x39cab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb8))),32)); }
case UINT32_C(0x39cb0): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39cb0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39cb3): { /* je 0x3a01a */ tick(s,UINT32_C(0x39cb3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39cb9): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39cb9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39cbe): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39cbe),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39cc4): { /* jb 0x39ccb */ tick(s,UINT32_C(0x39cc4),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ccb);return;} }
case UINT32_C(0x39cc6): { /* call 0x17b98 */ tick(s,UINT32_C(0x39cc6),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39ccb),32);s->ip=target;return; }
case UINT32_C(0x39ccb): { /* mov eax, dword ptr [0x6ffb8] */ tick(s,UINT32_C(0x39ccb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffb8))),32)); }
case UINT32_C(0x39cd0): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39cd0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39cd6): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39cd6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39cdc): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39cdc),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39cdf): { /* mov dword ptr [0x6ffb8], ecx */ tick(s,UINT32_C(0x39cdf),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffb8))),s->r[1],32); }
case UINT32_C(0x39ce5): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39ce5),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39ce8): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39ce8),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39cee): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39cee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39cf0): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39cf0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39cf3): { /* jmp 0x39cab */ tick(s,UINT32_C(0x39cf3),2); s->ip=UINT32_C(0x39cab);return; }
case UINT32_C(0x39cf5): { /* movsx eax, word ptr [esi] */ tick(s,UINT32_C(0x39cf5),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),16)); }
case UINT32_C(0x39cf8): { /* cmp eax, -4 */ tick(s,UINT32_C(0x39cf8),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffc),v=alu(s,2,a,b,32); }
case UINT32_C(0x39cfb): { /* jne 0x39d51 */ tick(s,UINT32_C(0x39cfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39d51);return;} }
case UINT32_C(0x39cfd): { /* mov dword ptr [0x6ffbc], 0x64374 */ tick(s,UINT32_C(0x39cfd),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffbc))),UINT32_C(0x64374),32); }
case UINT32_C(0x39d07): { /* mov eax, dword ptr [0x6ffbc] */ tick(s,UINT32_C(0x39d07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffbc))),32)); }
case UINT32_C(0x39d0c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39d0c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d0f): { /* je 0x3a01a */ tick(s,UINT32_C(0x39d0f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39d15): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39d15),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39d1a): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39d1a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39d20): { /* jb 0x39d27 */ tick(s,UINT32_C(0x39d20),2); if((s->flags&CF)){s->ip=UINT32_C(0x39d27);return;} }
case UINT32_C(0x39d22): { /* call 0x17b98 */ tick(s,UINT32_C(0x39d22),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39d27),32);s->ip=target;return; }
case UINT32_C(0x39d27): { /* mov eax, dword ptr [0x6ffbc] */ tick(s,UINT32_C(0x39d27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffbc))),32)); }
case UINT32_C(0x39d2c): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39d2c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39d32): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39d32),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39d38): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39d38),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39d3b): { /* mov dword ptr [0x6ffbc], ecx */ tick(s,UINT32_C(0x39d3b),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffbc))),s->r[1],32); }
case UINT32_C(0x39d41): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39d41),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39d44): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39d44),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39d4a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39d4a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39d4c): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39d4c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39d4f): { /* jmp 0x39d07 */ tick(s,UINT32_C(0x39d4f),2); s->ip=UINT32_C(0x39d07);return; }
case UINT32_C(0x39d51): { /* cmp eax, -0xa */ tick(s,UINT32_C(0x39d51),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff6),v=alu(s,2,a,b,32); }
case UINT32_C(0x39d54): { /* jne 0x39daa */ tick(s,UINT32_C(0x39d54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39daa);return;} }
case UINT32_C(0x39d56): { /* mov dword ptr [0x6ffc0], 0x642dc */ tick(s,UINT32_C(0x39d56),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffc0))),UINT32_C(0x642dc),32); }
case UINT32_C(0x39d60): { /* mov eax, dword ptr [0x6ffc0] */ tick(s,UINT32_C(0x39d60),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc0))),32)); }
case UINT32_C(0x39d65): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39d65),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39d68): { /* je 0x3a01a */ tick(s,UINT32_C(0x39d68),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39d6e): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39d6e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39d73): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39d73),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39d79): { /* jb 0x39d80 */ tick(s,UINT32_C(0x39d79),2); if((s->flags&CF)){s->ip=UINT32_C(0x39d80);return;} }
case UINT32_C(0x39d7b): { /* call 0x17b98 */ tick(s,UINT32_C(0x39d7b),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39d80),32);s->ip=target;return; }
case UINT32_C(0x39d80): { /* mov eax, dword ptr [0x6ffc0] */ tick(s,UINT32_C(0x39d80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc0))),32)); }
case UINT32_C(0x39d85): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39d85),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39d8b): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39d8b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39d91): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39d91),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39d94): { /* mov dword ptr [0x6ffc0], ecx */ tick(s,UINT32_C(0x39d94),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffc0))),s->r[1],32); }
case UINT32_C(0x39d9a): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39d9a),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39d9d): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39d9d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39da3): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39da3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39da5): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39da5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39da8): { /* jmp 0x39d60 */ tick(s,UINT32_C(0x39da8),2); s->ip=UINT32_C(0x39d60);return; }
case UINT32_C(0x39daa): { /* cmp eax, -0xb */ tick(s,UINT32_C(0x39daa),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff5),v=alu(s,2,a,b,32); }
case UINT32_C(0x39dad): { /* jne 0x39e03 */ tick(s,UINT32_C(0x39dad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39e03);return;} }
case UINT32_C(0x39daf): { /* mov dword ptr [0x6ffc4], 0x642ec */ tick(s,UINT32_C(0x39daf),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffc4))),UINT32_C(0x642ec),32); }
case UINT32_C(0x39db9): { /* mov eax, dword ptr [0x6ffc4] */ tick(s,UINT32_C(0x39db9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc4))),32)); }
case UINT32_C(0x39dbe): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39dbe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39dc1): { /* je 0x3a01a */ tick(s,UINT32_C(0x39dc1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39dc7): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39dc7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39dcc): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39dcc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39dd2): { /* jb 0x39dd9 */ tick(s,UINT32_C(0x39dd2),2); if((s->flags&CF)){s->ip=UINT32_C(0x39dd9);return;} }
case UINT32_C(0x39dd4): { /* call 0x17b98 */ tick(s,UINT32_C(0x39dd4),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39dd9),32);s->ip=target;return; }
case UINT32_C(0x39dd9): { /* mov eax, dword ptr [0x6ffc4] */ tick(s,UINT32_C(0x39dd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc4))),32)); }
case UINT32_C(0x39dde): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39dde),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39de4): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39de4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39dea): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39dea),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39ded): { /* mov dword ptr [0x6ffc4], ecx */ tick(s,UINT32_C(0x39ded),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffc4))),s->r[1],32); }
case UINT32_C(0x39df3): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39df3),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39df6): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39df6),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39dfc): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39dfc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39dfe): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39dfe),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39e01): { /* jmp 0x39db9 */ tick(s,UINT32_C(0x39e01),2); s->ip=UINT32_C(0x39db9);return; }
case UINT32_C(0x39e03): { /* cmp eax, -0xc */ tick(s,UINT32_C(0x39e03),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff4),v=alu(s,2,a,b,32); }
case UINT32_C(0x39e06): { /* jne 0x39e5c */ tick(s,UINT32_C(0x39e06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39e5c);return;} }
case UINT32_C(0x39e08): { /* mov dword ptr [0x6ffc8], 0x642fc */ tick(s,UINT32_C(0x39e08),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffc8))),UINT32_C(0x642fc),32); }
case UINT32_C(0x39e12): { /* mov eax, dword ptr [0x6ffc8] */ tick(s,UINT32_C(0x39e12),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc8))),32)); }
case UINT32_C(0x39e17): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39e17),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e1a): { /* je 0x3a01a */ tick(s,UINT32_C(0x39e1a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39e20): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39e20),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39e25): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39e25),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39e2b): { /* jb 0x39e32 */ tick(s,UINT32_C(0x39e2b),2); if((s->flags&CF)){s->ip=UINT32_C(0x39e32);return;} }
case UINT32_C(0x39e2d): { /* call 0x17b98 */ tick(s,UINT32_C(0x39e2d),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39e32),32);s->ip=target;return; }
case UINT32_C(0x39e32): { /* mov eax, dword ptr [0x6ffc8] */ tick(s,UINT32_C(0x39e32),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffc8))),32)); }
case UINT32_C(0x39e37): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39e37),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39e3d): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39e3d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39e43): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39e43),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39e46): { /* mov dword ptr [0x6ffc8], ecx */ tick(s,UINT32_C(0x39e46),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffc8))),s->r[1],32); }
case UINT32_C(0x39e4c): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39e4c),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39e4f): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39e4f),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39e55): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39e55),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39e57): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39e57),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39e5a): { /* jmp 0x39e12 */ tick(s,UINT32_C(0x39e5a),2); s->ip=UINT32_C(0x39e12);return; }
case UINT32_C(0x39e5c): { /* cmp eax, -0xd */ tick(s,UINT32_C(0x39e5c),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff3),v=alu(s,2,a,b,32); }
case UINT32_C(0x39e5f): { /* jne 0x39eb5 */ tick(s,UINT32_C(0x39e5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39eb5);return;} }
case UINT32_C(0x39e61): { /* mov dword ptr [0x6ffcc], 0x64308 */ tick(s,UINT32_C(0x39e61),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffcc))),UINT32_C(0x64308),32); }
case UINT32_C(0x39e6b): { /* mov eax, dword ptr [0x6ffcc] */ tick(s,UINT32_C(0x39e6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffcc))),32)); }
case UINT32_C(0x39e70): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39e70),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39e73): { /* je 0x3a01a */ tick(s,UINT32_C(0x39e73),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39e79): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39e79),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39e7e): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39e7e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39e84): { /* jb 0x39e8b */ tick(s,UINT32_C(0x39e84),2); if((s->flags&CF)){s->ip=UINT32_C(0x39e8b);return;} }
case UINT32_C(0x39e86): { /* call 0x17b98 */ tick(s,UINT32_C(0x39e86),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39e8b),32);s->ip=target;return; }
case UINT32_C(0x39e8b): { /* mov eax, dword ptr [0x6ffcc] */ tick(s,UINT32_C(0x39e8b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffcc))),32)); }
case UINT32_C(0x39e90): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39e90),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39e96): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39e96),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39e9c): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39e9c),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39e9f): { /* mov dword ptr [0x6ffcc], ecx */ tick(s,UINT32_C(0x39e9f),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffcc))),s->r[1],32); }
case UINT32_C(0x39ea5): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39ea5),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39ea8): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39ea8),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39eae): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39eae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39eb0): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39eb0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39eb3): { /* jmp 0x39e6b */ tick(s,UINT32_C(0x39eb3),2); s->ip=UINT32_C(0x39e6b);return; }
case UINT32_C(0x39eb5): { /* cmp eax, -0xe */ tick(s,UINT32_C(0x39eb5),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff2),v=alu(s,2,a,b,32); }
case UINT32_C(0x39eb8): { /* jne 0x39f0e */ tick(s,UINT32_C(0x39eb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x39f0e);return;} }
case UINT32_C(0x39eba): { /* mov dword ptr [0x6ffd0], 0x64318 */ tick(s,UINT32_C(0x39eba),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffd0))),UINT32_C(0x64318),32); }
case UINT32_C(0x39ec4): { /* mov eax, dword ptr [0x6ffd0] */ tick(s,UINT32_C(0x39ec4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd0))),32)); }
case UINT32_C(0x39ec9): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39ec9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39ecc): { /* je 0x3a01a */ tick(s,UINT32_C(0x39ecc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39ed2): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39ed2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39ed7): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39ed7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39edd): { /* jb 0x39ee4 */ tick(s,UINT32_C(0x39edd),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ee4);return;} }
case UINT32_C(0x39edf): { /* call 0x17b98 */ tick(s,UINT32_C(0x39edf),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39ee4),32);s->ip=target;return; }
case UINT32_C(0x39ee4): { /* mov eax, dword ptr [0x6ffd0] */ tick(s,UINT32_C(0x39ee4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd0))),32)); }
case UINT32_C(0x39ee9): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39ee9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39eef): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39eef),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39ef5): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39ef5),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39ef8): { /* mov dword ptr [0x6ffd0], ecx */ tick(s,UINT32_C(0x39ef8),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffd0))),s->r[1],32); }
case UINT32_C(0x39efe): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39efe),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39f01): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39f01),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39f07): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39f07),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39f09): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39f09),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39f0c): { /* jmp 0x39ec4 */ tick(s,UINT32_C(0x39f0c),2); s->ip=UINT32_C(0x39ec4);return; }
case UINT32_C(0x39f0e): { /* cmp eax, -5 */ tick(s,UINT32_C(0x39f0e),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffb),v=alu(s,2,a,b,32); }
case UINT32_C(0x39f11): { /* jne 0x3a01a */ tick(s,UINT32_C(0x39f11),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39f17): { /* mov dword ptr [0x6ffd4], 0x64378 */ tick(s,UINT32_C(0x39f17),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffd4))),UINT32_C(0x64378),32); }
case UINT32_C(0x39f21): { /* mov eax, dword ptr [0x6ffd4] */ tick(s,UINT32_C(0x39f21),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd4))),32)); }
case UINT32_C(0x39f26): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39f26),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f29): { /* je 0x39f67 */ tick(s,UINT32_C(0x39f29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39f67);return;} }
case UINT32_C(0x39f2b): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39f2b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39f30): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39f30),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39f36): { /* jb 0x39f3d */ tick(s,UINT32_C(0x39f36),2); if((s->flags&CF)){s->ip=UINT32_C(0x39f3d);return;} }
case UINT32_C(0x39f38): { /* call 0x17b98 */ tick(s,UINT32_C(0x39f38),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39f3d),32);s->ip=target;return; }
case UINT32_C(0x39f3d): { /* mov eax, dword ptr [0x6ffd4] */ tick(s,UINT32_C(0x39f3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd4))),32)); }
case UINT32_C(0x39f42): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39f42),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39f48): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39f48),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39f4e): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39f4e),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39f51): { /* mov dword ptr [0x6ffd4], ecx */ tick(s,UINT32_C(0x39f51),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffd4))),s->r[1],32); }
case UINT32_C(0x39f57): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39f57),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39f5a): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39f5a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39f60): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39f60),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39f62): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39f62),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39f65): { /* jmp 0x39f21 */ tick(s,UINT32_C(0x39f65),2); s->ip=UINT32_C(0x39f21);return; }
case UINT32_C(0x39f67): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x39f67),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x39f6e): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x39f6e),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x39f71): { /* push dword ptr [eax + 0x6f564] */ tick(s,UINT32_C(0x39f71),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[0])),32),32); }
case UINT32_C(0x39f77): { /* call 0x39b94 */ tick(s,UINT32_C(0x39f77),5); uint32_t target=UINT32_C(0x39b94);push(s,UINT32_C(0x39f7c),32);s->ip=target;return; }
case UINT32_C(0x39f7c): { /* add esp, 4 */ tick(s,UINT32_C(0x39f7c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x39f7f): { /* mov dword ptr [0x6ffd8], eax */ tick(s,UINT32_C(0x39f7f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ffd8))),s->r[0],32); }
case UINT32_C(0x39f84): { /* mov eax, dword ptr [0x6ffd8] */ tick(s,UINT32_C(0x39f84),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd8))),32)); }
case UINT32_C(0x39f89): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39f89),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39f8c): { /* je 0x39fca */ tick(s,UINT32_C(0x39f8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x39fca);return;} }
case UINT32_C(0x39f8e): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39f8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39f93): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39f93),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39f99): { /* jb 0x39fa0 */ tick(s,UINT32_C(0x39f99),2); if((s->flags&CF)){s->ip=UINT32_C(0x39fa0);return;} }
case UINT32_C(0x39f9b): { /* call 0x17b98 */ tick(s,UINT32_C(0x39f9b),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39fa0),32);s->ip=target;return; }
case UINT32_C(0x39fa0): { /* mov eax, dword ptr [0x6ffd8] */ tick(s,UINT32_C(0x39fa0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffd8))),32)); }
case UINT32_C(0x39fa5): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39fa5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39fab): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39fab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x39fb1): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x39fb1),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x39fb4): { /* mov dword ptr [0x6ffd8], ecx */ tick(s,UINT32_C(0x39fb4),6); wr(s,(sb(s,3)+(UINT32_C(0x6ffd8))),s->r[1],32); }
case UINT32_C(0x39fba): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x39fba),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x39fbd): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x39fbd),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x39fc3): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x39fc3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39fc5): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x39fc5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39fc8): { /* jmp 0x39f84 */ tick(s,UINT32_C(0x39fc8),2); s->ip=UINT32_C(0x39f84);return; }
case UINT32_C(0x39fca): { /* mov dword ptr [0x6ffdc], 0x64378 */ tick(s,UINT32_C(0x39fca),10); wr(s,(sb(s,3)+(UINT32_C(0x6ffdc))),UINT32_C(0x64378),32); }
case UINT32_C(0x39fd4): { /* mov eax, dword ptr [0x6ffdc] */ tick(s,UINT32_C(0x39fd4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffdc))),32)); }
case UINT32_C(0x39fd9): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x39fd9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39fdc): { /* je 0x3a01a */ tick(s,UINT32_C(0x39fdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3a01a);return;} }
case UINT32_C(0x39fde): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39fde),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39fe3): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x39fe3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x39fe9): { /* jb 0x39ff0 */ tick(s,UINT32_C(0x39fe9),2); if((s->flags&CF)){s->ip=UINT32_C(0x39ff0);return;} }
case UINT32_C(0x39feb): { /* call 0x17b98 */ tick(s,UINT32_C(0x39feb),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x39ff0),32);s->ip=target;return; }
case UINT32_C(0x39ff0): { /* mov eax, dword ptr [0x6ffdc] */ tick(s,UINT32_C(0x39ff0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ffdc))),32)); }
case UINT32_C(0x39ff5): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x39ff5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x39ffb): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x39ffb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
s->ip=UINT32_C(0x3a001);return;
default: fail(s,"untranslated instruction address"); }}
