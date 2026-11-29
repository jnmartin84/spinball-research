static void page_33(CPU *s) { switch(s->ip) {
case UINT32_C(0x33002): { /* add esp, 8 */ tick(s,UINT32_C(0x33002),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33005): { /* push eax */ tick(s,UINT32_C(0x33005),1); push(s,s->r[0],32); }
case UINT32_C(0x33006): { /* push ebx */ tick(s,UINT32_C(0x33006),1); push(s,s->r[3],32); }
case UINT32_C(0x33007): { /* call 0x2d85c */ tick(s,UINT32_C(0x33007),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3300c),32);s->ip=target;return; }
case UINT32_C(0x3300c): { /* add esp, 8 */ tick(s,UINT32_C(0x3300c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3300f): { /* cmp edi, -1 */ tick(s,UINT32_C(0x3300f),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x33012): { /* jne 0x33021 */ tick(s,UINT32_C(0x33012),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33021);return;} }
case UINT32_C(0x33014): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x33014),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x33019): { /* push eax */ tick(s,UINT32_C(0x33019),1); push(s,s->r[0],32); }
case UINT32_C(0x3301a): { /* call 0x3145c */ tick(s,UINT32_C(0x3301a),5); uint32_t target=UINT32_C(0x3145c);push(s,UINT32_C(0x3301f),32);s->ip=target;return; }
case UINT32_C(0x3301f): { /* jmp 0x33090 */ tick(s,UINT32_C(0x3301f),2); s->ip=UINT32_C(0x33090);return; }
case UINT32_C(0x33021): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33021),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33024): { /* push edi */ tick(s,UINT32_C(0x33024),1); push(s,s->r[7],32); }
case UINT32_C(0x33025): { /* call 0x31cfc */ tick(s,UINT32_C(0x33025),5); uint32_t target=UINT32_C(0x31cfc);push(s,UINT32_C(0x3302a),32);s->ip=target;return; }
case UINT32_C(0x3302a): { /* add esp, 8 */ tick(s,UINT32_C(0x3302a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3302d): { /* test al, al */ tick(s,UINT32_C(0x3302d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3302f): { /* jne 0x33054 */ tick(s,UINT32_C(0x3302f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33054);return;} }
case UINT32_C(0x33031): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33031),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33034): { /* call 0x16a54 */ tick(s,UINT32_C(0x33034),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33039),32);s->ip=target;return; }
case UINT32_C(0x33039): { /* add esp, 4 */ tick(s,UINT32_C(0x33039),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3303c): { /* movsx eax, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x3303c),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),8)); }
case UINT32_C(0x33040): { /* push eax */ tick(s,UINT32_C(0x33040),1); push(s,s->r[0],32); }
case UINT32_C(0x33041): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33041),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33044): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x33044),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x33049): { /* push eax */ tick(s,UINT32_C(0x33049),1); push(s,s->r[0],32); }
case UINT32_C(0x3304a): { /* call 0x314b8 */ tick(s,UINT32_C(0x3304a),5); uint32_t target=UINT32_C(0x314b8);push(s,UINT32_C(0x3304f),32);s->ip=target;return; }
case UINT32_C(0x3304f): { /* add esp, 0xc */ tick(s,UINT32_C(0x3304f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33052): { /* jmp 0x33093 */ tick(s,UINT32_C(0x33052),2); s->ip=UINT32_C(0x33093);return; }
case UINT32_C(0x33054): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x33054),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x33059): { /* shl eax, 4 */ tick(s,UINT32_C(0x33059),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3305c): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x3305c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x33062): { /* mov ax, word ptr [esi + eax] */ tick(s,UINT32_C(0x33062),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33066): { /* inc eax */ tick(s,UINT32_C(0x33066),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x33067): { /* movzx eax, ax */ tick(s,UINT32_C(0x33067),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3306a): { /* push eax */ tick(s,UINT32_C(0x3306a),1); push(s,s->r[0],32); }
case UINT32_C(0x3306b): { /* mov eax, edi */ tick(s,UINT32_C(0x3306b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3306d): { /* shl eax, 4 */ tick(s,UINT32_C(0x3306d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x33070): { /* mov esi, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x33070),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x33076): { /* push dword ptr [esi + eax + 0xb] */ tick(s,UINT32_C(0x33076),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3307a): { /* push ebx */ tick(s,UINT32_C(0x3307a),1); push(s,s->r[3],32); }
case UINT32_C(0x3307b): { /* call 0x32dfc */ tick(s,UINT32_C(0x3307b),5); uint32_t target=UINT32_C(0x32dfc);push(s,UINT32_C(0x33080),32);s->ip=target;return; }
case UINT32_C(0x33080): { /* add esp, 0xc */ tick(s,UINT32_C(0x33080),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33083): { /* jmp 0x33093 */ tick(s,UINT32_C(0x33083),2); s->ip=UINT32_C(0x33093);return; }
case UINT32_C(0x33085): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x33085),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x3308a): { /* push eax */ tick(s,UINT32_C(0x3308a),1); push(s,s->r[0],32); }
case UINT32_C(0x3308b): { /* call 0x30b70 */ tick(s,UINT32_C(0x3308b),5); uint32_t target=UINT32_C(0x30b70);push(s,UINT32_C(0x33090),32);s->ip=target;return; }
case UINT32_C(0x33090): { /* add esp, 4 */ tick(s,UINT32_C(0x33090),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33093): { /* push 0xde */ tick(s,UINT32_C(0x33093),5); push(s,UINT32_C(0xde),32); }
case UINT32_C(0x33098): { /* call 0x336f8 */ tick(s,UINT32_C(0x33098),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x3309d),32);s->ip=target;return; }
case UINT32_C(0x3309d): { /* add esp, 4 */ tick(s,UINT32_C(0x3309d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x330a0): { /* pop ebp */ tick(s,UINT32_C(0x330a0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330a1): { /* pop edi */ tick(s,UINT32_C(0x330a1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330a2): { /* pop esi */ tick(s,UINT32_C(0x330a2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330a3): { /* pop ebx */ tick(s,UINT32_C(0x330a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330a4): { /* ret  */ tick(s,UINT32_C(0x330a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330a8): { /* push ebx */ tick(s,UINT32_C(0x330a8),1); push(s,s->r[3],32); }
case UINT32_C(0x330a9): { /* push esi */ tick(s,UINT32_C(0x330a9),1); push(s,s->r[6],32); }
case UINT32_C(0x330aa): { /* call 0x31adc */ tick(s,UINT32_C(0x330aa),5); uint32_t target=UINT32_C(0x31adc);push(s,UINT32_C(0x330af),32);s->ip=target;return; }
case UINT32_C(0x330af): { /* mov esi, eax */ tick(s,UINT32_C(0x330af),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x330b1): { /* mov ebx, eax */ tick(s,UINT32_C(0x330b1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x330b3): { /* shl ebx, 4 */ tick(s,UINT32_C(0x330b3),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x330b6): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x330b6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x330bb): { /* add ebx, eax */ tick(s,UINT32_C(0x330bb),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x330bd): { /* push 0xdf */ tick(s,UINT32_C(0x330bd),5); push(s,UINT32_C(0xdf),32); }
case UINT32_C(0x330c2): { /* call 0x336f8 */ tick(s,UINT32_C(0x330c2),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x330c7),32);s->ip=target;return; }
case UINT32_C(0x330c7): { /* add esp, 4 */ tick(s,UINT32_C(0x330c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x330ca): { /* cmp esi, -1 */ tick(s,UINT32_C(0x330ca),3); uint32_t a=s->r[6],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x330cd): { /* jne 0x330e0 */ tick(s,UINT32_C(0x330cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x330e0);return;} }
case UINT32_C(0x330cf): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x330cf),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x330d4): { /* push ebx */ tick(s,UINT32_C(0x330d4),1); push(s,s->r[3],32); }
case UINT32_C(0x330d5): { /* call 0x31508 */ tick(s,UINT32_C(0x330d5),5); uint32_t target=UINT32_C(0x31508);push(s,UINT32_C(0x330da),32);s->ip=target;return; }
case UINT32_C(0x330da): { /* add esp, 4 */ tick(s,UINT32_C(0x330da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x330dd): { /* pop esi */ tick(s,UINT32_C(0x330dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330de): { /* pop ebx */ tick(s,UINT32_C(0x330de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330df): { /* ret  */ tick(s,UINT32_C(0x330df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330e0): { /* cmp byte ptr [ebx + 0xf], 0 */ tick(s,UINT32_C(0x330e0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x330e4): { /* je 0x330f4 */ tick(s,UINT32_C(0x330e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x330f4);return;} }
case UINT32_C(0x330e6): { /* movzx esi, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x330e6),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x330eb): { /* push esi */ tick(s,UINT32_C(0x330eb),1); push(s,s->r[6],32); }
case UINT32_C(0x330ec): { /* call 0x3152c */ tick(s,UINT32_C(0x330ec),5); uint32_t target=UINT32_C(0x3152c);push(s,UINT32_C(0x330f1),32);s->ip=target;return; }
case UINT32_C(0x330f1): { /* add esp, 4 */ tick(s,UINT32_C(0x330f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x330f4): { /* mov byte ptr [ebx + 0xf], 1 */ tick(s,UINT32_C(0x330f4),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x330f8): { /* pop esi */ tick(s,UINT32_C(0x330f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330f9): { /* pop ebx */ tick(s,UINT32_C(0x330f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330fa): { /* ret  */ tick(s,UINT32_C(0x330fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330fc): { /* push ebx */ tick(s,UINT32_C(0x330fc),1); push(s,s->r[3],32); }
case UINT32_C(0x330fd): { /* push esi */ tick(s,UINT32_C(0x330fd),1); push(s,s->r[6],32); }
case UINT32_C(0x330fe): { /* call 0x319e4 */ tick(s,UINT32_C(0x330fe),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x33103),32);s->ip=target;return; }
case UINT32_C(0x33103): { /* mov ebx, eax */ tick(s,UINT32_C(0x33103),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x33105): { /* mov esi, eax */ tick(s,UINT32_C(0x33105),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x33107): { /* push 0xe0 */ tick(s,UINT32_C(0x33107),5); push(s,UINT32_C(0xe0),32); }
case UINT32_C(0x3310c): { /* call 0x336f8 */ tick(s,UINT32_C(0x3310c),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x33111),32);s->ip=target;return; }
case UINT32_C(0x33111): { /* add esp, 4 */ tick(s,UINT32_C(0x33111),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33114): { /* push ebx */ tick(s,UINT32_C(0x33114),1); push(s,s->r[3],32); }
case UINT32_C(0x33115): { /* call 0x31d48 */ tick(s,UINT32_C(0x33115),5); uint32_t target=UINT32_C(0x31d48);push(s,UINT32_C(0x3311a),32);s->ip=target;return; }
case UINT32_C(0x3311a): { /* add esp, 4 */ tick(s,UINT32_C(0x3311a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3311d): { /* cmp eax, dword ptr [0x66d25] */ tick(s,UINT32_C(0x3311d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d25))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x33123): { /* jbe 0x3313b */ tick(s,UINT32_C(0x33123),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3313b);return;} }
case UINT32_C(0x33125): { /* push dword ptr [0x66d25] */ tick(s,UINT32_C(0x33125),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d25))),32),32); }
case UINT32_C(0x3312b): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3312b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x33130): { /* push eax */ tick(s,UINT32_C(0x33130),1); push(s,s->r[0],32); }
case UINT32_C(0x33131): { /* call 0x31550 */ tick(s,UINT32_C(0x33131),5); uint32_t target=UINT32_C(0x31550);push(s,UINT32_C(0x33136),32);s->ip=target;return; }
case UINT32_C(0x33136): { /* add esp, 8 */ tick(s,UINT32_C(0x33136),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33139): { /* jmp 0x33156 */ tick(s,UINT32_C(0x33139),2); s->ip=UINT32_C(0x33156);return; }
case UINT32_C(0x3313b): { /* push ebx */ tick(s,UINT32_C(0x3313b),1); push(s,s->r[3],32); }
case UINT32_C(0x3313c): { /* call 0x31d48 */ tick(s,UINT32_C(0x3313c),5); uint32_t target=UINT32_C(0x31d48);push(s,UINT32_C(0x33141),32);s->ip=target;return; }
case UINT32_C(0x33141): { /* add esp, 4 */ tick(s,UINT32_C(0x33141),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33144): { /* test eax, eax */ tick(s,UINT32_C(0x33144),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x33146): { /* jne 0x33156 */ tick(s,UINT32_C(0x33146),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33156);return;} }
case UINT32_C(0x33148): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x33148),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3314d): { /* push eax */ tick(s,UINT32_C(0x3314d),1); push(s,s->r[0],32); }
case UINT32_C(0x3314e): { /* call 0x31578 */ tick(s,UINT32_C(0x3314e),5); uint32_t target=UINT32_C(0x31578);push(s,UINT32_C(0x33153),32);s->ip=target;return; }
case UINT32_C(0x33153): { /* add esp, 4 */ tick(s,UINT32_C(0x33153),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33156): { /* push esi */ tick(s,UINT32_C(0x33156),1); push(s,s->r[6],32); }
case UINT32_C(0x33157): { /* dec dword ptr [0x6c068] */ tick(s,UINT32_C(0x33157),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c068))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c068))),v,32); }
case UINT32_C(0x3315d): { /* call 0x31ca4 */ tick(s,UINT32_C(0x3315d),5); uint32_t target=UINT32_C(0x31ca4);push(s,UINT32_C(0x33162),32);s->ip=target;return; }
case UINT32_C(0x33162): { /* add esp, 4 */ tick(s,UINT32_C(0x33162),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33165): { /* push esi */ tick(s,UINT32_C(0x33165),1); push(s,s->r[6],32); }
case UINT32_C(0x33166): { /* call 0x31d6c */ tick(s,UINT32_C(0x33166),5); uint32_t target=UINT32_C(0x31d6c);push(s,UINT32_C(0x3316b),32);s->ip=target;return; }
case UINT32_C(0x3316b): { /* add esp, 4 */ tick(s,UINT32_C(0x3316b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3316e): { /* call 0x3264c */ tick(s,UINT32_C(0x3316e),5); uint32_t target=UINT32_C(0x3264c);push(s,UINT32_C(0x33173),32);s->ip=target;return; }
case UINT32_C(0x33173): { /* pop esi */ tick(s,UINT32_C(0x33173),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33174): { /* pop ebx */ tick(s,UINT32_C(0x33174),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33175): { /* ret  */ tick(s,UINT32_C(0x33175),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33178): { /* push ebx */ tick(s,UINT32_C(0x33178),1); push(s,s->r[3],32); }
case UINT32_C(0x33179): { /* call 0x46590 */ tick(s,UINT32_C(0x33179),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x3317e),32);s->ip=target;return; }
case UINT32_C(0x3317e): { /* push 0 */ tick(s,UINT32_C(0x3317e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x33180): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x33180),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x33185): { /* push ebx */ tick(s,UINT32_C(0x33185),1); push(s,s->r[3],32); }
case UINT32_C(0x33186): { /* call 0x31fd8 */ tick(s,UINT32_C(0x33186),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x3318b),32);s->ip=target;return; }
case UINT32_C(0x3318b): { /* add esp, 8 */ tick(s,UINT32_C(0x3318b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3318e): { /* push ebx */ tick(s,UINT32_C(0x3318e),1); push(s,s->r[3],32); }
case UINT32_C(0x3318f): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3318f),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x33194),32);s->ip=target;return; }
case UINT32_C(0x33194): { /* add esp, 4 */ tick(s,UINT32_C(0x33194),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33197): { /* shl ebx, 4 */ tick(s,UINT32_C(0x33197),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3319a): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3319a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3319f): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3319f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x331a3): { /* inc eax */ tick(s,UINT32_C(0x331a3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x331a4): { /* push eax */ tick(s,UINT32_C(0x331a4),1); push(s,s->r[0],32); }
case UINT32_C(0x331a5): { /* call 0x2eb64 */ tick(s,UINT32_C(0x331a5),5); uint32_t target=UINT32_C(0x2eb64);push(s,UINT32_C(0x331aa),32);s->ip=target;return; }
case UINT32_C(0x331aa): { /* add esp, 4 */ tick(s,UINT32_C(0x331aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x331ad): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x331ad),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x331b2): { /* call 0x34190 */ tick(s,UINT32_C(0x331b2),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x331b7),32);s->ip=target;return; }
case UINT32_C(0x331b7): { /* call 0x31e18 */ tick(s,UINT32_C(0x331b7),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x331bc),32);s->ip=target;return; }
case UINT32_C(0x331bc): { /* test eax, eax */ tick(s,UINT32_C(0x331bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x331be): { /* sete al */ tick(s,UINT32_C(0x331be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331c1): { /* movzx eax, al */ tick(s,UINT32_C(0x331c1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x331c4): { /* pop ebx */ tick(s,UINT32_C(0x331c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x331c5): { /* ret  */ tick(s,UINT32_C(0x331c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x331c8): { /* push ebx */ tick(s,UINT32_C(0x331c8),1); push(s,s->r[3],32); }
case UINT32_C(0x331c9): { /* call 0x46590 */ tick(s,UINT32_C(0x331c9),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x331ce),32);s->ip=target;return; }
case UINT32_C(0x331ce): { /* push 0 */ tick(s,UINT32_C(0x331ce),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x331d0): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x331d0),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x331d5): { /* push ebx */ tick(s,UINT32_C(0x331d5),1); push(s,s->r[3],32); }
case UINT32_C(0x331d6): { /* call 0x31fd8 */ tick(s,UINT32_C(0x331d6),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x331db),32);s->ip=target;return; }
case UINT32_C(0x331db): { /* add esp, 8 */ tick(s,UINT32_C(0x331db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x331de): { /* push ebx */ tick(s,UINT32_C(0x331de),1); push(s,s->r[3],32); }
case UINT32_C(0x331df): { /* call 0x31ed8 */ tick(s,UINT32_C(0x331df),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x331e4),32);s->ip=target;return; }
case UINT32_C(0x331e4): { /* add esp, 4 */ tick(s,UINT32_C(0x331e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x331e7): { /* shl ebx, 4 */ tick(s,UINT32_C(0x331e7),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x331ea): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x331ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x331ef): { /* add eax, ebx */ tick(s,UINT32_C(0x331ef),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x331f1): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x331f1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x331f6): { /* je 0x3320c */ tick(s,UINT32_C(0x331f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3320c);return;} }
case UINT32_C(0x331f8): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x331f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x331fb): { /* inc eax */ tick(s,UINT32_C(0x331fb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x331fc): { /* push eax */ tick(s,UINT32_C(0x331fc),1); push(s,s->r[0],32); }
case UINT32_C(0x331fd): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x331fd),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x33202),32);s->ip=target;return; }
case UINT32_C(0x33202): { /* add esp, 4 */ tick(s,UINT32_C(0x33202),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33205): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x33205),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x3320a): { /* jmp 0x33216 */ tick(s,UINT32_C(0x3320a),2); s->ip=UINT32_C(0x33216);return; }
case UINT32_C(0x3320c): { /* mov dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x3320c),10); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),UINT32_C(0x0),32); }
case UINT32_C(0x33216): { /* call 0x31e18 */ tick(s,UINT32_C(0x33216),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x3321b),32);s->ip=target;return; }
case UINT32_C(0x3321b): { /* test eax, eax */ tick(s,UINT32_C(0x3321b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3321d): { /* sete al */ tick(s,UINT32_C(0x3321d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33220): { /* movzx eax, al */ tick(s,UINT32_C(0x33220),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x33223): { /* pop ebx */ tick(s,UINT32_C(0x33223),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33224): { /* ret  */ tick(s,UINT32_C(0x33224),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33228): { /* push ebx */ tick(s,UINT32_C(0x33228),1); push(s,s->r[3],32); }
case UINT32_C(0x33229): { /* push 0 */ tick(s,UINT32_C(0x33229),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3322b): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x3322b),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x33230): { /* push ebx */ tick(s,UINT32_C(0x33230),1); push(s,s->r[3],32); }
case UINT32_C(0x33231): { /* call 0x31fd8 */ tick(s,UINT32_C(0x33231),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x33236),32);s->ip=target;return; }
case UINT32_C(0x33236): { /* add esp, 8 */ tick(s,UINT32_C(0x33236),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33239): { /* push ebx */ tick(s,UINT32_C(0x33239),1); push(s,s->r[3],32); }
case UINT32_C(0x3323a): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3323a),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x3323f),32);s->ip=target;return; }
case UINT32_C(0x3323f): { /* add esp, 4 */ tick(s,UINT32_C(0x3323f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33242): { /* pop ebx */ tick(s,UINT32_C(0x33242),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33243): { /* ret  */ tick(s,UINT32_C(0x33243),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33244): { /* push ebx */ tick(s,UINT32_C(0x33244),1); push(s,s->r[3],32); }
case UINT32_C(0x33245): { /* push esi */ tick(s,UINT32_C(0x33245),1); push(s,s->r[6],32); }
case UINT32_C(0x33246): { /* push edi */ tick(s,UINT32_C(0x33246),1); push(s,s->r[7],32); }
case UINT32_C(0x33247): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x33247),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3324a): { /* push 0 */ tick(s,UINT32_C(0x3324a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3324c): { /* movzx ebx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x3324c),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x33251): { /* push ebx */ tick(s,UINT32_C(0x33251),1); push(s,s->r[3],32); }
case UINT32_C(0x33252): { /* call 0x31fd8 */ tick(s,UINT32_C(0x33252),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x33257),32);s->ip=target;return; }
case UINT32_C(0x33257): { /* add esp, 8 */ tick(s,UINT32_C(0x33257),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3325a): { /* push ebx */ tick(s,UINT32_C(0x3325a),1); push(s,s->r[3],32); }
case UINT32_C(0x3325b): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3325b),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x33260),32);s->ip=target;return; }
case UINT32_C(0x33260): { /* add esp, 4 */ tick(s,UINT32_C(0x33260),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33263): { /* mov eax, ebx */ tick(s,UINT32_C(0x33263),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x33265): { /* shl eax, 4 */ tick(s,UINT32_C(0x33265),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x33268): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x33268),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3326e): { /* add eax, edx */ tick(s,UINT32_C(0x3326e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33270): { /* cmp word ptr [eax + 2], 2 */ tick(s,UINT32_C(0x33270),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x33275): { /* jb 0x3339d */ tick(s,UINT32_C(0x33275),6); if((s->flags&CF)){s->ip=UINT32_C(0x3339d);return;} }
case UINT32_C(0x3327b): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3327b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3327e): { /* add eax, 2 */ tick(s,UINT32_C(0x3327e),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33283): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x33283),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x33287): { /* jmp 0x33377 */ tick(s,UINT32_C(0x33287),5); s->ip=UINT32_C(0x33377);return; }
case UINT32_C(0x3328c): { /* mov eax, edx */ tick(s,UINT32_C(0x3328c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3328e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3328e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x33291): { /* add eax, ebx */ tick(s,UINT32_C(0x33291),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33293): { /* movzx ecx, word ptr [eax + 4] */ tick(s,UINT32_C(0x33293),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x33297): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x33297),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x3329d): { /* mov cx, word ptr [esi + ecx*2] */ tick(s,UINT32_C(0x3329d),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x332a1): { /* cmp cx, 0x71 */ tick(s,UINT32_C(0x332a1),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x71),v=alu(s,2,a,b,16); }
case UINT32_C(0x332a5): { /* jb 0x33373 */ tick(s,UINT32_C(0x332a5),6); if((s->flags&CF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x332ab): { /* jbe 0x332d8 */ tick(s,UINT32_C(0x332ab),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x332d8);return;} }
case UINT32_C(0x332ad): { /* cmp cx, 0x74 */ tick(s,UINT32_C(0x332ad),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x74),v=alu(s,2,a,b,16); }
case UINT32_C(0x332b1): { /* jne 0x33373 */ tick(s,UINT32_C(0x332b1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x332b7): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x332b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x332ba): { /* shl eax, 4 */ tick(s,UINT32_C(0x332ba),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x332bd): { /* movzx eax, word ptr [ebx + eax + 0x14] */ tick(s,UINT32_C(0x332bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x332c2): { /* cmp word ptr [esi + eax*2], 0x6c */ tick(s,UINT32_C(0x332c2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 2u))),16),b=UINT32_C(0x6c),v=alu(s,2,a,b,16); }
case UINT32_C(0x332c7): { /* jne 0x33373 */ tick(s,UINT32_C(0x332c7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x332cd): { /* push edx */ tick(s,UINT32_C(0x332cd),1); push(s,s->r[2],32); }
case UINT32_C(0x332ce): { /* call 0x33178 */ tick(s,UINT32_C(0x332ce),5); uint32_t target=UINT32_C(0x33178);push(s,UINT32_C(0x332d3),32);s->ip=target;return; }
case UINT32_C(0x332d3): { /* jmp 0x33370 */ tick(s,UINT32_C(0x332d3),5); s->ip=UINT32_C(0x33370);return; }
case UINT32_C(0x332d8): { /* cmp byte ptr [0x66e0b], 0 */ tick(s,UINT32_C(0x332d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x332df): { /* je 0x33373 */ tick(s,UINT32_C(0x332df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x332e5): { /* push 0 */ tick(s,UINT32_C(0x332e5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x332e7): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x332e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x332ea): { /* inc eax */ tick(s,UINT32_C(0x332ea),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x332eb): { /* push eax */ tick(s,UINT32_C(0x332eb),1); push(s,s->r[0],32); }
case UINT32_C(0x332ec): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x332ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x332f2): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x332f2),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x332f6): { /* call 0x36af4 */ tick(s,UINT32_C(0x332f6),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x332fb),32);s->ip=target;return; }
case UINT32_C(0x332fb): { /* add esp, 0xc */ tick(s,UINT32_C(0x332fb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x332fe): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x332fe),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x33302): { /* mov esi, esp */ tick(s,UINT32_C(0x33302),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x33304): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x33304),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x33305): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x33305),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x33307): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x33307),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3330c): { /* push eax */ tick(s,UINT32_C(0x3330c),1); push(s,s->r[0],32); }
case UINT32_C(0x3330d): { /* call 0x16500 */ tick(s,UINT32_C(0x3330d),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x33312),32);s->ip=target;return; }
case UINT32_C(0x33312): { /* mov ebx, eax */ tick(s,UINT32_C(0x33312),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x33314): { /* add esp, 4 */ tick(s,UINT32_C(0x33314),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33317): { /* cmp word ptr [eax], 0xe */ tick(s,UINT32_C(0x33317),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x3331b): { /* jne 0x33373 */ tick(s,UINT32_C(0x3331b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x3331d): { /* push eax */ tick(s,UINT32_C(0x3331d),1); push(s,s->r[0],32); }
case UINT32_C(0x3331e): { /* call 0x16a54 */ tick(s,UINT32_C(0x3331e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33323),32);s->ip=target;return; }
case UINT32_C(0x33323): { /* add esp, 4 */ tick(s,UINT32_C(0x33323),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33326): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x33326),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3332a): { /* jne 0x33373 */ tick(s,UINT32_C(0x3332a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x3332c): { /* push ebx */ tick(s,UINT32_C(0x3332c),1); push(s,s->r[3],32); }
case UINT32_C(0x3332d): { /* call 0x165e0 */ tick(s,UINT32_C(0x3332d),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x33332),32);s->ip=target;return; }
case UINT32_C(0x33332): { /* add esp, 4 */ tick(s,UINT32_C(0x33332),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33335): { /* test al, al */ tick(s,UINT32_C(0x33335),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33337): { /* jbe 0x33343 */ tick(s,UINT32_C(0x33337),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33343);return;} }
case UINT32_C(0x33339): { /* cmp al, 4 */ tick(s,UINT32_C(0x33339),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3333b): { /* jb 0x33373 */ tick(s,UINT32_C(0x3333b),2); if((s->flags&CF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x3333d): { /* cmp al, 5 */ tick(s,UINT32_C(0x3333d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3333f): { /* jbe 0x3334c */ tick(s,UINT32_C(0x3333f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3334c);return;} }
case UINT32_C(0x33341): { /* jmp 0x33373 */ tick(s,UINT32_C(0x33341),2); s->ip=UINT32_C(0x33373);return; }
case UINT32_C(0x33343): { /* call 0x165c0 */ tick(s,UINT32_C(0x33343),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x33348),32);s->ip=target;return; }
case UINT32_C(0x33348): { /* test eax, eax */ tick(s,UINT32_C(0x33348),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3334a): { /* je 0x33373 */ tick(s,UINT32_C(0x3334a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33373);return;} }
case UINT32_C(0x3334c): { /* push 0 */ tick(s,UINT32_C(0x3334c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3334e): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x3334e),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x33353): { /* push ebx */ tick(s,UINT32_C(0x33353),1); push(s,s->r[3],32); }
case UINT32_C(0x33354): { /* call 0x31fd8 */ tick(s,UINT32_C(0x33354),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x33359),32);s->ip=target;return; }
case UINT32_C(0x33359): { /* add esp, 8 */ tick(s,UINT32_C(0x33359),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3335c): { /* push ebx */ tick(s,UINT32_C(0x3335c),1); push(s,s->r[3],32); }
case UINT32_C(0x3335d): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3335d),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x33362),32);s->ip=target;return; }
case UINT32_C(0x33362): { /* add esp, 4 */ tick(s,UINT32_C(0x33362),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33365): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x33365),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3336a): { /* push eax */ tick(s,UINT32_C(0x3336a),1); push(s,s->r[0],32); }
case UINT32_C(0x3336b): { /* call 0x333a4 */ tick(s,UINT32_C(0x3336b),5); uint32_t target=UINT32_C(0x333a4);push(s,UINT32_C(0x33370),32);s->ip=target;return; }
case UINT32_C(0x33370): { /* add esp, 4 */ tick(s,UINT32_C(0x33370),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33373): { /* inc dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x33373),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),v,32); }
case UINT32_C(0x33377): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x33377),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x3337c): { /* shl eax, 4 */ tick(s,UINT32_C(0x3337c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3337f): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3337f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x33385): { /* movzx edx, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x33385),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3338a): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3338a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3338e): { /* add eax, edx */ tick(s,UINT32_C(0x3338e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33390): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x33390),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x33395): { /* cmp edx, eax */ tick(s,UINT32_C(0x33395),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x33397): { /* jle 0x3328c */ tick(s,UINT32_C(0x33397),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3328c);return;} }
case UINT32_C(0x3339d): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3339d),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333a0): { /* pop edi */ tick(s,UINT32_C(0x333a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x333a1): { /* pop esi */ tick(s,UINT32_C(0x333a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x333a2): { /* pop ebx */ tick(s,UINT32_C(0x333a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x333a3): { /* ret  */ tick(s,UINT32_C(0x333a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x333a4): { /* push ebx */ tick(s,UINT32_C(0x333a4),1); push(s,s->r[3],32); }
case UINT32_C(0x333a5): { /* push esi */ tick(s,UINT32_C(0x333a5),1); push(s,s->r[6],32); }
case UINT32_C(0x333a6): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x333a6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x333ab): { /* push eax */ tick(s,UINT32_C(0x333ab),1); push(s,s->r[0],32); }
case UINT32_C(0x333ac): { /* call 0x16500 */ tick(s,UINT32_C(0x333ac),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x333b1),32);s->ip=target;return; }
case UINT32_C(0x333b1): { /* mov ebx, eax */ tick(s,UINT32_C(0x333b1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x333b3): { /* add esp, 4 */ tick(s,UINT32_C(0x333b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333b6): { /* push eax */ tick(s,UINT32_C(0x333b6),1); push(s,s->r[0],32); }
case UINT32_C(0x333b7): { /* call 0x16a54 */ tick(s,UINT32_C(0x333b7),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x333bc),32);s->ip=target;return; }
case UINT32_C(0x333bc): { /* mov esi, eax */ tick(s,UINT32_C(0x333bc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x333be): { /* add esp, 4 */ tick(s,UINT32_C(0x333be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333c1): { /* push 0 */ tick(s,UINT32_C(0x333c1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x333c3): { /* push ebx */ tick(s,UINT32_C(0x333c3),1); push(s,s->r[3],32); }
case UINT32_C(0x333c4): { /* push eax */ tick(s,UINT32_C(0x333c4),1); push(s,s->r[0],32); }
case UINT32_C(0x333c5): { /* push ebx */ tick(s,UINT32_C(0x333c5),1); push(s,s->r[3],32); }
case UINT32_C(0x333c6): { /* call 0x34ee0 */ tick(s,UINT32_C(0x333c6),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x333cb),32);s->ip=target;return; }
case UINT32_C(0x333cb): { /* add esp, 4 */ tick(s,UINT32_C(0x333cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333ce): { /* cbw  */ tick(s,UINT32_C(0x333ce),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x333d0): { /* cwde  */ tick(s,UINT32_C(0x333d0),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x333d1): { /* push eax */ tick(s,UINT32_C(0x333d1),1); push(s,s->r[0],32); }
case UINT32_C(0x333d2): { /* call 0x46688 */ tick(s,UINT32_C(0x333d2),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x333d7),32);s->ip=target;return; }
case UINT32_C(0x333d7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x333d7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333da): { /* push eax */ tick(s,UINT32_C(0x333da),1); push(s,s->r[0],32); }
case UINT32_C(0x333db): { /* call 0x33c34 */ tick(s,UINT32_C(0x333db),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x333e0),32);s->ip=target;return; }
case UINT32_C(0x333e0): { /* add esp, 4 */ tick(s,UINT32_C(0x333e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333e3): { /* push esi */ tick(s,UINT32_C(0x333e3),1); push(s,s->r[6],32); }
case UINT32_C(0x333e4): { /* push 0 */ tick(s,UINT32_C(0x333e4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x333e6): { /* push esi */ tick(s,UINT32_C(0x333e6),1); push(s,s->r[6],32); }
case UINT32_C(0x333e7): { /* call 0x46804 */ tick(s,UINT32_C(0x333e7),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x333ec),32);s->ip=target;return; }
case UINT32_C(0x333ec): { /* add esp, 8 */ tick(s,UINT32_C(0x333ec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333ef): { /* push eax */ tick(s,UINT32_C(0x333ef),1); push(s,s->r[0],32); }
case UINT32_C(0x333f0): { /* call 0x2d85c */ tick(s,UINT32_C(0x333f0),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x333f5),32);s->ip=target;return; }
case UINT32_C(0x333f5): { /* add esp, 8 */ tick(s,UINT32_C(0x333f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x333f8): { /* pop esi */ tick(s,UINT32_C(0x333f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x333f9): { /* pop ebx */ tick(s,UINT32_C(0x333f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x333fa): { /* ret  */ tick(s,UINT32_C(0x333fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x333fc): { /* push 1 */ tick(s,UINT32_C(0x333fc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x333fe): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x333fe),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x33403): { /* push eax */ tick(s,UINT32_C(0x33403),1); push(s,s->r[0],32); }
case UINT32_C(0x33404): { /* call 0x31fd8 */ tick(s,UINT32_C(0x33404),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x33409),32);s->ip=target;return; }
case UINT32_C(0x33409): { /* add esp, 8 */ tick(s,UINT32_C(0x33409),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3340c): { /* ret  */ tick(s,UINT32_C(0x3340c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33410): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x33410),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x33414): { /* mov dword ptr [0x6fc6c], eax */ tick(s,UINT32_C(0x33414),5); wr(s,(sb(s,3)+(UINT32_C(0x6fc6c))),s->r[0],32); }
case UINT32_C(0x33419): { /* ret  */ tick(s,UINT32_C(0x33419),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3341c): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3341c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33421): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x33421),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x33425): { /* jne 0x33432 */ tick(s,UINT32_C(0x33425),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33432);return;} }
case UINT32_C(0x33427): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x33427),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3342a): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3342a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3342d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3342d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33430): { /* ja 0x33445 */ tick(s,UINT32_C(0x33430),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x33445);return;} }
case UINT32_C(0x33432): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33432),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33438): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33438),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3343c): { /* call 0x49e28 */ tick(s,UINT32_C(0x3343c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x33441),32);s->ip=target;return; }
case UINT32_C(0x33441): { /* add esp, 8 */ tick(s,UINT32_C(0x33441),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33444): { /* ret  */ tick(s,UINT32_C(0x33444),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33445): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x33445),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x33447): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x33447),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3344b): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3344b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3344d): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x3344d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x33450): { /* jne 0x33463 */ tick(s,UINT32_C(0x33450),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33463);return;} }
case UINT32_C(0x33452): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33452),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33458): { /* push 0xa */ tick(s,UINT32_C(0x33458),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3345a): { /* call 0x49e28 */ tick(s,UINT32_C(0x3345a),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3345f),32);s->ip=target;return; }
case UINT32_C(0x3345f): { /* add esp, 8 */ tick(s,UINT32_C(0x3345f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33462): { /* ret  */ tick(s,UINT32_C(0x33462),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33463): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33463),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33468): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x33468),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x3346c): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3346c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33471): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x33471),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x33474): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33474),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33479): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x33479),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x3347b): { /* ret  */ tick(s,UINT32_C(0x3347b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3347c): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3347c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33481): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x33481),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x33485): { /* jne 0x33492 */ tick(s,UINT32_C(0x33485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33492);return;} }
case UINT32_C(0x33487): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x33487),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3348a): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3348a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3348d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3348d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33490): { /* ja 0x334a8 */ tick(s,UINT32_C(0x33490),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x334a8);return;} }
case UINT32_C(0x33492): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33492),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33498): { /* movzx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x33498),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)); }
case UINT32_C(0x3349d): { /* push eax */ tick(s,UINT32_C(0x3349d),1); push(s,s->r[0],32); }
case UINT32_C(0x3349e): { /* call 0x49e28 */ tick(s,UINT32_C(0x3349e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x334a3),32);s->ip=target;return; }
case UINT32_C(0x334a3): { /* add esp, 8 */ tick(s,UINT32_C(0x334a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x334a6): { /* jmp 0x334df */ tick(s,UINT32_C(0x334a6),2); s->ip=UINT32_C(0x334df);return; }
case UINT32_C(0x334a8): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x334a8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x334aa): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x334aa),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x334ae): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x334ae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x334b0): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x334b0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x334b3): { /* jne 0x334c7 */ tick(s,UINT32_C(0x334b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x334c7);return;} }
case UINT32_C(0x334b5): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334b5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x334bb): { /* push 0xa */ tick(s,UINT32_C(0x334bb),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x334bd): { /* call 0x49e28 */ tick(s,UINT32_C(0x334bd),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x334c2),32);s->ip=target;return; }
case UINT32_C(0x334c2): { /* add esp, 8 */ tick(s,UINT32_C(0x334c2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x334c5): { /* jmp 0x334df */ tick(s,UINT32_C(0x334c5),2); s->ip=UINT32_C(0x334df);return; }
case UINT32_C(0x334c7): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x334cc): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x334cc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x334d0): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x334d5): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x334d5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x334d8): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x334dd): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x334dd),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x334df): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x334e4): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x334e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x334e8): { /* jne 0x334f5 */ tick(s,UINT32_C(0x334e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x334f5);return;} }
case UINT32_C(0x334ea): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x334ea),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x334ed): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x334ed),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x334f0): { /* cmp edx, 1 */ tick(s,UINT32_C(0x334f0),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x334f3): { /* ja 0x3350f */ tick(s,UINT32_C(0x334f3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3350f);return;} }
case UINT32_C(0x334f5): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x334f5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x334fb): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x334fb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x334ff): { /* sar eax, 8 */ tick(s,UINT32_C(0x334ff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x33502): { /* movzx eax, al */ tick(s,UINT32_C(0x33502),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x33505): { /* push eax */ tick(s,UINT32_C(0x33505),1); push(s,s->r[0],32); }
case UINT32_C(0x33506): { /* call 0x49e28 */ tick(s,UINT32_C(0x33506),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3350b),32);s->ip=target;return; }
case UINT32_C(0x3350b): { /* add esp, 8 */ tick(s,UINT32_C(0x3350b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3350e): { /* ret  */ tick(s,UINT32_C(0x3350e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3350f): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3350f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x33513): { /* sar edx, 8 */ tick(s,UINT32_C(0x33513),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x33516): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x33516),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x33518): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x33518),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3351a): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x3351a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3351d): { /* jne 0x33530 */ tick(s,UINT32_C(0x3351d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33530);return;} }
case UINT32_C(0x3351f): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3351f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33525): { /* push 0xa */ tick(s,UINT32_C(0x33525),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x33527): { /* call 0x49e28 */ tick(s,UINT32_C(0x33527),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3352c),32);s->ip=target;return; }
case UINT32_C(0x3352c): { /* add esp, 8 */ tick(s,UINT32_C(0x3352c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3352f): { /* ret  */ tick(s,UINT32_C(0x3352f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33530): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33530),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33535): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x33535),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x33539): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33539),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x3353e): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3353e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x33541): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33541),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33546): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x33546),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x33548): { /* ret  */ tick(s,UINT32_C(0x33548),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3354c): { /* push ebx */ tick(s,UINT32_C(0x3354c),1); push(s,s->r[3],32); }
case UINT32_C(0x3354d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3354d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x33551): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33551),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33556): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x33556),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3355a): { /* jne 0x33567 */ tick(s,UINT32_C(0x3355a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33567);return;} }
case UINT32_C(0x3355c): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3355c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3355f): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3355f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x33562): { /* cmp edx, 1 */ tick(s,UINT32_C(0x33562),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33565): { /* ja 0x3357b */ tick(s,UINT32_C(0x33565),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3357b);return;} }
case UINT32_C(0x33567): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33567),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x3356d): { /* movzx eax, bl */ tick(s,UINT32_C(0x3356d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x33570): { /* push eax */ tick(s,UINT32_C(0x33570),1); push(s,s->r[0],32); }
case UINT32_C(0x33571): { /* call 0x49e28 */ tick(s,UINT32_C(0x33571),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x33576),32);s->ip=target;return; }
case UINT32_C(0x33576): { /* add esp, 8 */ tick(s,UINT32_C(0x33576),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33579): { /* jmp 0x335ae */ tick(s,UINT32_C(0x33579),2); s->ip=UINT32_C(0x335ae);return; }
case UINT32_C(0x3357b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3357b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3357d): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x3357d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3357f): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x3357f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x33582): { /* jne 0x33596 */ tick(s,UINT32_C(0x33582),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33596);return;} }
case UINT32_C(0x33584): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33584),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x3358a): { /* push 0xa */ tick(s,UINT32_C(0x3358a),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3358c): { /* call 0x49e28 */ tick(s,UINT32_C(0x3358c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x33591),32);s->ip=target;return; }
case UINT32_C(0x33591): { /* add esp, 8 */ tick(s,UINT32_C(0x33591),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33594): { /* jmp 0x335ae */ tick(s,UINT32_C(0x33594),2); s->ip=UINT32_C(0x335ae);return; }
case UINT32_C(0x33596): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33596),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x3359b): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x3359b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x3359f): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3359f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x335a4): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x335a4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x335a7): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x335a7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x335ac): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x335ac),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x335ae): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x335ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x335b3): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x335b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x335b7): { /* jne 0x335c4 */ tick(s,UINT32_C(0x335b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x335c4);return;} }
case UINT32_C(0x335b9): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x335b9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x335bc): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x335bc),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x335bf): { /* cmp edx, 1 */ tick(s,UINT32_C(0x335bf),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x335c2): { /* ja 0x335db */ tick(s,UINT32_C(0x335c2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x335db);return;} }
case UINT32_C(0x335c4): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x335c4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x335ca): { /* sar ebx, 8 */ tick(s,UINT32_C(0x335ca),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x335cd): { /* movzx eax, bl */ tick(s,UINT32_C(0x335cd),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x335d0): { /* push eax */ tick(s,UINT32_C(0x335d0),1); push(s,s->r[0],32); }
case UINT32_C(0x335d1): { /* call 0x49e28 */ tick(s,UINT32_C(0x335d1),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x335d6),32);s->ip=target;return; }
case UINT32_C(0x335d6): { /* add esp, 8 */ tick(s,UINT32_C(0x335d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x335d9): { /* jmp 0x33611 */ tick(s,UINT32_C(0x335d9),2); s->ip=UINT32_C(0x33611);return; }
case UINT32_C(0x335db): { /* sar ebx, 8 */ tick(s,UINT32_C(0x335db),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x335de): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x335de),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x335e0): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x335e0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335e2): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x335e2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x335e5): { /* jne 0x335f9 */ tick(s,UINT32_C(0x335e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x335f9);return;} }
case UINT32_C(0x335e7): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x335e7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x335ed): { /* push 0xa */ tick(s,UINT32_C(0x335ed),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x335ef): { /* call 0x49e28 */ tick(s,UINT32_C(0x335ef),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x335f4),32);s->ip=target;return; }
case UINT32_C(0x335f4): { /* add esp, 8 */ tick(s,UINT32_C(0x335f4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x335f7): { /* jmp 0x33611 */ tick(s,UINT32_C(0x335f7),2); s->ip=UINT32_C(0x33611);return; }
case UINT32_C(0x335f9): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x335f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x335fe): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x335fe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x33602): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33602),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33607): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x33607),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3360a): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3360a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x3360f): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x3360f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x33611): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33611),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33616): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x33616),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3361a): { /* jne 0x33627 */ tick(s,UINT32_C(0x3361a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33627);return;} }
case UINT32_C(0x3361c): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3361c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3361f): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3361f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x33622): { /* cmp edx, 1 */ tick(s,UINT32_C(0x33622),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33625): { /* ja 0x3363e */ tick(s,UINT32_C(0x33625),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3363e);return;} }
case UINT32_C(0x33627): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33627),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x3362d): { /* sar ebx, 8 */ tick(s,UINT32_C(0x3362d),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x33630): { /* movzx eax, bl */ tick(s,UINT32_C(0x33630),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x33633): { /* push eax */ tick(s,UINT32_C(0x33633),1); push(s,s->r[0],32); }
case UINT32_C(0x33634): { /* call 0x49e28 */ tick(s,UINT32_C(0x33634),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x33639),32);s->ip=target;return; }
case UINT32_C(0x33639): { /* add esp, 8 */ tick(s,UINT32_C(0x33639),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3363c): { /* jmp 0x33674 */ tick(s,UINT32_C(0x3363c),2); s->ip=UINT32_C(0x33674);return; }
case UINT32_C(0x3363e): { /* sar ebx, 8 */ tick(s,UINT32_C(0x3363e),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x33641): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x33641),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x33643): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x33643),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33645): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x33645),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x33648): { /* jne 0x3365c */ tick(s,UINT32_C(0x33648),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3365c);return;} }
case UINT32_C(0x3364a): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3364a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33650): { /* push 0xa */ tick(s,UINT32_C(0x33650),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x33652): { /* call 0x49e28 */ tick(s,UINT32_C(0x33652),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x33657),32);s->ip=target;return; }
case UINT32_C(0x33657): { /* add esp, 8 */ tick(s,UINT32_C(0x33657),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3365a): { /* jmp 0x33674 */ tick(s,UINT32_C(0x3365a),2); s->ip=UINT32_C(0x33674);return; }
case UINT32_C(0x3365c): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3365c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33661): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x33661),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x33665): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33665),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x3366a): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3366a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3366d): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3366d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33672): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x33672),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x33674): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33674),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x33679): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x33679),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3367d): { /* jne 0x3368a */ tick(s,UINT32_C(0x3367d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3368a);return;} }
case UINT32_C(0x3367f): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3367f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x33682): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x33682),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x33685): { /* cmp edx, 1 */ tick(s,UINT32_C(0x33685),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33688): { /* ja 0x336a1 */ tick(s,UINT32_C(0x33688),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x336a1);return;} }
case UINT32_C(0x3368a): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3368a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33690): { /* sar ebx, 8 */ tick(s,UINT32_C(0x33690),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x33693): { /* movzx eax, bl */ tick(s,UINT32_C(0x33693),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x33696): { /* push eax */ tick(s,UINT32_C(0x33696),1); push(s,s->r[0],32); }
case UINT32_C(0x33697): { /* call 0x49e28 */ tick(s,UINT32_C(0x33697),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3369c),32);s->ip=target;return; }
case UINT32_C(0x3369c): { /* add esp, 8 */ tick(s,UINT32_C(0x3369c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3369f): { /* pop ebx */ tick(s,UINT32_C(0x3369f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336a0): { /* ret  */ tick(s,UINT32_C(0x336a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336a1): { /* sar ebx, 8 */ tick(s,UINT32_C(0x336a1),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x336a4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x336a4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x336a6): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x336a6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x336a8): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x336a8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x336ab): { /* jne 0x336bf */ tick(s,UINT32_C(0x336ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x336bf);return;} }
case UINT32_C(0x336ad): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x336ad),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x336b3): { /* push 0xa */ tick(s,UINT32_C(0x336b3),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x336b5): { /* call 0x49e28 */ tick(s,UINT32_C(0x336b5),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x336ba),32);s->ip=target;return; }
case UINT32_C(0x336ba): { /* add esp, 8 */ tick(s,UINT32_C(0x336ba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x336bd): { /* pop ebx */ tick(s,UINT32_C(0x336bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336be): { /* ret  */ tick(s,UINT32_C(0x336be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336bf): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x336bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x336c4): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x336c4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x336c8): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x336c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x336cd): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x336cd),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x336d0): { /* mov eax, dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x336d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32)); }
case UINT32_C(0x336d5): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x336d5),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x336d7): { /* pop ebx */ tick(s,UINT32_C(0x336d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336d8): { /* ret  */ tick(s,UINT32_C(0x336d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336dc): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x336dc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x336e2): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x336e2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x336e6): { /* push 1 */ tick(s,UINT32_C(0x336e6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x336e8): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x336e8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x336ec): { /* call 0x4a0fc */ tick(s,UINT32_C(0x336ec),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x336f1),32);s->ip=target;return; }
case UINT32_C(0x336f1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x336f1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x336f4): { /* ret  */ tick(s,UINT32_C(0x336f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336f8): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x336f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x336ff): { /* jne 0x33718 */ tick(s,UINT32_C(0x336ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33718);return;} }
case UINT32_C(0x33701): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33701),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33708): { /* jne 0x33718 */ tick(s,UINT32_C(0x33708),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33718);return;} }
case UINT32_C(0x3370a): { /* movzx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x3370a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)); }
case UINT32_C(0x3370f): { /* push eax */ tick(s,UINT32_C(0x3370f),1); push(s,s->r[0],32); }
case UINT32_C(0x33710): { /* call 0x3341c */ tick(s,UINT32_C(0x33710),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33715),32);s->ip=target;return; }
case UINT32_C(0x33715): { /* add esp, 4 */ tick(s,UINT32_C(0x33715),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33718): { /* ret  */ tick(s,UINT32_C(0x33718),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3371c): { /* jo 0x33755 */ tick(s,UINT32_C(0x3371c),2); if((s->flags&OF)){s->ip=UINT32_C(0x33755);return;} }
case UINT32_C(0x3371e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3371e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33720): { /* jo 0x33759 */ tick(s,UINT32_C(0x33720),2); if((s->flags&OF)){s->ip=UINT32_C(0x33759);return;} }
case UINT32_C(0x33722): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x33722),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33724): { /* jl 0x3375d */ tick(s,UINT32_C(0x33724),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3375d);return;} }
case UINT32_C(0x33726): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x33726),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33728): { /* mov byte ptr [0x8b000337], al */ tick(s,UINT32_C(0x33728),5); wr(s,(sb(s,3)+(UINT32_C(0x8b000337))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3372d): { /* cmp byte ptr [ebx], al */ tick(s,UINT32_C(0x3372d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3372f): { /* add dh, bh */ tick(s,UINT32_C(0x3372f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33731): { /* aaa  */ tick(s,UINT32_C(0x33731),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x33732): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x33732),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33734): { /* in eax, 0x37 */ tick(s,UINT32_C(0x33734),2); fail(s,"unsupported in"); }
case UINT32_C(0x33736): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x33736),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33738): { /* mov ah, 0x37 */ tick(s,UINT32_C(0x33738),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x37)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3373a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3373a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3373c): { /* and dword ptr [eax], edi */ tick(s,UINT32_C(0x3373c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[7],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x3373e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3373e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33740): { /* and dword ptr [eax], edi */ tick(s,UINT32_C(0x33740),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[7],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x33742): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x33742),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33744): { /* mov ecx, 0x53000337 */ tick(s,UINT32_C(0x33744),5); s->r[1]=(UINT32_C(0x53000337)); }
s->ip=UINT32_C(0x33749);return;
case UINT32_C(0x33748): { /* push ebx */ tick(s,UINT32_C(0x33748),1); push(s,s->r[3],32); }
case UINT32_C(0x33749): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x33749),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3374d): { /* push eax */ tick(s,UINT32_C(0x3374d),1); push(s,s->r[0],32); }
case UINT32_C(0x3374e): { /* call 0x16a54 */ tick(s,UINT32_C(0x3374e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33753),32);s->ip=target;return; }
case UINT32_C(0x33753): { /* add esp, 4 */ tick(s,UINT32_C(0x33753),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x33756);return;
case UINT32_C(0x33755): { /* add al, 0x89 */ tick(s,UINT32_C(0x33755),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x33757);return;
case UINT32_C(0x33756): { /* mov ebx, eax */ tick(s,UINT32_C(0x33756),2); s->r[3]=(s->r[0]); }
s->ip=UINT32_C(0x33758);return;
case UINT32_C(0x33757): { /* ret  */ tick(s,UINT32_C(0x33757),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33758): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x33758),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3375b);return;
case UINT32_C(0x33759): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x33759),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3375b): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x3375b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3375f);return;
case UINT32_C(0x3375d): { /* cli  */ tick(s,UINT32_C(0x3375d),1);  }
case UINT32_C(0x3375e): { /* or cl, byte ptr [edi] */ tick(s,UINT32_C(0x3375e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x33760);return;
case UINT32_C(0x3375f): { /* ja 0x3388b */ tick(s,UINT32_C(0x3375f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3388b);return;} }
s->ip=UINT32_C(0x33765);return;
case UINT32_C(0x33760): { /* xchg dword ptr [esi], esp */ tick(s,UINT32_C(0x33760),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[4];wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),b,32);s->r[4]=(a); }
case UINT32_C(0x33762): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x33762),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x33764): { /* add byte ptr [edi], cl */ tick(s,UINT32_C(0x33764),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
s->ip=UINT32_C(0x33766);return;
case UINT32_C(0x33765): { /* movzx edx, dx */ tick(s,UINT32_C(0x33765),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x33768);return;
case UINT32_C(0x33766): { /* mov bh, 0xd2 */ tick(s,UINT32_C(0x33766),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33768): { /* jmp dword ptr cs:[edx*4 + 0x3371c] */ tick(s,UINT32_C(0x33768),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3371c) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x33770): { /* push 0x7f */ tick(s,UINT32_C(0x33770),2); push(s,UINT32_C(0x7f),32); }
case UINT32_C(0x33772): { /* call 0x3341c */ tick(s,UINT32_C(0x33772),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33777),32);s->ip=target;return; }
case UINT32_C(0x33777): { /* add esp, 4 */ tick(s,UINT32_C(0x33777),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3377a): { /* pop ebx */ tick(s,UINT32_C(0x3377a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3377b): { /* ret  */ tick(s,UINT32_C(0x3377b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3377c): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x3377c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33780): { /* je 0x3378f */ tick(s,UINT32_C(0x33780),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3378f);return;} }
case UINT32_C(0x33782): { /* push dword ptr [eax + 7] */ tick(s,UINT32_C(0x33782),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),32),32); }
case UINT32_C(0x33785): { /* call 0x3341c */ tick(s,UINT32_C(0x33785),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3378a),32);s->ip=target;return; }
case UINT32_C(0x3378a): { /* add esp, 4 */ tick(s,UINT32_C(0x3378a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3378d): { /* pop ebx */ tick(s,UINT32_C(0x3378d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3378e): { /* ret  */ tick(s,UINT32_C(0x3378e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3378f): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x3378f),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x33794): { /* add edx, dword ptr [eax + 7] */ tick(s,UINT32_C(0x33794),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x33797): { /* push edx */ tick(s,UINT32_C(0x33797),1); push(s,s->r[2],32); }
case UINT32_C(0x33798): { /* call 0x3341c */ tick(s,UINT32_C(0x33798),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3379d),32);s->ip=target;return; }
case UINT32_C(0x3379d): { /* add esp, 4 */ tick(s,UINT32_C(0x3379d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337a0): { /* pop ebx */ tick(s,UINT32_C(0x337a0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x337a1): { /* ret  */ tick(s,UINT32_C(0x337a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x337a2): { /* movzx eax, word ptr [eax + 7] */ tick(s,UINT32_C(0x337a2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),16)); }
case UINT32_C(0x337a6): { /* add eax, 0x20 */ tick(s,UINT32_C(0x337a6),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x337a9): { /* push eax */ tick(s,UINT32_C(0x337a9),1); push(s,s->r[0],32); }
case UINT32_C(0x337aa): { /* call 0x3341c */ tick(s,UINT32_C(0x337aa),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x337af),32);s->ip=target;return; }
case UINT32_C(0x337af): { /* add esp, 4 */ tick(s,UINT32_C(0x337af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337b2): { /* pop ebx */ tick(s,UINT32_C(0x337b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x337b3): { /* ret  */ tick(s,UINT32_C(0x337b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x337b4): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x337b4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x337b7): { /* jmp 0x3374d */ tick(s,UINT32_C(0x337b7),2); s->ip=UINT32_C(0x3374d);return; }
case UINT32_C(0x337b9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x337b9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x337bc): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x337bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x337c0): { /* je 0x337c9 */ tick(s,UINT32_C(0x337c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x337c9);return;} }
case UINT32_C(0x337c2): { /* push 0xc2 */ tick(s,UINT32_C(0x337c2),5); push(s,UINT32_C(0xc2),32); }
case UINT32_C(0x337c7): { /* jmp 0x337ce */ tick(s,UINT32_C(0x337c7),2); s->ip=UINT32_C(0x337ce);return; }
case UINT32_C(0x337c9): { /* push 0xc3 */ tick(s,UINT32_C(0x337c9),5); push(s,UINT32_C(0xc3),32); }
case UINT32_C(0x337ce): { /* call 0x3341c */ tick(s,UINT32_C(0x337ce),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x337d3),32);s->ip=target;return; }
case UINT32_C(0x337d3): { /* add esp, 4 */ tick(s,UINT32_C(0x337d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337d6): { /* movzx eax, word ptr [ebx + 6] */ tick(s,UINT32_C(0x337d6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),16)); }
case UINT32_C(0x337da): { /* push eax */ tick(s,UINT32_C(0x337da),1); push(s,s->r[0],32); }
case UINT32_C(0x337db): { /* call 0x3347c */ tick(s,UINT32_C(0x337db),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x337e0),32);s->ip=target;return; }
case UINT32_C(0x337e0): { /* add esp, 4 */ tick(s,UINT32_C(0x337e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337e3): { /* pop ebx */ tick(s,UINT32_C(0x337e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x337e4): { /* ret  */ tick(s,UINT32_C(0x337e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x337e5): { /* push eax */ tick(s,UINT32_C(0x337e5),1); push(s,s->r[0],32); }
case UINT32_C(0x337e6): { /* call 0x34ee0 */ tick(s,UINT32_C(0x337e6),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x337eb),32);s->ip=target;return; }
case UINT32_C(0x337eb): { /* add esp, 4 */ tick(s,UINT32_C(0x337eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337ee): { /* test al, al */ tick(s,UINT32_C(0x337ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x337f0): { /* je 0x33815 */ tick(s,UINT32_C(0x337f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33815);return;} }
case UINT32_C(0x337f2): { /* push 0x51 */ tick(s,UINT32_C(0x337f2),2); push(s,UINT32_C(0x51),32); }
case UINT32_C(0x337f4): { /* call 0x3341c */ tick(s,UINT32_C(0x337f4),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x337f9),32);s->ip=target;return; }
case UINT32_C(0x337f9): { /* add esp, 4 */ tick(s,UINT32_C(0x337f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337fc): { /* pop ebx */ tick(s,UINT32_C(0x337fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x337fd): { /* ret  */ tick(s,UINT32_C(0x337fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x337fe): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x337fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x33801): { /* cmp eax, 2 */ tick(s,UINT32_C(0x33801),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x33804): { /* jb 0x3388b */ tick(s,UINT32_C(0x33804),6); if((s->flags&CF)){s->ip=UINT32_C(0x3388b);return;} }
case UINT32_C(0x3380a): { /* jbe 0x337f2 */ tick(s,UINT32_C(0x3380a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x337f2);return;} }
case UINT32_C(0x3380c): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3380c),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3380f): { /* jne 0x3388b */ tick(s,UINT32_C(0x3380f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3388b);return;} }
case UINT32_C(0x33815): { /* push 0x52 */ tick(s,UINT32_C(0x33815),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x33817): { /* call 0x3341c */ tick(s,UINT32_C(0x33817),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3381c),32);s->ip=target;return; }
case UINT32_C(0x3381c): { /* add esp, 4 */ tick(s,UINT32_C(0x3381c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3381f): { /* pop ebx */ tick(s,UINT32_C(0x3381f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33820): { /* ret  */ tick(s,UINT32_C(0x33820),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33821): { /* cmp byte ptr [0x66d20], 0 */ tick(s,UINT32_C(0x33821),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d20))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33828): { /* je 0x33842 */ tick(s,UINT32_C(0x33828),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33842);return;} }
case UINT32_C(0x3382a): { /* xor edx, edx */ tick(s,UINT32_C(0x3382a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3382c): { /* movzx eax, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x3382c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)); }
case UINT32_C(0x33830): { /* cmp eax, 1 */ tick(s,UINT32_C(0x33830),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33833): { /* jle 0x3383a */ tick(s,UINT32_C(0x33833),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3383a);return;} }
case UINT32_C(0x33835): { /* sar eax, 1 */ tick(s,UINT32_C(0x33835),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x33837): { /* inc edx */ tick(s,UINT32_C(0x33837),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x33838): { /* jmp 0x33830 */ tick(s,UINT32_C(0x33838),2); s->ip=UINT32_C(0x33830);return; }
case UINT32_C(0x3383a): { /* add edx, edx */ tick(s,UINT32_C(0x3383a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3383c): { /* mov dword ptr [0x6c06c], edx */ tick(s,UINT32_C(0x3383c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c06c))),s->r[2],32); }
case UINT32_C(0x33842): { /* cmp dword ptr [ebx + 0x10], 0xffff */ tick(s,UINT32_C(0x33842),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x33849): { /* ja 0x3386c */ tick(s,UINT32_C(0x33849),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3386c);return;} }
case UINT32_C(0x3384b): { /* mov eax, 0xc8 */ tick(s,UINT32_C(0x3384b),5); s->r[0]=(UINT32_C(0xc8)); }
case UINT32_C(0x33850): { /* add eax, dword ptr [0x6c06c] */ tick(s,UINT32_C(0x33850),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c06c))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33856): { /* push eax */ tick(s,UINT32_C(0x33856),1); push(s,s->r[0],32); }
case UINT32_C(0x33857): { /* call 0x3341c */ tick(s,UINT32_C(0x33857),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3385c),32);s->ip=target;return; }
case UINT32_C(0x3385c): { /* add esp, 4 */ tick(s,UINT32_C(0x3385c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3385f): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3385f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x33862): { /* call 0x3347c */ tick(s,UINT32_C(0x33862),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x33867),32);s->ip=target;return; }
case UINT32_C(0x33867): { /* add esp, 4 */ tick(s,UINT32_C(0x33867),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3386a): { /* pop ebx */ tick(s,UINT32_C(0x3386a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3386b): { /* ret  */ tick(s,UINT32_C(0x3386b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3386c): { /* mov eax, 0xc9 */ tick(s,UINT32_C(0x3386c),5); s->r[0]=(UINT32_C(0xc9)); }
case UINT32_C(0x33871): { /* add eax, dword ptr [0x6c06c] */ tick(s,UINT32_C(0x33871),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c06c))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33877): { /* push eax */ tick(s,UINT32_C(0x33877),1); push(s,s->r[0],32); }
case UINT32_C(0x33878): { /* call 0x3341c */ tick(s,UINT32_C(0x33878),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3387d),32);s->ip=target;return; }
case UINT32_C(0x3387d): { /* add esp, 4 */ tick(s,UINT32_C(0x3387d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33880): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x33880),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x33883): { /* call 0x3354c */ tick(s,UINT32_C(0x33883),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x33888),32);s->ip=target;return; }
case UINT32_C(0x33888): { /* add esp, 4 */ tick(s,UINT32_C(0x33888),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3388b): { /* pop ebx */ tick(s,UINT32_C(0x3388b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3388c): { /* ret  */ tick(s,UINT32_C(0x3388c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33890): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x33890),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x33894): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x33894),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33897): { /* cmp dx, 5 */ tick(s,UINT32_C(0x33897),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3389b): { /* jb 0x338a6 */ tick(s,UINT32_C(0x3389b),2); if((s->flags&CF)){s->ip=UINT32_C(0x338a6);return;} }
case UINT32_C(0x3389d): { /* jbe 0x338e0 */ tick(s,UINT32_C(0x3389d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x338e0);return;} }
case UINT32_C(0x3389f): { /* cmp dx, 7 */ tick(s,UINT32_C(0x3389f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x338a3): { /* je 0x338db */ tick(s,UINT32_C(0x338a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x338db);return;} }
case UINT32_C(0x338a5): { /* ret  */ tick(s,UINT32_C(0x338a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x338a6): { /* cmp dx, 2 */ tick(s,UINT32_C(0x338a6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x338aa): { /* jne 0x338fb */ tick(s,UINT32_C(0x338aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x338fb);return;} }
case UINT32_C(0x338ac): { /* mov eax, dword ptr [eax + 7] */ tick(s,UINT32_C(0x338ac),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),32)); }
case UINT32_C(0x338af): { /* cmp eax, 2 */ tick(s,UINT32_C(0x338af),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x338b2): { /* jb 0x338bc */ tick(s,UINT32_C(0x338b2),2); if((s->flags&CF)){s->ip=UINT32_C(0x338bc);return;} }
case UINT32_C(0x338b4): { /* jbe 0x338ce */ tick(s,UINT32_C(0x338b4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x338ce);return;} }
case UINT32_C(0x338b6): { /* cmp eax, 4 */ tick(s,UINT32_C(0x338b6),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x338b9): { /* je 0x338ef */ tick(s,UINT32_C(0x338b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x338ef);return;} }
case UINT32_C(0x338bb): { /* ret  */ tick(s,UINT32_C(0x338bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x338bc): { /* cmp eax, 1 */ tick(s,UINT32_C(0x338bc),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x338bf): { /* jne 0x338fb */ tick(s,UINT32_C(0x338bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x338fb);return;} }
case UINT32_C(0x338c1): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x338c1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x338c5): { /* call 0x3341c */ tick(s,UINT32_C(0x338c5),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x338ca),32);s->ip=target;return; }
case UINT32_C(0x338ca): { /* add esp, 4 */ tick(s,UINT32_C(0x338ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338cd): { /* ret  */ tick(s,UINT32_C(0x338cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x338ce): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x338ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x338d2): { /* call 0x3347c */ tick(s,UINT32_C(0x338d2),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x338d7),32);s->ip=target;return; }
case UINT32_C(0x338d7): { /* add esp, 4 */ tick(s,UINT32_C(0x338d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338da): { /* ret  */ tick(s,UINT32_C(0x338da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x338db): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x338db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x338de): { /* jmp 0x33894 */ tick(s,UINT32_C(0x338de),2); s->ip=UINT32_C(0x33894);return; }
case UINT32_C(0x338e0): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x338e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x338e3): { /* cmp eax, 2 */ tick(s,UINT32_C(0x338e3),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x338e6): { /* jb 0x338fb */ tick(s,UINT32_C(0x338e6),2); if((s->flags&CF)){s->ip=UINT32_C(0x338fb);return;} }
case UINT32_C(0x338e8): { /* jbe 0x338ce */ tick(s,UINT32_C(0x338e8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x338ce);return;} }
case UINT32_C(0x338ea): { /* cmp eax, 4 */ tick(s,UINT32_C(0x338ea),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x338ed): { /* jne 0x338fb */ tick(s,UINT32_C(0x338ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x338fb);return;} }
case UINT32_C(0x338ef): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x338ef),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x338f3): { /* call 0x3354c */ tick(s,UINT32_C(0x338f3),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x338f8),32);s->ip=target;return; }
case UINT32_C(0x338f8): { /* add esp, 4 */ tick(s,UINT32_C(0x338f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338fb): { /* ret  */ tick(s,UINT32_C(0x338fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x338fc): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x338fc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x33900): { /* mov ax, word ptr [eax + 7] */ tick(s,UINT32_C(0x33900),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33904): { /* cmp ax, 4 */ tick(s,UINT32_C(0x33904),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x33908): { /* jb 0x33912 */ tick(s,UINT32_C(0x33908),2); if((s->flags&CF)){s->ip=UINT32_C(0x33912);return;} }
case UINT32_C(0x3390a): { /* jbe 0x33912 */ tick(s,UINT32_C(0x3390a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33912);return;} }
case UINT32_C(0x3390c): { /* cmp ax, 8 */ tick(s,UINT32_C(0x3390c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x33910): { /* je 0x3392c */ tick(s,UINT32_C(0x33910),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3392c);return;} }
case UINT32_C(0x33912): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x33912),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x33916): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x33916),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3391a): { /* call 0x1b8a8 */ tick(s,UINT32_C(0x3391a),5); uint32_t target=UINT32_C(0x1b8a8);push(s,UINT32_C(0x3391f),32);s->ip=target;return; }
case UINT32_C(0x3391f): { /* add esp, 8 */ tick(s,UINT32_C(0x3391f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33922): { /* push eax */ tick(s,UINT32_C(0x33922),1); push(s,s->r[0],32); }
case UINT32_C(0x33923): { /* call 0x3354c */ tick(s,UINT32_C(0x33923),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x33928),32);s->ip=target;return; }
case UINT32_C(0x33928): { /* add esp, 4 */ tick(s,UINT32_C(0x33928),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3392b): { /* ret  */ tick(s,UINT32_C(0x3392b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3392c): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x3392c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33932): { /* push 1 */ tick(s,UINT32_C(0x33932),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x33934): { /* push 4 */ tick(s,UINT32_C(0x33934),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x33936): { /* lea eax, [esp + 0x18] */ tick(s,UINT32_C(0x33936),4); s->r[0]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3393a): { /* push eax */ tick(s,UINT32_C(0x3393a),1); push(s,s->r[0],32); }
case UINT32_C(0x3393b): { /* call 0x4a0fc */ tick(s,UINT32_C(0x3393b),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x33940),32);s->ip=target;return; }
case UINT32_C(0x33940): { /* add esp, 0x10 */ tick(s,UINT32_C(0x33940),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33943): { /* push dword ptr [0x6fc6c] */ tick(s,UINT32_C(0x33943),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6fc6c))),32),32); }
case UINT32_C(0x33949): { /* push 1 */ tick(s,UINT32_C(0x33949),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3394b): { /* push 4 */ tick(s,UINT32_C(0x3394b),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x3394d): { /* lea eax, [esp + 0x14] */ tick(s,UINT32_C(0x3394d),4); s->r[0]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x33951): { /* push eax */ tick(s,UINT32_C(0x33951),1); push(s,s->r[0],32); }
case UINT32_C(0x33952): { /* call 0x4a0fc */ tick(s,UINT32_C(0x33952),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x33957),32);s->ip=target;return; }
case UINT32_C(0x33957): { /* add esp, 0x10 */ tick(s,UINT32_C(0x33957),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3395a): { /* ret  */ tick(s,UINT32_C(0x3395a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3395c): { /* push ebx */ tick(s,UINT32_C(0x3395c),1); push(s,s->r[3],32); }
case UINT32_C(0x3395d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3395d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x33961): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x33961),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33964): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x33964),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x33968): { /* jb 0x33974 */ tick(s,UINT32_C(0x33968),2); if((s->flags&CF)){s->ip=UINT32_C(0x33974);return;} }
case UINT32_C(0x3396a): { /* jbe 0x3397a */ tick(s,UINT32_C(0x3396a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3397a);return;} }
case UINT32_C(0x3396c): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3396c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x33970): { /* je 0x3397a */ tick(s,UINT32_C(0x33970),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3397a);return;} }
case UINT32_C(0x33972): { /* jmp 0x339a2 */ tick(s,UINT32_C(0x33972),2); s->ip=UINT32_C(0x339a2);return; }
case UINT32_C(0x33974): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x33974),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x33978): { /* jne 0x339a2 */ tick(s,UINT32_C(0x33978),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x339a2);return;} }
case UINT32_C(0x3397a): { /* push ebx */ tick(s,UINT32_C(0x3397a),1); push(s,s->r[3],32); }
case UINT32_C(0x3397b): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3397b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x3397f): { /* push eax */ tick(s,UINT32_C(0x3397f),1); push(s,s->r[0],32); }
case UINT32_C(0x33980): { /* call 0x14f90 */ tick(s,UINT32_C(0x33980),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x33985),32);s->ip=target;return; }
case UINT32_C(0x33985): { /* add esp, 8 */ tick(s,UINT32_C(0x33985),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33988): { /* movzx eax, byte ptr [ebx + 0xc] */ tick(s,UINT32_C(0x33988),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8)); }
case UINT32_C(0x3398c): { /* push eax */ tick(s,UINT32_C(0x3398c),1); push(s,s->r[0],32); }
case UINT32_C(0x3398d): { /* call 0x3341c */ tick(s,UINT32_C(0x3398d),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33992),32);s->ip=target;return; }
case UINT32_C(0x33992): { /* add esp, 4 */ tick(s,UINT32_C(0x33992),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33995): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x33995),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x33999): { /* push eax */ tick(s,UINT32_C(0x33999),1); push(s,s->r[0],32); }
case UINT32_C(0x3399a): { /* call 0x3347c */ tick(s,UINT32_C(0x3399a),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x3399f),32);s->ip=target;return; }
case UINT32_C(0x3399f): { /* add esp, 4 */ tick(s,UINT32_C(0x3399f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339a2): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x339a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x339a9): { /* je 0x339b4 */ tick(s,UINT32_C(0x339a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x339b4);return;} }
case UINT32_C(0x339ab): { /* push ebx */ tick(s,UINT32_C(0x339ab),1); push(s,s->r[3],32); }
case UINT32_C(0x339ac): { /* call 0x4892c */ tick(s,UINT32_C(0x339ac),5); uint32_t target=UINT32_C(0x4892c);push(s,UINT32_C(0x339b1),32);s->ip=target;return; }
case UINT32_C(0x339b1): { /* add esp, 4 */ tick(s,UINT32_C(0x339b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339b4): { /* pop ebx */ tick(s,UINT32_C(0x339b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x339b5): { /* ret  */ tick(s,UINT32_C(0x339b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x339b8): { /* push ebx */ tick(s,UINT32_C(0x339b8),1); push(s,s->r[3],32); }
case UINT32_C(0x339b9): { /* push esi */ tick(s,UINT32_C(0x339b9),1); push(s,s->r[6],32); }
case UINT32_C(0x339ba): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x339ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x339c1): { /* jne 0x33a2c */ tick(s,UINT32_C(0x339c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33a2c);return;} }
case UINT32_C(0x339c3): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x339c3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x339ca): { /* jne 0x33a2c */ tick(s,UINT32_C(0x339ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33a2c);return;} }
case UINT32_C(0x339cc): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x339cc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x339d0): { /* call 0x16a54 */ tick(s,UINT32_C(0x339d0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x339d5),32);s->ip=target;return; }
case UINT32_C(0x339d5): { /* mov ebx, eax */ tick(s,UINT32_C(0x339d5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x339d7): { /* add esp, 4 */ tick(s,UINT32_C(0x339d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339da): { /* mov esi, eax */ tick(s,UINT32_C(0x339da),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x339dc): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x339dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x339df): { /* cmp ax, 1 */ tick(s,UINT32_C(0x339df),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x339e3): { /* jb 0x33a0c */ tick(s,UINT32_C(0x339e3),2); if((s->flags&CF)){s->ip=UINT32_C(0x33a0c);return;} }
case UINT32_C(0x339e5): { /* jbe 0x33a06 */ tick(s,UINT32_C(0x339e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33a06);return;} }
case UINT32_C(0x339e7): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x339e7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x339eb): { /* jne 0x33a0c */ tick(s,UINT32_C(0x339eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33a0c);return;} }
case UINT32_C(0x339ed): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x339ed),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x339f1): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x339f1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x339f4): { /* call 0x339b8 */ tick(s,UINT32_C(0x339f4),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x339f9),32);s->ip=target;return; }
case UINT32_C(0x339f9): { /* add esp, 8 */ tick(s,UINT32_C(0x339f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339fc): { /* push ebx */ tick(s,UINT32_C(0x339fc),1); push(s,s->r[3],32); }
case UINT32_C(0x339fd): { /* push 0x33 */ tick(s,UINT32_C(0x339fd),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x339ff): { /* call 0x33e0c */ tick(s,UINT32_C(0x339ff),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x33a04),32);s->ip=target;return; }
case UINT32_C(0x33a04): { /* jmp 0x33a29 */ tick(s,UINT32_C(0x33a04),2); s->ip=UINT32_C(0x33a29);return; }
case UINT32_C(0x33a06): { /* mov esi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x33a06),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x33a0c): { /* push 1 */ tick(s,UINT32_C(0x33a0c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x33a0e): { /* call 0x3341c */ tick(s,UINT32_C(0x33a0e),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33a13),32);s->ip=target;return; }
case UINT32_C(0x33a13): { /* add esp, 4 */ tick(s,UINT32_C(0x33a13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a16): { /* push esi */ tick(s,UINT32_C(0x33a16),1); push(s,s->r[6],32); }
case UINT32_C(0x33a17): { /* call 0x33748 */ tick(s,UINT32_C(0x33a17),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33a1c),32);s->ip=target;return; }
case UINT32_C(0x33a1c): { /* add esp, 4 */ tick(s,UINT32_C(0x33a1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a1f): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x33a1f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x33a23): { /* push esi */ tick(s,UINT32_C(0x33a23),1); push(s,s->r[6],32); }
case UINT32_C(0x33a24): { /* call 0x33890 */ tick(s,UINT32_C(0x33a24),5); uint32_t target=UINT32_C(0x33890);push(s,UINT32_C(0x33a29),32);s->ip=target;return; }
case UINT32_C(0x33a29): { /* add esp, 8 */ tick(s,UINT32_C(0x33a29),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a2c): { /* pop esi */ tick(s,UINT32_C(0x33a2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33a2d): { /* pop ebx */ tick(s,UINT32_C(0x33a2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33a2e): { /* ret  */ tick(s,UINT32_C(0x33a2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33a30): { /* push ebx */ tick(s,UINT32_C(0x33a30),1); push(s,s->r[3],32); }
case UINT32_C(0x33a31): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33a31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33a38): { /* jne 0x33a75 */ tick(s,UINT32_C(0x33a38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33a75);return;} }
case UINT32_C(0x33a3a): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33a3a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33a41): { /* jne 0x33a75 */ tick(s,UINT32_C(0x33a41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33a75);return;} }
case UINT32_C(0x33a43): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33a43),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x33a47): { /* call 0x16a54 */ tick(s,UINT32_C(0x33a47),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33a4c),32);s->ip=target;return; }
case UINT32_C(0x33a4c): { /* mov ebx, eax */ tick(s,UINT32_C(0x33a4c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x33a4e): { /* add esp, 4 */ tick(s,UINT32_C(0x33a4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a51): { /* push 1 */ tick(s,UINT32_C(0x33a51),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x33a53): { /* call 0x3341c */ tick(s,UINT32_C(0x33a53),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33a58),32);s->ip=target;return; }
case UINT32_C(0x33a58): { /* add esp, 4 */ tick(s,UINT32_C(0x33a58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a5b): { /* push ebx */ tick(s,UINT32_C(0x33a5b),1); push(s,s->r[3],32); }
case UINT32_C(0x33a5c): { /* call 0x33748 */ tick(s,UINT32_C(0x33a5c),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33a61),32);s->ip=target;return; }
case UINT32_C(0x33a61): { /* add esp, 4 */ tick(s,UINT32_C(0x33a61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a64): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x33a64),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x33a68): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x33a68),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x33a6c): { /* push ebx */ tick(s,UINT32_C(0x33a6c),1); push(s,s->r[3],32); }
case UINT32_C(0x33a6d): { /* call 0x338fc */ tick(s,UINT32_C(0x33a6d),5); uint32_t target=UINT32_C(0x338fc);push(s,UINT32_C(0x33a72),32);s->ip=target;return; }
case UINT32_C(0x33a72): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a72),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a75): { /* pop ebx */ tick(s,UINT32_C(0x33a75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33a76): { /* ret  */ tick(s,UINT32_C(0x33a76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33a78): { /* push ebx */ tick(s,UINT32_C(0x33a78),1); push(s,s->r[3],32); }
case UINT32_C(0x33a79): { /* push esi */ tick(s,UINT32_C(0x33a79),1); push(s,s->r[6],32); }
case UINT32_C(0x33a7a): { /* push edi */ tick(s,UINT32_C(0x33a7a),1); push(s,s->r[7],32); }
case UINT32_C(0x33a7b): { /* push ebp */ tick(s,UINT32_C(0x33a7b),1); push(s,s->r[5],32); }
case UINT32_C(0x33a7c): { /* sub esp, 8 */ tick(s,UINT32_C(0x33a7c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a7f): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x33a7f),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x33a83): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x33a83),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x33a8b): { /* mov esi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x33a8b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x33a8e): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33a8e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33a91): { /* call 0x16a54 */ tick(s,UINT32_C(0x33a91),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33a96),32);s->ip=target;return; }
case UINT32_C(0x33a96): { /* add esp, 4 */ tick(s,UINT32_C(0x33a96),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a99): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x33a99),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x33a9c): { /* cmp word ptr [eax], 0xa */ tick(s,UINT32_C(0x33a9c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x33aa0): { /* jne 0x33acb */ tick(s,UINT32_C(0x33aa0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33acb);return;} }
case UINT32_C(0x33aa2): { /* mov di, word ptr [eax + 4] */ tick(s,UINT32_C(0x33aa2),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33aa6): { /* mov dword ptr [esp + 4], edi */ tick(s,UINT32_C(0x33aa6),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[7],32); }
case UINT32_C(0x33aaa): { /* cmp byte ptr [0x66e09], 0 */ tick(s,UINT32_C(0x33aaa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33ab1): { /* je 0x33acb */ tick(s,UINT32_C(0x33ab1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33acb);return;} }
case UINT32_C(0x33ab3): { /* add di, word ptr [eax + 6] */ tick(s,UINT32_C(0x33ab3),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33ab7): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x33ab7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x33aba): { /* call 0x16880 */ tick(s,UINT32_C(0x33aba),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x33abf),32);s->ip=target;return; }
case UINT32_C(0x33abf): { /* add esp, 4 */ tick(s,UINT32_C(0x33abf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ac2): { /* shl eax, 3 */ tick(s,UINT32_C(0x33ac2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x33ac5): { /* sub eax, edi */ tick(s,UINT32_C(0x33ac5),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33ac7): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x33ac7),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x33acb): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x33acb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x33acf): { /* je 0x33ad7 */ tick(s,UINT32_C(0x33acf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33ad7);return;} }
case UINT32_C(0x33ad1): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x33ad1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x33ad5): { /* jne 0x33adf */ tick(s,UINT32_C(0x33ad5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33adf);return;} }
case UINT32_C(0x33ad7): { /* mov ebp, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x33ad7),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x33add): { /* jmp 0x33ae5 */ tick(s,UINT32_C(0x33add),2); s->ip=UINT32_C(0x33ae5);return; }
case UINT32_C(0x33adf): { /* mov ebp, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x33adf),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x33ae5): { /* mov edi, ebp */ tick(s,UINT32_C(0x33ae5),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x33ae7): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x33ae7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33aeb): { /* je 0x33ba0 */ tick(s,UINT32_C(0x33aeb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33ba0);return;} }
case UINT32_C(0x33af1): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33af1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33af4): { /* call 0x48f34 */ tick(s,UINT32_C(0x33af4),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x33af9),32);s->ip=target;return; }
case UINT32_C(0x33af9): { /* add esp, 4 */ tick(s,UINT32_C(0x33af9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33afc): { /* test al, al */ tick(s,UINT32_C(0x33afc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33afe): { /* jne 0x33b8c */ tick(s,UINT32_C(0x33afe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33b8c);return;} }
case UINT32_C(0x33b04): { /* push 2 */ tick(s,UINT32_C(0x33b04),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x33b06): { /* call 0x3341c */ tick(s,UINT32_C(0x33b06),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33b0b),32);s->ip=target;return; }
case UINT32_C(0x33b0b): { /* add esp, 4 */ tick(s,UINT32_C(0x33b0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b0e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33b0e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33b11): { /* call 0x3395c */ tick(s,UINT32_C(0x33b11),5); uint32_t target=UINT32_C(0x3395c);push(s,UINT32_C(0x33b16),32);s->ip=target;return; }
case UINT32_C(0x33b16): { /* add esp, 4 */ tick(s,UINT32_C(0x33b16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b19): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x33b19),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33b20): { /* je 0x33ba0 */ tick(s,UINT32_C(0x33b20),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33ba0);return;} }
case UINT32_C(0x33b26): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x33b26),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x33b29): { /* call 0x49060 */ tick(s,UINT32_C(0x33b29),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x33b2e),32);s->ip=target;return; }
case UINT32_C(0x33b2e): { /* add esp, 4 */ tick(s,UINT32_C(0x33b2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b31): { /* test al, al */ tick(s,UINT32_C(0x33b31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33b33): { /* je 0x33b6b */ tick(s,UINT32_C(0x33b33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33b6b);return;} }
case UINT32_C(0x33b35): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x33b35),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33b39): { /* je 0x33b6b */ tick(s,UINT32_C(0x33b39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33b6b);return;} }
case UINT32_C(0x33b3b): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33b3b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33b3e): { /* call 0x34ee0 */ tick(s,UINT32_C(0x33b3e),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x33b43),32);s->ip=target;return; }
case UINT32_C(0x33b43): { /* add esp, 4 */ tick(s,UINT32_C(0x33b43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b46): { /* test al, al */ tick(s,UINT32_C(0x33b46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33b48): { /* je 0x33b6b */ tick(s,UINT32_C(0x33b48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33b6b);return;} }
case UINT32_C(0x33b4a): { /* movsx ebx, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x33b4a),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x33b51): { /* push ebp */ tick(s,UINT32_C(0x33b51),1); push(s,s->r[5],32); }
case UINT32_C(0x33b52): { /* call 0x16880 */ tick(s,UINT32_C(0x33b52),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x33b57),32);s->ip=target;return; }
case UINT32_C(0x33b57): { /* add esp, 4 */ tick(s,UINT32_C(0x33b57),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b5a): { /* cmp eax, ebx */ tick(s,UINT32_C(0x33b5a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x33b5c): { /* jne 0x33ba0 */ tick(s,UINT32_C(0x33b5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33ba0);return;} }
case UINT32_C(0x33b5e): { /* push ebp */ tick(s,UINT32_C(0x33b5e),1); push(s,s->r[5],32); }
case UINT32_C(0x33b5f): { /* push 0x33 */ tick(s,UINT32_C(0x33b5f),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x33b61): { /* call 0x33e0c */ tick(s,UINT32_C(0x33b61),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x33b66),32);s->ip=target;return; }
case UINT32_C(0x33b66): { /* add esp, 8 */ tick(s,UINT32_C(0x33b66),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b69): { /* jmp 0x33ba0 */ tick(s,UINT32_C(0x33b69),2); s->ip=UINT32_C(0x33ba0);return; }
case UINT32_C(0x33b6b): { /* movsx ebx, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x33b6b),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x33b72): { /* push edi */ tick(s,UINT32_C(0x33b72),1); push(s,s->r[7],32); }
case UINT32_C(0x33b73): { /* call 0x16880 */ tick(s,UINT32_C(0x33b73),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x33b78),32);s->ip=target;return; }
case UINT32_C(0x33b78): { /* add esp, 4 */ tick(s,UINT32_C(0x33b78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b7b): { /* cmp eax, ebx */ tick(s,UINT32_C(0x33b7b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x33b7d): { /* jne 0x33ba0 */ tick(s,UINT32_C(0x33b7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33ba0);return;} }
case UINT32_C(0x33b7f): { /* push edi */ tick(s,UINT32_C(0x33b7f),1); push(s,s->r[7],32); }
case UINT32_C(0x33b80): { /* push 0x33 */ tick(s,UINT32_C(0x33b80),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x33b82): { /* call 0x33e0c */ tick(s,UINT32_C(0x33b82),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x33b87),32);s->ip=target;return; }
case UINT32_C(0x33b87): { /* add esp, 8 */ tick(s,UINT32_C(0x33b87),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b8a): { /* jmp 0x33ba0 */ tick(s,UINT32_C(0x33b8a),2); s->ip=UINT32_C(0x33ba0);return; }
case UINT32_C(0x33b8c): { /* push esi */ tick(s,UINT32_C(0x33b8c),1); push(s,s->r[6],32); }
case UINT32_C(0x33b8d): { /* push ebp */ tick(s,UINT32_C(0x33b8d),1); push(s,s->r[5],32); }
case UINT32_C(0x33b8e): { /* call 0x339b8 */ tick(s,UINT32_C(0x33b8e),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x33b93),32);s->ip=target;return; }
case UINT32_C(0x33b93): { /* add esp, 8 */ tick(s,UINT32_C(0x33b93),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b96): { /* mov dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x33b96),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x33b9d): { /* mov esi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x33b9d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x33ba0): { /* test esi, esi */ tick(s,UINT32_C(0x33ba0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x33ba2): { /* je 0x33c02 */ tick(s,UINT32_C(0x33ba2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33c02);return;} }
case UINT32_C(0x33ba4): { /* je 0x33be4 */ tick(s,UINT32_C(0x33ba4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33be4);return;} }
case UINT32_C(0x33ba6): { /* cmp esi, 0x7fff */ tick(s,UINT32_C(0x33ba6),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x33bac): { /* ja 0x33be4 */ tick(s,UINT32_C(0x33bac),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x33be4);return;} }
case UINT32_C(0x33bae): { /* push 7 */ tick(s,UINT32_C(0x33bae),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x33bb0): { /* call 0x3341c */ tick(s,UINT32_C(0x33bb0),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33bb5),32);s->ip=target;return; }
case UINT32_C(0x33bb5): { /* add esp, 4 */ tick(s,UINT32_C(0x33bb5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bb8): { /* push edi */ tick(s,UINT32_C(0x33bb8),1); push(s,s->r[7],32); }
case UINT32_C(0x33bb9): { /* call 0x33748 */ tick(s,UINT32_C(0x33bb9),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33bbe),32);s->ip=target;return; }
case UINT32_C(0x33bbe): { /* add esp, 4 */ tick(s,UINT32_C(0x33bbe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bc1): { /* cmp esi, 0x80 */ tick(s,UINT32_C(0x33bc1),6); uint32_t a=s->r[6],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x33bc7): { /* jb 0x33bd9 */ tick(s,UINT32_C(0x33bc7),2); if((s->flags&CF)){s->ip=UINT32_C(0x33bd9);return;} }
case UINT32_C(0x33bc9): { /* mov eax, esi */ tick(s,UINT32_C(0x33bc9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x33bcb): { /* shr eax, 8 */ tick(s,UINT32_C(0x33bcb),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x33bce): { /* or al, 0x80 */ tick(s,UINT32_C(0x33bce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33bd0): { /* push eax */ tick(s,UINT32_C(0x33bd0),1); push(s,s->r[0],32); }
case UINT32_C(0x33bd1): { /* call 0x3341c */ tick(s,UINT32_C(0x33bd1),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33bd6),32);s->ip=target;return; }
case UINT32_C(0x33bd6): { /* add esp, 4 */ tick(s,UINT32_C(0x33bd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bd9): { /* push esi */ tick(s,UINT32_C(0x33bd9),1); push(s,s->r[6],32); }
case UINT32_C(0x33bda): { /* call 0x3341c */ tick(s,UINT32_C(0x33bda),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33bdf),32);s->ip=target;return; }
case UINT32_C(0x33bdf): { /* add esp, 4 */ tick(s,UINT32_C(0x33bdf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33be2): { /* jmp 0x33c02 */ tick(s,UINT32_C(0x33be2),2); s->ip=UINT32_C(0x33c02);return; }
case UINT32_C(0x33be4): { /* push esi */ tick(s,UINT32_C(0x33be4),1); push(s,s->r[6],32); }
case UINT32_C(0x33be5): { /* push edi */ tick(s,UINT32_C(0x33be5),1); push(s,s->r[7],32); }
case UINT32_C(0x33be6): { /* call 0x3f88c */ tick(s,UINT32_C(0x33be6),5); uint32_t target=UINT32_C(0x3f88c);push(s,UINT32_C(0x33beb),32);s->ip=target;return; }
case UINT32_C(0x33beb): { /* add esp, 4 */ tick(s,UINT32_C(0x33beb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bee): { /* push eax */ tick(s,UINT32_C(0x33bee),1); push(s,s->r[0],32); }
case UINT32_C(0x33bef): { /* call 0x339b8 */ tick(s,UINT32_C(0x33bef),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x33bf4),32);s->ip=target;return; }
case UINT32_C(0x33bf4): { /* add esp, 8 */ tick(s,UINT32_C(0x33bf4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bf7): { /* push edi */ tick(s,UINT32_C(0x33bf7),1); push(s,s->r[7],32); }
case UINT32_C(0x33bf8): { /* push 0xa */ tick(s,UINT32_C(0x33bf8),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x33bfa): { /* call 0x33e0c */ tick(s,UINT32_C(0x33bfa),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x33bff),32);s->ip=target;return; }
case UINT32_C(0x33bff): { /* add esp, 8 */ tick(s,UINT32_C(0x33bff),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c02): { /* cmp word ptr [esp + 4], 0 */ tick(s,UINT32_C(0x33c02),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33c08): { /* je 0x33c2b */ tick(s,UINT32_C(0x33c08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33c2b);return;} }
case UINT32_C(0x33c0a): { /* push 3 */ tick(s,UINT32_C(0x33c0a),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x33c0c): { /* call 0x3341c */ tick(s,UINT32_C(0x33c0c),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33c11),32);s->ip=target;return; }
case UINT32_C(0x33c11): { /* add esp, 4 */ tick(s,UINT32_C(0x33c11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c14): { /* push edi */ tick(s,UINT32_C(0x33c14),1); push(s,s->r[7],32); }
case UINT32_C(0x33c15): { /* call 0x33748 */ tick(s,UINT32_C(0x33c15),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33c1a),32);s->ip=target;return; }
case UINT32_C(0x33c1a): { /* add esp, 4 */ tick(s,UINT32_C(0x33c1a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c1d): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x33c1d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x33c22): { /* push eax */ tick(s,UINT32_C(0x33c22),1); push(s,s->r[0],32); }
case UINT32_C(0x33c23): { /* call 0x3341c */ tick(s,UINT32_C(0x33c23),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33c28),32);s->ip=target;return; }
case UINT32_C(0x33c28): { /* add esp, 4 */ tick(s,UINT32_C(0x33c28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c2b): { /* add esp, 8 */ tick(s,UINT32_C(0x33c2b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c2e): { /* pop ebp */ tick(s,UINT32_C(0x33c2e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33c2f): { /* pop edi */ tick(s,UINT32_C(0x33c2f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33c30): { /* pop esi */ tick(s,UINT32_C(0x33c30),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33c31): { /* pop ebx */ tick(s,UINT32_C(0x33c31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33c32): { /* ret  */ tick(s,UINT32_C(0x33c32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33c34): { /* push ebx */ tick(s,UINT32_C(0x33c34),1); push(s,s->r[3],32); }
case UINT32_C(0x33c35): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x33c35),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x33c39): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33c39),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33c40): { /* jne 0x33cf6 */ tick(s,UINT32_C(0x33c40),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33cf6);return;} }
case UINT32_C(0x33c46): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33c46),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33c4d): { /* jne 0x33cf6 */ tick(s,UINT32_C(0x33c4d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33cf6);return;} }
case UINT32_C(0x33c53): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x33c53),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33c56): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x33c56),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x33c5a): { /* jb 0x33cf6 */ tick(s,UINT32_C(0x33c5a),6); if((s->flags&CF)){s->ip=UINT32_C(0x33cf6);return;} }
case UINT32_C(0x33c60): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x33c60),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x33c64): { /* jbe 0x33c7b */ tick(s,UINT32_C(0x33c64),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33c7b);return;} }
case UINT32_C(0x33c66): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x33c66),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x33c6a): { /* ja 0x33cf6 */ tick(s,UINT32_C(0x33c6a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x33cf6);return;} }
case UINT32_C(0x33c70): { /* push ebx */ tick(s,UINT32_C(0x33c70),1); push(s,s->r[3],32); }
case UINT32_C(0x33c71): { /* call 0x33a78 */ tick(s,UINT32_C(0x33c71),5); uint32_t target=UINT32_C(0x33a78);push(s,UINT32_C(0x33c76),32);s->ip=target;return; }
case UINT32_C(0x33c76): { /* add esp, 4 */ tick(s,UINT32_C(0x33c76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c79): { /* pop ebx */ tick(s,UINT32_C(0x33c79),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33c7a): { /* ret  */ tick(s,UINT32_C(0x33c7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33c7b): { /* push ebx */ tick(s,UINT32_C(0x33c7b),1); push(s,s->r[3],32); }
case UINT32_C(0x33c7c): { /* call 0x40268 */ tick(s,UINT32_C(0x33c7c),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x33c81),32);s->ip=target;return; }
case UINT32_C(0x33c81): { /* add esp, 4 */ tick(s,UINT32_C(0x33c81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c84): { /* cmp al, 1 */ tick(s,UINT32_C(0x33c84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x33c86): { /* jb 0x33c90 */ tick(s,UINT32_C(0x33c86),2); if((s->flags&CF)){s->ip=UINT32_C(0x33c90);return;} }
case UINT32_C(0x33c88): { /* jbe 0x33c96 */ tick(s,UINT32_C(0x33c88),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33c96);return;} }
case UINT32_C(0x33c8a): { /* cmp al, 2 */ tick(s,UINT32_C(0x33c8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x33c8c): { /* je 0x33ca6 */ tick(s,UINT32_C(0x33c8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33ca6);return;} }
case UINT32_C(0x33c8e): { /* pop ebx */ tick(s,UINT32_C(0x33c8e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33c8f): { /* ret  */ tick(s,UINT32_C(0x33c8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33c90): { /* test al, al */ tick(s,UINT32_C(0x33c90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33c92): { /* je 0x33c70 */ tick(s,UINT32_C(0x33c92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33c70);return;} }
case UINT32_C(0x33c94): { /* pop ebx */ tick(s,UINT32_C(0x33c94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33c95): { /* ret  */ tick(s,UINT32_C(0x33c95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33c96): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x33c96),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x33c99): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33c99),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33c9c): { /* call 0x339b8 */ tick(s,UINT32_C(0x33c9c),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x33ca1),32);s->ip=target;return; }
case UINT32_C(0x33ca1): { /* add esp, 8 */ tick(s,UINT32_C(0x33ca1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ca4): { /* pop ebx */ tick(s,UINT32_C(0x33ca4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33ca5): { /* ret  */ tick(s,UINT32_C(0x33ca5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33ca6): { /* push ebx */ tick(s,UINT32_C(0x33ca6),1); push(s,s->r[3],32); }
case UINT32_C(0x33ca7): { /* call 0x33a78 */ tick(s,UINT32_C(0x33ca7),5); uint32_t target=UINT32_C(0x33a78);push(s,UINT32_C(0x33cac),32);s->ip=target;return; }
case UINT32_C(0x33cac): { /* add esp, 4 */ tick(s,UINT32_C(0x33cac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33caf): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x33caf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33cb2): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x33cb2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x33cb6): { /* jb 0x33cf6 */ tick(s,UINT32_C(0x33cb6),2); if((s->flags&CF)){s->ip=UINT32_C(0x33cf6);return;} }
case UINT32_C(0x33cb8): { /* jbe 0x33cc2 */ tick(s,UINT32_C(0x33cb8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33cc2);return;} }
case UINT32_C(0x33cba): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x33cba),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x33cbe): { /* je 0x33ce5 */ tick(s,UINT32_C(0x33cbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33ce5);return;} }
case UINT32_C(0x33cc0): { /* pop ebx */ tick(s,UINT32_C(0x33cc0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33cc1): { /* ret  */ tick(s,UINT32_C(0x33cc1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33cc2): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33cc2),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33cc5): { /* push dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x33cc5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32),32); }
case UINT32_C(0x33ccb): { /* call 0x3f88c */ tick(s,UINT32_C(0x33ccb),5); uint32_t target=UINT32_C(0x3f88c);push(s,UINT32_C(0x33cd0),32);s->ip=target;return; }
case UINT32_C(0x33cd0): { /* add esp, 4 */ tick(s,UINT32_C(0x33cd0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33cd3): { /* push eax */ tick(s,UINT32_C(0x33cd3),1); push(s,s->r[0],32); }
case UINT32_C(0x33cd4): { /* push dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x33cd4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32),32); }
case UINT32_C(0x33cda): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x33cda),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x33cdf),32);s->ip=target;return; }
case UINT32_C(0x33cdf): { /* add esp, 8 */ tick(s,UINT32_C(0x33cdf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ce2): { /* push eax */ tick(s,UINT32_C(0x33ce2),1); push(s,s->r[0],32); }
case UINT32_C(0x33ce3): { /* jmp 0x33cee */ tick(s,UINT32_C(0x33ce3),2); s->ip=UINT32_C(0x33cee);return; }
case UINT32_C(0x33ce5): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33ce5),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33ce8): { /* push dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x33ce8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32),32); }
case UINT32_C(0x33cee): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x33cee),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x33cf3),32);s->ip=target;return; }
case UINT32_C(0x33cf3): { /* add esp, 8 */ tick(s,UINT32_C(0x33cf3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33cf6): { /* pop ebx */ tick(s,UINT32_C(0x33cf6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33cf7): { /* ret  */ tick(s,UINT32_C(0x33cf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33cf8): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33cf8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33cff): { /* jne 0x33d29 */ tick(s,UINT32_C(0x33cff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33d29);return;} }
case UINT32_C(0x33d01): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33d01),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33d08): { /* jne 0x33d29 */ tick(s,UINT32_C(0x33d08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33d29);return;} }
case UINT32_C(0x33d0a): { /* push 5 */ tick(s,UINT32_C(0x33d0a),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x33d0c): { /* call 0x3341c */ tick(s,UINT32_C(0x33d0c),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33d11),32);s->ip=target;return; }
case UINT32_C(0x33d11): { /* add esp, 4 */ tick(s,UINT32_C(0x33d11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d14): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33d14),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33d18): { /* call 0x16a54 */ tick(s,UINT32_C(0x33d18),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33d1d),32);s->ip=target;return; }
case UINT32_C(0x33d1d): { /* add esp, 4 */ tick(s,UINT32_C(0x33d1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d20): { /* push eax */ tick(s,UINT32_C(0x33d20),1); push(s,s->r[0],32); }
case UINT32_C(0x33d21): { /* call 0x33748 */ tick(s,UINT32_C(0x33d21),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33d26),32);s->ip=target;return; }
case UINT32_C(0x33d26): { /* add esp, 4 */ tick(s,UINT32_C(0x33d26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d29): { /* ret  */ tick(s,UINT32_C(0x33d29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33d2c): { /* push ebx */ tick(s,UINT32_C(0x33d2c),1); push(s,s->r[3],32); }
case UINT32_C(0x33d2d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x33d2d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x33d31): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33d31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33d38): { /* jne 0x33e07 */ tick(s,UINT32_C(0x33d38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e07);return;} }
case UINT32_C(0x33d3e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33d3e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33d45): { /* jne 0x33e07 */ tick(s,UINT32_C(0x33d45),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e07);return;} }
case UINT32_C(0x33d4b): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33d4b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33d4e): { /* call 0x16a54 */ tick(s,UINT32_C(0x33d4e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33d53),32);s->ip=target;return; }
case UINT32_C(0x33d53): { /* add esp, 4 */ tick(s,UINT32_C(0x33d53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d56): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x33d56),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x33d59): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x33d59),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33d5d): { /* jne 0x33d77 */ tick(s,UINT32_C(0x33d5d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33d77);return;} }
case UINT32_C(0x33d5f): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33d5f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33d62): { /* call 0x48f34 */ tick(s,UINT32_C(0x33d62),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x33d67),32);s->ip=target;return; }
case UINT32_C(0x33d67): { /* add esp, 4 */ tick(s,UINT32_C(0x33d67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d6a): { /* test al, al */ tick(s,UINT32_C(0x33d6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x33d6c): { /* jne 0x33d77 */ tick(s,UINT32_C(0x33d6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33d77);return;} }
case UINT32_C(0x33d6e): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33d6e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x33d71): { /* cmp word ptr [eax], 0xa */ tick(s,UINT32_C(0x33d71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x33d75): { /* jne 0x33d8d */ tick(s,UINT32_C(0x33d75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33d8d);return;} }
case UINT32_C(0x33d77): { /* push ebx */ tick(s,UINT32_C(0x33d77),1); push(s,s->r[3],32); }
case UINT32_C(0x33d78): { /* call 0x33c34 */ tick(s,UINT32_C(0x33d78),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x33d7d),32);s->ip=target;return; }
case UINT32_C(0x33d7d): { /* add esp, 4 */ tick(s,UINT32_C(0x33d7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d80): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33d80),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33d83): { /* call 0x33cf8 */ tick(s,UINT32_C(0x33d83),5); uint32_t target=UINT32_C(0x33cf8);push(s,UINT32_C(0x33d88),32);s->ip=target;return; }
case UINT32_C(0x33d88): { /* add esp, 4 */ tick(s,UINT32_C(0x33d88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d8b): { /* pop ebx */ tick(s,UINT32_C(0x33d8b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33d8c): { /* ret  */ tick(s,UINT32_C(0x33d8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33d8d): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x33d8d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33d94): { /* je 0x33de7 */ tick(s,UINT32_C(0x33d94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33de7);return;} }
case UINT32_C(0x33d96): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33d96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x33d99): { /* cmp word ptr [eax], 0xe */ tick(s,UINT32_C(0x33d99),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x33d9d): { /* jne 0x33de7 */ tick(s,UINT32_C(0x33d9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33de7);return;} }
case UINT32_C(0x33d9f): { /* cmp dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x33d9f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33da3): { /* je 0x33de7 */ tick(s,UINT32_C(0x33da3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33de7);return;} }
case UINT32_C(0x33da5): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x33da5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x33da8): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x33da8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33dab): { /* cmp bx, 0x14 */ tick(s,UINT32_C(0x33dab),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x33daf): { /* jb 0x33db9 */ tick(s,UINT32_C(0x33daf),2); if((s->flags&CF)){s->ip=UINT32_C(0x33db9);return;} }
case UINT32_C(0x33db1): { /* jbe 0x33dc9 */ tick(s,UINT32_C(0x33db1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33dc9);return;} }
case UINT32_C(0x33db3): { /* cmp bx, 0x16 */ tick(s,UINT32_C(0x33db3),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x33db7): { /* jbe 0x33ddc */ tick(s,UINT32_C(0x33db7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33ddc);return;} }
case UINT32_C(0x33db9): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x33db9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x33dbc): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x33dbc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x33dbf): { /* call 0x339b8 */ tick(s,UINT32_C(0x33dbf),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x33dc4),32);s->ip=target;return; }
case UINT32_C(0x33dc4): { /* add esp, 8 */ tick(s,UINT32_C(0x33dc4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33dc7): { /* pop ebx */ tick(s,UINT32_C(0x33dc7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33dc8): { /* ret  */ tick(s,UINT32_C(0x33dc8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33dc9): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x33dc9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x33dcc): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x33dcc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x33dcf): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x33dcf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x33dd2): { /* call 0x33a30 */ tick(s,UINT32_C(0x33dd2),5); uint32_t target=UINT32_C(0x33a30);push(s,UINT32_C(0x33dd7),32);s->ip=target;return; }
case UINT32_C(0x33dd7): { /* add esp, 0xc */ tick(s,UINT32_C(0x33dd7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33dda): { /* pop ebx */ tick(s,UINT32_C(0x33dda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33ddb): { /* ret  */ tick(s,UINT32_C(0x33ddb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33ddc): { /* push eax */ tick(s,UINT32_C(0x33ddc),1); push(s,s->r[0],32); }
case UINT32_C(0x33ddd): { /* call 0x33c34 */ tick(s,UINT32_C(0x33ddd),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x33de2),32);s->ip=target;return; }
case UINT32_C(0x33de2): { /* add esp, 4 */ tick(s,UINT32_C(0x33de2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33de5): { /* pop ebx */ tick(s,UINT32_C(0x33de5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33de6): { /* ret  */ tick(s,UINT32_C(0x33de6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33de7): { /* push 6 */ tick(s,UINT32_C(0x33de7),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x33de9): { /* call 0x3341c */ tick(s,UINT32_C(0x33de9),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33dee),32);s->ip=target;return; }
case UINT32_C(0x33dee): { /* add esp, 4 */ tick(s,UINT32_C(0x33dee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33df1): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x33df1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x33df4): { /* call 0x33748 */ tick(s,UINT32_C(0x33df4),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33df9),32);s->ip=target;return; }
case UINT32_C(0x33df9): { /* add esp, 4 */ tick(s,UINT32_C(0x33df9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33dfc): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x33dfc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x33dff): { /* call 0x3395c */ tick(s,UINT32_C(0x33dff),5); uint32_t target=UINT32_C(0x3395c);push(s,UINT32_C(0x33e04),32);s->ip=target;return; }
case UINT32_C(0x33e04): { /* add esp, 4 */ tick(s,UINT32_C(0x33e04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e07): { /* pop ebx */ tick(s,UINT32_C(0x33e07),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33e08): { /* ret  */ tick(s,UINT32_C(0x33e08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33e0c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33e0c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33e13): { /* jne 0x33e36 */ tick(s,UINT32_C(0x33e13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e36);return;} }
case UINT32_C(0x33e15): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33e15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33e1c): { /* jne 0x33e36 */ tick(s,UINT32_C(0x33e1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e36);return;} }
case UINT32_C(0x33e1e): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33e1e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33e22): { /* call 0x3341c */ tick(s,UINT32_C(0x33e22),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33e27),32);s->ip=target;return; }
case UINT32_C(0x33e27): { /* add esp, 4 */ tick(s,UINT32_C(0x33e27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e2a): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33e2a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x33e2e): { /* call 0x33748 */ tick(s,UINT32_C(0x33e2e),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33e33),32);s->ip=target;return; }
case UINT32_C(0x33e33): { /* add esp, 4 */ tick(s,UINT32_C(0x33e33),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e36): { /* ret  */ tick(s,UINT32_C(0x33e36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33e38): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33e38),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33e3f): { /* jne 0x33e93 */ tick(s,UINT32_C(0x33e3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e93);return;} }
case UINT32_C(0x33e41): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33e41),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33e48): { /* jne 0x33e93 */ tick(s,UINT32_C(0x33e48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33e93);return;} }
case UINT32_C(0x33e4a): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33e4a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33e4e): { /* call 0x3341c */ tick(s,UINT32_C(0x33e4e),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33e53),32);s->ip=target;return; }
case UINT32_C(0x33e53): { /* add esp, 4 */ tick(s,UINT32_C(0x33e53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e56): { /* cmp dword ptr [esp + 8], 0xffff */ tick(s,UINT32_C(0x33e56),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x33e5e): { /* ja 0x33e7a */ tick(s,UINT32_C(0x33e5e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x33e7a);return;} }
case UINT32_C(0x33e60): { /* push 0xc8 */ tick(s,UINT32_C(0x33e60),5); push(s,UINT32_C(0xc8),32); }
case UINT32_C(0x33e65): { /* call 0x3341c */ tick(s,UINT32_C(0x33e65),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33e6a),32);s->ip=target;return; }
case UINT32_C(0x33e6a): { /* add esp, 4 */ tick(s,UINT32_C(0x33e6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e6d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33e6d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x33e71): { /* call 0x3347c */ tick(s,UINT32_C(0x33e71),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x33e76),32);s->ip=target;return; }
case UINT32_C(0x33e76): { /* add esp, 4 */ tick(s,UINT32_C(0x33e76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e79): { /* ret  */ tick(s,UINT32_C(0x33e79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33e7a): { /* push 0xc9 */ tick(s,UINT32_C(0x33e7a),5); push(s,UINT32_C(0xc9),32); }
case UINT32_C(0x33e7f): { /* call 0x3341c */ tick(s,UINT32_C(0x33e7f),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33e84),32);s->ip=target;return; }
case UINT32_C(0x33e84): { /* add esp, 4 */ tick(s,UINT32_C(0x33e84),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e87): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33e87),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x33e8b): { /* call 0x3354c */ tick(s,UINT32_C(0x33e8b),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x33e90),32);s->ip=target;return; }
case UINT32_C(0x33e90): { /* add esp, 4 */ tick(s,UINT32_C(0x33e90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e93): { /* ret  */ tick(s,UINT32_C(0x33e93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33e94): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33e94),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33e98): { /* push 0x2f */ tick(s,UINT32_C(0x33e98),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x33e9a): { /* call 0x33e38 */ tick(s,UINT32_C(0x33e9a),5); uint32_t target=UINT32_C(0x33e38);push(s,UINT32_C(0x33e9f),32);s->ip=target;return; }
case UINT32_C(0x33e9f): { /* add esp, 8 */ tick(s,UINT32_C(0x33e9f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ea2): { /* ret  */ tick(s,UINT32_C(0x33ea2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33ea4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33ea4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33ea8): { /* push 5 */ tick(s,UINT32_C(0x33ea8),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x33eaa): { /* call 0x33e38 */ tick(s,UINT32_C(0x33eaa),5); uint32_t target=UINT32_C(0x33e38);push(s,UINT32_C(0x33eaf),32);s->ip=target;return; }
case UINT32_C(0x33eaf): { /* add esp, 8 */ tick(s,UINT32_C(0x33eaf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33eb2): { /* ret  */ tick(s,UINT32_C(0x33eb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33eb4): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33eb4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33ebb): { /* jne 0x33eea */ tick(s,UINT32_C(0x33ebb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33eea);return;} }
case UINT32_C(0x33ebd): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33ebd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33ec4): { /* jne 0x33eea */ tick(s,UINT32_C(0x33ec4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33eea);return;} }
case UINT32_C(0x33ec6): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33ec6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33eca): { /* call 0x3341c */ tick(s,UINT32_C(0x33eca),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33ecf),32);s->ip=target;return; }
case UINT32_C(0x33ecf): { /* add esp, 4 */ tick(s,UINT32_C(0x33ecf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ed2): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x33ed2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x33ed6): { /* call 0x33748 */ tick(s,UINT32_C(0x33ed6),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33edb),32);s->ip=target;return; }
case UINT32_C(0x33edb): { /* add esp, 4 */ tick(s,UINT32_C(0x33edb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ede): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x33ede),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x33ee2): { /* call 0x3354c */ tick(s,UINT32_C(0x33ee2),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x33ee7),32);s->ip=target;return; }
case UINT32_C(0x33ee7): { /* add esp, 4 */ tick(s,UINT32_C(0x33ee7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33eea): { /* ret  */ tick(s,UINT32_C(0x33eea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33eec): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33eec),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33ef3): { /* jne 0x33f19 */ tick(s,UINT32_C(0x33ef3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33f19);return;} }
case UINT32_C(0x33ef5): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33ef5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33efc): { /* jne 0x33f19 */ tick(s,UINT32_C(0x33efc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33f19);return;} }
case UINT32_C(0x33efe): { /* push 0x82 */ tick(s,UINT32_C(0x33efe),5); push(s,UINT32_C(0x82),32); }
case UINT32_C(0x33f03): { /* call 0x3341c */ tick(s,UINT32_C(0x33f03),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33f08),32);s->ip=target;return; }
case UINT32_C(0x33f08): { /* add esp, 4 */ tick(s,UINT32_C(0x33f08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f0b): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x33f0b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x33f10): { /* push eax */ tick(s,UINT32_C(0x33f10),1); push(s,s->r[0],32); }
case UINT32_C(0x33f11): { /* call 0x3347c */ tick(s,UINT32_C(0x33f11),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x33f16),32);s->ip=target;return; }
case UINT32_C(0x33f16): { /* add esp, 4 */ tick(s,UINT32_C(0x33f16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f19): { /* ret  */ tick(s,UINT32_C(0x33f19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33f1c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33f1c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33f23): { /* jne 0x33f48 */ tick(s,UINT32_C(0x33f23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33f48);return;} }
case UINT32_C(0x33f25): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33f25),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33f2c): { /* jne 0x33f48 */ tick(s,UINT32_C(0x33f2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33f48);return;} }
case UINT32_C(0x33f2e): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x33f2e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x33f32): { /* call 0x3341c */ tick(s,UINT32_C(0x33f32),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33f37),32);s->ip=target;return; }
case UINT32_C(0x33f37): { /* add esp, 4 */ tick(s,UINT32_C(0x33f37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f3a): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x33f3a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x33f3f): { /* push eax */ tick(s,UINT32_C(0x33f3f),1); push(s,s->r[0],32); }
case UINT32_C(0x33f40): { /* call 0x3347c */ tick(s,UINT32_C(0x33f40),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x33f45),32);s->ip=target;return; }
case UINT32_C(0x33f45): { /* add esp, 4 */ tick(s,UINT32_C(0x33f45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f48): { /* ret  */ tick(s,UINT32_C(0x33f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33f4c): { /* push ebx */ tick(s,UINT32_C(0x33f4c),1); push(s,s->r[3],32); }
case UINT32_C(0x33f4d): { /* push esi */ tick(s,UINT32_C(0x33f4d),1); push(s,s->r[6],32); }
case UINT32_C(0x33f4e): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x33f4e),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x33f52): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33f52),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33f59): { /* jne 0x33fb4 */ tick(s,UINT32_C(0x33f59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33fb4);return;} }
case UINT32_C(0x33f5b): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33f5b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33f62): { /* jne 0x33fb4 */ tick(s,UINT32_C(0x33f62),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33fb4);return;} }
case UINT32_C(0x33f64): { /* push ebx */ tick(s,UINT32_C(0x33f64),1); push(s,s->r[3],32); }
case UINT32_C(0x33f65): { /* call 0x16a54 */ tick(s,UINT32_C(0x33f65),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33f6a),32);s->ip=target;return; }
case UINT32_C(0x33f6a): { /* add esp, 4 */ tick(s,UINT32_C(0x33f6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f6d): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x33f6d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x33f70): { /* call 0x16a54 */ tick(s,UINT32_C(0x33f70),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33f75),32);s->ip=target;return; }
case UINT32_C(0x33f75): { /* mov esi, eax */ tick(s,UINT32_C(0x33f75),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x33f77): { /* add esp, 4 */ tick(s,UINT32_C(0x33f77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f7a): { /* push 0x3d */ tick(s,UINT32_C(0x33f7a),2); push(s,UINT32_C(0x3d),32); }
case UINT32_C(0x33f7c): { /* call 0x3341c */ tick(s,UINT32_C(0x33f7c),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33f81),32);s->ip=target;return; }
case UINT32_C(0x33f81): { /* add esp, 4 */ tick(s,UINT32_C(0x33f81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f84): { /* push esi */ tick(s,UINT32_C(0x33f84),1); push(s,s->r[6],32); }
case UINT32_C(0x33f85): { /* call 0x33748 */ tick(s,UINT32_C(0x33f85),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33f8a),32);s->ip=target;return; }
case UINT32_C(0x33f8a): { /* add esp, 4 */ tick(s,UINT32_C(0x33f8a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f8d): { /* push ebx */ tick(s,UINT32_C(0x33f8d),1); push(s,s->r[3],32); }
case UINT32_C(0x33f8e): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x33f8e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x33f92): { /* push eax */ tick(s,UINT32_C(0x33f92),1); push(s,s->r[0],32); }
case UINT32_C(0x33f93): { /* call 0x14f90 */ tick(s,UINT32_C(0x33f93),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x33f98),32);s->ip=target;return; }
case UINT32_C(0x33f98): { /* add esp, 8 */ tick(s,UINT32_C(0x33f98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f9b): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x33f9b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x33f9f): { /* push eax */ tick(s,UINT32_C(0x33f9f),1); push(s,s->r[0],32); }
case UINT32_C(0x33fa0): { /* call 0x3347c */ tick(s,UINT32_C(0x33fa0),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x33fa5),32);s->ip=target;return; }
case UINT32_C(0x33fa5): { /* add esp, 4 */ tick(s,UINT32_C(0x33fa5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fa8): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x33fa8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x33fac): { /* call 0x3341c */ tick(s,UINT32_C(0x33fac),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33fb1),32);s->ip=target;return; }
case UINT32_C(0x33fb1): { /* add esp, 4 */ tick(s,UINT32_C(0x33fb1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fb4): { /* pop esi */ tick(s,UINT32_C(0x33fb4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33fb5): { /* pop ebx */ tick(s,UINT32_C(0x33fb5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33fb6): { /* ret  */ tick(s,UINT32_C(0x33fb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33fb8): { /* push ebx */ tick(s,UINT32_C(0x33fb8),1); push(s,s->r[3],32); }
case UINT32_C(0x33fb9): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x33fb9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33fc0): { /* jne 0x33ffb */ tick(s,UINT32_C(0x33fc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33ffb);return;} }
case UINT32_C(0x33fc2): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x33fc2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x33fc9): { /* jne 0x33ffb */ tick(s,UINT32_C(0x33fc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33ffb);return;} }
case UINT32_C(0x33fcb): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x33fcb),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x33fcf): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x33fcf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x33fd2): { /* call 0x16a54 */ tick(s,UINT32_C(0x33fd2),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x33fd7),32);s->ip=target;return; }
case UINT32_C(0x33fd7): { /* mov ebx, eax */ tick(s,UINT32_C(0x33fd7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x33fd9): { /* add esp, 4 */ tick(s,UINT32_C(0x33fd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fdc): { /* push 0x3f */ tick(s,UINT32_C(0x33fdc),2); push(s,UINT32_C(0x3f),32); }
case UINT32_C(0x33fde): { /* call 0x3341c */ tick(s,UINT32_C(0x33fde),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33fe3),32);s->ip=target;return; }
case UINT32_C(0x33fe3): { /* add esp, 4 */ tick(s,UINT32_C(0x33fe3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fe6): { /* push ebx */ tick(s,UINT32_C(0x33fe6),1); push(s,s->r[3],32); }
case UINT32_C(0x33fe7): { /* call 0x33748 */ tick(s,UINT32_C(0x33fe7),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x33fec),32);s->ip=target;return; }
case UINT32_C(0x33fec): { /* add esp, 4 */ tick(s,UINT32_C(0x33fec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fef): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x33fef),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x33ff3): { /* call 0x3341c */ tick(s,UINT32_C(0x33ff3),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x33ff8),32);s->ip=target;return; }
case UINT32_C(0x33ff8): { /* add esp, 4 */ tick(s,UINT32_C(0x33ff8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ffb): { /* pop ebx */ tick(s,UINT32_C(0x33ffb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33ffc): { /* ret  */ tick(s,UINT32_C(0x33ffc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
