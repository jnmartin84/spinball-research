static void page_2f(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f000): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2f000),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2f004): { /* push 0x6204c */ tick(s,UINT32_C(0x2f004),5); push(s,UINT32_C(0x6204c),32); }
case UINT32_C(0x2f009): { /* push 0 */ tick(s,UINT32_C(0x2f009),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f00b): { /* push 0x46 */ tick(s,UINT32_C(0x2f00b),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x2f00d): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f00d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f013): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f013),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f018),32);s->ip=target;return; }
case UINT32_C(0x2f018): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f018),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f01b): { /* ret  */ tick(s,UINT32_C(0x2f01b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f01c): { /* push 0x62070 */ tick(s,UINT32_C(0x2f01c),5); push(s,UINT32_C(0x62070),32); }
case UINT32_C(0x2f021): { /* push 0 */ tick(s,UINT32_C(0x2f021),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f023): { /* push 0x57 */ tick(s,UINT32_C(0x2f023),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f025): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f025),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f02a): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f02a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f02d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f02d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f032): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f032),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f036): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f036),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f03b),32);s->ip=target;return; }
case UINT32_C(0x2f03b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f03b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f03e): { /* ret  */ tick(s,UINT32_C(0x2f03e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f040): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f040),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f044): { /* push 0x62098 */ tick(s,UINT32_C(0x2f044),5); push(s,UINT32_C(0x62098),32); }
case UINT32_C(0x2f049): { /* push 0 */ tick(s,UINT32_C(0x2f049),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f04b): { /* push 0x57 */ tick(s,UINT32_C(0x2f04b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f04d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2f04d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2f052): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f052),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f055): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f055),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f05b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f05b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f05f): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f05f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f064),32);s->ip=target;return; }
case UINT32_C(0x2f064): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f064),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f067): { /* ret  */ tick(s,UINT32_C(0x2f067),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f068): { /* cmp byte ptr [0x66ea5], 0 */ tick(s,UINT32_C(0x2f068),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f06f): { /* je 0x2f095 */ tick(s,UINT32_C(0x2f06f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f095);return;} }
case UINT32_C(0x2f071): { /* push 0x620ac */ tick(s,UINT32_C(0x2f071),5); push(s,UINT32_C(0x620ac),32); }
case UINT32_C(0x2f076): { /* push 1 */ tick(s,UINT32_C(0x2f076),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f078): { /* push 0x57 */ tick(s,UINT32_C(0x2f078),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f07a): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f07a),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f081): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f081),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f084): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f084),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f089): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f089),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f08d): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f08d),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f092),32);s->ip=target;return; }
case UINT32_C(0x2f092): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f092),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f095): { /* ret  */ tick(s,UINT32_C(0x2f095),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f098): { /* push 0x620d0 */ tick(s,UINT32_C(0x2f098),5); push(s,UINT32_C(0x620d0),32); }
case UINT32_C(0x2f09d): { /* push 0 */ tick(s,UINT32_C(0x2f09d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f09f): { /* push 0x57 */ tick(s,UINT32_C(0x2f09f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f0a1): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f0a1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f0a6): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f0a6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f0a9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f0a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f0ae): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f0ae),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f0b2): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f0b2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f0b7),32);s->ip=target;return; }
case UINT32_C(0x2f0b7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f0b7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f0ba): { /* ret  */ tick(s,UINT32_C(0x2f0ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f0bc): { /* push 0x620e8 */ tick(s,UINT32_C(0x2f0bc),5); push(s,UINT32_C(0x620e8),32); }
case UINT32_C(0x2f0c1): { /* push 0 */ tick(s,UINT32_C(0x2f0c1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f0c3): { /* push 0x46 */ tick(s,UINT32_C(0x2f0c3),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x2f0c5): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f0c5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f0cb): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f0cb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f0d0),32);s->ip=target;return; }
case UINT32_C(0x2f0d0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f0d0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f0d3): { /* ret  */ tick(s,UINT32_C(0x2f0d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f0d4): { /* cmp dword ptr [esp + 8], 1 */ tick(s,UINT32_C(0x2f0d4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f0d9): { /* jne 0x2f0e2 */ tick(s,UINT32_C(0x2f0d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f0e2);return;} }
case UINT32_C(0x2f0db): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f0db),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f0e0): { /* jmp 0x2f0e7 */ tick(s,UINT32_C(0x2f0e0),2); s->ip=UINT32_C(0x2f0e7);return; }
case UINT32_C(0x2f0e2): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2f0e2),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2f0e7): { /* mov edx, eax */ tick(s,UINT32_C(0x2f0e7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2f0e9): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f0e9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f0f0): { /* je 0x2f0f9 */ tick(s,UINT32_C(0x2f0f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f0f9);return;} }
case UINT32_C(0x2f0f2): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f0f2),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f0f7): { /* jmp 0x2f0fe */ tick(s,UINT32_C(0x2f0f7),2); s->ip=UINT32_C(0x2f0fe);return; }
case UINT32_C(0x2f0f9): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f0f9),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f0fe): { /* push eax */ tick(s,UINT32_C(0x2f0fe),1); push(s,s->r[0],32); }
case UINT32_C(0x2f0ff): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f0ff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f103): { /* push edx */ tick(s,UINT32_C(0x2f103),1); push(s,s->r[2],32); }
case UINT32_C(0x2f104): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2f104),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2f108): { /* push 0x62120 */ tick(s,UINT32_C(0x2f108),5); push(s,UINT32_C(0x62120),32); }
case UINT32_C(0x2f10d): { /* push 0 */ tick(s,UINT32_C(0x2f10d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f10f): { /* push 0x57 */ tick(s,UINT32_C(0x2f10f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f111): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f111),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f117): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f117),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f11c),32);s->ip=target;return; }
case UINT32_C(0x2f11c): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2f11c),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f11f): { /* ret  */ tick(s,UINT32_C(0x2f11f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f120): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f120),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f127): { /* je 0x2f130 */ tick(s,UINT32_C(0x2f127),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f130);return;} }
case UINT32_C(0x2f129): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f129),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f12e): { /* jmp 0x2f135 */ tick(s,UINT32_C(0x2f12e),2); s->ip=UINT32_C(0x2f135);return; }
case UINT32_C(0x2f130): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f130),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f135): { /* push eax */ tick(s,UINT32_C(0x2f135),1); push(s,s->r[0],32); }
case UINT32_C(0x2f136): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f136),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f13a): { /* push 0x62158 */ tick(s,UINT32_C(0x2f13a),5); push(s,UINT32_C(0x62158),32); }
case UINT32_C(0x2f13f): { /* push 0 */ tick(s,UINT32_C(0x2f13f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f141): { /* push 0x57 */ tick(s,UINT32_C(0x2f141),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f143): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f143),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f149): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f149),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f14e),32);s->ip=target;return; }
case UINT32_C(0x2f14e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f14e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f151): { /* ret  */ tick(s,UINT32_C(0x2f151),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f154): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f154),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f15b): { /* je 0x2f164 */ tick(s,UINT32_C(0x2f15b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f164);return;} }
case UINT32_C(0x2f15d): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f15d),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f162): { /* jmp 0x2f169 */ tick(s,UINT32_C(0x2f162),2); s->ip=UINT32_C(0x2f169);return; }
case UINT32_C(0x2f164): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f164),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f169): { /* push eax */ tick(s,UINT32_C(0x2f169),1); push(s,s->r[0],32); }
case UINT32_C(0x2f16a): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f16a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2f16e): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x2f16e),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x2f171): { /* push eax */ tick(s,UINT32_C(0x2f171),1); push(s,s->r[0],32); }
case UINT32_C(0x2f172): { /* push 0x6217c */ tick(s,UINT32_C(0x2f172),5); push(s,UINT32_C(0x6217c),32); }
case UINT32_C(0x2f177): { /* push 0 */ tick(s,UINT32_C(0x2f177),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f179): { /* push 0x57 */ tick(s,UINT32_C(0x2f179),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f17b): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f17b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f181): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f181),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f186),32);s->ip=target;return; }
case UINT32_C(0x2f186): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f186),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f189): { /* ret  */ tick(s,UINT32_C(0x2f189),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f18c): { /* push ebp */ tick(s,UINT32_C(0x2f18c),1); push(s,s->r[5],32); }
case UINT32_C(0x2f18d): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f18d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f18f): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x2f18f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x2f192): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f192),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f199): { /* je 0x2f1a2 */ tick(s,UINT32_C(0x2f199),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f1a2);return;} }
case UINT32_C(0x2f19b): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f19b),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f1a0): { /* jmp 0x2f1a7 */ tick(s,UINT32_C(0x2f1a0),2); s->ip=UINT32_C(0x2f1a7);return; }
case UINT32_C(0x2f1a2): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f1a2),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f1a7): { /* push eax */ tick(s,UINT32_C(0x2f1a7),1); push(s,s->r[0],32); }
case UINT32_C(0x2f1a8): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x2f1a8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x2f1ab): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x2f1ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1ae): { /* je 0x2f1b4 */ tick(s,UINT32_C(0x2f1ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f1b4);return;} }
case UINT32_C(0x2f1b0): { /* mov eax, edx */ tick(s,UINT32_C(0x2f1b0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2f1b2): { /* jmp 0x2f1b9 */ tick(s,UINT32_C(0x2f1b2),2); s->ip=UINT32_C(0x2f1b9);return; }
case UINT32_C(0x2f1b4): { /* mov eax, 0x62198 */ tick(s,UINT32_C(0x2f1b4),5); s->r[0]=(UINT32_C(0x62198)); }
case UINT32_C(0x2f1b9): { /* push eax */ tick(s,UINT32_C(0x2f1b9),1); push(s,s->r[0],32); }
case UINT32_C(0x2f1ba): { /* push 0x621a0 */ tick(s,UINT32_C(0x2f1ba),5); push(s,UINT32_C(0x621a0),32); }
case UINT32_C(0x2f1bf): { /* push 0 */ tick(s,UINT32_C(0x2f1bf),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f1c1): { /* push 0x57 */ tick(s,UINT32_C(0x2f1c1),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f1c3): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f1c3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f1c9): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f1c9),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f1ce),32);s->ip=target;return; }
case UINT32_C(0x2f1ce): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2f1ce),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f1d1): { /* pop ebp */ tick(s,UINT32_C(0x2f1d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f1d2): { /* ret  */ tick(s,UINT32_C(0x2f1d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f1d4): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f1d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f1db): { /* je 0x2f1e4 */ tick(s,UINT32_C(0x2f1db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f1e4);return;} }
case UINT32_C(0x2f1dd): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f1dd),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f1e2): { /* jmp 0x2f1e9 */ tick(s,UINT32_C(0x2f1e2),2); s->ip=UINT32_C(0x2f1e9);return; }
case UINT32_C(0x2f1e4): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f1e4),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f1e9): { /* push eax */ tick(s,UINT32_C(0x2f1e9),1); push(s,s->r[0],32); }
case UINT32_C(0x2f1ea): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f1ea),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f1ee): { /* push 0x621c8 */ tick(s,UINT32_C(0x2f1ee),5); push(s,UINT32_C(0x621c8),32); }
case UINT32_C(0x2f1f3): { /* push 0 */ tick(s,UINT32_C(0x2f1f3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f1f5): { /* push 0x57 */ tick(s,UINT32_C(0x2f1f5),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f1f7): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f1f7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f1fd): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f1fd),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f202),32);s->ip=target;return; }
case UINT32_C(0x2f202): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f202),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f205): { /* ret  */ tick(s,UINT32_C(0x2f205),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f208): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f208),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f20f): { /* je 0x2f218 */ tick(s,UINT32_C(0x2f20f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f218);return;} }
case UINT32_C(0x2f211): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f211),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f216): { /* jmp 0x2f21d */ tick(s,UINT32_C(0x2f216),2); s->ip=UINT32_C(0x2f21d);return; }
case UINT32_C(0x2f218): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f218),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f21d): { /* push eax */ tick(s,UINT32_C(0x2f21d),1); push(s,s->r[0],32); }
case UINT32_C(0x2f21e): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f21e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f222): { /* push 0x621ec */ tick(s,UINT32_C(0x2f222),5); push(s,UINT32_C(0x621ec),32); }
case UINT32_C(0x2f227): { /* push 0 */ tick(s,UINT32_C(0x2f227),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f229): { /* push 0x57 */ tick(s,UINT32_C(0x2f229),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f22b): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f22b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f231): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f231),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f236),32);s->ip=target;return; }
case UINT32_C(0x2f236): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f236),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f239): { /* ret  */ tick(s,UINT32_C(0x2f239),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f23c): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f23c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f243): { /* je 0x2f24c */ tick(s,UINT32_C(0x2f243),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f24c);return;} }
case UINT32_C(0x2f245): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f245),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f24a): { /* jmp 0x2f251 */ tick(s,UINT32_C(0x2f24a),2); s->ip=UINT32_C(0x2f251);return; }
case UINT32_C(0x2f24c): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f24c),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f251): { /* push eax */ tick(s,UINT32_C(0x2f251),1); push(s,s->r[0],32); }
case UINT32_C(0x2f252): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f252),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2f256): { /* movsx eax, byte ptr [0x6c002] */ tick(s,UINT32_C(0x2f256),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6c002))),8),8)); }
case UINT32_C(0x2f25d): { /* push eax */ tick(s,UINT32_C(0x2f25d),1); push(s,s->r[0],32); }
case UINT32_C(0x2f25e): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f25e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2f262): { /* push eax */ tick(s,UINT32_C(0x2f262),1); push(s,s->r[0],32); }
case UINT32_C(0x2f263): { /* push 0x6220c */ tick(s,UINT32_C(0x2f263),5); push(s,UINT32_C(0x6220c),32); }
case UINT32_C(0x2f268): { /* push 0 */ tick(s,UINT32_C(0x2f268),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f26a): { /* push 0x57 */ tick(s,UINT32_C(0x2f26a),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f26c): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f26c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f272): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f272),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f277),32);s->ip=target;return; }
case UINT32_C(0x2f277): { /* add esp, 0x24 */ tick(s,UINT32_C(0x2f277),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f27a): { /* ret  */ tick(s,UINT32_C(0x2f27a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f27c): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f27c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f283): { /* je 0x2f28c */ tick(s,UINT32_C(0x2f283),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f28c);return;} }
case UINT32_C(0x2f285): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f285),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f28a): { /* jmp 0x2f291 */ tick(s,UINT32_C(0x2f28a),2); s->ip=UINT32_C(0x2f291);return; }
case UINT32_C(0x2f28c): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f28c),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f291): { /* push eax */ tick(s,UINT32_C(0x2f291),1); push(s,s->r[0],32); }
case UINT32_C(0x2f292): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f292),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2f296): { /* movsx eax, byte ptr [0x6c002] */ tick(s,UINT32_C(0x2f296),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6c002))),8),8)); }
case UINT32_C(0x2f29d): { /* push eax */ tick(s,UINT32_C(0x2f29d),1); push(s,s->r[0],32); }
case UINT32_C(0x2f29e): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2f29e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2f2a2): { /* push eax */ tick(s,UINT32_C(0x2f2a2),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2a3): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x2f2a3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2f2a7): { /* push eax */ tick(s,UINT32_C(0x2f2a7),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2a8): { /* push 0x62244 */ tick(s,UINT32_C(0x2f2a8),5); push(s,UINT32_C(0x62244),32); }
case UINT32_C(0x2f2ad): { /* push 0 */ tick(s,UINT32_C(0x2f2ad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f2af): { /* push 0x57 */ tick(s,UINT32_C(0x2f2af),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f2b1): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f2b1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f2b7): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f2b7),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f2bc),32);s->ip=target;return; }
case UINT32_C(0x2f2bc): { /* add esp, 0x2c */ tick(s,UINT32_C(0x2f2bc),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f2bf): { /* ret  */ tick(s,UINT32_C(0x2f2bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f2c0): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f2c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2c7): { /* je 0x2f2d0 */ tick(s,UINT32_C(0x2f2c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f2d0);return;} }
case UINT32_C(0x2f2c9): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f2c9),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f2ce): { /* jmp 0x2f2d5 */ tick(s,UINT32_C(0x2f2ce),2); s->ip=UINT32_C(0x2f2d5);return; }
case UINT32_C(0x2f2d0): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f2d0),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f2d5): { /* push eax */ tick(s,UINT32_C(0x2f2d5),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2d6): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f2d6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2f2da): { /* movsx eax, byte ptr [0x6c002] */ tick(s,UINT32_C(0x2f2da),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6c002))),8),8)); }
case UINT32_C(0x2f2e1): { /* push eax */ tick(s,UINT32_C(0x2f2e1),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2e2): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2f2e2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2f2e6): { /* push eax */ tick(s,UINT32_C(0x2f2e6),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2e7): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x2f2e7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2f2eb): { /* push eax */ tick(s,UINT32_C(0x2f2eb),1); push(s,s->r[0],32); }
case UINT32_C(0x2f2ec): { /* push 0x6227c */ tick(s,UINT32_C(0x2f2ec),5); push(s,UINT32_C(0x6227c),32); }
case UINT32_C(0x2f2f1): { /* push 0 */ tick(s,UINT32_C(0x2f2f1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f2f3): { /* push 0x57 */ tick(s,UINT32_C(0x2f2f3),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f2f5): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f2f5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f2fb): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f2fb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f300),32);s->ip=target;return; }
case UINT32_C(0x2f300): { /* add esp, 0x2c */ tick(s,UINT32_C(0x2f300),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f303): { /* ret  */ tick(s,UINT32_C(0x2f303),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f304): { /* cmp byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x2f304),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f30b): { /* je 0x2f314 */ tick(s,UINT32_C(0x2f30b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f314);return;} }
case UINT32_C(0x2f30d): { /* mov eax, 0x62108 */ tick(s,UINT32_C(0x2f30d),5); s->r[0]=(UINT32_C(0x62108)); }
case UINT32_C(0x2f312): { /* jmp 0x2f319 */ tick(s,UINT32_C(0x2f312),2); s->ip=UINT32_C(0x2f319);return; }
case UINT32_C(0x2f314): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f314),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f319): { /* push eax */ tick(s,UINT32_C(0x2f319),1); push(s,s->r[0],32); }
case UINT32_C(0x2f31a): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f31a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f31e): { /* movsx eax, byte ptr [0x6c002] */ tick(s,UINT32_C(0x2f31e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6c002))),8),8)); }
case UINT32_C(0x2f325): { /* push eax */ tick(s,UINT32_C(0x2f325),1); push(s,s->r[0],32); }
case UINT32_C(0x2f326): { /* push 0x622ac */ tick(s,UINT32_C(0x2f326),5); push(s,UINT32_C(0x622ac),32); }
case UINT32_C(0x2f32b): { /* push 0 */ tick(s,UINT32_C(0x2f32b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f32d): { /* push 0x57 */ tick(s,UINT32_C(0x2f32d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f32f): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2f32f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2f335): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f335),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f33a),32);s->ip=target;return; }
case UINT32_C(0x2f33a): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2f33a),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f33d): { /* ret  */ tick(s,UINT32_C(0x2f33d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f340): { /* cmp byte ptr [0x6c003], 0 */ tick(s,UINT32_C(0x2f340),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c003))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f347): { /* jne 0x2f372 */ tick(s,UINT32_C(0x2f347),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f372);return;} }
case UINT32_C(0x2f349): { /* mov byte ptr [0x6c003], 1 */ tick(s,UINT32_C(0x2f349),7); wr(s,(sb(s,3)+(UINT32_C(0x6c003))),UINT32_C(0x1),8); }
case UINT32_C(0x2f350): { /* push 0x622e8 */ tick(s,UINT32_C(0x2f350),5); push(s,UINT32_C(0x622e8),32); }
case UINT32_C(0x2f355): { /* push 0 */ tick(s,UINT32_C(0x2f355),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f357): { /* push 0x57 */ tick(s,UINT32_C(0x2f357),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f359): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f359),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f35e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f35e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f361): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f361),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f366): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f366),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f36a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f36a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f36f),32);s->ip=target;return; }
case UINT32_C(0x2f36f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f36f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f372): { /* ret  */ tick(s,UINT32_C(0x2f372),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f374): { /* cmp byte ptr [0x6c004], 0 */ tick(s,UINT32_C(0x2f374),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c004))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f37b): { /* jne 0x2f3a6 */ tick(s,UINT32_C(0x2f37b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f3a6);return;} }
case UINT32_C(0x2f37d): { /* mov byte ptr [0x6c004], 1 */ tick(s,UINT32_C(0x2f37d),7); wr(s,(sb(s,3)+(UINT32_C(0x6c004))),UINT32_C(0x1),8); }
case UINT32_C(0x2f384): { /* push 0x62314 */ tick(s,UINT32_C(0x2f384),5); push(s,UINT32_C(0x62314),32); }
case UINT32_C(0x2f389): { /* push 0 */ tick(s,UINT32_C(0x2f389),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f38b): { /* push 0x57 */ tick(s,UINT32_C(0x2f38b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f38d): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f38d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f392): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f392),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f395): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f395),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f39a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f39a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f39e): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f39e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f3a3),32);s->ip=target;return; }
case UINT32_C(0x2f3a3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f3a3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f3a6): { /* ret  */ tick(s,UINT32_C(0x2f3a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f3a8): { /* cmp byte ptr [0x6c005], 0 */ tick(s,UINT32_C(0x2f3a8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c005))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3af): { /* jne 0x2f3dc */ tick(s,UINT32_C(0x2f3af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f3dc);return;} }
case UINT32_C(0x2f3b1): { /* mov byte ptr [0x6c005], 1 */ tick(s,UINT32_C(0x2f3b1),7); wr(s,(sb(s,3)+(UINT32_C(0x6c005))),UINT32_C(0x1),8); }
case UINT32_C(0x2f3b8): { /* push 0x62344 */ tick(s,UINT32_C(0x2f3b8),5); push(s,UINT32_C(0x62344),32); }
case UINT32_C(0x2f3bd): { /* push 0 */ tick(s,UINT32_C(0x2f3bd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f3bf): { /* push 0x77 */ tick(s,UINT32_C(0x2f3bf),2); push(s,UINT32_C(0x77),32); }
case UINT32_C(0x2f3c1): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f3c1),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f3c8): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f3c8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f3cb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f3cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f3d0): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f3d0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f3d4): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f3d4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f3d9),32);s->ip=target;return; }
case UINT32_C(0x2f3d9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f3d9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f3dc): { /* ret  */ tick(s,UINT32_C(0x2f3dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f3e0): { /* cmp byte ptr [0x6c006], 0 */ tick(s,UINT32_C(0x2f3e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c006))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3e7): { /* jne 0x2f412 */ tick(s,UINT32_C(0x2f3e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f412);return;} }
case UINT32_C(0x2f3e9): { /* mov byte ptr [0x6c006], 1 */ tick(s,UINT32_C(0x2f3e9),7); wr(s,(sb(s,3)+(UINT32_C(0x6c006))),UINT32_C(0x1),8); }
case UINT32_C(0x2f3f0): { /* push 0x62378 */ tick(s,UINT32_C(0x2f3f0),5); push(s,UINT32_C(0x62378),32); }
case UINT32_C(0x2f3f5): { /* push 1 */ tick(s,UINT32_C(0x2f3f5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f3f7): { /* push 0x57 */ tick(s,UINT32_C(0x2f3f7),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f3f9): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f3f9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f3fe): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f3fe),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f401): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f401),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f406): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f406),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f40a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f40a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f40f),32);s->ip=target;return; }
case UINT32_C(0x2f40f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f40f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f412): { /* ret  */ tick(s,UINT32_C(0x2f412),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f414): { /* push ebx */ tick(s,UINT32_C(0x2f414),1); push(s,s->r[3],32); }
case UINT32_C(0x2f415): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x2f415),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2f41a): { /* push ebx */ tick(s,UINT32_C(0x2f41a),1); push(s,s->r[3],32); }
case UINT32_C(0x2f41b): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f41b),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f420),32);s->ip=target;return; }
case UINT32_C(0x2f420): { /* add esp, 4 */ tick(s,UINT32_C(0x2f420),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f423): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f423),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f426): { /* je 0x2f457 */ tick(s,UINT32_C(0x2f426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f457);return;} }
case UINT32_C(0x2f428): { /* push ebx */ tick(s,UINT32_C(0x2f428),1); push(s,s->r[3],32); }
case UINT32_C(0x2f429): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f429),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f42e),32);s->ip=target;return; }
case UINT32_C(0x2f42e): { /* add esp, 4 */ tick(s,UINT32_C(0x2f42e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f431): { /* push eax */ tick(s,UINT32_C(0x2f431),1); push(s,s->r[0],32); }
case UINT32_C(0x2f432): { /* push 0x623ac */ tick(s,UINT32_C(0x2f432),5); push(s,UINT32_C(0x623ac),32); }
case UINT32_C(0x2f437): { /* push 1 */ tick(s,UINT32_C(0x2f437),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f439): { /* push 0x57 */ tick(s,UINT32_C(0x2f439),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f43b): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f43b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f442): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f442),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f445): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f445),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f44b): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f44b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f44f): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f44f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f454),32);s->ip=target;return; }
case UINT32_C(0x2f454): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f454),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f457): { /* pop ebx */ tick(s,UINT32_C(0x2f457),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f458): { /* ret  */ tick(s,UINT32_C(0x2f458),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f45c): { /* cmp byte ptr [0x6c007], 0 */ tick(s,UINT32_C(0x2f45c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c007))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f463): { /* jne 0x2f48e */ tick(s,UINT32_C(0x2f463),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f48e);return;} }
case UINT32_C(0x2f465): { /* mov byte ptr [0x6c007], 1 */ tick(s,UINT32_C(0x2f465),7); wr(s,(sb(s,3)+(UINT32_C(0x6c007))),UINT32_C(0x1),8); }
case UINT32_C(0x2f46c): { /* push 0x623cc */ tick(s,UINT32_C(0x2f46c),5); push(s,UINT32_C(0x623cc),32); }
case UINT32_C(0x2f471): { /* push 1 */ tick(s,UINT32_C(0x2f471),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f473): { /* push 0x57 */ tick(s,UINT32_C(0x2f473),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f475): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f475),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f47a): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f47a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f47d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f47d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f482): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f482),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f486): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f486),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f48b),32);s->ip=target;return; }
case UINT32_C(0x2f48b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f48b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f48e): { /* ret  */ tick(s,UINT32_C(0x2f48e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f490): { /* cmp byte ptr [0x6c008], 0 */ tick(s,UINT32_C(0x2f490),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c008))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f497): { /* jne 0x2f4c2 */ tick(s,UINT32_C(0x2f497),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f4c2);return;} }
case UINT32_C(0x2f499): { /* mov byte ptr [0x6c008], 1 */ tick(s,UINT32_C(0x2f499),7); wr(s,(sb(s,3)+(UINT32_C(0x6c008))),UINT32_C(0x1),8); }
case UINT32_C(0x2f4a0): { /* push 0x62414 */ tick(s,UINT32_C(0x2f4a0),5); push(s,UINT32_C(0x62414),32); }
case UINT32_C(0x2f4a5): { /* push 1 */ tick(s,UINT32_C(0x2f4a5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f4a7): { /* push 0x57 */ tick(s,UINT32_C(0x2f4a7),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f4a9): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f4a9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f4ae): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f4ae),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f4b1): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f4b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f4b6): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f4b6),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f4ba): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f4ba),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f4bf),32);s->ip=target;return; }
case UINT32_C(0x2f4bf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f4bf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f4c2): { /* ret  */ tick(s,UINT32_C(0x2f4c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f4c4): { /* push ebx */ tick(s,UINT32_C(0x2f4c4),1); push(s,s->r[3],32); }
case UINT32_C(0x2f4c5): { /* push ebp */ tick(s,UINT32_C(0x2f4c5),1); push(s,s->r[5],32); }
case UINT32_C(0x2f4c6): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f4c6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f4c8): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x2f4c8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x2f4cb): { /* movzx ebx, word ptr [ebp + 0xc] */ tick(s,UINT32_C(0x2f4cb),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),16)); }
case UINT32_C(0x2f4cf): { /* push ebx */ tick(s,UINT32_C(0x2f4cf),1); push(s,s->r[3],32); }
case UINT32_C(0x2f4d0): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f4d0),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f4d5),32);s->ip=target;return; }
case UINT32_C(0x2f4d5): { /* add esp, 4 */ tick(s,UINT32_C(0x2f4d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f4d8): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f4d8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f4db): { /* jne 0x2f4e4 */ tick(s,UINT32_C(0x2f4db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f4e4);return;} }
case UINT32_C(0x2f4dd): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2f4dd),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2f4e2): { /* jmp 0x2f4ed */ tick(s,UINT32_C(0x2f4e2),2); s->ip=UINT32_C(0x2f4ed);return; }
case UINT32_C(0x2f4e4): { /* push ebx */ tick(s,UINT32_C(0x2f4e4),1); push(s,s->r[3],32); }
case UINT32_C(0x2f4e5): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f4e5),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f4ea),32);s->ip=target;return; }
case UINT32_C(0x2f4ea): { /* add esp, 4 */ tick(s,UINT32_C(0x2f4ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f4ed): { /* push eax */ tick(s,UINT32_C(0x2f4ed),1); push(s,s->r[0],32); }
case UINT32_C(0x2f4ee): { /* push 0x6245c */ tick(s,UINT32_C(0x2f4ee),5); push(s,UINT32_C(0x6245c),32); }
case UINT32_C(0x2f4f3): { /* push 0 */ tick(s,UINT32_C(0x2f4f3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f4f5): { /* push 0x57 */ tick(s,UINT32_C(0x2f4f5),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f4f7): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f4f7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f4fe): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f4fe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f501): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f501),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f507): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f507),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f50b): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f50b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f510),32);s->ip=target;return; }
case UINT32_C(0x2f510): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f510),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f513): { /* pop ebp */ tick(s,UINT32_C(0x2f513),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f514): { /* pop ebx */ tick(s,UINT32_C(0x2f514),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f515): { /* ret  */ tick(s,UINT32_C(0x2f515),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f518): { /* push ebx */ tick(s,UINT32_C(0x2f518),1); push(s,s->r[3],32); }
case UINT32_C(0x2f519): { /* push ebp */ tick(s,UINT32_C(0x2f519),1); push(s,s->r[5],32); }
case UINT32_C(0x2f51a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f51a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f51c): { /* sub esp, 4 */ tick(s,UINT32_C(0x2f51c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f51f): { /* cmp dword ptr [ebp + 0x10], 8 */ tick(s,UINT32_C(0x2f51f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f523): { /* jne 0x2f52c */ tick(s,UINT32_C(0x2f523),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f52c);return;} }
case UINT32_C(0x2f525): { /* mov eax, 0x624a4 */ tick(s,UINT32_C(0x2f525),5); s->r[0]=(UINT32_C(0x624a4)); }
case UINT32_C(0x2f52a): { /* jmp 0x2f531 */ tick(s,UINT32_C(0x2f52a),2); s->ip=UINT32_C(0x2f531);return; }
case UINT32_C(0x2f52c): { /* mov eax, 0x624ac */ tick(s,UINT32_C(0x2f52c),5); s->r[0]=(UINT32_C(0x624ac)); }
case UINT32_C(0x2f531): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2f531),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2f534): { /* cmp dword ptr [ebp + 0x14], 8 */ tick(s,UINT32_C(0x2f534),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f538): { /* jne 0x2f541 */ tick(s,UINT32_C(0x2f538),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f541);return;} }
case UINT32_C(0x2f53a): { /* mov eax, 0x624a4 */ tick(s,UINT32_C(0x2f53a),5); s->r[0]=(UINT32_C(0x624a4)); }
case UINT32_C(0x2f53f): { /* jmp 0x2f546 */ tick(s,UINT32_C(0x2f53f),2); s->ip=UINT32_C(0x2f546);return; }
case UINT32_C(0x2f541): { /* mov eax, 0x624ac */ tick(s,UINT32_C(0x2f541),5); s->r[0]=(UINT32_C(0x624ac)); }
case UINT32_C(0x2f546): { /* push eax */ tick(s,UINT32_C(0x2f546),1); push(s,s->r[0],32); }
case UINT32_C(0x2f547): { /* movzx ebx, word ptr [ebp + 0xc] */ tick(s,UINT32_C(0x2f547),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),16)); }
case UINT32_C(0x2f54b): { /* push ebx */ tick(s,UINT32_C(0x2f54b),1); push(s,s->r[3],32); }
case UINT32_C(0x2f54c): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f54c),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f551),32);s->ip=target;return; }
case UINT32_C(0x2f551): { /* add esp, 4 */ tick(s,UINT32_C(0x2f551),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f554): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f554),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f557): { /* jne 0x2f560 */ tick(s,UINT32_C(0x2f557),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f560);return;} }
case UINT32_C(0x2f559): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2f559),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2f55e): { /* jmp 0x2f569 */ tick(s,UINT32_C(0x2f55e),2); s->ip=UINT32_C(0x2f569);return; }
case UINT32_C(0x2f560): { /* push ebx */ tick(s,UINT32_C(0x2f560),1); push(s,s->r[3],32); }
case UINT32_C(0x2f561): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f561),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f566),32);s->ip=target;return; }
case UINT32_C(0x2f566): { /* add esp, 4 */ tick(s,UINT32_C(0x2f566),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f569): { /* push eax */ tick(s,UINT32_C(0x2f569),1); push(s,s->r[0],32); }
case UINT32_C(0x2f56a): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2f56a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x2f56d): { /* push 0x624b4 */ tick(s,UINT32_C(0x2f56d),5); push(s,UINT32_C(0x624b4),32); }
case UINT32_C(0x2f572): { /* push 0 */ tick(s,UINT32_C(0x2f572),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f574): { /* push 0x57 */ tick(s,UINT32_C(0x2f574),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f576): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f576),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f57d): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f57d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f580): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f580),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f586): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f586),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f58a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f58a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f58f),32);s->ip=target;return; }
case UINT32_C(0x2f58f): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2f58f),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f592): { /* leave  */ tick(s,UINT32_C(0x2f592),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2f593): { /* pop ebx */ tick(s,UINT32_C(0x2f593),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f594): { /* ret  */ tick(s,UINT32_C(0x2f594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f598): { /* mov edx, 0x624dc */ tick(s,UINT32_C(0x2f598),5); s->r[2]=(UINT32_C(0x624dc)); }
case UINT32_C(0x2f59d): { /* cmp dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x2f59d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f5a2): { /* jne 0x2f5ab */ tick(s,UINT32_C(0x2f5a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f5ab);return;} }
case UINT32_C(0x2f5a4): { /* mov eax, 0x61f44 */ tick(s,UINT32_C(0x2f5a4),5); s->r[0]=(UINT32_C(0x61f44)); }
case UINT32_C(0x2f5a9): { /* jmp 0x2f5b0 */ tick(s,UINT32_C(0x2f5a9),2); s->ip=UINT32_C(0x2f5b0);return; }
case UINT32_C(0x2f5ab): { /* mov eax, 0x61f48 */ tick(s,UINT32_C(0x2f5ab),5); s->r[0]=(UINT32_C(0x61f48)); }
case UINT32_C(0x2f5b0): { /* cmp dword ptr [0x66e9a], 0 */ tick(s,UINT32_C(0x2f5b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2f5b7): { /* je 0x2f5c2 */ tick(s,UINT32_C(0x2f5b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f5c2);return;} }
case UINT32_C(0x2f5b9): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x2f5b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f5c0): { /* je 0x2f628 */ tick(s,UINT32_C(0x2f5c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f628);return;} }
case UINT32_C(0x2f5c2): { /* cmp byte ptr [0x6cc1d], 0 */ tick(s,UINT32_C(0x2f5c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc1d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f5c9): { /* je 0x2f5fa */ tick(s,UINT32_C(0x2f5c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2f5fa);return;} }
case UINT32_C(0x2f5cb): { /* push edx */ tick(s,UINT32_C(0x2f5cb),1); push(s,s->r[2],32); }
case UINT32_C(0x2f5cc): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f5cc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2f5d0): { /* push eax */ tick(s,UINT32_C(0x2f5d0),1); push(s,s->r[0],32); }
case UINT32_C(0x2f5d1): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f5d1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2f5d5): { /* push 0x624e4 */ tick(s,UINT32_C(0x2f5d5),5); push(s,UINT32_C(0x624e4),32); }
case UINT32_C(0x2f5da): { /* push 0 */ tick(s,UINT32_C(0x2f5da),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f5dc): { /* push 0x49 */ tick(s,UINT32_C(0x2f5dc),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2f5de): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f5de),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f5e5): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f5e5),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f5e8): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f5e8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f5ed): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f5ed),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f5f1): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f5f1),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f5f6),32);s->ip=target;return; }
case UINT32_C(0x2f5f6): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2f5f6),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f5f9): { /* ret  */ tick(s,UINT32_C(0x2f5f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f5fa): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f5fa),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f5fe): { /* push eax */ tick(s,UINT32_C(0x2f5fe),1); push(s,s->r[0],32); }
case UINT32_C(0x2f5ff): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f5ff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2f603): { /* push 0x62528 */ tick(s,UINT32_C(0x2f603),5); push(s,UINT32_C(0x62528),32); }
case UINT32_C(0x2f608): { /* push 0 */ tick(s,UINT32_C(0x2f608),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f60a): { /* push 0x49 */ tick(s,UINT32_C(0x2f60a),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2f60c): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f60c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f613): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f613),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f616): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f616),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f61c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f61c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f620): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f620),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f625),32);s->ip=target;return; }
case UINT32_C(0x2f625): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2f625),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f628): { /* ret  */ tick(s,UINT32_C(0x2f628),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f62c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2f62c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2f630): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2f630),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2f634): { /* push 0x62558 */ tick(s,UINT32_C(0x2f634),5); push(s,UINT32_C(0x62558),32); }
case UINT32_C(0x2f639): { /* push 0 */ tick(s,UINT32_C(0x2f639),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f63b): { /* push 0x45 */ tick(s,UINT32_C(0x2f63b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f63d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f63d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f644): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f644),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f647): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f647),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f64c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f64c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f650): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f650),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f655),32);s->ip=target;return; }
case UINT32_C(0x2f655): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f655),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f658): { /* ret  */ tick(s,UINT32_C(0x2f658),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f65c): { /* push ebx */ tick(s,UINT32_C(0x2f65c),1); push(s,s->r[3],32); }
case UINT32_C(0x2f65d): { /* push ebp */ tick(s,UINT32_C(0x2f65d),1); push(s,s->r[5],32); }
case UINT32_C(0x2f65e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2f65e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2f660): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x2f660),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x2f663): { /* movzx ebx, word ptr [ebp + 0xc] */ tick(s,UINT32_C(0x2f663),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),16)); }
case UINT32_C(0x2f667): { /* push ebx */ tick(s,UINT32_C(0x2f667),1); push(s,s->r[3],32); }
case UINT32_C(0x2f668): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f668),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f66d),32);s->ip=target;return; }
case UINT32_C(0x2f66d): { /* add esp, 4 */ tick(s,UINT32_C(0x2f66d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f670): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f670),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f673): { /* jne 0x2f67c */ tick(s,UINT32_C(0x2f673),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f67c);return;} }
case UINT32_C(0x2f675): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2f675),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2f67a): { /* jmp 0x2f685 */ tick(s,UINT32_C(0x2f67a),2); s->ip=UINT32_C(0x2f685);return; }
case UINT32_C(0x2f67c): { /* push ebx */ tick(s,UINT32_C(0x2f67c),1); push(s,s->r[3],32); }
case UINT32_C(0x2f67d): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f67d),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f682),32);s->ip=target;return; }
case UINT32_C(0x2f682): { /* add esp, 4 */ tick(s,UINT32_C(0x2f682),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f685): { /* push eax */ tick(s,UINT32_C(0x2f685),1); push(s,s->r[0],32); }
case UINT32_C(0x2f686): { /* push 0x62598 */ tick(s,UINT32_C(0x2f686),5); push(s,UINT32_C(0x62598),32); }
case UINT32_C(0x2f68b): { /* push 0 */ tick(s,UINT32_C(0x2f68b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f68d): { /* push 0x57 */ tick(s,UINT32_C(0x2f68d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f68f): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f68f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f696): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f696),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f699): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f699),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f69f): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f69f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f6a3): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f6a3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f6a8),32);s->ip=target;return; }
case UINT32_C(0x2f6a8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f6a8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f6ab): { /* pop ebp */ tick(s,UINT32_C(0x2f6ab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2f6ac): { /* pop ebx */ tick(s,UINT32_C(0x2f6ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f6ad): { /* ret  */ tick(s,UINT32_C(0x2f6ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f6b0): { /* call 0xef02f9ab */ tick(s,UINT32_C(0x2f6b0),5); uint32_t target=UINT32_C(0xef02f9ab);push(s,UINT32_C(0x2f6b5),32);s->ip=target;return; }
case UINT32_C(0x2f6b5): { /* test byte ptr [edx], 0 */ tick(s,UINT32_C(0x2f6b5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x2f6b8);return;
case UINT32_C(0x2f6c0): { /* push ebx */ tick(s,UINT32_C(0x2f6c0),1); push(s,s->r[3],32); }
case UINT32_C(0x2f6c1): { /* push esi */ tick(s,UINT32_C(0x2f6c1),1); push(s,s->r[6],32); }
case UINT32_C(0x2f6c2): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f6c2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2f6c6): { /* sub eax, 0x36 */ tick(s,UINT32_C(0x2f6c6),3); uint32_t a=s->r[0],b=UINT32_C(0x36),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2f6c9): { /* cmp ax, 3 */ tick(s,UINT32_C(0x2f6c9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f6cd): { /* ja 0x2f6da */ tick(s,UINT32_C(0x2f6cd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f6da);return;} }
case UINT32_C(0x2f6cf): { /* movzx eax, ax */ tick(s,UINT32_C(0x2f6cf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f6d2): { /* jmp dword ptr cs:[eax*4 + 0x2f6b0] */ tick(s,UINT32_C(0x2f6d2),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2f6b0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2f6da): { /* mov ebx, 0x625e4 */ tick(s,UINT32_C(0x2f6da),5); s->r[3]=(UINT32_C(0x625e4)); }
case UINT32_C(0x2f6df): { /* jmp 0x2f6f4 */ tick(s,UINT32_C(0x2f6df),2); s->ip=UINT32_C(0x2f6f4);return; }
case UINT32_C(0x2f6e1): { /* mov ebx, 0x625ec */ tick(s,UINT32_C(0x2f6e1),5); s->r[3]=(UINT32_C(0x625ec)); }
case UINT32_C(0x2f6e6): { /* jmp 0x2f6f4 */ tick(s,UINT32_C(0x2f6e6),2); s->ip=UINT32_C(0x2f6f4);return; }
case UINT32_C(0x2f6e8): { /* mov ebx, 0x625f0 */ tick(s,UINT32_C(0x2f6e8),5); s->r[3]=(UINT32_C(0x625f0)); }
case UINT32_C(0x2f6ed): { /* jmp 0x2f6f4 */ tick(s,UINT32_C(0x2f6ed),2); s->ip=UINT32_C(0x2f6f4);return; }
case UINT32_C(0x2f6ef): { /* mov ebx, 0x625f8 */ tick(s,UINT32_C(0x2f6ef),5); s->r[3]=(UINT32_C(0x625f8)); }
case UINT32_C(0x2f6f4): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f6f4),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f6f9): { /* push esi */ tick(s,UINT32_C(0x2f6f9),1); push(s,s->r[6],32); }
case UINT32_C(0x2f6fa): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f6fa),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f6ff),32);s->ip=target;return; }
case UINT32_C(0x2f6ff): { /* add esp, 4 */ tick(s,UINT32_C(0x2f6ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f702): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f702),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f705): { /* jne 0x2f72f */ tick(s,UINT32_C(0x2f705),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f72f);return;} }
case UINT32_C(0x2f707): { /* push ebx */ tick(s,UINT32_C(0x2f707),1); push(s,s->r[3],32); }
case UINT32_C(0x2f708): { /* push 0x62604 */ tick(s,UINT32_C(0x2f708),5); push(s,UINT32_C(0x62604),32); }
case UINT32_C(0x2f70d): { /* push 0 */ tick(s,UINT32_C(0x2f70d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f70f): { /* push 0x57 */ tick(s,UINT32_C(0x2f70f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f711): { /* movzx ebx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f711),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f718): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2f718),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2f71b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f71b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f720): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f720),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f724): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f724),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f729),32);s->ip=target;return; }
case UINT32_C(0x2f729): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f729),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f72c): { /* pop esi */ tick(s,UINT32_C(0x2f72c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f72d): { /* pop ebx */ tick(s,UINT32_C(0x2f72d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f72e): { /* ret  */ tick(s,UINT32_C(0x2f72e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f72f): { /* push esi */ tick(s,UINT32_C(0x2f72f),1); push(s,s->r[6],32); }
case UINT32_C(0x2f730): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f730),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f735),32);s->ip=target;return; }
case UINT32_C(0x2f735): { /* add esp, 4 */ tick(s,UINT32_C(0x2f735),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f738): { /* push eax */ tick(s,UINT32_C(0x2f738),1); push(s,s->r[0],32); }
case UINT32_C(0x2f739): { /* push ebx */ tick(s,UINT32_C(0x2f739),1); push(s,s->r[3],32); }
case UINT32_C(0x2f73a): { /* push 0x62628 */ tick(s,UINT32_C(0x2f73a),5); push(s,UINT32_C(0x62628),32); }
case UINT32_C(0x2f73f): { /* push 0 */ tick(s,UINT32_C(0x2f73f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f741): { /* push 0x57 */ tick(s,UINT32_C(0x2f741),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f743): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f743),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f74a): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f74a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f74d): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f74d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f753): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f753),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f757): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f757),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f75c),32);s->ip=target;return; }
case UINT32_C(0x2f75c): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f75c),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f75f): { /* pop esi */ tick(s,UINT32_C(0x2f75f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2f760): { /* pop ebx */ tick(s,UINT32_C(0x2f760),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f761): { /* ret  */ tick(s,UINT32_C(0x2f761),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f764): { /* push 0x62658 */ tick(s,UINT32_C(0x2f764),5); push(s,UINT32_C(0x62658),32); }
case UINT32_C(0x2f769): { /* push 0 */ tick(s,UINT32_C(0x2f769),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f76b): { /* push 0x57 */ tick(s,UINT32_C(0x2f76b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f76d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f76d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f774): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f774),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f777): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f777),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f77c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f77c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f780): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f780),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f785),32);s->ip=target;return; }
case UINT32_C(0x2f785): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f785),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f788): { /* ret  */ tick(s,UINT32_C(0x2f788),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f78c): { /* push 0x62684 */ tick(s,UINT32_C(0x2f78c),5); push(s,UINT32_C(0x62684),32); }
case UINT32_C(0x2f791): { /* push 0 */ tick(s,UINT32_C(0x2f791),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f793): { /* push 0x57 */ tick(s,UINT32_C(0x2f793),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f795): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f795),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f79c): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f79c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f79f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f79f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f7a4): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f7a4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f7a8): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f7a8),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f7ad),32);s->ip=target;return; }
case UINT32_C(0x2f7ad): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f7ad),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f7b0): { /* ret  */ tick(s,UINT32_C(0x2f7b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f7b4): { /* push 0x626a8 */ tick(s,UINT32_C(0x2f7b4),5); push(s,UINT32_C(0x626a8),32); }
case UINT32_C(0x2f7b9): { /* push 0 */ tick(s,UINT32_C(0x2f7b9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f7bb): { /* push 0x57 */ tick(s,UINT32_C(0x2f7bb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f7bd): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f7bd),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f7c4): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f7c4),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f7c7): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f7c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f7cc): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f7cc),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f7d0): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f7d0),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f7d5),32);s->ip=target;return; }
case UINT32_C(0x2f7d5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f7d5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f7d8): { /* ret  */ tick(s,UINT32_C(0x2f7d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f7dc): { /* push 0x626d4 */ tick(s,UINT32_C(0x2f7dc),5); push(s,UINT32_C(0x626d4),32); }
case UINT32_C(0x2f7e1): { /* push 0 */ tick(s,UINT32_C(0x2f7e1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f7e3): { /* push 0x57 */ tick(s,UINT32_C(0x2f7e3),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f7e5): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f7e5),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f7ec): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f7ec),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f7ef): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f7ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f7f4): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f7f4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f7f8): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f7f8),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f7fd),32);s->ip=target;return; }
case UINT32_C(0x2f7fd): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f7fd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f800): { /* ret  */ tick(s,UINT32_C(0x2f800),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f804): { /* push 0x626f0 */ tick(s,UINT32_C(0x2f804),5); push(s,UINT32_C(0x626f0),32); }
case UINT32_C(0x2f809): { /* push 0 */ tick(s,UINT32_C(0x2f809),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f80b): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f80b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x2f810): { /* push eax */ tick(s,UINT32_C(0x2f810),1); push(s,s->r[0],32); }
case UINT32_C(0x2f811): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f811),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f818): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f818),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f81b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f81b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f821): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f821),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f825): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f825),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f82a),32);s->ip=target;return; }
case UINT32_C(0x2f82a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f82a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f82d): { /* ret  */ tick(s,UINT32_C(0x2f82d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f830): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2f830),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2f834): { /* push 0x6270c */ tick(s,UINT32_C(0x2f834),5); push(s,UINT32_C(0x6270c),32); }
case UINT32_C(0x2f839): { /* push 0 */ tick(s,UINT32_C(0x2f839),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f83b): { /* push 0x57 */ tick(s,UINT32_C(0x2f83b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2f83d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f83d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f844): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f844),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f847): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f847),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f84c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f84c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f850): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f850),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f855),32);s->ip=target;return; }
case UINT32_C(0x2f855): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f855),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f858): { /* ret  */ tick(s,UINT32_C(0x2f858),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f85c): { /* push 0x62728 */ tick(s,UINT32_C(0x2f85c),5); push(s,UINT32_C(0x62728),32); }
case UINT32_C(0x2f861): { /* push 1 */ tick(s,UINT32_C(0x2f861),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2f863): { /* push 0x45 */ tick(s,UINT32_C(0x2f863),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f865): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f865),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f86a): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f86a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f86d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f86d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f872): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f872),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f876): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f876),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f87b),32);s->ip=target;return; }
case UINT32_C(0x2f87b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f87b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f87e): { /* ret  */ tick(s,UINT32_C(0x2f87e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f880): { /* push ebx */ tick(s,UINT32_C(0x2f880),1); push(s,s->r[3],32); }
case UINT32_C(0x2f881): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x2f881),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2f886): { /* push ebx */ tick(s,UINT32_C(0x2f886),1); push(s,s->r[3],32); }
case UINT32_C(0x2f887): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f887),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f88c),32);s->ip=target;return; }
case UINT32_C(0x2f88c): { /* add esp, 4 */ tick(s,UINT32_C(0x2f88c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f88f): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2f88f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f892): { /* jne 0x2f89b */ tick(s,UINT32_C(0x2f892),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2f89b);return;} }
case UINT32_C(0x2f894): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2f894),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2f899): { /* jmp 0x2f8a4 */ tick(s,UINT32_C(0x2f899),2); s->ip=UINT32_C(0x2f8a4);return; }
case UINT32_C(0x2f89b): { /* push ebx */ tick(s,UINT32_C(0x2f89b),1); push(s,s->r[3],32); }
case UINT32_C(0x2f89c): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f89c),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f8a1),32);s->ip=target;return; }
case UINT32_C(0x2f8a1): { /* add esp, 4 */ tick(s,UINT32_C(0x2f8a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f8a4): { /* push eax */ tick(s,UINT32_C(0x2f8a4),1); push(s,s->r[0],32); }
case UINT32_C(0x2f8a5): { /* push 0x62750 */ tick(s,UINT32_C(0x2f8a5),5); push(s,UINT32_C(0x62750),32); }
case UINT32_C(0x2f8aa): { /* push 0 */ tick(s,UINT32_C(0x2f8aa),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f8ac): { /* push 0x45 */ tick(s,UINT32_C(0x2f8ac),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f8ae): { /* movzx ebx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2f8ae),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2f8b5): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2f8b5),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2f8b8): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f8b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f8bd): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f8bd),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f8c1): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f8c1),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f8c6),32);s->ip=target;return; }
case UINT32_C(0x2f8c6): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2f8c6),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f8c9): { /* pop ebx */ tick(s,UINT32_C(0x2f8c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f8ca): { /* ret  */ tick(s,UINT32_C(0x2f8ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f8cc): { /* push ebx */ tick(s,UINT32_C(0x2f8cc),1); push(s,s->r[3],32); }
case UINT32_C(0x2f8cd): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2f8cd),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2f8d2): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f8d2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f8d5): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f8d5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f8db): { /* movzx eax, word ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x2f8db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2f8e0): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2f8e0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2f8e6): { /* mov bx, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x2f8e6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f8ea): { /* cmp bx, 0x3d */ tick(s,UINT32_C(0x2f8ea),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f8ee): { /* jb 0x2f904 */ tick(s,UINT32_C(0x2f8ee),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f904);return;} }
case UINT32_C(0x2f8f0): { /* cmp bx, 0x3e */ tick(s,UINT32_C(0x2f8f0),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f8f4): { /* jbe 0x2f917 */ tick(s,UINT32_C(0x2f8f4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f917);return;} }
case UINT32_C(0x2f8f6): { /* cmp bx, 0x40 */ tick(s,UINT32_C(0x2f8f6),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f8fa): { /* jb 0x2f925 */ tick(s,UINT32_C(0x2f8fa),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f925);return;} }
case UINT32_C(0x2f8fc): { /* cmp bx, 0x41 */ tick(s,UINT32_C(0x2f8fc),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f900): { /* jbe 0x2f91e */ tick(s,UINT32_C(0x2f900),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f91e);return;} }
case UINT32_C(0x2f902): { /* jmp 0x2f925 */ tick(s,UINT32_C(0x2f902),2); s->ip=UINT32_C(0x2f925);return; }
case UINT32_C(0x2f904): { /* cmp bx, 0x3a */ tick(s,UINT32_C(0x2f904),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f908): { /* jb 0x2f925 */ tick(s,UINT32_C(0x2f908),2); if((s->flags&CF)){s->ip=UINT32_C(0x2f925);return;} }
case UINT32_C(0x2f90a): { /* cmp bx, 0x3b */ tick(s,UINT32_C(0x2f90a),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f90e): { /* ja 0x2f925 */ tick(s,UINT32_C(0x2f90e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2f925);return;} }
case UINT32_C(0x2f910): { /* mov ebx, 0x624a4 */ tick(s,UINT32_C(0x2f910),5); s->r[3]=(UINT32_C(0x624a4)); }
case UINT32_C(0x2f915): { /* jmp 0x2f943 */ tick(s,UINT32_C(0x2f915),2); s->ip=UINT32_C(0x2f943);return; }
case UINT32_C(0x2f917): { /* mov ebx, 0x624ac */ tick(s,UINT32_C(0x2f917),5); s->r[3]=(UINT32_C(0x624ac)); }
case UINT32_C(0x2f91c): { /* jmp 0x2f943 */ tick(s,UINT32_C(0x2f91c),2); s->ip=UINT32_C(0x2f943);return; }
case UINT32_C(0x2f91e): { /* mov ebx, 0x62768 */ tick(s,UINT32_C(0x2f91e),5); s->r[3]=(UINT32_C(0x62768)); }
case UINT32_C(0x2f923): { /* jmp 0x2f943 */ tick(s,UINT32_C(0x2f923),2); s->ip=UINT32_C(0x2f943);return; }
case UINT32_C(0x2f925): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2f925),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2f92a): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f92a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f92d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f92d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f933): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x2f933),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2f938): { /* push eax */ tick(s,UINT32_C(0x2f938),1); push(s,s->r[0],32); }
case UINT32_C(0x2f939): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f939),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f93e),32);s->ip=target;return; }
case UINT32_C(0x2f93e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2f93e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2f940): { /* add esp, 4 */ tick(s,UINT32_C(0x2f940),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f943): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f943),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2f948): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f948),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f94b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f94b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f950): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x2f950),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2f955): { /* push eax */ tick(s,UINT32_C(0x2f955),1); push(s,s->r[0],32); }
case UINT32_C(0x2f956): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f956),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f95b),32);s->ip=target;return; }
case UINT32_C(0x2f95b): { /* add esp, 4 */ tick(s,UINT32_C(0x2f95b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f95e): { /* push eax */ tick(s,UINT32_C(0x2f95e),1); push(s,s->r[0],32); }
case UINT32_C(0x2f95f): { /* push ebx */ tick(s,UINT32_C(0x2f95f),1); push(s,s->r[3],32); }
case UINT32_C(0x2f960): { /* push 0x62770 */ tick(s,UINT32_C(0x2f960),5); push(s,UINT32_C(0x62770),32); }
case UINT32_C(0x2f965): { /* push 0 */ tick(s,UINT32_C(0x2f965),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f967): { /* push 0x45 */ tick(s,UINT32_C(0x2f967),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f969): { /* movzx ebx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2f969),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2f96e): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2f96e),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2f971): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f971),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f976): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f976),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f97a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f97a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f97f),32);s->ip=target;return; }
case UINT32_C(0x2f97f): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f97f),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f982): { /* pop ebx */ tick(s,UINT32_C(0x2f982),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f983): { /* ret  */ tick(s,UINT32_C(0x2f983),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f984): { /* push 0x62794 */ tick(s,UINT32_C(0x2f984),5); push(s,UINT32_C(0x62794),32); }
case UINT32_C(0x2f989): { /* push 0 */ tick(s,UINT32_C(0x2f989),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f98b): { /* push 0x45 */ tick(s,UINT32_C(0x2f98b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f98d): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2f98d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2f992): { /* shl edx, 4 */ tick(s,UINT32_C(0x2f992),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2f995): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f995),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f99a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2f99a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f99e): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f99e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f9a3),32);s->ip=target;return; }
case UINT32_C(0x2f9a3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2f9a3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f9a6): { /* ret  */ tick(s,UINT32_C(0x2f9a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2f9a8): { /* push ebx */ tick(s,UINT32_C(0x2f9a8),1); push(s,s->r[3],32); }
case UINT32_C(0x2f9a9): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f9a9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2f9ae): { /* shl eax, 4 */ tick(s,UINT32_C(0x2f9ae),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2f9b1): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f9b1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f9b7): { /* movzx eax, word ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x2f9b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2f9bc): { /* push eax */ tick(s,UINT32_C(0x2f9bc),1); push(s,s->r[0],32); }
case UINT32_C(0x2f9bd): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f9bd),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f9c2),32);s->ip=target;return; }
case UINT32_C(0x2f9c2): { /* add esp, 4 */ tick(s,UINT32_C(0x2f9c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f9c5): { /* push eax */ tick(s,UINT32_C(0x2f9c5),1); push(s,s->r[0],32); }
case UINT32_C(0x2f9c6): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2f9c6),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2f9cb): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2f9cb),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2f9ce): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f9ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f9d3): { /* movzx eax, word ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x2f9d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2f9d8): { /* push eax */ tick(s,UINT32_C(0x2f9d8),1); push(s,s->r[0],32); }
case UINT32_C(0x2f9d9): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2f9d9),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2f9de),32);s->ip=target;return; }
case UINT32_C(0x2f9de): { /* add esp, 4 */ tick(s,UINT32_C(0x2f9de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f9e1): { /* push eax */ tick(s,UINT32_C(0x2f9e1),1); push(s,s->r[0],32); }
case UINT32_C(0x2f9e2): { /* push 0x627bc */ tick(s,UINT32_C(0x2f9e2),5); push(s,UINT32_C(0x627bc),32); }
case UINT32_C(0x2f9e7): { /* push 0 */ tick(s,UINT32_C(0x2f9e7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2f9e9): { /* push 0x45 */ tick(s,UINT32_C(0x2f9e9),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2f9eb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2f9eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2f9f0): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2f9f0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2f9f4): { /* call 0x351e0 */ tick(s,UINT32_C(0x2f9f4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2f9f9),32);s->ip=target;return; }
case UINT32_C(0x2f9f9): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2f9f9),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2f9fc): { /* pop ebx */ tick(s,UINT32_C(0x2f9fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2f9fd): { /* ret  */ tick(s,UINT32_C(0x2f9fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fa00): { /* push ebx */ tick(s,UINT32_C(0x2fa00),1); push(s,s->r[3],32); }
case UINT32_C(0x2fa01): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x2fa01),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2fa06): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2fa06),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2fa09): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fa09),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fa0e): { /* movzx eax, word ptr [ebx + eax + 4] */ tick(s,UINT32_C(0x2fa0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2fa13): { /* push eax */ tick(s,UINT32_C(0x2fa13),1); push(s,s->r[0],32); }
case UINT32_C(0x2fa14): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fa14),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fa19),32);s->ip=target;return; }
case UINT32_C(0x2fa19): { /* add esp, 4 */ tick(s,UINT32_C(0x2fa19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fa1c): { /* push eax */ tick(s,UINT32_C(0x2fa1c),1); push(s,s->r[0],32); }
case UINT32_C(0x2fa1d): { /* push 0x627e4 */ tick(s,UINT32_C(0x2fa1d),5); push(s,UINT32_C(0x627e4),32); }
case UINT32_C(0x2fa22): { /* push 0 */ tick(s,UINT32_C(0x2fa22),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fa24): { /* push 0x57 */ tick(s,UINT32_C(0x2fa24),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fa26): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fa26),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fa2b): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2fa2b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fa2f): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fa2f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fa34),32);s->ip=target;return; }
case UINT32_C(0x2fa34): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fa34),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fa37): { /* pop ebx */ tick(s,UINT32_C(0x2fa37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fa38): { /* ret  */ tick(s,UINT32_C(0x2fa38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fa3c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2fa3c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2fa40): { /* push 0x627fc */ tick(s,UINT32_C(0x2fa40),5); push(s,UINT32_C(0x627fc),32); }
case UINT32_C(0x2fa45): { /* push 0 */ tick(s,UINT32_C(0x2fa45),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fa47): { /* push 0x57 */ tick(s,UINT32_C(0x2fa47),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fa49): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2fa49),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2fa50): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fa50),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fa53): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fa53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fa58): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fa58),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fa5c): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fa5c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fa61),32);s->ip=target;return; }
case UINT32_C(0x2fa61): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fa61),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fa64): { /* ret  */ tick(s,UINT32_C(0x2fa64),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fa68): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x2fa68),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2fa6c): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x2fa6c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fa6e): { /* jb 0x2fabe */ tick(s,UINT32_C(0x2fa6e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2fabe);return;} }
case UINT32_C(0x2fa70): { /* jbe 0x2fa8f */ tick(s,UINT32_C(0x2fa70),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2fa8f);return;} }
case UINT32_C(0x2fa72): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x2fa72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fa74): { /* jne 0x2fabe */ tick(s,UINT32_C(0x2fa74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fabe);return;} }
case UINT32_C(0x2fa76): { /* mov eax, dword ptr [0x6c00c] */ tick(s,UINT32_C(0x2fa76),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c00c))),32)); }
case UINT32_C(0x2fa7b): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x2fa7b),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2fa7e): { /* mov dword ptr [0x6c00c], edx */ tick(s,UINT32_C(0x2fa7e),6); wr(s,(sb(s,3)+(UINT32_C(0x6c00c))),s->r[2],32); }
case UINT32_C(0x2fa84): { /* test eax, eax */ tick(s,UINT32_C(0x2fa84),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fa86): { /* jne 0x2fabe */ tick(s,UINT32_C(0x2fa86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fabe);return;} }
case UINT32_C(0x2fa88): { /* mov eax, 0x62830 */ tick(s,UINT32_C(0x2fa88),5); s->r[0]=(UINT32_C(0x62830)); }
case UINT32_C(0x2fa8d): { /* jmp 0x2faa6 */ tick(s,UINT32_C(0x2fa8d),2); s->ip=UINT32_C(0x2faa6);return; }
case UINT32_C(0x2fa8f): { /* mov eax, dword ptr [0x6c010] */ tick(s,UINT32_C(0x2fa8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c010))),32)); }
case UINT32_C(0x2fa94): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x2fa94),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2fa97): { /* mov dword ptr [0x6c010], edx */ tick(s,UINT32_C(0x2fa97),6); wr(s,(sb(s,3)+(UINT32_C(0x6c010))),s->r[2],32); }
case UINT32_C(0x2fa9d): { /* test eax, eax */ tick(s,UINT32_C(0x2fa9d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2fa9f): { /* jne 0x2fabe */ tick(s,UINT32_C(0x2fa9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fabe);return;} }
case UINT32_C(0x2faa1): { /* mov eax, 0x62858 */ tick(s,UINT32_C(0x2faa1),5); s->r[0]=(UINT32_C(0x62858)); }
case UINT32_C(0x2faa6): { /* push eax */ tick(s,UINT32_C(0x2faa6),1); push(s,s->r[0],32); }
case UINT32_C(0x2faa7): { /* push 0x6287c */ tick(s,UINT32_C(0x2faa7),5); push(s,UINT32_C(0x6287c),32); }
case UINT32_C(0x2faac): { /* push 0 */ tick(s,UINT32_C(0x2faac),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2faae): { /* push 0x57 */ tick(s,UINT32_C(0x2faae),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fab0): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x2fab0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x2fab6): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fab6),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fabb),32);s->ip=target;return; }
case UINT32_C(0x2fabb): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fabb),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fabe): { /* ret  */ tick(s,UINT32_C(0x2fabe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fac0): { /* push 0x62898 */ tick(s,UINT32_C(0x2fac0),5); push(s,UINT32_C(0x62898),32); }
case UINT32_C(0x2fac5): { /* push 0 */ tick(s,UINT32_C(0x2fac5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fac7): { /* push 0x45 */ tick(s,UINT32_C(0x2fac7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fac9): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2fac9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2fad0): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fad0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fad3): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fad3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fad8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fad8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fadc): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fadc),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fae1),32);s->ip=target;return; }
case UINT32_C(0x2fae1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fae1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fae4): { /* ret  */ tick(s,UINT32_C(0x2fae4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fae8): { /* push 0x628c8 */ tick(s,UINT32_C(0x2fae8),5); push(s,UINT32_C(0x628c8),32); }
case UINT32_C(0x2faed): { /* push 1 */ tick(s,UINT32_C(0x2faed),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2faef): { /* push 0x45 */ tick(s,UINT32_C(0x2faef),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2faf1): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2faf1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2faf6): { /* shl edx, 4 */ tick(s,UINT32_C(0x2faf6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2faf9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2faf9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fafe): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fafe),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fb02): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fb02),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fb07),32);s->ip=target;return; }
case UINT32_C(0x2fb07): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fb07),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fb0a): { /* ret  */ tick(s,UINT32_C(0x2fb0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fb0c): { /* push 0x628ec */ tick(s,UINT32_C(0x2fb0c),5); push(s,UINT32_C(0x628ec),32); }
case UINT32_C(0x2fb11): { /* push 1 */ tick(s,UINT32_C(0x2fb11),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fb13): { /* push 0x57 */ tick(s,UINT32_C(0x2fb13),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fb15): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fb15),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fb1a): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fb1a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fb1d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fb1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fb22): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fb22),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fb26): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fb26),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fb2b),32);s->ip=target;return; }
case UINT32_C(0x2fb2b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fb2b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fb2e): { /* ret  */ tick(s,UINT32_C(0x2fb2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fb30): { /* cmp byte ptr [0x6c014], 0 */ tick(s,UINT32_C(0x2fb30),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c014))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fb37): { /* jne 0x2fb62 */ tick(s,UINT32_C(0x2fb37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fb62);return;} }
case UINT32_C(0x2fb39): { /* mov byte ptr [0x6c014], 1 */ tick(s,UINT32_C(0x2fb39),7); wr(s,(sb(s,3)+(UINT32_C(0x6c014))),UINT32_C(0x1),8); }
case UINT32_C(0x2fb40): { /* push 0x62914 */ tick(s,UINT32_C(0x2fb40),5); push(s,UINT32_C(0x62914),32); }
case UINT32_C(0x2fb45): { /* push 0 */ tick(s,UINT32_C(0x2fb45),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fb47): { /* push 0x57 */ tick(s,UINT32_C(0x2fb47),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fb49): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fb49),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fb4e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fb4e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fb51): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fb51),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fb56): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fb56),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fb5a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fb5a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fb5f),32);s->ip=target;return; }
case UINT32_C(0x2fb5f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fb5f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fb62): { /* ret  */ tick(s,UINT32_C(0x2fb62),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fb64): { /* push 0x62938 */ tick(s,UINT32_C(0x2fb64),5); push(s,UINT32_C(0x62938),32); }
case UINT32_C(0x2fb69): { /* push 0 */ tick(s,UINT32_C(0x2fb69),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fb6b): { /* push 0x45 */ tick(s,UINT32_C(0x2fb6b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fb6d): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fb6d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fb72): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fb72),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fb75): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fb75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fb7a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fb7a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fb7e): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fb7e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fb83),32);s->ip=target;return; }
case UINT32_C(0x2fb83): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fb83),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fb86): { /* ret  */ tick(s,UINT32_C(0x2fb86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fb88): { /* push 0x6294c */ tick(s,UINT32_C(0x2fb88),5); push(s,UINT32_C(0x6294c),32); }
case UINT32_C(0x2fb8d): { /* push 0 */ tick(s,UINT32_C(0x2fb8d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fb8f): { /* push 0x45 */ tick(s,UINT32_C(0x2fb8f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fb91): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fb91),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fb96): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fb96),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fb99): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fb99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fb9e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fb9e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fba2): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fba2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fba7),32);s->ip=target;return; }
case UINT32_C(0x2fba7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fba7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fbaa): { /* ret  */ tick(s,UINT32_C(0x2fbaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbd0): { /* push 0x6298c */ tick(s,UINT32_C(0x2fbd0),5); push(s,UINT32_C(0x6298c),32); }
case UINT32_C(0x2fbd5): { /* push 0 */ tick(s,UINT32_C(0x2fbd5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fbd7): { /* push 0x45 */ tick(s,UINT32_C(0x2fbd7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fbd9): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fbd9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fbde): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fbde),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fbe1): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fbe1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fbe6): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fbe6),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fbea): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fbea),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fbef),32);s->ip=target;return; }
case UINT32_C(0x2fbef): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fbef),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fbf2): { /* ret  */ tick(s,UINT32_C(0x2fbf2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fbf4): { /* push 0x629b0 */ tick(s,UINT32_C(0x2fbf4),5); push(s,UINT32_C(0x629b0),32); }
case UINT32_C(0x2fbf9): { /* push 0 */ tick(s,UINT32_C(0x2fbf9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fbfb): { /* push 0x45 */ tick(s,UINT32_C(0x2fbfb),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fbfd): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fbfd),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fc02): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fc02),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fc05): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fc05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fc0a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fc0a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fc0e): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fc0e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fc13),32);s->ip=target;return; }
case UINT32_C(0x2fc13): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fc13),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fc16): { /* ret  */ tick(s,UINT32_C(0x2fc16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc18): { /* push 0x629d0 */ tick(s,UINT32_C(0x2fc18),5); push(s,UINT32_C(0x629d0),32); }
case UINT32_C(0x2fc1d): { /* push 0 */ tick(s,UINT32_C(0x2fc1d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fc1f): { /* push 0x45 */ tick(s,UINT32_C(0x2fc1f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fc21): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fc21),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fc26): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fc26),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fc29): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fc29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fc2e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fc2e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fc32): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fc32),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fc37),32);s->ip=target;return; }
case UINT32_C(0x2fc37): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fc37),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fc3a): { /* ret  */ tick(s,UINT32_C(0x2fc3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc3c): { /* push 0x629e4 */ tick(s,UINT32_C(0x2fc3c),5); push(s,UINT32_C(0x629e4),32); }
case UINT32_C(0x2fc41): { /* push 1 */ tick(s,UINT32_C(0x2fc41),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fc43): { /* push 0x57 */ tick(s,UINT32_C(0x2fc43),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fc45): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2fc45),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2fc4c): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fc4c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fc4f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fc4f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fc54): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fc54),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fc58): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fc58),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fc5d),32);s->ip=target;return; }
case UINT32_C(0x2fc5d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fc5d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fc60): { /* ret  */ tick(s,UINT32_C(0x2fc60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc64): { /* push 0x62a1c */ tick(s,UINT32_C(0x2fc64),5); push(s,UINT32_C(0x62a1c),32); }
case UINT32_C(0x2fc69): { /* push 0 */ tick(s,UINT32_C(0x2fc69),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fc6b): { /* push 0x57 */ tick(s,UINT32_C(0x2fc6b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fc6d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2fc6d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2fc74): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fc74),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fc77): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fc77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fc7c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fc7c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fc80): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fc80),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fc85),32);s->ip=target;return; }
case UINT32_C(0x2fc85): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fc85),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fc88): { /* ret  */ tick(s,UINT32_C(0x2fc88),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fc8c): { /* push ebx */ tick(s,UINT32_C(0x2fc8c),1); push(s,s->r[3],32); }
case UINT32_C(0x2fc8d): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2fc8d),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2fc92): { /* push ebx */ tick(s,UINT32_C(0x2fc92),1); push(s,s->r[3],32); }
case UINT32_C(0x2fc93): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fc93),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fc98),32);s->ip=target;return; }
case UINT32_C(0x2fc98): { /* add esp, 4 */ tick(s,UINT32_C(0x2fc98),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fc9b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2fc9b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fc9e): { /* jne 0x2fca7 */ tick(s,UINT32_C(0x2fc9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fca7);return;} }
case UINT32_C(0x2fca0): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2fca0),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2fca5): { /* jmp 0x2fcb0 */ tick(s,UINT32_C(0x2fca5),2); s->ip=UINT32_C(0x2fcb0);return; }
case UINT32_C(0x2fca7): { /* push ebx */ tick(s,UINT32_C(0x2fca7),1); push(s,s->r[3],32); }
case UINT32_C(0x2fca8): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fca8),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fcad),32);s->ip=target;return; }
case UINT32_C(0x2fcad): { /* add esp, 4 */ tick(s,UINT32_C(0x2fcad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fcb0): { /* push eax */ tick(s,UINT32_C(0x2fcb0),1); push(s,s->r[0],32); }
case UINT32_C(0x2fcb1): { /* push 0x62a48 */ tick(s,UINT32_C(0x2fcb1),5); push(s,UINT32_C(0x62a48),32); }
case UINT32_C(0x2fcb6): { /* push 0 */ tick(s,UINT32_C(0x2fcb6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fcb8): { /* push 0x45 */ tick(s,UINT32_C(0x2fcb8),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fcba): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2fcba),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2fcbf): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fcbf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fcc2): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fcc2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fcc8): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2fcc8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fccc): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fccc),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fcd1),32);s->ip=target;return; }
case UINT32_C(0x2fcd1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fcd1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fcd4): { /* pop ebx */ tick(s,UINT32_C(0x2fcd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fcd5): { /* ret  */ tick(s,UINT32_C(0x2fcd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fcd8): { /* push 0x62a68 */ tick(s,UINT32_C(0x2fcd8),5); push(s,UINT32_C(0x62a68),32); }
case UINT32_C(0x2fcdd): { /* push 1 */ tick(s,UINT32_C(0x2fcdd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fcdf): { /* push 0x57 */ tick(s,UINT32_C(0x2fcdf),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fce1): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fce1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fce6): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fce6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fce9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fce9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fcee): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fcee),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fcf2): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fcf2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fcf7),32);s->ip=target;return; }
case UINT32_C(0x2fcf7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fcf7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fcfa): { /* ret  */ tick(s,UINT32_C(0x2fcfa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fcfc): { /* push ebx */ tick(s,UINT32_C(0x2fcfc),1); push(s,s->r[3],32); }
case UINT32_C(0x2fcfd): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2fcfd),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2fd02): { /* push ebx */ tick(s,UINT32_C(0x2fd02),1); push(s,s->r[3],32); }
case UINT32_C(0x2fd03): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fd03),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fd08),32);s->ip=target;return; }
case UINT32_C(0x2fd08): { /* add esp, 4 */ tick(s,UINT32_C(0x2fd08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd0b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2fd0b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fd0e): { /* jne 0x2fd17 */ tick(s,UINT32_C(0x2fd0e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2fd17);return;} }
case UINT32_C(0x2fd10): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x2fd10),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x2fd15): { /* jmp 0x2fd20 */ tick(s,UINT32_C(0x2fd15),2); s->ip=UINT32_C(0x2fd20);return; }
case UINT32_C(0x2fd17): { /* push ebx */ tick(s,UINT32_C(0x2fd17),1); push(s,s->r[3],32); }
case UINT32_C(0x2fd18): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fd18),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fd1d),32);s->ip=target;return; }
case UINT32_C(0x2fd1d): { /* add esp, 4 */ tick(s,UINT32_C(0x2fd1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd20): { /* push eax */ tick(s,UINT32_C(0x2fd20),1); push(s,s->r[0],32); }
case UINT32_C(0x2fd21): { /* push 0x62a8c */ tick(s,UINT32_C(0x2fd21),5); push(s,UINT32_C(0x62a8c),32); }
case UINT32_C(0x2fd26): { /* push 0 */ tick(s,UINT32_C(0x2fd26),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fd28): { /* push 0x45 */ tick(s,UINT32_C(0x2fd28),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fd2a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2fd2a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2fd2f): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fd2f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fd32): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fd32),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fd38): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2fd38),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fd3c): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fd3c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fd41),32);s->ip=target;return; }
case UINT32_C(0x2fd41): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fd41),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd44): { /* pop ebx */ tick(s,UINT32_C(0x2fd44),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2fd45): { /* ret  */ tick(s,UINT32_C(0x2fd45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fd48): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2fd48),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2fd4d): { /* push eax */ tick(s,UINT32_C(0x2fd4d),1); push(s,s->r[0],32); }
case UINT32_C(0x2fd4e): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fd4e),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fd53),32);s->ip=target;return; }
case UINT32_C(0x2fd53): { /* add esp, 4 */ tick(s,UINT32_C(0x2fd53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd56): { /* push eax */ tick(s,UINT32_C(0x2fd56),1); push(s,s->r[0],32); }
case UINT32_C(0x2fd57): { /* push 0x62ab0 */ tick(s,UINT32_C(0x2fd57),5); push(s,UINT32_C(0x62ab0),32); }
case UINT32_C(0x2fd5c): { /* push 0 */ tick(s,UINT32_C(0x2fd5c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fd5e): { /* push 0x57 */ tick(s,UINT32_C(0x2fd5e),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fd60): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2fd60),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2fd65): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fd65),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fd68): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fd68),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fd6e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fd6e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fd72): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fd72),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fd77),32);s->ip=target;return; }
case UINT32_C(0x2fd77): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fd77),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd7a): { /* ret  */ tick(s,UINT32_C(0x2fd7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fd7c): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2fd7c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2fd81): { /* push eax */ tick(s,UINT32_C(0x2fd81),1); push(s,s->r[0],32); }
case UINT32_C(0x2fd82): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fd82),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fd87),32);s->ip=target;return; }
case UINT32_C(0x2fd87): { /* add esp, 4 */ tick(s,UINT32_C(0x2fd87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fd8a): { /* push eax */ tick(s,UINT32_C(0x2fd8a),1); push(s,s->r[0],32); }
case UINT32_C(0x2fd8b): { /* push 0x62ae8 */ tick(s,UINT32_C(0x2fd8b),5); push(s,UINT32_C(0x62ae8),32); }
case UINT32_C(0x2fd90): { /* push 0 */ tick(s,UINT32_C(0x2fd90),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fd92): { /* push 0x45 */ tick(s,UINT32_C(0x2fd92),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fd94): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2fd94),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2fd99): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fd99),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fd9c): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fd9c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fda2): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fda2),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fda6): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fda6),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fdab),32);s->ip=target;return; }
case UINT32_C(0x2fdab): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fdab),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fdae): { /* ret  */ tick(s,UINT32_C(0x2fdae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fdb0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2fdb0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2fdb5): { /* push eax */ tick(s,UINT32_C(0x2fdb5),1); push(s,s->r[0],32); }
case UINT32_C(0x2fdb6): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fdb6),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fdbb),32);s->ip=target;return; }
case UINT32_C(0x2fdbb): { /* add esp, 4 */ tick(s,UINT32_C(0x2fdbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fdbe): { /* push eax */ tick(s,UINT32_C(0x2fdbe),1); push(s,s->r[0],32); }
case UINT32_C(0x2fdbf): { /* push 0x62b10 */ tick(s,UINT32_C(0x2fdbf),5); push(s,UINT32_C(0x62b10),32); }
case UINT32_C(0x2fdc4): { /* push 0 */ tick(s,UINT32_C(0x2fdc4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fdc6): { /* push 0x45 */ tick(s,UINT32_C(0x2fdc6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fdc8): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2fdc8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2fdcf): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fdcf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fdd2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fdd2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fdd8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fdd8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fddc): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fddc),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fde1),32);s->ip=target;return; }
case UINT32_C(0x2fde1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fde1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fde4): { /* ret  */ tick(s,UINT32_C(0x2fde4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fde8): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2fde8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2fded): { /* push eax */ tick(s,UINT32_C(0x2fded),1); push(s,s->r[0],32); }
case UINT32_C(0x2fdee): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fdee),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fdf3),32);s->ip=target;return; }
case UINT32_C(0x2fdf3): { /* add esp, 4 */ tick(s,UINT32_C(0x2fdf3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fdf6): { /* push eax */ tick(s,UINT32_C(0x2fdf6),1); push(s,s->r[0],32); }
case UINT32_C(0x2fdf7): { /* push 0x62b34 */ tick(s,UINT32_C(0x2fdf7),5); push(s,UINT32_C(0x62b34),32); }
case UINT32_C(0x2fdfc): { /* push 0 */ tick(s,UINT32_C(0x2fdfc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2fdfe): { /* push 0x45 */ tick(s,UINT32_C(0x2fdfe),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fe00): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2fe00),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2fe05): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fe05),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fe08): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fe08),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fe0e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fe0e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fe12): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fe12),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fe17),32);s->ip=target;return; }
case UINT32_C(0x2fe17): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fe17),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fe1a): { /* ret  */ tick(s,UINT32_C(0x2fe1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe1c): { /* push 0x62b58 */ tick(s,UINT32_C(0x2fe1c),5); push(s,UINT32_C(0x62b58),32); }
case UINT32_C(0x2fe21): { /* push 1 */ tick(s,UINT32_C(0x2fe21),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fe23): { /* push 0x45 */ tick(s,UINT32_C(0x2fe23),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fe25): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fe25),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fe2a): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fe2a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fe2d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fe2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fe32): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fe32),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fe36): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fe36),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fe3b),32);s->ip=target;return; }
case UINT32_C(0x2fe3b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fe3b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fe3e): { /* ret  */ tick(s,UINT32_C(0x2fe3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe40): { /* push 0x62b94 */ tick(s,UINT32_C(0x2fe40),5); push(s,UINT32_C(0x62b94),32); }
case UINT32_C(0x2fe45): { /* push 1 */ tick(s,UINT32_C(0x2fe45),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fe47): { /* push 0x57 */ tick(s,UINT32_C(0x2fe47),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2fe49): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fe49),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fe4e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fe4e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fe51): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fe51),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fe56): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fe56),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fe5a): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fe5a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fe5f),32);s->ip=target;return; }
case UINT32_C(0x2fe5f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fe5f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fe62): { /* ret  */ tick(s,UINT32_C(0x2fe62),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe64): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2fe64),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2fe68): { /* push 0x62ba8 */ tick(s,UINT32_C(0x2fe68),5); push(s,UINT32_C(0x62ba8),32); }
case UINT32_C(0x2fe6d): { /* push 1 */ tick(s,UINT32_C(0x2fe6d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fe6f): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x2fe6f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x2fe74): { /* push eax */ tick(s,UINT32_C(0x2fe74),1); push(s,s->r[0],32); }
case UINT32_C(0x2fe75): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2fe75),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2fe7a): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fe7a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fe7d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fe7d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fe83): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fe83),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fe87): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fe87),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fe8c),32);s->ip=target;return; }
case UINT32_C(0x2fe8c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fe8c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fe8f): { /* ret  */ tick(s,UINT32_C(0x2fe8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fe90): { /* push 0x62bd0 */ tick(s,UINT32_C(0x2fe90),5); push(s,UINT32_C(0x62bd0),32); }
case UINT32_C(0x2fe95): { /* push 1 */ tick(s,UINT32_C(0x2fe95),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2fe97): { /* push 0x49 */ tick(s,UINT32_C(0x2fe97),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2fe99): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2fe99),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2fe9e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2fe9e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2fea1): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fea1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fea6): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fea6),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2feaa): { /* call 0x351e0 */ tick(s,UINT32_C(0x2feaa),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2feaf),32);s->ip=target;return; }
case UINT32_C(0x2feaf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2feaf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2feb2): { /* ret  */ tick(s,UINT32_C(0x2feb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2feb4): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2feb4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2feb9): { /* push eax */ tick(s,UINT32_C(0x2feb9),1); push(s,s->r[0],32); }
case UINT32_C(0x2feba): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2feba),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2febf),32);s->ip=target;return; }
case UINT32_C(0x2febf): { /* add esp, 4 */ tick(s,UINT32_C(0x2febf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fec2): { /* push eax */ tick(s,UINT32_C(0x2fec2),1); push(s,s->r[0],32); }
case UINT32_C(0x2fec3): { /* push 0x62bec */ tick(s,UINT32_C(0x2fec3),5); push(s,UINT32_C(0x62bec),32); }
case UINT32_C(0x2fec8): { /* push 0 */ tick(s,UINT32_C(0x2fec8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2feca): { /* push 0x45 */ tick(s,UINT32_C(0x2feca),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2fecc): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2fecc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2fed1): { /* shl eax, 4 */ tick(s,UINT32_C(0x2fed1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2fed4): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2fed4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2feda): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2feda),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fede): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fede),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fee3),32);s->ip=target;return; }
case UINT32_C(0x2fee3): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2fee3),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fee6): { /* ret  */ tick(s,UINT32_C(0x2fee6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2fee8): { /* push ebx */ tick(s,UINT32_C(0x2fee8),1); push(s,s->r[3],32); }
case UINT32_C(0x2fee9): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2fee9),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2feee): { /* push ebx */ tick(s,UINT32_C(0x2feee),1); push(s,s->r[3],32); }
case UINT32_C(0x2feef): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2feef),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2fef4),32);s->ip=target;return; }
case UINT32_C(0x2fef4): { /* add esp, 4 */ tick(s,UINT32_C(0x2fef4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fef7): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2fef7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2fefa): { /* je 0x2ff28 */ tick(s,UINT32_C(0x2fefa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff28);return;} }
case UINT32_C(0x2fefc): { /* push ebx */ tick(s,UINT32_C(0x2fefc),1); push(s,s->r[3],32); }
case UINT32_C(0x2fefd): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2fefd),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2ff02),32);s->ip=target;return; }
case UINT32_C(0x2ff02): { /* add esp, 4 */ tick(s,UINT32_C(0x2ff02),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ff05): { /* push eax */ tick(s,UINT32_C(0x2ff05),1); push(s,s->r[0],32); }
case UINT32_C(0x2ff06): { /* push 0x62c08 */ tick(s,UINT32_C(0x2ff06),5); push(s,UINT32_C(0x62c08),32); }
case UINT32_C(0x2ff0b): { /* push 0 */ tick(s,UINT32_C(0x2ff0b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2ff0d): { /* push 0x45 */ tick(s,UINT32_C(0x2ff0d),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2ff0f): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2ff0f),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2ff14): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2ff14),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ff17): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ff17),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ff1c): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x2ff1c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2ff20): { /* call 0x351e0 */ tick(s,UINT32_C(0x2ff20),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2ff25),32);s->ip=target;return; }
case UINT32_C(0x2ff25): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2ff25),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ff28): { /* pop ebx */ tick(s,UINT32_C(0x2ff28),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ff29): { /* ret  */ tick(s,UINT32_C(0x2ff29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff2c): { /* push 0x62c2c */ tick(s,UINT32_C(0x2ff2c),5); push(s,UINT32_C(0x62c2c),32); }
case UINT32_C(0x2ff31): { /* push 0 */ tick(s,UINT32_C(0x2ff31),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2ff33): { /* push 0x45 */ tick(s,UINT32_C(0x2ff33),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2ff35): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2ff35),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2ff3c): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ff3c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ff3f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ff3f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ff44): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2ff44),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2ff48): { /* call 0x351e0 */ tick(s,UINT32_C(0x2ff48),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2ff4d),32);s->ip=target;return; }
case UINT32_C(0x2ff4d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ff4d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ff50): { /* ret  */ tick(s,UINT32_C(0x2ff50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff54): { /* push 0x62c68 */ tick(s,UINT32_C(0x2ff54),5); push(s,UINT32_C(0x62c68),32); }
case UINT32_C(0x2ff59): { /* push 1 */ tick(s,UINT32_C(0x2ff59),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2ff5b): { /* push 0x45 */ tick(s,UINT32_C(0x2ff5b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2ff5d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2ff5d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2ff64): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ff64),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ff67): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ff67),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ff6c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2ff6c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2ff70): { /* call 0x351e0 */ tick(s,UINT32_C(0x2ff70),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2ff75),32);s->ip=target;return; }
case UINT32_C(0x2ff75): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ff75),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ff78): { /* ret  */ tick(s,UINT32_C(0x2ff78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ff7c): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2ff7c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2ff81): { /* push eax */ tick(s,UINT32_C(0x2ff81),1); push(s,s->r[0],32); }
case UINT32_C(0x2ff82): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2ff82),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2ff87),32);s->ip=target;return; }
case UINT32_C(0x2ff87): { /* add esp, 4 */ tick(s,UINT32_C(0x2ff87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ff8a): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x2ff8a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff8d): { /* je 0x2ffd7 */ tick(s,UINT32_C(0x2ff8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ffd7);return;} }
case UINT32_C(0x2ff8f): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2ff8f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2ff94): { /* je 0x2ff9d */ tick(s,UINT32_C(0x2ff94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ff9d);return;} }
case UINT32_C(0x2ff96): { /* mov eax, 0x62c80 */ tick(s,UINT32_C(0x2ff96),5); s->r[0]=(UINT32_C(0x62c80)); }
case UINT32_C(0x2ff9b): { /* jmp 0x2ffa2 */ tick(s,UINT32_C(0x2ff9b),2); s->ip=UINT32_C(0x2ffa2);return; }
case UINT32_C(0x2ff9d): { /* mov eax, 0x62c98 */ tick(s,UINT32_C(0x2ff9d),5); s->r[0]=(UINT32_C(0x62c98)); }
case UINT32_C(0x2ffa2): { /* push eax */ tick(s,UINT32_C(0x2ffa2),1); push(s,s->r[0],32); }
case UINT32_C(0x2ffa3): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ffa3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2ffa8): { /* push eax */ tick(s,UINT32_C(0x2ffa8),1); push(s,s->r[0],32); }
case UINT32_C(0x2ffa9): { /* call 0x2ef48 */ tick(s,UINT32_C(0x2ffa9),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x2ffae),32);s->ip=target;return; }
case UINT32_C(0x2ffae): { /* add esp, 4 */ tick(s,UINT32_C(0x2ffae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ffb1): { /* push eax */ tick(s,UINT32_C(0x2ffb1),1); push(s,s->r[0],32); }
case UINT32_C(0x2ffb2): { /* push 0x62cac */ tick(s,UINT32_C(0x2ffb2),5); push(s,UINT32_C(0x62cac),32); }
case UINT32_C(0x2ffb7): { /* push 1 */ tick(s,UINT32_C(0x2ffb7),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2ffb9): { /* push 0x57 */ tick(s,UINT32_C(0x2ffb9),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2ffbb): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x2ffbb),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2ffc2): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ffc2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ffc5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ffc5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ffcb): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2ffcb),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2ffcf): { /* call 0x351e0 */ tick(s,UINT32_C(0x2ffcf),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2ffd4),32);s->ip=target;return; }
case UINT32_C(0x2ffd4): { /* add esp, 0x18 */ tick(s,UINT32_C(0x2ffd4),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ffd7): { /* ret  */ tick(s,UINT32_C(0x2ffd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ffd8): { /* push 0x62cd8 */ tick(s,UINT32_C(0x2ffd8),5); push(s,UINT32_C(0x62cd8),32); }
case UINT32_C(0x2ffdd): { /* push 1 */ tick(s,UINT32_C(0x2ffdd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2ffdf): { /* push 0x45 */ tick(s,UINT32_C(0x2ffdf),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2ffe1): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x2ffe1),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x2ffe8): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ffe8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ffeb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ffeb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2fff0): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x2fff0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x2fff4): { /* call 0x351e0 */ tick(s,UINT32_C(0x2fff4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x2fff9),32);s->ip=target;return; }
case UINT32_C(0x2fff9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2fff9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2fffc): { /* ret  */ tick(s,UINT32_C(0x2fffc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
